// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Enemy_o* GameWorld__CreateBossLevel (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15bce0

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::CreateBossLevel(GameWorld *__this,int eType,void *method)

{
  undefined2 uVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Color endColor;
  undefined *puVar2;
  undefined8 uVar3;
  MainMantis *pMVar4;
  byte bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  void *pvVar9;
  AudioManager *pAVar10;
  MainMantis *pMVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  Player *pPVar14;
  MainMantis *pMVar15;
  UnityEngine_Transform *pUVar16;
  System_String *pSVar17;
  UnityEngine_GameObject *pUVar18;
  void *pvVar19;
  MainMantis *pMVar20;
  float extraout_r0;
  GameWorld *__this_02;
  Lobby *__this_03;
  float fVar21;
  Enemy *pEVar22;
  int iVar23;
  UnityEngine_Object *pUVar24;
  UnityEngine_Object *pUVar25;
  UnityEngine_SpriteRenderer *pUVar26;
  UnityEngine_Object *original;
  UnityEngine_Object *pUVar27;
  UnityEngine_Transform *pUVar28;
  UnityEngine_Transform *value;
  Enemy *extraout_r0_00;
  Enemy *extraout_r0_01;
  int extraout_r1;
  MainMantis *pMVar29;
  void *method_00;
  undefined1 *puVar30;
  uint extraout_r3;
  MainMantis *unaff_r5;
  System_Collections_Hashtable *pSVar31;
  MainMantis *unaff_r6;
  MainMantis *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_02;
  UnityEngine_Vector3 UVar32;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  float d_03;
  undefined4 extraout_s3_03;
  float d_04;
  undefined4 extraout_s3_04;
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  float d_09;
  undefined4 extraout_s3_09;
  float d_10;
  undefined4 extraout_s3_10;
  float d_11;
  undefined4 extraout_s3_11;
  float d_12;
  undefined4 extraout_s3_12;
  float d_13;
  undefined4 extraout_s3_13;
  float d_14;
  undefined4 extraout_s3_14;
  float d_15;
  undefined4 extraout_s3_15;
  float d_16;
  undefined4 extraout_s3_16;
  float d_17;
  undefined4 extraout_s3_17;
  float d_18;
  undefined4 extraout_s3_18;
  float d_19;
  undefined4 extraout_s3_19;
  float d_20;
  undefined4 extraout_s3_20;
  UnityEngine_Quaternion UVar33;
  float extraout_s0_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Quaternion value_00;
  UnityEngine_Color __this_04;
  undefined1 extraout_var_06 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3_21;
  undefined1 extraout_var_09 [12];
  undefined4 extraout_s3_22;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float d_21;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  float r;
  undefined4 extraout_s4_27;
  float extraout_s4_28;
  float extraout_s4_29;
  float extraout_s4_30;
  undefined4 extraout_s4_31;
  undefined4 extraout_s4_32;
  float y;
  undefined4 extraout_s4_33;
  undefined4 extraout_s4_34;
  undefined4 extraout_s4_35;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  float extraout_s5_25;
  float extraout_s5_26;
  float g;
  undefined4 extraout_s5_27;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float z;
  float extraout_s5_31;
  float extraout_s5_32;
  float z_00;
  undefined4 extraout_s5_33;
  undefined4 extraout_s5_34;
  undefined4 extraout_s5_35;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float b;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  float a;
  float extraout_s7;
  float time;
  undefined1 auVar42 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  ulonglong uVar43;
  undefined8 uVar44;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 b_15;
  UnityEngine_Vector3 b_16;
  UnityEngine_Vector3 b_17;
  UnityEngine_Vector3 b_18;
  UnityEngine_Vector3 b_19;
  UnityEngine_Vector3 b_20;
  UnityEngine_Vector3 b_21;
  UnityEngine_Vector3 direction;
  undefined2 auStackY_6f4 [2];
  MainMantis *pMStackY_6f0;
  UnityEngine_Object *pUStackY_6ec;
  UnityEngine_Transform *pUStackY_6e8;
  int iStackY_6e4;
  undefined4 uStackY_6e0;
  UnityEngine_Collider *pUVar45;
  float fVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  void *in_stack_fffff940;
  void *apvStack_6b0 [3];
  undefined1 auStack_6a4 [12];
  undefined1 auStack_698 [8];
  MainMantis *pMStack_690;
  UnityEngine_Transform *pUStack_68c;
  UnityEngine_Transform UStack_688;
  undefined1 auStack_678 [8];
  UnityEngine_Object *pUStack_670;
  UnityEngine_Transform *pUStack_66c;
  void *pvStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined1 auStack_65c [8];
  UnityEngine_Transform *pUStack_654;
  MainMantis *pMStack_650;
  void *pvStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined1 auStack_640 [4];
  undefined4 uStack_63c;
  undefined4 uStack_634;
  undefined4 uStack_630;
  void *pvStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined1 auStack_610 [120];
  undefined1 auStack_598 [12];
  MainMantis *pMStack_58c;
  MainMantis *pMStack_588;
  MainMantis *pMStack_584;
  MainMantis *pMStack_580;
  EnemyState *pEStack_57c;
  float fStack_578;
  MainMantis *pMStack_568;
  undefined4 *puStack_564;
  int *piStack_560;
  UnityEngine_Transform *pUStack_55c;
  UnityEngine_Rigidbody *pUStack_558;
  MonsterConfig *pMStack_554;
  MainMantis *pMStack_550;
  int *piStack_54c;
  MainMantis *pMStack_548;
  MainMantis *pMStack_544;
  MainMantis *pMStack_540;
  MainMantis *pMStack_53c;
  UnityEngine_GameObject *apUStack_538 [3];
  MainMantis *pMStack_52c;
  short asStack_528 [2];
  UnityEngine_Transform UStack_524;
  UnityEngine_Transform UStack_514;
  UnityEngine_Transform *pUStack_504;
  undefined1 auStack_500 [20];
  UnityEngine_Rigidbody *pUStack_4ec;
  UnityEngine_Transform *pUStack_4e8;
  undefined1 auStack_4e4 [4];
  void *pvStack_4e0;
  undefined1 auStack_4d8 [28];
  MainMantis *pMStack_4bc;
  UnityEngine_Transform UStack_4b8;
  UnityEngine_Rigidbody *pUStack_4a8;
  UnityEngine_Transform *pUStack_4a4;
  MainMantis *pMStack_4a0;
  MainMantis *pMStack_49c;
  MainMantis *pMStack_498;
  undefined1 auStack_494 [8];
  GameWorld *pGStack_48c;
  UnityEngine_Transform UStack_488;
  undefined2 uStack_474;
  MainMantis *pMStack_470;
  MainMantis *pMStack_46c;
  MainMantis *pMStack_468;
  undefined1 auStack_464 [8];
  Timer *pTStack_45c;
  undefined1 auStack_458 [8];
  MainMantis *pMStack_450;
  Timer *pTStack_44c;
  float fStack_448;
  EnemyState *pEStack_444;
  undefined1 auStack_440 [8];
  float fStack_438;
  undefined1 auStack_434 [8];
  void *pvStack_42c;
  UnityEngine_GameObject *pUStack_428;
  UnityEngine_GameObject *pUStack_424;
  UnityEngine_GameObject *pUStack_420;
  undefined1 auStack_41c [8];
  UnityEngine_GameObject *pUStack_414;
  undefined1 auStack_410 [8];
  float fStack_408;
  MainMantis *pMStack_404;
  MainMantis *pMStack_400;
  MainMantis *pMStack_3fc;
  MainMantis *pMStack_3f8;
  void *apvStack_3f4 [2];
  MainMantis *pMStack_3ec;
  MonsterConfig *pMStack_3e8;
  UnityEngine_Rigidbody *pUStack_3e4;
  UnityEngine_Transform *pUStack_3e0;
  MainMantis *pMStack_3dc;
  MainMantis *pMStack_3d8;
  MainMantis *pMStack_3d4;
  undefined1 auStack_3d0 [8];
  Timer *pTStack_3c8;
  UnityEngine_Transform UStack_3c4;
  MainMantis *pMStack_3ac;
  MainMantis *pMStack_3a8;
  MainMantis *pMStack_3a4;
  undefined1 auStack_3a0 [8];
  float fStack_398;
  undefined1 auStack_394 [8];
  MainMantis *pMStack_38c;
  float fStack_388;
  Timer *pTStack_384;
  UnityEngine_GameObject *pUStack_380;
  undefined1 auStack_37c [8];
  MonsterConfig *pMStack_374;
  undefined1 auStack_370 [8];
  float fStack_368;
  Timer *pTStack_364;
  Timer *pTStack_360;
  Timer *pTStack_35c;
  undefined1 auStack_358 [8];
  void *pvStack_350;
  undefined1 auStack_34c [8];
  Timer *pTStack_344;
  MainMantis *pMStack_340;
  MainMantis *pMStack_33c;
  MainMantis *pMStack_338;
  MainMantis *pMStack_334;
  void *apvStack_330 [2];
  MainMantis *pMStack_328;
  Timer *apTStack_324 [3];
  MainMantis *pMStack_318;
  MainMantis *pMStack_314;
  MainMantis *pMStack_310;
  undefined1 auStack_30c [8];
  UnityEngine_GameObject *pUStack_304;
  undefined1 auStack_300 [8];
  MainMantis *pMStack_2f8;
  void *pvStack_2f4;
  float fStack_2f0;
  UnityEngine_GameObject *pUStack_2ec;
  undefined1 auStack_2e8 [8];
  UnityEngine_Collider *pUStack_2e0;
  undefined1 auStack_2dc [8];
  UnityEngine_GameObject *pUStack_2d4;
  void *pvStack_2d0;
  void *pvStack_2cc;
  void *pvStack_2c8;
  undefined1 auStack_2c4 [8];
  Timer *pTStack_2bc;
  undefined1 auStack_2b8 [8];
  CoopMantis *pCStack_2b0;
  MainMantis *pMStack_2ac;
  MainMantis *pMStack_2a8;
  MainMantis *pMStack_2a4;
  MainMantis *pMStack_2a0;
  void *apvStack_29c [2];
  MainMantis *pMStack_294;
  Timer *apTStack_290 [3];
  MainMantis *pMStack_284;
  MainMantis *pMStack_280;
  MainMantis *pMStack_27c;
  undefined1 auStack_278 [8];
  UnityEngine_GameObject *pUStack_270;
  undefined1 auStack_26c [8];
  MainMantis *pMStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  undefined1 auStack_254 [8];
  UnityEngine_GameObject *pUStack_24c;
  undefined1 auStack_248 [8];
  UnityEngine_Collider *pUStack_240;
  void *pvStack_23c;
  void *pvStack_238;
  void *pvStack_234;
  undefined1 auStack_230 [8];
  float fStack_228;
  undefined1 auStack_224 [8];
  float fStack_21c;
  MainMantis *pMStack_218;
  MainMantis *pMStack_214;
  MainMantis *pMStack_210;
  MainMantis *pMStack_20c;
  void *apvStack_208 [2];
  MainMantis *pMStack_200;
  MonsterConfig *pMStack_1fc;
  UnityEngine_Rigidbody *pUStack_1f8;
  UnityEngine_Transform *pUStack_1f4;
  MainMantis *pMStack_1f0;
  MainMantis *pMStack_1ec;
  MainMantis *pMStack_1e8;
  undefined1 auStack_1e4 [8];
  float fStack_1dc;
  UnityEngine_Transform UStack_1d8;
  MainMantis *pMStack_1c0;
  MainMantis *pMStack_1bc;
  MainMantis *pMStack_1b8;
  undefined1 auStack_1b4 [8];
  float fStack_1ac;
  undefined1 auStack_1a8 [8];
  MainMantis *pMStack_1a0;
  void *pvStack_19c;
  UnityEngine_Collider *pUStack_198;
  UnityEngine_GameObject *pUStack_194;
  undefined1 auStack_190 [8];
  Timer *pTStack_188;
  undefined1 auStack_184 [8];
  float fStack_17c;
  CoopMantis *pCStack_178;
  float fStack_174;
  UnityEngine_Collider *pUStack_170;
  undefined1 auStack_16c [8];
  void *pvStack_164;
  undefined1 auStack_160 [8];
  float fStack_158;
  MainMantis *pMStack_154;
  MainMantis *pMStack_150;
  MainMantis *pMStack_14c;
  MainMantis *pMStack_148;
  void *apvStack_144 [2];
  MainMantis *pMStack_13c;
  MonsterConfig *pMStack_138;
  UnityEngine_Rigidbody *pUStack_134;
  UnityEngine_Transform *pUStack_130;
  MainMantis *pMStack_12c;
  MainMantis *pMStack_128;
  MainMantis *pMStack_124;
  undefined1 auStack_120 [8];
  float fStack_118;
  UnityEngine_Transform UStack_114;
  MainMantis *pMStack_fc;
  MainMantis *pMStack_f8;
  MainMantis *pMStack_f4;
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [8];
  MainMantis *pMStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  MainMantis *pMStack_90;
  MainMantis *pMStack_8c;
  MainMantis *pMStack_88;
  MainMantis *pMStack_84;
  void *apvStack_80 [2];
  MainMantis *pMStack_78;
  void *apvStack_74 [3];
  MainMantis *pMStack_68;
  MonsterConfig *pMStack_64;
  UnityEngine_Rigidbody *pUStack_60;
  UnityEngine_Transform *pUStack_5c;
  UnityEngine_Transform *pUStack_58;
  void *pvStack_54;
  UnityEngine_GameObject *pUStack_50;
  UnityEngine_Transform *pUStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  if (cRam0141d820 == '\0') {
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x27d);
    *(undefined4 *)PTR_DAT_0127de40 = uVar7;
    uVar7 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar7;
    uVar7 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar7;
    uVar7 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    unaff_r5 = (MainMantis *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar7;
    uVar7 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2e7);
    *(undefined4 *)PTR_DAT_0127e170 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2e8);
    *(undefined4 *)PTR_DAT_0127e174 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2e9);
    *(undefined4 *)PTR_DAT_0127e178 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ea);
    *(undefined4 *)PTR_DAT_0127e17c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2eb);
    *(undefined4 *)PTR_DAT_0127e180 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ec);
    *(undefined4 *)PTR_DAT_0127e184 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ed);
    *(undefined4 *)PTR_DAT_0127e188 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ee);
    *(undefined4 *)PTR_DAT_0127e18c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ef);
    *(undefined4 *)PTR_DAT_0127e190 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f0);
    *(undefined4 *)PTR_DAT_0127e194 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f1);
    *(undefined4 *)PTR_DAT_0127e198 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f2);
    *(undefined4 *)PTR_DAT_0127e19c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f3);
    *(undefined4 *)PTR_DAT_0127e1a0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f4);
    *(undefined4 *)PTR_DAT_0127e1a4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f5);
    cRam0141d820 = '\x01';
    *(undefined4 *)PTR_DAT_0127e1a8 = uVar7;
  }
  auVar35 = (undefined1  [16])0x0;
  pUStack_58 = (UnityEngine_Transform *)0x0;
  pvStack_54 = (void *)0x0;
  pUStack_50 = (UnityEngine_GameObject *)0x0;
  pUStack_4c = (UnityEngine_Transform *)0x0;
  piStack_54c = (int *)PTR_DAT_0127ccac;
  iVar8 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *piStack_54c;
  }
  pvVar9 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x1c),(void *)0x0);
  pMVar15 = (MainMantis *)0x0;
  if (pvVar9 == (void *)0x0) goto LAB_00161892;
  unaff_r6 = (MainMantis *)0x0;
  while( true ) {
    if ((int)*(MainMantis **)((int)pvVar9 + 0xc) <= (int)unaff_r6) break;
    if (*(MainMantis **)((int)pvVar9 + 0xc) <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Object::Destroy
              ((void *)0x0,(&((MainMantis *)((int)pvVar9 + 0x10))->klass)[(int)unaff_r6],(void *)0x0
              );
    unaff_r6 = (MainMantis *)((int)&unaff_r6->klass + 1);
  }
  __this-><InBossBattle>k__BackingField = true;
  __this-><State>k__BackingField = 0;
  UnityEngine.Vector3::get_zero(&pMStack_64,(void *)0x0);
  pMStack_554 = pMStack_64;
  pUStack_558 = pUStack_60;
  pUStack_55c = pUStack_5c;
  UnityEngine.Quaternion::get_identity((MainMantis *)apvStack_74,(void *)0x0);
  pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pMVar15 = (MainMantis *)apvStack_74;
  unaff_r5 = (MainMantis *)((int)pvVar9 + 0x10);
  if (pAVar10 == (AudioManager *)0x0) goto LAB_00161892;
  AudioManager::StopMusic(pAVar10,(void *)0x0);
  unaff_r11 = (MainMantis *)0x0;
  pMVar29 = (MainMantis *)apvStack_74;
  pMVar11 = (MainMantis *)0x0;
  pMVar20 = unaff_r11;
  pMVar4 = (MainMantis *)__this;
  switch(eType) {
  case 8:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    __this = (GameWorld *)0x0;
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e17c,(void *)0x0);
    eType = (int)(MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      eType = (int)pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_144,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_154,(void *)0x0);
    auStack_598._8_4_ = pMStack_13c;
    pMStack_58c = pMStack_154;
    pMStack_588 = pMStack_150;
    pMStack_584 = pMStack_14c;
    pMStack_580 = pMStack_148;
    pEStack_57c = (EnemyState *)0x0;
    rotation.x = UVar33.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)eType,UVar33._0_12_,rotation,apvStack_144[0]);
    pPVar14 = (Player *)((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID;
    pMVar15 = pMStack_148;
    unaff_r5 = pMStack_13c;
    unaff_r6 = pMStack_14c;
    pMVar29 = (MainMantis *)eType;
    pMVar4 = unaff_r11;
    if (pPVar14 == (Player *)0x0) goto code_r0x00161896;
    unaff_r5 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
    UnityEngine.Vector3::get_zero(auStack_160,(void *)0x0);
    UVar32 = UnityEngine.Vector3::get_up(auStack_16c,(void *)0x0);
    auStack_598._8_4_ = pvStack_164;
    pMStack_58c = (MainMantis *)0x3e99999a;
    pMStack_588 = (MainMantis *)0x0;
    UVar32 = UnityEngine.Vector3::op_Multiply(&pCStack_178,UVar32,d,(void *)0x0);
    auStack_598._8_4_ = fStack_158;
    pMStack_58c = (MainMantis *)pCStack_178;
    pMStack_588 = (MainMantis *)fStack_174;
    pMStack_584 = (MainMantis *)pUStack_170;
    pMStack_580 = (MainMantis *)0x0;
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3;
    b_00.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(auStack_184,UVar32,b_00,(void *)0x0);
    UVar32 = UnityEngine.Vector3::get_forward(auStack_190,(void *)0x0);
    auStack_598._8_4_ = pTStack_188;
    pMStack_58c = (MainMantis *)0xc0400000;
    pMStack_588 = (MainMantis *)0x0;
    UVar32 = UnityEngine.Vector3::op_Multiply(&pvStack_19c,UVar32,d_00,(void *)0x0);
    auStack_598._8_4_ = fStack_17c;
    pMStack_58c = pvStack_19c;
    pMStack_588 = (MainMantis *)pUStack_198;
    pMStack_584 = (MainMantis *)pUStack_194;
    pMStack_580 = (MainMantis *)0x0;
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_00;
    b_01.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(auStack_1a8,UVar32,b_01,(void *)0x0);
    UVar32 = UnityEngine.Vector3::get_left(auStack_1b4,(void *)0x0);
    __this = (GameWorld *)0x40400000;
    auStack_598._8_4_ = fStack_1ac;
    pMStack_58c = (MainMantis *)0x40400000;
    pMStack_588 = (MainMantis *)0x0;
    UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_1c0,UVar32,d_01,(void *)0x0);
    auStack_598._8_4_ = pMStack_1a0;
    pMStack_58c = pMStack_1c0;
    pMStack_588 = pMStack_1bc;
    pMStack_584 = pMStack_1b8;
    pMStack_580 = (MainMantis *)0x0;
    b_02.y = (float)extraout_s4_02;
    b_02.x = (float)extraout_s3_01;
    b_02.z = extraout_s5_02;
    UVar32 = UnityEngine.Vector3::op_Addition
                       (&UStack_1d8.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_02,(void *)0x0);
    pMVar15 = pMStack_1b8;
    unaff_r6 = pMStack_1bc;
    pMVar4 = (MainMantis *)0x0;
    if (unaff_r5 == (MainMantis *)0x0) goto code_r0x00161896;
    auStack_598._8_4_ = (MainMantis *)0x0;
    UnityEngine.Transform::set_position
              ((UnityEngine_Transform *)unaff_r5,UVar32,
               UStack_1d8.m_UnityRuntimeReferenceData.cachedPtr);
    pMVar15 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc9c);
    Spider::_ctor((Spider *)pMVar15,(void *)0x0);
    pMVar11 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e180,(void *)0x0);
    unaff_r11 = (MainMantis *)0x0;
    if (pMVar11 != (MainMantis *)0x0) {
      if (pMVar11->klass != *(void **)PTR_DAT_0127c750) {
        pMVar11 = (MainMantis *)0x0;
      }
      unaff_r11 = pMVar11;
    }
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pMVar4 = unaff_r11;
    if (pAVar10 == (AudioManager *)0x0) goto code_r0x00161896;
    AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
    unaff_r5 = *(MainMantis **)PTR_DAT_0127de40;
    func_0x00e87108(unaff_r5);
    unaff_r6 = (MainMantis *)func_0x00e860a0(unaff_r5,1);
    (pMStack_550->lastTarget).y = (float)unaff_r6;
    if (unaff_r6 == (MainMantis *)0x0) goto code_r0x00161896;
    if (unaff_r6->enemyTransform == (UnityEngine_Transform *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar15 == (MainMantis *)0x0) ||
       (iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pMVar15->klass),
       iVar8 != 0)) {
      unaff_r6->animation = (UnityEngine_Animation *)pMVar15;
      unaff_r5 = pMVar15;
      if ((MainMantis *)eType != (MainMantis *)0x0) {
        pMVar29 = (MainMantis *)0x0;
        pUVar16 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)eType,(void *)0x0)
        ;
        if (pUVar16 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_1d8,pUVar16);
          UVar32 = UnityEngine.Vector3::get_up(auStack_1e4,(void *)0x0);
          auStack_598._8_4_ = fStack_1dc;
          pMStack_58c = (MainMantis *)0x40400000;
          pMStack_588 = (MainMantis *)0x0;
          UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_1f0,UVar32,d_02,(void *)0x0);
          auStack_598._8_4_ = UStack_1d8.m_UnityRuntimeReferenceData.instanceID;
          pMStack_58c = pMStack_1f0;
          pMStack_588 = pMStack_1ec;
          pMStack_584 = pMStack_1e8;
          pMStack_580 = (MainMantis *)0x0;
          b_03.y = (float)extraout_s4_03;
          b_03.x = (float)extraout_s3_02;
          b_03.z = extraout_s5_03;
          UnityEngine.Vector3::op_Addition(&pMStack_1fc,UVar32,b_03,(void *)0x0);
          pMStack_554 = pMStack_1fc;
          pUStack_558 = pUStack_1f8;
          pUStack_4a4 = pUStack_1f4;
          pMStack_498 = pMStack_1e8;
          pMStack_49c = pMStack_1ec;
          goto code_r0x0016114c;
        }
      }
      goto code_r0x00161896;
    }
    goto LAB_0016189a;
  case 9:
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e184,(void *)0x0);
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e188,(void *)0x0);
    pMVar29 = (MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      pMVar29 = pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_208,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_218,(void *)0x0);
    auStack_598._8_4_ = pMStack_200;
    pMStack_58c = pMStack_218;
    pMStack_588 = pMStack_214;
    pMStack_584 = pMStack_210;
    pMStack_580 = pMStack_20c;
    pEStack_57c = (EnemyState *)0x0;
    rotation_00.x = UVar33.w;
    rotation_00.y = (float)extraout_s4_04;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_04;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)pMVar29,UVar33._0_12_,rotation_00,apvStack_208[0]);
    pMVar15 = pMStack_200;
    unaff_r5 = pMStack_20c;
    unaff_r6 = pMStack_210;
    if (__this->player != (LocalPlayer *)0x0) {
      pUVar16 = Player::GetTransform((Player *)__this->player,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_224,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_230,(void *)0x0);
      auStack_598._8_4_ = fStack_228;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pvStack_23c,UVar32,d_03,(void *)0x0);
      auStack_598._8_4_ = fStack_21c;
      pMStack_58c = pvStack_23c;
      pMStack_588 = pvStack_238;
      pMStack_584 = pvStack_234;
      pMStack_580 = (MainMantis *)0x0;
      b_04.y = (float)extraout_s4_05;
      b_04.x = (float)extraout_s3_03;
      b_04.z = extraout_s5_05;
      UnityEngine.Vector3::op_Addition(auStack_248,UVar32,b_04,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_254,(void *)0x0);
      auStack_598._8_4_ = pUStack_24c;
      pMStack_58c = (MainMantis *)0xc0400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&fStack_260,UVar32,d_04,(void *)0x0);
      auStack_598._8_4_ = pUStack_240;
      pMStack_58c = (MainMantis *)fStack_260;
      pMStack_588 = (MainMantis *)fStack_25c;
      pMStack_584 = (MainMantis *)fStack_258;
      pMStack_580 = (MainMantis *)0x0;
      b_05.y = (float)extraout_s4_06;
      b_05.x = (float)extraout_s3_04;
      b_05.z = extraout_s5_06;
      UnityEngine.Vector3::op_Addition(auStack_26c,UVar32,b_05,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_278,(void *)0x0);
      auStack_598._8_4_ = pUStack_270;
      pMStack_58c = (MainMantis *)0x40400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_284,UVar32,d_05,(void *)0x0);
      auStack_598._8_4_ = pMStack_264;
      pMStack_58c = pMStack_284;
      pMStack_588 = pMStack_280;
      pMStack_584 = pMStack_27c;
      pMStack_580 = (MainMantis *)0x0;
      b_06.y = (float)extraout_s4_07;
      b_06.x = (float)extraout_s3_05;
      b_06.z = extraout_s5_07;
      UVar32 = UnityEngine.Vector3::op_Addition(apTStack_290,UVar32,b_06,(void *)0x0);
      eType = (int)pMStack_568;
      pMVar15 = pMStack_27c;
      unaff_r5 = (MainMantis *)0x0;
      unaff_r6 = pMStack_280;
      pMVar29 = (MainMantis *)eType;
      pMVar4 = (MainMantis *)0x0;
      if (pUVar16 != (UnityEngine_Transform *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position(pUVar16,UVar32,apTStack_290[0]);
        unaff_r5 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7ec);
        Mantis::_ctor((Mantis *)unaff_r5,(void *)0x0);
        pMVar11 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e18c,(void *)0x0);
        unaff_r11 = (MainMantis *)0x0;
        if (pMVar11 != (MainMantis *)0x0) {
          if (pMVar11->klass != *(void **)PTR_DAT_0127c750) {
            pMVar11 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar11;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pMVar4 = unaff_r11;
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          uVar47 = *(undefined4 *)PTR_DAT_0127de40;
          func_0x00e87108(uVar47);
          uVar7 = 1;
code_r0x00160bc4:
          pMVar15 = (MainMantis *)func_0x00e860a0(uVar47,uVar7);
          __this->bossArray = pMVar15;
          pMVar29 = (MainMantis *)eType;
          pMVar4 = unaff_r11;
          if (pMVar15 != (MainMantis *)0x0) {
            if (pMVar15->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((unaff_r5 != (MainMantis *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)((int)pMVar15->klass + 0x18),unaff_r5->klass)
               , iVar8 == 0)) goto LAB_0016189a;
            pMVar15->animation = (UnityEngine_Animation *)unaff_r5;
            pMVar29 = pMVar15;
            pMVar11 = unaff_r5;
            pMVar20 = unaff_r11;
            goto LAB_00161156;
          }
        }
      }
    }
    goto code_r0x00161896;
  case 10:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    eType = 0;
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e170,(void *)0x0);
    __this = (GameWorld *)(MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      __this = (GameWorld *)pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_80,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_90,(void *)0x0);
    auStack_598._8_4_ = pMStack_78;
    pMStack_58c = pMStack_90;
    pMStack_588 = pMStack_8c;
    pMStack_584 = pMStack_88;
    pMStack_580 = pMStack_84;
    pEStack_57c = (EnemyState *)0x0;
    rotation_01.x = UVar33.w;
    rotation_01.y = (float)extraout_s4_08;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_08;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)__this,UVar33._0_12_,rotation_01,apvStack_80[0]);
    pPVar14 = (Player *)((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID;
    pMVar15 = pMStack_84;
    unaff_r5 = pMStack_78;
    unaff_r6 = pMStack_88;
    if (pPVar14 != (Player *)0x0) {
      unaff_r11 = (MainMantis *)0x0;
      unaff_r5 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_9c,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_a8,(void *)0x0);
      auStack_598._8_4_ = auStack_a8._8_4_;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&fStack_b4,UVar32,d_06,(void *)0x0);
      auStack_598._8_4_ = auStack_9c._8_4_;
      pMStack_58c = (MainMantis *)fStack_b4;
      pMStack_588 = (MainMantis *)fStack_b0;
      pMStack_584 = (MainMantis *)fStack_ac;
      pMStack_580 = (MainMantis *)0x0;
      b_07.y = (float)extraout_s4_09;
      b_07.x = (float)extraout_s3_06;
      b_07.z = extraout_s5_09;
      UnityEngine.Vector3::op_Addition(auStack_c0,UVar32,b_07,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_cc,(void *)0x0);
      auStack_598._8_4_ = auStack_cc._8_4_;
      pMStack_58c = (MainMantis *)0xc1700000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&fStack_d8,UVar32,d_07,(void *)0x0);
      auStack_598._8_4_ = auStack_c0._8_4_;
      pMStack_58c = (MainMantis *)fStack_d8;
      pMStack_588 = (MainMantis *)fStack_d4;
      pMStack_584 = (MainMantis *)fStack_d0;
      pMStack_580 = (MainMantis *)0x0;
      b_08.y = (float)extraout_s4_10;
      b_08.x = (float)extraout_s3_07;
      b_08.z = extraout_s5_10;
      UnityEngine.Vector3::op_Addition(auStack_e4,UVar32,b_08,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_f0,(void *)0x0);
      auStack_598._8_4_ = auStack_f0._8_4_;
      pMStack_58c = (MainMantis *)0x41700000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_fc,UVar32,d_08,(void *)0x0);
      auStack_598._8_4_ = pMStack_dc;
      pMStack_58c = pMStack_fc;
      pMStack_588 = pMStack_f8;
      pMStack_584 = pMStack_f4;
      pMStack_580 = (MainMantis *)0x0;
      b_09.y = (float)extraout_s4_11;
      b_09.x = (float)extraout_s3_08;
      b_09.z = extraout_s5_11;
      UVar32 = UnityEngine.Vector3::op_Addition
                         (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_09,(void *)0x0)
      ;
      pMVar15 = pMStack_f4;
      unaff_r6 = pMStack_f8;
      if (unaff_r5 != (MainMantis *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position
                  ((UnityEngine_Transform *)unaff_r5,UVar32,
                   UStack_114.m_UnityRuntimeReferenceData.cachedPtr);
        pMVar15 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6f4);
        Dragon::_ctor((Dragon *)pMVar15,(void *)0x0);
        pMVar29 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e174,(void *)0x0);
        if (pMVar29 != (MainMantis *)0x0) {
          if (pMVar29->klass != *(void **)PTR_DAT_0127c750) {
            pMVar29 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar29;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          unaff_r5 = *(MainMantis **)PTR_DAT_0127de40;
          func_0x00e87108(unaff_r5);
          unaff_r6 = (MainMantis *)func_0x00e860a0(unaff_r5,1);
          (pMStack_550->lastTarget).y = (float)unaff_r6;
          if (unaff_r6 != (MainMantis *)0x0) {
            if (unaff_r6->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pMVar15 != (MainMantis *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pMVar15->klass)
               , iVar8 == 0)) goto LAB_0016189a;
            unaff_r6->animation = (UnityEngine_Animation *)pMVar15;
            unaff_r5 = pMVar15;
            pMVar29 = unaff_r11;
            pMVar4 = unaff_r11;
            if ((MainMantis *)__this != (MainMantis *)0x0) {
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)__this,(void *)0x0);
              pMVar4 = (MainMantis *)0x0;
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_114,pUVar16);
                UVar32 = UnityEngine.Vector3::get_up(auStack_120,(void *)0x0);
                auStack_598._8_4_ = fStack_118;
                pMStack_58c = (MainMantis *)0x40400000;
                pMStack_588 = (MainMantis *)0x0;
                UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_12c,UVar32,d_09,(void *)0x0);
                auStack_598._8_4_ = UStack_114.m_UnityRuntimeReferenceData.instanceID;
                pMStack_58c = pMStack_12c;
                pMStack_588 = pMStack_128;
                pMStack_584 = pMStack_124;
                pMStack_580 = (MainMantis *)0x0;
                b_10.y = (float)extraout_s4_12;
                b_10.x = (float)extraout_s3_09;
                b_10.z = extraout_s5_12;
                UnityEngine.Vector3::op_Addition(&pMStack_138,UVar32,b_10,(void *)0x0);
                pMStack_554 = pMStack_138;
                pUStack_558 = pUStack_134;
                pUStack_55c = pUStack_130;
                pMVar29 = pMStack_124;
                pMVar11 = pMVar15;
                unaff_r6 = pMStack_128;
                __this = (GameWorld *)pMStack_550;
                eType = (int)pMStack_568;
                pMVar20 = unaff_r11;
                goto LAB_00161156;
              }
            }
            goto code_r0x00161896;
          }
        }
      }
    }
    break;
  case 0xb:
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e190,(void *)0x0);
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e194,(void *)0x0);
    pMVar29 = (MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      pMVar29 = pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_29c,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_2ac,(void *)0x0);
    auStack_598._8_4_ = pMStack_294;
    pMStack_58c = pMStack_2ac;
    pMStack_588 = pMStack_2a8;
    pMStack_584 = pMStack_2a4;
    pMStack_580 = pMStack_2a0;
    pEStack_57c = (EnemyState *)0x0;
    rotation_02.x = UVar33.w;
    rotation_02.y = (float)extraout_s4_13;
    rotation_02.w = (float)extraout_s6_02;
    rotation_02.z = (float)extraout_s5_13;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)pMVar29,UVar33._0_12_,rotation_02,apvStack_29c[0]);
    pMVar15 = pMStack_294;
    unaff_r5 = pMStack_2a0;
    unaff_r6 = pMStack_2a4;
    if (__this->player != (LocalPlayer *)0x0) {
      pUVar16 = Player::GetTransform((Player *)__this->player,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_2b8,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_2c4,(void *)0x0);
      auStack_598._8_4_ = pTStack_2bc;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pvStack_2d0,UVar32,d_10,(void *)0x0);
      auStack_598._8_4_ = pCStack_2b0;
      pMStack_58c = pvStack_2d0;
      pMStack_588 = pvStack_2cc;
      pMStack_584 = pvStack_2c8;
      pMStack_580 = (MainMantis *)0x0;
      b_11.y = (float)extraout_s4_14;
      b_11.x = (float)extraout_s3_10;
      b_11.z = extraout_s5_14;
      UnityEngine.Vector3::op_Addition(auStack_2dc,UVar32,b_11,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_2e8,(void *)0x0);
      auStack_598._8_4_ = pUStack_2e0;
      pMStack_58c = (MainMantis *)0xc0400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pvStack_2f4,UVar32,d_11,(void *)0x0);
      auStack_598._8_4_ = pUStack_2d4;
      pMStack_58c = pvStack_2f4;
      pMStack_588 = (MainMantis *)fStack_2f0;
      pMStack_584 = (MainMantis *)pUStack_2ec;
      pMStack_580 = (MainMantis *)0x0;
      b_12.y = (float)extraout_s4_15;
      b_12.x = (float)extraout_s3_11;
      b_12.z = extraout_s5_15;
      UnityEngine.Vector3::op_Addition(auStack_300,UVar32,b_12,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_30c,(void *)0x0);
      auStack_598._8_4_ = pUStack_304;
      pMStack_58c = (MainMantis *)0x40400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_318,UVar32,d_12,(void *)0x0);
      auStack_598._8_4_ = pMStack_2f8;
      pMStack_58c = pMStack_318;
      pMStack_588 = pMStack_314;
      pMStack_584 = pMStack_310;
      pMStack_580 = (MainMantis *)0x0;
      b_13.y = (float)extraout_s4_16;
      b_13.x = (float)extraout_s3_12;
      b_13.z = extraout_s5_16;
      UVar32 = UnityEngine.Vector3::op_Addition(apTStack_324,UVar32,b_13,(void *)0x0);
      eType = (int)pMStack_568;
      pMVar15 = pMStack_310;
      unaff_r5 = (MainMantis *)0x0;
      unaff_r6 = pMStack_314;
      pMVar29 = (MainMantis *)eType;
      pMVar4 = (MainMantis *)0x0;
      if (pUVar16 != (UnityEngine_Transform *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position(pUVar16,UVar32,apTStack_324[0]);
        unaff_r5 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7e8);
        MainMantis::_ctor(unaff_r5,(void *)0x0);
        pMVar11 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e18c,(void *)0x0);
        unaff_r11 = (MainMantis *)0x0;
        if (pMVar11 != (MainMantis *)0x0) {
          if (pMVar11->klass != *(void **)PTR_DAT_0127c750) {
            pMVar11 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar11;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pMVar4 = unaff_r11;
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          uVar47 = *(undefined4 *)PTR_DAT_0127de40;
          func_0x00e87108(uVar47);
          uVar7 = 2;
          goto code_r0x00160bc4;
        }
      }
    }
    goto code_r0x00161896;
  default:
LAB_00161156:
    iVar8 = *(int *)PTR_DAT_0127cb14;
    uVar43 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
       (uVar43 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
      uVar43 = func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)uVar43,(void *)(uVar43 >> 0x20));
    pGVar13 = (GameMode *)0x0;
    if (pGVar12 != (GameApp *)0x0) {
      pGVar13 = pGVar12->gameMode;
    }
    pMVar15 = pMVar29;
    unaff_r5 = pMVar11;
    unaff_r11 = pMVar20;
    if (pGVar12 != (GameApp *)0x0 && pGVar13 != (GameMode *)0x0) {
      if (pGVar13-><TypeOfNetwork>k__BackingField == 0) {
        unaff_r6 = (MainMantis *)0x0;
      }
      else {
        pPVar14 = (Player *)
                  ((UnityEngine_ReferenceData *)&((MainMantis *)__this)->enemyObject)->instanceID;
        if (pPVar14 == (Player *)0x0) break;
        bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
        unaff_r6 = (MainMantis *)(uint)bVar5;
      }
      iVar8 = *piStack_54c;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *piStack_54c;
      }
      pMVar15 = UnityEngine.GameObject::FindGameObjectsWithTag
                          ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x24),
                           (void *)0x0);
      if (pMVar15 != (MainMantis *)0x0) {
        if ((MainMantis *)pMVar15->enemyTransform <= unaff_r6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = (MainMantis *)(&pMVar15->animation)[(int)unaff_r6];
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)unaff_r6,
                           (void *)0x0);
        if (bVar6) {
          pPVar14 = (Player *)
                    ((UnityEngine_ReferenceData *)&((MainMantis *)__this)->enemyObject)->instanceID;
          pMStack_568 = (MainMantis *)eType;
          if (pPVar14 != (Player *)0x0) {
            pMVar15 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
            eType = (int)pMVar20;
            if (unaff_r6 != (MainMantis *)0x0) {
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
              unaff_r11 = pMVar11;
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                unaff_r5 = (MainMantis *)0x0;
                UVar32 = UnityEngine.Transform::get_position(&UStack_4b8,pUVar16);
                if (pMVar15 != (MainMantis *)0x0) {
                  auStack_598._8_4_ = (MainMantis *)0x0;
                  UnityEngine.Transform::set_position
                            ((UnityEngine_Transform *)pMVar15,UVar32,UStack_4b8.klass);
                  pPVar14 = (Player *)
                            ((UnityEngine_ReferenceData *)&((MainMantis *)__this)->enemyObject)->
                            instanceID;
                  if (pPVar14 != (Player *)0x0) {
                    pMVar15 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
                    pUVar16 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                    if (pUVar16 != (UnityEngine_Transform *)0x0) {
                      UVar33 = UnityEngine.Transform::get_rotation
                                         ((UnityEngine_Transform *)(auStack_4d8 + 0x10),pUVar16);
                      unaff_r5 = (MainMantis *)0x0;
                      if (pMVar15 != (MainMantis *)0x0) {
                        auStack_598._8_4_ = pMStack_4bc;
                        pMStack_58c = (MainMantis *)0x0;
                        UnityEngine.Transform::set_rotation
                                  ((UnityEngine_Transform *)pMVar15,UVar33,
                                   (void *)auStack_4d8._16_4_);
                        pMVar15 = (MainMantis *)(((MainMantis *)__this)->patrolTarget).y;
                        pUVar16 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                        if (pUVar16 != (UnityEngine_Transform *)0x0) {
                          UVar33 = UnityEngine.Transform::get_rotation
                                             ((UnityEngine_Transform *)auStack_4d8,pUVar16);
                          pvStack_54 = (void *)auStack_4d8._4_4_;
                          pUStack_58 = (UnityEngine_Transform *)auStack_4d8._0_4_;
                          pUStack_4c = (UnityEngine_Transform *)auStack_4d8._12_4_;
                          pUStack_50 = (UnityEngine_GameObject *)auStack_4d8._8_4_;
                          UVar32 = UnityEngine.Quaternion::get_eulerAngles(UVar33,auStack_4e4);
                          unaff_r5 = (MainMantis *)auStack_4d8;
                          if (pMVar15 != (MainMantis *)0x0) {
                            ThirdPersonStandardCameraScript::set_AngelH
                                      ((ThirdPersonStandardCameraScript *)pMVar15,UVar32.x,
                                       pvStack_4e0);
                            eType = (int)pMStack_568;
                            goto LAB_001612ce;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_001612ce:
          iVar8 = *piStack_54c;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *piStack_54c;
          }
          pMVar15 = UnityEngine.GameObject::FindGameObjectsWithTag
                              ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x20),
                               (void *)0x0);
          unaff_r5 = pMVar11;
          unaff_r11 = pMVar20;
          if (pMVar15 != (MainMantis *)0x0) {
            if (pMVar15->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (MainMantis *)pMVar15->animation;
            bVar6 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)unaff_r6,
                               (void *)0x0);
            pvVar9 = apvStack_74[0];
            pMVar29 = pMStack_68;
            if (bVar6) {
              if (unaff_r6 != (MainMantis *)0x0) {
                pUVar16 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                if (pUVar16 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_500 + 0x10),pUVar16);
                  pMStack_554 = (MonsterConfig *)auStack_500._16_4_;
                  pUStack_558 = pUStack_4ec;
                  pUStack_55c = pUStack_4e8;
                  pUVar16 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                  if (pUVar16 != (UnityEngine_Transform *)0x0) {
                    pMVar15 = (MainMantis *)auStack_500;
                    UnityEngine.Transform::get_rotation((UnityEngine_Transform *)pMVar15,pUVar16);
                    pvVar9 = (void *)auStack_500._0_4_;
                    pMVar29 = (MainMantis *)auStack_500._12_4_;
                    goto LAB_00161362;
                  }
                }
              }
            }
            else {
LAB_00161362:
              if (pMVar11 != (MainMantis *)0x0) {
                Enemy::set_EnemyType((Enemy *)pMVar11,eType,(void *)0x0);
                pUStack_504 = ((MainMantis *)__this)->target;
                pMVar15 = (MainMantis *)
                          func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_504);
                UVar33.y = (float)extraout_var._0_4_;
                UVar33.z = (float)extraout_var._4_4_;
                UVar33.w = (float)extraout_var._8_4_;
                UVar33.x = extraout_s0;
                piStack_560 = (int *)PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  UVar33.x = (float)func_0x00e97f1c();
                  UVar33.y = (float)extraout_var_00._0_4_;
                  UVar33.z = (float)extraout_var_00._4_4_;
                  UVar33.w = (float)extraout_var_00._8_4_;
                }
                puStack_564 = (undefined4 *)PTR_DAT_0127cf98;
                pSVar17 = System.String::Concat
                                    ((void *)0x0,*(void **)PTR_DAT_0127cf98,pMVar15,(void *)0x0);
                pUVar18 = UnityEngine.GameObject::Find((void *)0x0,pSVar17,(void *)0x0);
                bVar6 = UnityEngine.Object::op_Equality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar18,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar6) {
                  unaff_r6 = (MainMantis *)
                             UnityEngine.Object::Instantiate
                                       ((void *)0x0,(UnityEngine_Object *)pMVar20,(void *)0x0);
                  if (unaff_r6 != (MainMantis *)0x0) {
                    if (unaff_r6->klass == *(void **)PTR_DAT_0127c750) {
                      if (unaff_r6 != (MainMantis *)0x0) {
                        pUVar16 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                        pMVar15 = (MainMantis *)0x0;
                        unaff_r11 = pMVar11;
                        if (pUVar16 != (UnityEngine_Transform *)0x0) {
                          auStack_598._8_4_ = (MainMantis *)0x0;
                          UnityEngine.Transform::set_position(pUVar16,UVar33._0_12_,pMStack_554);
                          pUVar16 = UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)unaff_r6,(void *)0x0);
                          if (pUVar16 != (UnityEngine_Transform *)0x0) {
                            pMStack_58c = (MainMantis *)0x0;
                            auStack_598._8_4_ = pMVar29;
                            UnityEngine.Transform::set_rotation(pUVar16,UVar33,pvVar9);
                            func_0x00e97d5c(&fStack_48,0xc,pMVar11);
                            (*(code *)*puStack_44)(fStack_48,unaff_r6);
                            Enemy::set_EnemyID((Enemy *)pMVar11,
                                               *(short *)&(((MainMantis *)__this)->spawnCenter).z,
                                               (void *)0x0);
                            UStack_514.m_UnityRuntimeReferenceData.cachedPtr._0_2_ =
                                 Enemy::get_EnemyID((Enemy *)pMVar11,(void *)0x0);
                            pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,
                                                              &UStack_514.
                                                               m_UnityRuntimeReferenceData.cachedPtr
                                                             );
                            if (((*(byte *)(*piStack_560 + 0xad) & 1) != 0) &&
                               (*(int *)(*piStack_560 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pSVar17 = System.String::Concat
                                                ((void *)0x0,(void *)*puStack_564,pvVar19,
                                                 (void *)0x0);
                            UnityEngine.Object::set_name
                                      ((UnityEngine_Object *)unaff_r6,pSVar17,(void *)0x0);
                            pSVar31 = (System_Collections_Hashtable *)
                                      ((MainMantis *)__this)->animation;
                            pMVar15 = (MainMantis *)
                                      UnityEngine.Object::get_name
                                                ((UnityEngine_Object *)unaff_r6,(void *)0x0);
                            unaff_r5 = (MainMantis *)0x0;
                            if (pSVar31 != (System_Collections_Hashtable *)0x0) {
                              func_0x00e97d5c(&fStack_48,0x21,pSVar31);
                              unaff_r6 = (MainMantis *)*puStack_44;
                              (*(code *)unaff_r6)(fStack_48,pMVar15,pMVar11);
                              goto LAB_0016150c;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else {
LAB_0016150c:
                  pMStack_550 = (MainMantis *)__this;
                  if ((MainMantis *)eType == (MainMantis *)0xb) {
                    __this = (GameWorld *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d674);
                    value_00.y = (float)extraout_var_01._0_4_;
                    value_00.z = (float)extraout_var_01._4_4_;
                    value_00.w = (float)extraout_var_01._8_4_;
                    value_00.x = extraout_s0_00;
                    AssistMantis::_ctor((AssistMantis *)__this,(void *)0x0);
                    pMVar15 = (MainMantis *)(pMStack_550->lastTarget).y;
                    unaff_r5 = pMVar11;
                    if (pMVar15 != (MainMantis *)0x0) {
                      if (pMVar15->enemyTransform < (UnityEngine_Transform *)0x2) {
                        func_0x00e89b48();
                        value_00.x = (float)func_0x00e89944();
                        value_00.y = (float)extraout_var_02._0_4_;
                        value_00.z = (float)extraout_var_02._4_4_;
                        value_00.w = (float)extraout_var_02._8_4_;
                      }
                      if ((MainMantis *)__this != (MainMantis *)0x0) {
                        iVar8 = func_0x00e87760(*(undefined4 *)((int)pMVar15->klass + 0x18),
                                                ((MainMantis *)__this)->klass);
                        value_00.y = (float)extraout_var_03._0_4_;
                        value_00.z = (float)extraout_var_03._4_4_;
                        value_00.w = (float)extraout_var_03._8_4_;
                        value_00.x = extraout_s0_01;
                        if (iVar8 == 0) goto LAB_0016189a;
                      }
                      pMVar15->rigidbody = (UnityEngine_Rigidbody *)__this;
                      iVar8 = *piStack_54c;
                      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                        value_00.x = (float)func_0x00e97f1c();
                        value_00.y = (float)extraout_var_04._0_4_;
                        value_00.z = (float)extraout_var_04._4_4_;
                        value_00.w = (float)extraout_var_04._8_4_;
                        iVar8 = *piStack_54c;
                      }
                      pvVar19 = UnityEngine.GameObject::FindGameObjectsWithTag
                                          ((void *)0x0,
                                           *(System_String **)(*(int *)(iVar8 + 0x50) + 0x20),
                                           (void *)0x0);
                      pMVar15 = (MainMantis *)0x0;
                      if (pvVar19 != (void *)0x0) {
                        if (*(uint *)((int)pvVar19 + 0xc) < 2) {
                          func_0x00e89b48();
                          value_00.x = (float)func_0x00e89944();
                          value_00.y = (float)extraout_var_05._0_4_;
                          value_00.z = (float)extraout_var_05._4_4_;
                          value_00.w = (float)extraout_var_05._8_4_;
                        }
                        pMVar15 = *(MainMantis **)((int)pvVar19 + 0x14);
                        bVar6 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)0x0,
                                           (UnityEngine_Object *)pMVar15,(void *)0x0);
                        if (bVar6) {
                          if (pMVar15 != (MainMantis *)0x0) {
                            pUVar16 = UnityEngine.GameObject::get_transform
                                                ((UnityEngine_GameObject *)pMVar15,(void *)0x0);
                            if (pUVar16 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position(&UStack_514,pUVar16);
                              pMStack_554 = UStack_514.klass;
                              pUStack_558 = UStack_514.monitor;
                              pUStack_55c = (UnityEngine_Transform *)
                                            UStack_514.m_UnityRuntimeReferenceData.instanceID;
                              pUVar16 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pMVar15,(void *)0x0);
                              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                                value_00 = UnityEngine.Transform::get_rotation(&UStack_524,pUVar16);
                                pvVar9 = UStack_524.klass;
                                pMVar29 = UStack_524.m_UnityRuntimeReferenceData.cachedPtr;
                                goto LAB_001615fc;
                              }
                            }
                          }
                        }
                        else {
LAB_001615fc:
                          pMVar20 = (MainMantis *)
                                    UnityEngine.Resources::Load
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127e1a8,
                                               (void *)0x0);
                          pMVar15 = (MainMantis *)0x0;
                          if ((pMVar20 != (MainMantis *)0x0) &&
                             (pMVar20->klass == *(void **)PTR_DAT_0127c750)) {
                            pMVar15 = pMVar20;
                          }
                          if ((MainMantis *)__this != (MainMantis *)0x0) {
                            Enemy::set_EnemyType((Enemy *)__this,0xc,(void *)0x0);
                            unaff_r11 = (MainMantis *)
                                        UnityEngine.Object::Instantiate
                                                  ((void *)0x0,(UnityEngine_Object *)pMVar15,
                                                   (void *)0x0);
                            if (unaff_r11 != (MainMantis *)0x0) {
                              if (unaff_r11->klass == *(void **)PTR_DAT_0127c750) {
                                if (unaff_r11 != (MainMantis *)0x0) {
                                  pUVar16 = UnityEngine.GameObject::get_transform
                                                      ((UnityEngine_GameObject *)unaff_r11,
                                                       (void *)0x0);
                                  pMVar15 = (MainMantis *)0x0;
                                  if (pUVar16 != (UnityEngine_Transform *)0x0) {
                                    auStack_598._8_4_ = (MainMantis *)0x0;
                                    UnityEngine.Transform::set_position
                                              (pUVar16,value_00._0_12_,pMStack_554);
                                    pUVar16 = UnityEngine.GameObject::get_transform
                                                        ((UnityEngine_GameObject *)unaff_r11,
                                                         (void *)0x0);
                                    eType = (int)pMVar11;
                                    if (pUVar16 != (UnityEngine_Transform *)0x0) {
                                      pMStack_58c = (MainMantis *)0x0;
                                      auStack_598._8_4_ = pMVar29;
                                      UnityEngine.Transform::set_rotation(pUVar16,value_00,pvVar9);
                                      func_0x00e97d5c(&fStack_48,0xc,__this);
                                      (*(code *)*puStack_44)(fStack_48,unaff_r11);
                                      Enemy::set_EnemyID((Enemy *)__this,
                                                         *(short *)&(pMStack_550->spawnCenter).z + 1
                                                         ,(void *)0x0);
                                      asStack_528[0] =
                                           Enemy::get_EnemyID((Enemy *)__this,(void *)0x0);
                                      pvVar9 = (void *)func_0x00e91990(*(undefined4 *)
                                                                        PTR_DAT_0127cb64,asStack_528
                                                                      );
                                      if (((*(byte *)(*piStack_560 + 0xad) & 1) != 0) &&
                                         (*(int *)(*piStack_560 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar17 = System.String::Concat
                                                          ((void *)0x0,(void *)*puStack_564,pvVar9,
                                                           (void *)0x0);
                                      UnityEngine.Object::set_name
                                                ((UnityEngine_Object *)unaff_r11,pSVar17,(void *)0x0
                                                );
                                      pSVar31 = (System_Collections_Hashtable *)
                                                pMStack_550->animation;
                                      pMVar15 = (MainMantis *)
                                                UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)unaff_r11,
                                                           (void *)0x0);
                                      unaff_r5 = (MainMantis *)0x0;
                                      if (pSVar31 != (System_Collections_Hashtable *)0x0) {
                                        func_0x00e97d5c(&fStack_48,0x21,pSVar31);
                                        unaff_r5 = (MainMantis *)*puStack_44;
                                        (*(code *)unaff_r5)(fStack_48,pMVar15,__this);
                                        pMVar15 = (MainMantis *)PTR_DAT_0127d6c8;
                                        iVar8 = *(int *)PTR_DAT_0127d6c8;
                                        pMVar29 = (MainMantis *)(uint)*(byte *)(iVar8 + 0xa8);
                                        if (pMVar29 <=
                                            (MainMantis *)
                                            (uint)*(byte *)((int)pMVar11->klass + 0xa8)) {
                                          puVar30 = (undefined1 *)
                                                    ((int)&pMVar29[-1].wallDefentObject + 3);
                                          if (*(int *)(*(int *)((int)pMVar11->klass + 0x58) +
                                                      (int)puVar30 * 4) == iVar8) {
                                            unaff_r6 = (MainMantis *)
                                                       (uint)*(byte *)((int)((MainMantis *)__this)->
                                                                            klass + 0xa8);
                                            pMVar20 = (MainMantis *)0x0;
                                            if ((pMVar29 <= unaff_r6) &&
                                               (*(int *)(*(int *)((int)((MainMantis *)__this)->klass
                                                                 + 0x58) + (int)puVar30 * 4) ==
                                                iVar8)) {
                                              pMVar20 = (MainMantis *)__this;
                                            }
                                            CoopMantis::SetCoopMantis
                                                      ((CoopMantis *)pMVar11,(CoopMantis *)pMVar20,
                                                       (void *)0x0);
                                            iVar8 = *(int *)pMVar15;
                                            pMVar29 = (MainMantis *)(uint)*(byte *)(iVar8 + 0xa8);
                                            unaff_r5 = pMVar11;
                                            if (pMVar29 <=
                                                (MainMantis *)
                                                (uint)*(byte *)((int)((MainMantis *)__this)->klass +
                                                               0xa8)) {
                                              puVar30 = (undefined1 *)
                                                        ((int)&pMVar29[-1].wallDefentObject + 3);
                                              if (*(int *)(*(int *)((int)((MainMantis *)__this)->
                                                                         klass + 0x58) +
                                                          (int)puVar30 * 4) == iVar8) {
                                                unaff_r6 = (MainMantis *)
                                                           (uint)*(byte *)((int)pMVar11->klass +
                                                                          0xa8);
                                                pMVar15 = (MainMantis *)0x0;
                                                if ((pMVar29 <= unaff_r6) &&
                                                   (*(int *)(*(int *)((int)pMVar11->klass + 0x58) +
                                                            (int)puVar30 * 4) == iVar8)) {
                                                  pMVar15 = pMVar11;
                                                }
                                                CoopMantis::SetCoopMantis
                                                          ((CoopMantis *)__this,
                                                           (CoopMantis *)pMVar15,(void *)0x0);
                                                pMVar15 = pMVar11;
                                                goto LAB_001617fc;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
LAB_001617fc:
                    unaff_r11 = (MainMantis *)
                                FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                    __this_04 = UnityEngine.Color::get_white(apUStack_538,(void *)0x0);
                    auStack_598._8_4_ = (MainMantis *)0x0;
                    _pMStack_548 = auVar35._0_8_;
                    _pMStack_540 = auVar35._8_8_;
                    pMStack_58c = (MainMantis *)0x0;
                    UnityEngine.Color::_ctor(__this_04,r,g,b,a,&pMStack_548);
                    unaff_r5 = pMVar11;
                    __this = (GameWorld *)pMVar11;
                    eType = (int)(MainMantis *)0x0;
                    if (unaff_r11 != (MainMantis *)0x0) {
                      unaff_r6 = pMStack_548;
                      unaff_r5 = pMStack_544;
                      auStack_598._8_4_ = pMStack_52c;
                      pMStack_58c = pMStack_548;
                      pMStack_588 = pMStack_544;
                      pMStack_584 = pMStack_540;
                      pMStack_580 = pMStack_53c;
                      pEStack_57c = (EnemyState *)0x3f800000;
                      fStack_578 = 0.0;
                      endColor.g = (float)extraout_s5_27;
                      endColor.r = (float)extraout_s4_27;
                      endColor.b = (float)extraout_s6_05;
                      endColor.a = extraout_s7;
                      FadeAnimationScript::StartFade
                                ((FadeAnimationScript *)unaff_r11,__this_04,endColor,time,
                                 apUStack_538[0]);
                      pMVar15 = pMStack_550;
                      pPVar14 = (Player *)
                                ((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID
                      ;
                      if (pPVar14 != (Player *)0x0) {
                        Player::PlayTeleportAnimation(pPVar14,(void *)0x0);
                        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                        (pMVar15->patrolTarget).x = extraout_r0;
                        return (Enemy *)pMVar11;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0xd:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    __this = (GameWorld *)0x0;
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e198,(void *)0x0);
    pMVar29 = (MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      pMVar29 = pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_330,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_340,(void *)0x0);
    auStack_598._8_4_ = pMStack_328;
    pMStack_58c = pMStack_340;
    pMStack_588 = pMStack_33c;
    pMStack_584 = pMStack_338;
    pMStack_580 = pMStack_334;
    pEStack_57c = (EnemyState *)0x0;
    rotation_03.x = UVar33.w;
    rotation_03.y = (float)extraout_s4_17;
    rotation_03.w = (float)extraout_s6_03;
    rotation_03.z = (float)extraout_s5_17;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)pMVar29,UVar33._0_12_,rotation_03,apvStack_330[0]);
    pPVar14 = (Player *)((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID;
    pMVar15 = pMStack_334;
    unaff_r5 = pMStack_328;
    unaff_r6 = pMStack_338;
    eType = (int)pMVar29;
    if (pPVar14 != (Player *)0x0) {
      unaff_r11 = (MainMantis *)0x0;
      unaff_r5 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_34c,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_358,(void *)0x0);
      auStack_598._8_4_ = pvStack_350;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pTStack_364,UVar32,d_13,(void *)0x0);
      auStack_598._8_4_ = pTStack_344;
      pMStack_58c = (MainMantis *)pTStack_364;
      pMStack_588 = (MainMantis *)pTStack_360;
      pMStack_584 = (MainMantis *)pTStack_35c;
      pMStack_580 = (MainMantis *)0x0;
      b_14.y = (float)extraout_s4_18;
      b_14.x = (float)extraout_s3_13;
      b_14.z = extraout_s5_18;
      UnityEngine.Vector3::op_Addition(auStack_370,UVar32,b_14,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_37c,(void *)0x0);
      auStack_598._8_4_ = pMStack_374;
      pMStack_58c = (MainMantis *)0xc0400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&fStack_388,UVar32,d_14,(void *)0x0);
      auStack_598._8_4_ = fStack_368;
      pMStack_58c = (MainMantis *)fStack_388;
      pMStack_588 = (MainMantis *)pTStack_384;
      pMStack_584 = (MainMantis *)pUStack_380;
      pMStack_580 = (MainMantis *)0x0;
      b_15.y = (float)extraout_s4_19;
      b_15.x = (float)extraout_s3_14;
      b_15.z = extraout_s5_19;
      UnityEngine.Vector3::op_Addition(auStack_394,UVar32,b_15,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_3a0,(void *)0x0);
      __this = (GameWorld *)0x40400000;
      auStack_598._8_4_ = fStack_398;
      pMStack_58c = (MainMantis *)0x40400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_3ac,UVar32,d_15,(void *)0x0);
      auStack_598._8_4_ = pMStack_38c;
      pMStack_58c = pMStack_3ac;
      pMStack_588 = pMStack_3a8;
      pMStack_584 = pMStack_3a4;
      pMStack_580 = (MainMantis *)0x0;
      b_16.y = (float)extraout_s4_20;
      b_16.x = (float)extraout_s3_15;
      b_16.z = extraout_s5_20;
      UVar32 = UnityEngine.Vector3::op_Addition
                         (&UStack_3c4.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_16,(void *)0x0)
      ;
      pMVar15 = pMStack_3a4;
      unaff_r6 = pMStack_3a8;
      if (unaff_r5 != (MainMantis *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position
                  ((UnityEngine_Transform *)unaff_r5,UVar32,
                   UStack_3c4.m_UnityRuntimeReferenceData.cachedPtr);
        pMVar15 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d734);
        Earthworm::_ctor((Earthworm *)pMVar15,(void *)0x0);
        pMVar11 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e19c,(void *)0x0);
        if (pMVar11 != (MainMantis *)0x0) {
          if (pMVar11->klass != *(void **)PTR_DAT_0127c750) {
            pMVar11 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar11;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          unaff_r5 = *(MainMantis **)PTR_DAT_0127de40;
          func_0x00e87108(unaff_r5);
          unaff_r6 = (MainMantis *)func_0x00e860a0(unaff_r5,1);
          (pMStack_550->lastTarget).y = (float)unaff_r6;
          if (unaff_r6 != (MainMantis *)0x0) {
            if (unaff_r6->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pMVar15 != (MainMantis *)0x0) &&
               (iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pMVar15->klass)
               , iVar8 == 0)) goto LAB_0016189a;
            unaff_r6->animation = (UnityEngine_Animation *)pMVar15;
            unaff_r5 = pMVar15;
            if (pMVar29 != (MainMantis *)0x0) {
              eType = 0;
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pMVar29,(void *)0x0);
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_3c4,pUVar16);
                UVar32 = UnityEngine.Vector3::get_up(auStack_3d0,(void *)0x0);
                auStack_598._8_4_ = pTStack_3c8;
                pMStack_58c = (MainMantis *)0x40400000;
                pMStack_588 = (MainMantis *)0x0;
                UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_3dc,UVar32,d_16,(void *)0x0);
                auStack_598._8_4_ = UStack_3c4.m_UnityRuntimeReferenceData.instanceID;
                pMStack_58c = pMStack_3dc;
                pMStack_588 = pMStack_3d8;
                pMStack_584 = pMStack_3d4;
                pMStack_580 = (MainMantis *)0x0;
                b_17.y = (float)extraout_s4_21;
                b_17.x = (float)extraout_s3_16;
                b_17.z = extraout_s5_21;
                UnityEngine.Vector3::op_Addition(&pMStack_3e8,UVar32,b_17,(void *)0x0);
                pMStack_554 = pMStack_3e8;
                pUStack_558 = pUStack_3e4;
                pUStack_4a4 = pUStack_3e0;
                pMStack_498 = pMStack_3d4;
                pMStack_49c = pMStack_3d8;
                goto code_r0x0016114c;
              }
            }
          }
        }
      }
    }
    break;
  case 0xe:
    iVar8 = *piStack_54c;
    if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
    }
    else {
      pMStack_568 = (MainMantis *)eType;
      pMStack_550 = (MainMantis *)__this;
      func_0x00e97f1c();
      iVar8 = *piStack_54c;
    }
    __this = (GameWorld *)0x0;
    pUVar18 = UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x10),(void *)0x0)
    ;
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pMVar15 = (MainMantis *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e1a0,(void *)0x0);
    eType = (int)(MainMantis *)0x0;
    if (pMVar15 != (MainMantis *)0x0) {
      if (pMVar15->klass != *(void **)PTR_DAT_0127c750) {
        pMVar15 = (MainMantis *)0x0;
      }
      eType = (int)pMVar15;
    }
    UnityEngine.Vector3::get_zero(apvStack_3f4,(void *)0x0);
    UVar33 = UnityEngine.Quaternion::get_identity(&pMStack_404,(void *)0x0);
    auStack_598._8_4_ = pMStack_3ec;
    pMStack_58c = pMStack_404;
    pMStack_588 = pMStack_400;
    pMStack_584 = pMStack_3fc;
    pMStack_580 = pMStack_3f8;
    pEStack_57c = (EnemyState *)0x0;
    rotation_04.x = UVar33.w;
    rotation_04.y = (float)extraout_s4_22;
    rotation_04.w = (float)extraout_s6_04;
    rotation_04.z = (float)extraout_s5_22;
    UnityEngine.Object::Instantiate
              ((void *)0x0,(UnityEngine_Object *)eType,UVar33._0_12_,rotation_04,apvStack_3f4[0]);
    pPVar14 = (Player *)((UnityEngine_ReferenceData *)&pMStack_550->enemyObject)->instanceID;
    pMVar15 = pMStack_3f8;
    unaff_r5 = pMStack_3ec;
    unaff_r6 = pMStack_3fc;
    if (pPVar14 != (Player *)0x0) {
      unaff_r11 = (MainMantis *)0x0;
      unaff_r5 = (MainMantis *)Player::GetTransform(pPVar14,(void *)0x0);
      UnityEngine.Vector3::get_zero(auStack_410,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_up(auStack_41c,(void *)0x0);
      auStack_598._8_4_ = pUStack_414;
      pMStack_58c = (MainMantis *)0x3e99999a;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pUStack_428,UVar32,d_17,(void *)0x0);
      auStack_598._8_4_ = fStack_408;
      pMStack_58c = (MainMantis *)pUStack_428;
      pMStack_588 = (MainMantis *)pUStack_424;
      pMStack_584 = (MainMantis *)pUStack_420;
      pMStack_580 = (MainMantis *)0x0;
      b_18.y = (float)extraout_s4_23;
      b_18.x = (float)extraout_s3_17;
      b_18.z = extraout_s5_23;
      UnityEngine.Vector3::op_Addition(auStack_434,UVar32,b_18,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_forward(auStack_440,(void *)0x0);
      auStack_598._8_4_ = fStack_438;
      pMStack_58c = (MainMantis *)0xc0400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pTStack_44c,UVar32,d_18,(void *)0x0);
      auStack_598._8_4_ = pvStack_42c;
      pMStack_58c = (MainMantis *)pTStack_44c;
      pMStack_588 = (MainMantis *)fStack_448;
      pMStack_584 = (MainMantis *)pEStack_444;
      pMStack_580 = (MainMantis *)0x0;
      b_19.y = (float)extraout_s4_24;
      b_19.x = (float)extraout_s3_18;
      b_19.z = extraout_s5_24;
      UnityEngine.Vector3::op_Addition(auStack_458,UVar32,b_19,(void *)0x0);
      UVar32 = UnityEngine.Vector3::get_left(auStack_464,(void *)0x0);
      __this = (GameWorld *)0x40400000;
      auStack_598._8_4_ = pTStack_45c;
      pMStack_58c = (MainMantis *)0x40400000;
      pMStack_588 = (MainMantis *)0x0;
      UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_470,UVar32,d_19,(void *)0x0);
      auStack_598._8_4_ = pMStack_450;
      pMStack_58c = pMStack_470;
      pMStack_588 = pMStack_46c;
      pMStack_584 = pMStack_468;
      pMStack_580 = (MainMantis *)0x0;
      b_20.y = (float)extraout_s4_25;
      b_20.x = (float)extraout_s3_19;
      b_20.z = extraout_s5_25;
      UVar32 = UnityEngine.Vector3::op_Addition
                         (&UStack_488.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_20,(void *)0x0)
      ;
      pMVar15 = pMStack_468;
      unaff_r6 = pMStack_46c;
      if (unaff_r5 != (MainMantis *)0x0) {
        auStack_598._8_4_ = (MainMantis *)0x0;
        UnityEngine.Transform::set_position
                  ((UnityEngine_Transform *)unaff_r5,UVar32,
                   UStack_488.m_UnityRuntimeReferenceData.cachedPtr);
        pMVar15 = (MainMantis *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc60);
        SatanMachine::_ctor((SatanMachine *)pMVar15,(void *)0x0);
        pMVar29 = (MainMantis *)
                  UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e1a4,(void *)0x0);
        if (pMVar29 != (MainMantis *)0x0) {
          if (pMVar29->klass != *(void **)PTR_DAT_0127c750) {
            pMVar29 = (MainMantis *)0x0;
          }
          unaff_r11 = pMVar29;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar10 != (AudioManager *)0x0) {
          AudioManager::PlayMusic(pAVar10,*(System_String **)PTR_DAT_0127e178,(void *)0x0);
          unaff_r5 = *(MainMantis **)PTR_DAT_0127de40;
          func_0x00e87108(unaff_r5);
          unaff_r6 = (MainMantis *)func_0x00e860a0(unaff_r5,1);
          (pMStack_550->lastTarget).y = (float)unaff_r6;
          if (unaff_r6 != (MainMantis *)0x0) {
            if (unaff_r6->enemyTransform == (UnityEngine_Transform *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pMVar15 != (MainMantis *)0x0) {
              iVar8 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pMVar15->klass);
              if (iVar8 == 0) goto LAB_0016189a;
            }
            unaff_r6->animation = (UnityEngine_Animation *)pMVar15;
            unaff_r5 = pMVar15;
            if ((MainMantis *)eType != (MainMantis *)0x0) {
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)eType,(void *)0x0);
              eType = (int)(MainMantis *)0x0;
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_488,pUVar16);
                UVar32 = UnityEngine.Vector3::get_up(auStack_494,(void *)0x0);
                auStack_598._8_4_ = pGStack_48c;
                pMStack_58c = (MainMantis *)0x40400000;
                pMStack_588 = (MainMantis *)0x0;
                UVar32 = UnityEngine.Vector3::op_Multiply(&pMStack_4a0,UVar32,d_20,(void *)0x0);
                auStack_598._8_4_ = UStack_488.m_UnityRuntimeReferenceData.instanceID;
                pMStack_58c = pMStack_4a0;
                pMStack_588 = pMStack_49c;
                pMStack_584 = pMStack_498;
                pMStack_580 = (MainMantis *)0x0;
                b_21.y = (float)extraout_s4_26;
                b_21.x = (float)extraout_s3_20;
                b_21.z = extraout_s5_26;
                UnityEngine.Vector3::op_Addition
                          (&UStack_4b8.m_UnityRuntimeReferenceData.cachedPtr,UVar32,b_21,(void *)0x0
                          );
                pMStack_554 = UStack_4b8.m_UnityRuntimeReferenceData.cachedPtr;
                pUStack_558 = pUStack_4a8;
code_r0x0016114c:
                pMVar29 = pMStack_498;
                pMVar11 = pMVar15;
                unaff_r6 = pMStack_49c;
                __this = (GameWorld *)pMStack_550;
                eType = (int)pMStack_568;
                pMVar20 = unaff_r11;
                pUStack_55c = pUStack_4a4;
                goto LAB_00161156;
              }
            }
          }
        }
      }
    }
  }
LAB_00161892:
  func_0x00e899f0();
  pMVar29 = (MainMantis *)eType;
  pMVar4 = unaff_r11;
code_r0x00161896:
  unaff_r11 = pMVar4;
  func_0x00e899f0();
  eType = (int)pMVar29;
LAB_0016189a:
  func_0x00e89c8c();
  uVar44 = func_0x0014db34();
  fVar46 = (float)((ulonglong)uVar44 >> 0x20);
  __this_02 = (GameWorld *)uVar44;
  auStack_598._4_4_ = 2.029219e-39;
  auStack_610._108_4_ = pMVar15;
  auStack_610._112_4_ = unaff_r5;
  auStack_610._116_4_ = unaff_r6;
  auStack_598._0_4_ = auStack_40 + 0x38;
  if (cRam0141d83c == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar8;
    cRam0141d83c = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (Lobby *)0x0) {
    fVar21 = (float)Lobby::GetChannelID(__this_03,(void *)0x0);
    if (fVar21 == fVar46) {
      return (Enemy *)__this_02->player;
    }
    pEVar22 = (Enemy *)GetRemotePlayerByUserID(__this_02,(int)fVar46,method_00);
    return pEVar22;
  }
  auVar34._0_4_ = func_0x00e899f0();
  auVar34._4_12_ = extraout_var_06;
  auStack_610._104_4_ = (Player *)0x16191f;
  auStack_610._96_4_ = &cRam0141d83c;
  auStack_610._68_8_ = auVar35._0_8_;
  fVar21 = extraout_s4_28;
  z = extraout_s5_28;
  auStack_610._76_4_ = __this;
  auStack_610._80_4_ = eType;
  auStack_610._84_4_ = unaff_r11;
  auStack_610._100_4_ = (Timer *)(auStack_610 + 0x78);
  if (cRam0141d82c == '\0') {
    auStack_610._88_4_ = fVar46;
    auStack_610._92_4_ = __this_02;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    uVar7 = func_0x00e8e864(0x80000125);
    *(undefined4 *)PTR_DAT_0127cb34 = uVar7;
    uVar7 = func_0x00e8e864(0x8000017b);
    *(undefined4 *)PTR_DAT_0127dea8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2f9);
    *(undefined4 *)PTR_DAT_0127e1b8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2fa);
    *(undefined4 *)PTR_DAT_0127e1bc = uVar7;
    uVar7 = func_0x00e8f1d0(0x17b);
    *(undefined4 *)PTR_DAT_0127d0ac = uVar7;
    uVar7 = func_0x00e8f1d0(0x2fb);
    uVar44 = CONCAT44(auStack_610._88_4_,auStack_610._92_4_);
    auVar34._4_12_ = extraout_var_07;
    auVar34._0_4_ = extraout_s0_02;
    cRam0141d82c = '\x01';
    *(undefined4 *)PTR_DAT_0127e1c0 = uVar7;
    fVar21 = extraout_s4_29;
    z = extraout_s5_29;
  }
  puVar2 = PTR_DAT_0127cb44;
  auStack_610._88_4_ = SUB84((ulonglong)uVar44 >> 0x20,0);
  auStack_610._92_4_ = SUB84(uVar44,0);
  auVar42 = auVar35._4_12_;
  auStack_610._44_4_ = 0.0;
  auStack_610._48_4_ = 0.0;
  auStack_610._52_4_ = 0.0;
  auStack_610._56_4_ = (UnityEngine_Collider *)0x0;
  auStack_610._32_4_ = 0.0;
  auStack_610._36_4_ = 0.0;
  auStack_610._40_4_ = 0.0;
  auStack_610._16_4_ = (UnityEngine_Animation *)0x0;
  auStack_610._20_4_ = (UnityEngine_Rigidbody *)0x0;
  auStack_610._24_4_ = (UnityEngine_Transform *)0x0;
  auStack_610._28_4_ = (UnityEngine_Transform *)0x0;
  iVar8 = *(int *)PTR_DAT_0127cb44;
  auStack_610._64_4_ = 0.0;
  auStack_610._60_4_ = 0;
  auStack_610._0_4_ = (void *)0x0;
  auStack_610._4_4_ = (void *)0x0;
  auStack_610._8_4_ = (UnityEngine_GameObject *)0x0;
  auStack_610._12_4_ = (UnityEngine_Transform *)0x0;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    auVar34._0_4_ = func_0x00e97f1c();
    uVar44 = CONCAT44(auStack_610._88_4_,auStack_610._92_4_);
    auVar42 = auVar35._4_12_;
    auVar34._4_12_ = extraout_var_08;
    iVar8 = *(int *)puVar2;
    fVar21 = extraout_s4_30;
    z = extraout_s5_30;
  }
  auStack_610._88_4_ = SUB84((ulonglong)uVar44 >> 0x20,0);
  auStack_610._92_4_ = SUB84(uVar44,0);
  auVar40._0_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x4c);
  auVar40._4_12_ = auVar42;
  uStack_618 = 0;
  uStack_61c = 0;
  uStack_614 = 0;
  UnityEngine.Vector3::_ctor(auVar34._0_12_,auVar34._12_4_,fVar21,z,&uStack_61c);
  UVar32.x = auVar34._12_4_;
  UVar32.y = (float)extraout_s4_31;
  UVar32.z = extraout_s5_31;
  UnityEngine.Vector3::op_Addition(&uStack_628,auVar34._0_12_,UVar32,(void *)0x0);
  auVar35._0_12_ = UnityEngine.Vector3::get_down(&uStack_634,(void *)0x0);
  __this_00.m_Direction.x = (float)uStack_620;
  __this_00.m_Origin.z = (float)uStack_624;
  __this_00.m_Direction.z = (float)uStack_630;
  __this_00.m_Direction.y = (float)uStack_634;
  __this_00.m_Origin.y = (float)uStack_628;
  __this_00.m_Origin.x = (float)(auStack_610 + 0x2c);
  direction.y = (float)extraout_s4_32;
  direction.x = (float)extraout_s3_21;
  direction.z = extraout_s5_32;
  auVar35._12_4_ = extraout_s3_21;
  UnityEngine.Ray::_ctor(__this_00,auVar35._0_12_,direction,pvStack_62c);
  fVar46 = (float)auStack_610._64_4_;
  iVar8 = auStack_610._60_4_;
  uVar44 = auStack_610._44_8_;
  puVar2 = PTR_DAT_0127cc1c;
  iVar23 = *(int *)PTR_DAT_0127cc1c;
  uVar7 = auStack_610._52_4_;
  pUVar45 = (UnityEngine_Collider *)auStack_610._56_4_;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auVar35._0_4_ = func_0x00e97f1c();
    auVar35._4_12_ = extraout_var_09;
    iVar23 = *(int *)puVar2;
  }
  uVar3 = auStack_610._44_8_;
  pMVar15 = (MainMantis *)auStack_610;
  pUVar16 = (UnityEngine_Transform *)0x41200000;
  pvVar9 = (void *)(1 << (*(uint *)(*(int *)(iVar23 + 0x50) + 8) & 0x1f));
  uVar47 = 0x41200000;
  uVar48 = 0;
  ray.m_Direction.y = (float)iVar8;
  ray.m_Direction.x = (float)pUVar45;
  ray.m_Direction.z = fVar46;
  ray.m_Origin.z = (float)uVar7;
  auStack_610._44_4_ = SUB84(uVar44,0);
  auStack_610._48_4_ = SUB84(uVar44,4);
  ray.m_Origin.x = (float)auStack_610._44_4_;
  ray.m_Origin.y = (float)auStack_610._48_4_;
  pMVar29 = pMVar15;
  auStack_610._44_8_ = uVar3;
  bVar6 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,(UnityEngine_RaycastHit *)pMVar15,auVar35._0_4_,0x41200000,
                     pvVar9);
  if (bVar6) {
    __this_01.m_Normal.z = (float)iVar8;
    __this_01.m_Normal.y = (float)pUVar45;
    __this_01.m_FaceID = (int)fVar46;
    __this_01.m_Distance = (float)pMVar29;
    __this_01.m_UV.x = (float)uVar47;
    __this_01.m_UV.y = (float)pvVar9;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar48;
    __this_01.m_Point.y = (float)auStack_610;
    __this_01.m_Point.x = (float)auStack_640;
    __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    auVar35._0_12_ = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffff940);
    auVar35._12_4_ = extraout_s3_22;
    auVar41._4_12_ = auVar40._4_12_;
    auVar41._0_4_ = uStack_63c;
  }
  else {
    auVar41._8_8_ = auVar40._8_8_;
    auVar41._0_8_ = FixedToFP(auVar40._0_8_,0,0,0,0x20);
  }
  pUVar24 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1b8,(void *)0x0)
  ;
  original = (UnityEngine_Object *)0x0;
  if ((pUVar24 != (UnityEngine_Object *)0x0) && (pUVar24->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar24;
  }
  pUVar25 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127e1bc,(void *)0x0)
  ;
  pMVar29 = (MainMantis *)auStack_610._112_4_;
  pUVar24 = (UnityEngine_Object *)0x0;
  if ((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar24 = pUVar25;
  }
  pUVar25 = (UnityEngine_Object *)0x0;
  auVar36._8_8_ = auVar35._8_8_;
  uVar1 = auStack_610._116_2_;
  if (extraout_r1 == 1) {
    auVar36._0_8_ = FloatVectorAdd(auVar41._0_8_,0x3f8000003f800000,2);
    uStack_664 = 0;
    pvStack_668 = (void *)0x0;
    uStack_660 = 0;
    UnityEngine.Vector3::_ctor(auVar36._0_12_,auVar35._12_4_,y,z_00,&pvStack_668);
    UVar33 = UnityEngine.Quaternion::get_identity(auStack_678,(void *)0x0);
    rotation_05.x = UVar33.w;
    rotation_05.y = (float)extraout_s4_33;
    rotation_05.w = (float)extraout_s6_06;
    rotation_05.z = (float)extraout_s5_33;
    pUVar25 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar24,UVar33._0_12_,rotation_05,pvStack_668);
    puVar2 = PTR_DAT_0127cb34;
    original = pUStack_670;
    pUVar16 = pUStack_66c;
    if (((pUVar25 != (UnityEngine_Object *)0x0) && (pUVar25->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar25 != (UnityEngine_Object *)0x0)) {
      pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127cb34);
      original = (UnityEngine_Object *)puVar2;
      if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
        pUVar26[1].klass = (void *)0x1;
        pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar25,*(void **)puVar2);
        if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
          auVar37._4_12_ = UVar33._4_12_;
          auVar37._0_4_ = 0x3f99999a;
          uVar44 = FloatVectorAdd(auVar41._0_8_,auVar37._0_8_,2);
          pUVar26[3].monitor = (void *)uVar44;
          pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)pUVar25,*(void **)puVar2);
          if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
            uVar44 = FloatVectorAdd(auVar41._0_8_,0x3fc000003fc00000,2);
            pUVar26[3].klass = (void *)uVar44;
            pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((UnityEngine_GameObject *)pUVar25,*(void **)puVar2);
            if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
              pUVar26[3].m_UnityRuntimeReferenceData.instanceID = (int)pMVar29;
              pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar25,*(void **)puVar2);
              pMStack_650 = pMVar29;
              if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
LAB_00161df2:
                *(undefined2 *)&pUVar26[3].m_UnityRuntimeReferenceData.cachedPtr = uVar1;
                pMVar15 = pMStack_650;
                pUVar16 = pUStack_66c;
                goto LAB_00161df6;
              }
            }
          }
        }
      }
    }
  }
  else if (extraout_r1 == 0) {
    auVar38._0_8_ = FloatVectorAdd(auVar41._0_8_,0x3f8000003f800000,2);
    auVar38._8_8_ = auVar36._8_8_;
    uStack_648 = 0;
    pvStack_64c = (void *)0x0;
    uStack_644 = 0;
    UnityEngine.Vector3::_ctor(auVar38._0_12_,auVar35._12_4_,y,z_00,&pvStack_64c);
    UVar33 = UnityEngine.Quaternion::get_identity(auStack_65c,(void *)0x0);
    rotation_06.x = UVar33.w;
    rotation_06.y = (float)extraout_s4_34;
    rotation_06.w = (float)extraout_s6_07;
    rotation_06.z = (float)extraout_s5_34;
    pUVar25 = UnityEngine.Object::Instantiate
                        ((void *)0x0,original,UVar33._0_12_,rotation_06,pvStack_64c);
    pUVar24 = (UnityEngine_Object *)PTR_DAT_0127cb34;
    pMVar29 = pMStack_650;
    pUVar16 = pUStack_654;
    if (pUVar25 != (UnityEngine_Object *)0x0) {
      pUVar16 = pUStack_654;
      if (pUVar25->klass == *(void **)PTR_DAT_0127c750) {
        pUVar16 = pUStack_654;
        if (pUVar25 != (UnityEngine_Object *)0x0) {
          pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)pUVar25,*(void **)PTR_DAT_0127cb34);
          original = pUVar24;
          pUVar16 = pUStack_654;
          if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
            pUVar26[1].klass = (void *)0x0;
            pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((UnityEngine_GameObject *)pUVar25,pUVar24->klass);
            pUVar16 = pUStack_654;
            if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
              auVar39._4_12_ = UVar33._4_12_;
              auVar39._0_4_ = 0x3f99999a;
              uVar44 = FloatVectorAdd(auVar41._0_8_,auVar39._0_8_,2);
              pUVar26[3].monitor = (void *)uVar44;
              pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar25,pUVar24->klass);
              pUVar16 = pUStack_654;
              if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
                uVar44 = FloatVectorAdd(auVar41._0_8_,0x3fc000003fc00000,2);
                pUVar26[3].klass = (void *)uVar44;
                pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar25,pUVar24->klass);
                pUVar16 = pUStack_654;
                if (pUVar26 != (UnityEngine_SpriteRenderer *)0x0) {
                  pUVar26[3].m_UnityRuntimeReferenceData.instanceID = auStack_610._112_4_;
                  pUVar26 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar25,pUVar24->klass);
                  pMStackY_6f0 = pMStack_650;
                  pUStack_66c = pUStack_654;
                  pUStackY_6e8 = pUStack_654;
                  if (pUVar26 == (UnityEngine_SpriteRenderer *)0x0) goto LAB_00161fa8;
                  goto LAB_00161df2;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_00161df6:
    UStack_688.m_UnityRuntimeReferenceData.cachedPtr._0_2_ = uVar1;
    original = (UnityEngine_Object *)
               func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,
                               &UStack_688.m_UnityRuntimeReferenceData.cachedPtr);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar17 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,original,(void *)0x0);
    pMVar29 = pMVar15;
    if (pUVar25 != (UnityEngine_Object *)0x0) {
      UnityEngine.Object::set_name(pUVar25,pSVar17,(void *)0x0);
      original = (UnityEngine_Object *)PTR_DAT_0127ccac;
      iVar8 = *(int *)PTR_DAT_0127ccac;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar8 = *(int *)original;
      }
      UnityEngine.GameObject::set_tag
                ((UnityEngine_GameObject *)pUVar25,
                 *(System_String **)(*(int *)(iVar8 + 0x50) + 0x1c),(void *)0x0);
      pUVar27 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e1c0,(void *)0x0);
      pUVar24 = (UnityEngine_Object *)0x0;
      if ((pUVar27 != (UnityEngine_Object *)0x0) && (pUVar27->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar24 = pUVar27;
      }
      pUVar28 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar25,(void *)0x0)
      ;
      if (pUVar28 != (UnityEngine_Transform *)0x0) {
        UVar32 = UnityEngine.Transform::get_position(&UStack_688,pUVar28);
        UVar33 = UnityEngine.Quaternion::Euler(auStack_698,UVar32.x,UVar32.y,UVar32.z,(void *)0x0);
        rotation_07.x = UVar33.w;
        rotation_07.y = (float)extraout_s4_35;
        rotation_07.w = (float)extraout_s6_08;
        rotation_07.z = (float)extraout_s5_35;
        original = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar24,UVar33._0_12_,rotation_07,UStack_688.klass);
        pMVar29 = pMStack_690;
        pUVar16 = pUStack_68c;
        if (original != (UnityEngine_Object *)0x0) {
          pUVar16 = pUStack_68c;
          if (original->klass == *(void **)PTR_DAT_0127c750) {
            pUVar16 = pUStack_68c;
            if (original != (UnityEngine_Object *)0x0) {
              UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                        ((UnityEngine_GameObject *)original,*(void **)PTR_DAT_0127dea8);
              pUVar16 = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)original,(void *)0x0);
              UVar32 = UnityEngine.Vector3::get_one(auStack_6a4,(void *)0x0);
              UVar32 = UnityEngine.Vector3::op_Multiply(apvStack_6b0,UVar32,d_21,(void *)0x0);
              if (pUVar16 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::set_localScale(pUVar16,UVar32,apvStack_6b0[0]);
                pUVar28 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)original,(void *)0x0);
                value = UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)pUVar25,(void *)0x0);
                original = (UnityEngine_Object *)0x0;
                if (pUVar28 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::set_parent(pUVar28,value,(void *)0x0);
                  return extraout_r0_00;
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  pMStackY_6f0 = pMVar29;
  pUVar24 = original;
  pUStackY_6e8 = pUVar16;
LAB_00161fa8:
  func_0x00e899f0();
  iStackY_6e4 = (int)&uStack_648 + 3;
  uStackY_6e0 = 0x161fad;
  pUStackY_6ec = pUVar24;
  if (cRam0141d830 == '\0') {
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8f1d0(0x17b);
    cRam0141d830 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0ac = uVar7;
  }
  auStackY_6f4[0] = uStack_474;
  pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStackY_6f4);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar17 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127d0ac,pvVar9,(void *)0x0);
  pUVar18 = UnityEngine.GameObject::Find((void *)0x0,pSVar17,(void *)0x0);
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar18,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  pEVar22 = (Enemy *)(uint)bVar6;
  if (pEVar22 == (Enemy *)0x1) {
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar18,(void *)0x0);
    pEVar22 = extraout_r0_01;
  }
  return pEVar22;
}
