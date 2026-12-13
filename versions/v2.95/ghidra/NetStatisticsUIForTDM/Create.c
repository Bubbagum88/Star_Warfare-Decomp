// NetStatisticsUIForTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForTDM__Create (NetStatisticsUIForTDM_o* __this, const MethodInfo* method);
// RVA 0x255684

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM::Create(NetStatisticsUIForTDM *__this,void *method)

{
  Timer *pTVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  int iVar10;
  int iVar11;
  undefined **ppuVar12;
  System_String *pSVar13;
  PlayerVSStatistics *pPVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  UIStateManager *pUVar16;
  NetStatisticsUIForTDM *pNVar17;
  UnitUI *pUVar18;
  Player *pPVar19;
  undefined4 extraout_r0;
  Player *__this_00;
  Player *pPVar20;
  Player *extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *extraout_r0_02;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  void *pvVar21;
  Player *extraout_r0_09;
  PlayerSkill *extraout_r0_10;
  Player *extraout_r0_11;
  Player *extraout_r0_12;
  PlayerSkill *extraout_r0_13;
  Player *extraout_r0_14;
  Player *extraout_r0_15;
  PlayerSkill *extraout_r0_16;
  Player *extraout_r0_17;
  Player *extraout_r0_18;
  PlayerSkill *extraout_r0_19;
  Player *extraout_r0_20;
  Player *extraout_r0_21;
  PlayerSkill *extraout_r0_22;
  Player *extraout_r0_23;
  undefined4 extraout_r0_24;
  NetStatisticsUIForTDM_UIPlayerScoreIcon *__this_01;
  undefined4 extraout_r0_25;
  Player *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  void *pvVar22;
  PlayerSkill *extraout_r0_30;
  PlayerSkill *extraout_r0_31;
  Player *extraout_r0_32;
  PlayerSkill *extraout_r0_33;
  Player *extraout_r0_34;
  PlayerSkill *extraout_r0_35;
  Player *extraout_r0_36;
  PlayerSkill *extraout_r0_37;
  Player *extraout_r0_38;
  undefined *extraout_r1;
  undefined *puVar23;
  void *method_00;
  void *method_01;
  AlphaAnimationScript *method_02;
  void *method_03;
  void *method_04;
  UIManager *extraout_r2;
  UIManager *pUVar24;
  UIManager *extraout_r2_00;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  Player *extraout_r2_07;
  Player *extraout_r2_08;
  UserState *pUVar25;
  void *pvVar26;
  UINumeric *pUVar27;
  MessageBoxUI *pMVar28;
  Player *pPVar29;
  Player *pPVar30;
  Player *pPVar31;
  UINumeric *pUVar32;
  UIImage *pUVar33;
  Player *pPVar34;
  code *pcVar35;
  Player *pPVar36;
  Player *unaff_r6;
  Player *pPVar37;
  Player *pPVar38;
  undefined4 *puVar39;
  float *unaff_r8;
  Player *unaff_r10;
  Player *pPVar40;
  Timer *unaff_r11;
  Player *pPVar41;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  UnityEngine_Rect UVar42;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_56;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar43;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float left_09;
  float left_10;
  float left_11;
  float left_12;
  float left_13;
  float left_14;
  float top;
  float top_00;
  float top_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float g;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float top_09;
  float top_10;
  float top_11;
  float top_12;
  float top_13;
  float top_14;
  float width;
  float width_00;
  float width_01;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float b;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float width_10;
  float width_11;
  float width_12;
  float width_13;
  float width_14;
  float height;
  float height_00;
  float height_01;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float a;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  float height_09;
  float height_10;
  float height_11;
  float height_12;
  float height_13;
  float height_14;
  AlphaAnimationScript *pAVar44;
  Weapon *pWVar45;
  void *pvVar46;
  UnityEngine_GameObject *pUVar47;
  undefined1 in_q4 [16];
  Weapon *pWVar48;
  UnityEngine_Transform *pUVar49;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar50;
  Player *pPStackY_8e0;
  int iStackY_8dc;
  undefined4 *puStackY_8d8;
  undefined4 *puStackY_8d4;
  undefined4 uStackY_8d0;
  undefined4 uStackY_8cc;
  undefined4 uStackY_8c8;
  undefined4 uStackY_8c4;
  undefined4 uStackY_8c0;
  undefined4 uStackY_8bc;
  undefined4 uStackY_8b8;
  undefined4 uStackY_8b4;
  undefined4 uStackY_8b0;
  undefined4 uStackY_8ac;
  undefined4 uStackY_8a8;
  undefined4 uStackY_8a4;
  undefined4 uStackY_8a0;
  undefined4 *puStackY_89c;
  undefined4 uStackY_898;
  undefined4 *puStackY_894;
  undefined4 uStackY_890;
  undefined4 *puStackY_88c;
  void *pvStackY_888;
  undefined1 auStackY_884 [4];
  undefined4 *puStackY_880;
  undefined *puStackY_86c;
  undefined *puStackY_868;
  UnityEngine_GameObject ***pppUStackY_864;
  undefined *puStackY_860;
  undefined1 *puStackY_85c;
  void *pvStackY_850;
  void *pvStackY_84c;
  UnityEngine_GameObject *pUStackY_848;
  UnityEngine_Transform *pUStackY_844;
  undefined8 uStackY_840;
  undefined8 uStackY_838;
  undefined8 uStackY_830;
  undefined8 uStackY_828;
  undefined8 uStackY_820;
  UnityEngine_GameObject **ppUStackY_7f8;
  undefined4 uStackY_7f4;
  void *pvStack_748;
  void *pvStack_744;
  UnityEngine_GameObject *pUStack_740;
  UnityEngine_Transform *pUStack_73c;
  undefined1 auStack_738 [20];
  void *pvStack_724;
  UnityEngine_GameObject *pUStack_720;
  UnityEngine_Transform *pUStack_71c;
  void *pvStack_718;
  void *pvStack_714;
  UnityEngine_GameObject *pUStack_710;
  UnityEngine_Transform *pUStack_70c;
  undefined1 auStack_708 [20];
  void *pvStack_6f4;
  UnityEngine_GameObject *pUStack_6f0;
  UnityEngine_Transform *pUStack_6ec;
  void *pvStack_6e8;
  void *pvStack_6e4;
  UnityEngine_GameObject *pUStack_6e0;
  UnityEngine_Transform *pUStack_6dc;
  undefined1 auStack_6d8 [20];
  void *pvStack_6c4;
  UnityEngine_GameObject *pUStack_6c0;
  UnityEngine_Transform *pUStack_6bc;
  void *pvStack_6b8;
  void *pvStack_6b4;
  UnityEngine_GameObject *pUStack_6b0;
  UnityEngine_Transform *pUStack_6ac;
  undefined1 auStack_6a8 [20];
  void *pvStack_694;
  UnityEngine_GameObject *pUStack_690;
  UnityEngine_Transform *pUStack_68c;
  void *pvStack_688;
  void *pvStack_684;
  UnityEngine_GameObject *pUStack_680;
  UnityEngine_Transform *pUStack_67c;
  undefined1 auStack_678 [20];
  void *pvStack_664;
  UnityEngine_GameObject *pUStack_660;
  UnityEngine_Transform *pUStack_65c;
  void *pvStack_658;
  void *pvStack_654;
  UnityEngine_GameObject *pUStack_650;
  UnityEngine_Transform *pUStack_64c;
  void *pvStack_648;
  void *pvStack_644;
  UnityEngine_GameObject *pUStack_640;
  UnityEngine_Transform *pUStack_63c;
  void *pvStack_638;
  void *pvStack_634;
  UnityEngine_GameObject *pUStack_630;
  UnityEngine_Transform *pUStack_62c;
  undefined1 auStack_628 [20];
  void *pvStack_614;
  UnityEngine_GameObject *pUStack_610;
  UnityEngine_Transform *pUStack_60c;
  longlong lStack_608;
  undefined8 uStack_600;
  void *pvStack_5f8;
  void *pvStack_5f4;
  UnityEngine_GameObject *pUStack_5f0;
  UnityEngine_Transform *pUStack_5ec;
  void *pvStack_5e8;
  void *pvStack_5e4;
  UnityEngine_GameObject *pUStack_5e0;
  UnityEngine_Transform *pUStack_5dc;
  void *pvStack_5d8;
  void *pvStack_5d4;
  UnityEngine_GameObject *pUStack_5d0;
  UnityEngine_Transform *pUStack_5cc;
  void *pvStack_5c8;
  void *pvStack_5c4;
  UnityEngine_GameObject *pUStack_5c0;
  UnityEngine_Transform *pUStack_5bc;
  void *pvStack_5b8;
  void *pvStack_5b4;
  UnityEngine_GameObject *pUStack_5b0;
  UnityEngine_Transform *pUStack_5ac;
  void *pvStack_5a8;
  void *pvStack_5a4;
  UnityEngine_GameObject *pUStack_5a0;
  UnityEngine_Transform *pUStack_59c;
  void *pvStack_598;
  void *pvStack_594;
  UnityEngine_GameObject *pUStack_590;
  UnityEngine_Transform *pUStack_58c;
  void *pvStack_588;
  void *pvStack_584;
  UnityEngine_GameObject *pUStack_580;
  UnityEngine_Transform *pUStack_57c;
  void *pvStack_578;
  void *pvStack_574;
  UnityEngine_GameObject *pUStack_570;
  UnityEngine_Transform *pUStack_56c;
  longlong lStack_568;
  undefined8 uStack_560;
  void *pvStack_558;
  void *pvStack_554;
  UnityEngine_GameObject *pUStack_550;
  UnityEngine_Transform *pUStack_54c;
  UnityEngine_CharacterController *pUStack_548;
  undefined4 *puStack_544;
  AlphaAnimationScript *pAStack_540;
  Weapon *pWStack_53c;
  UserState *pUStack_538;
  Weapon *pWStack_534;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  Player *pPStack_500;
  Player *pPStack_4fc;
  Player *pPStack_4f8;
  Player *pPStack_4f4;
  Player *pPStack_4f0;
  Player *pPStack_4ec;
  UnityEngine_GameObject *pUStack_4e8;
  int iStack_4e4;
  AlphaAnimationScript *pAStack_438;
  Weapon *pWStack_434;
  UserState *pUStack_430;
  Weapon *pWStack_42c;
  undefined1 auStack_428 [20];
  Weapon *pWStack_414;
  UserState *pUStack_410;
  Weapon *pWStack_40c;
  AlphaAnimationScript *pAStack_408;
  Weapon *pWStack_404;
  UserState *pUStack_400;
  Weapon *pWStack_3fc;
  undefined1 auStack_3f8 [20];
  Weapon *pWStack_3e4;
  UserState *pUStack_3e0;
  Weapon *pWStack_3dc;
  AlphaAnimationScript *pAStack_3d8;
  Weapon *pWStack_3d4;
  UserState *pUStack_3d0;
  Weapon *pWStack_3cc;
  undefined1 auStack_3c8 [20];
  Weapon *pWStack_3b4;
  UserState *pUStack_3b0;
  Weapon *pWStack_3ac;
  AlphaAnimationScript *pAStack_3a8;
  Weapon *pWStack_3a4;
  UserState *pUStack_3a0;
  Weapon *pWStack_39c;
  undefined1 auStack_398 [20];
  Weapon *pWStack_384;
  UserState *pUStack_380;
  Weapon *pWStack_37c;
  AlphaAnimationScript *pAStack_378;
  Weapon *pWStack_374;
  UserState *pUStack_370;
  Weapon *pWStack_36c;
  undefined1 auStack_368 [20];
  Weapon *pWStack_354;
  UserState *pUStack_350;
  Weapon *pWStack_34c;
  AlphaAnimationScript *pAStack_348;
  Weapon *pWStack_344;
  UserState *pUStack_340;
  Weapon *pWStack_33c;
  AlphaAnimationScript *pAStack_338;
  Weapon *pWStack_334;
  UserState *pUStack_330;
  Weapon *pWStack_32c;
  AlphaAnimationScript *pAStack_328;
  Weapon *pWStack_324;
  UserState *pUStack_320;
  Weapon *pWStack_31c;
  AlphaAnimationScript *pAStack_318;
  Weapon *pWStack_314;
  UserState *pUStack_310;
  Weapon *pWStack_30c;
  undefined1 auStack_308 [20];
  Weapon *pWStack_2f4;
  UserState *pUStack_2f0;
  Weapon *pWStack_2ec;
  longlong lStack_2e8;
  UserState *pUStack_2e0;
  Weapon *pWStack_2dc;
  UnityEngine_CharacterController *pUStack_2d8;
  Weapon *pWStack_2d4;
  UserState *pUStack_2d0;
  Weapon *pWStack_2cc;
  void *pvStack_2c8;
  Weapon *pWStack_2c4;
  UserState *pUStack_2c0;
  Weapon *pWStack_2bc;
  void *pvStack_2b8;
  Weapon *pWStack_2b4;
  UserState *pUStack_2b0;
  Weapon *pWStack_2ac;
  IK1JointAnalytic *pIStack_2a8;
  Weapon *pWStack_2a4;
  UserState *pUStack_2a0;
  Weapon *pWStack_29c;
  UnityEngine_GameObject *pUStack_298;
  Weapon *pWStack_294;
  UserState *pUStack_290;
  Weapon *pWStack_28c;
  Timer *pTStack_288;
  Weapon *pWStack_284;
  UserState *pUStack_280;
  Weapon *pWStack_27c;
  void *pvStack_278;
  Weapon *pWStack_274;
  UserState *pUStack_270;
  Weapon *pWStack_26c;
  UnityEngine_GameObject *pUStack_268;
  Weapon *pWStack_264;
  UserState *pUStack_260;
  Weapon *pWStack_25c;
  Timer *pTStack_258;
  Weapon *pWStack_254;
  UserState *pUStack_250;
  Weapon *pWStack_24c;
  longlong lStack_248;
  undefined8 uStack_240;
  void *pvStack_238;
  Weapon *pWStack_234;
  UserState *pUStack_230;
  Weapon *pWStack_22c;
  UnityEngine_CharacterController *pUStack_228;
  undefined4 *puStack_224;
  undefined8 uStack_220;
  undefined8 uStack_218;
  UnityEngine_GameObject UStack_1c8;
  undefined8 uStack_1b8;
  float *pfStack_1b0;
  Player *pPStack_1ac;
  Timer *pTStack_1a8;
  float fStack_1a4;
  UINumeric *pUStack_1a0;
  Player *pPStack_19c;
  Timer *pTStack_198;
  undefined4 uStack_194;
  Timer *pTStack_164;
  Timer *pTStack_160;
  Timer *pTStack_15c;
  Timer *pTStack_158;
  Timer *pTStack_154;
  Timer *pTStack_150;
  Timer *pTStack_14c;
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  float fStack_a8;
  undefined4 *puStack_a4;
  float fStack_a0;
  undefined4 *puStack_9c;
  NetStatisticsUIForTDM *pNStack_98;
  undefined1 auStack_94 [4];
  Player *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  Timer *pTStack_74;
  undefined *puStack_70;
  Timer TStack_6c;
  undefined8 uStack_58;
  
  pTVar1 = (Timer *)((int)register0x00000054 + -8);
  TStack_6c._12_8_ = in_q4._0_8_;
  uStack_58 = in_q4._8_8_;
  TStack_6c.klass = auStack_148 + -0x48;
  pUVar32 = (UINumeric *)(uint)bRam0141ebd8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b9e4;
  puStack_70 = &UNK_0025a371;
  pNStack_98 = __this;
  pTStack_74 = pTVar1;
  __Unwind_SjLj_Register(auStack_94);
  puVar23 = extraout_r1;
  if (pUVar32 == (UINumeric *)0x0) {
    pUVar32 = (UINumeric *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3de);
    *(undefined4 *)PTR_DAT_0127ee88 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(1099);
    *(undefined4 *)PTR_DAT_0127f37c = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000024e);
    *(undefined4 *)PTR_DAT_0127f404 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000024f);
    *(undefined4 *)PTR_DAT_0127f32c = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000250);
    *(undefined4 *)PTR_DAT_0127f2dc = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar6;
    pPStack_90 = (Player *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x54c);
    puVar23 = PTR_DAT_0127f668;
    *(undefined4 *)PTR_DAT_0127f668 = uVar6;
    bRam0141ebd8 = 1;
  }
  auStack_c8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_c8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_c8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar25 = (UserState *)0xffffffff;
  auStack_c8._16_4_ = (Timer *)0x0;
  pPStack_90 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)pNStack_98,puVar23);
  pPStack_90 = (Player *)0xffffffff;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 == (Res2DManager *)0x0) goto LAB_0025a486;
  pvVar26 = pRVar7->vUI;
  pUVar25 = (UserState *)0x0;
  if (pvVar26 == (void *)0x0) goto LAB_0025a47c;
  if (*(uint *)((int)pvVar26 + 0xc) < 0x10) {
    pUVar32 = (UINumeric *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(Player **)((int)pvVar26 + 0x4c);
  pUVar25 = (UserState *)0xffffffff;
  pPStack_90 = (Player *)0xffffffff;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 == (Res2DManager *)0x0) goto LAB_0025a486;
  if (pRVar7->vUI == (void *)0x0) goto LAB_0025a47c;
  if (*(uint *)((int)pRVar7->vUI + 0xc) < 0x1c) {
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  pUVar25 = (UserState *)0xffffffff;
  pPStack_90 = (Player *)0xffffffff;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 == (Res2DManager *)0x0) goto LAB_0025a486;
  pvVar26 = pRVar7->vUI;
  pUVar25 = (UserState *)0x0;
  if (pvVar26 == (void *)0x0) {
LAB_0025a47c:
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e899f0();
LAB_0025a486:
    pPStack_90 = (Player *)pUVar25;
    func_0x00e899f0();
LAB_0025a48c:
    pPStack_90 = (Player *)pUVar32;
    func_0x00e899f0();
  }
  else {
    if (*(int *)((int)pvVar26 + 0xc) == 0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (float *)PTR_DAT_0127d3a0;
    pPVar37 = *(Player **)((int)pvVar26 + 0x10);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    puVar23 = PTR_DAT_0127cb14;
    pNStack_98->rankingTitleImg = (UIImage *)pUVar32;
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar25 = (UserState *)0xffffffff;
    unaff_r6 = pPVar37;
    unaff_r11 = (Timer *)puVar23;
    if (pGVar8 == (GameApp *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    iVar10 = GameWorld::get_State(pGVar9,(void *)0x0);
    puVar2 = PTR_DAT_0127ee88;
    unaff_r6 = (Player *)pNStack_98->rankingTitleImg;
    iVar11 = *(int *)PTR_DAT_0127ee88;
    pUVar25 = (UserState *)puVar2;
    if (iVar10 != 2) {
      if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
      unaff_r11 = (Timer *)0x0;
      pUVar25 = (UserState *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,10,
                         *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 8),(void *)0x0);
      pUVar33 = pNStack_98->rankingTitleImg;
      pUVar32 = (UINumeric *)0x0;
      if (pUVar33 != (UIImage *)0x0) {
        pPStack_90 = (Player *)0xffffffff;
        UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_e8 + 0x10),pUVar33);
        pPStack_90 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar33,UVar42,(void *)auStack_e8._16_4_);
        ppuVar12 = &PTR_DAT_0127f668;
        goto LAB_00259a5a;
      }
      goto LAB_0025a486;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    unaff_r11 = (Timer *)0x0;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,10,
                       *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 4),(void *)0x0);
    pUVar33 = pNStack_98->rankingTitleImg;
    pUVar32 = (UINumeric *)0x0;
    if (pUVar33 == (UIImage *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UVar42 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar33);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect(pUVar33,UVar42,(void *)auStack_c8._0_4_);
    ppuVar12 = &PTR_DAT_0127cef0;
LAB_00259a5a:
    unaff_r11 = (Timer *)0x0;
    pPStack_90 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)*ppuVar12,(void *)0x0);
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    unaff_r6 = (Player *)0x0;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->killsTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x20,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->killsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)auStack_e8,unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_e8._0_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->deathsTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x21,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->deathsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_108 + 0x10),unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_108._16_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->assistsTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x22,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->assistsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)auStack_108,unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_108._0_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->scoreTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x23,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->scoreTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_128 + 0x10),unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_128._16_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->cashTitleImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x2a,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->cashTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar42 = UIImage::GetObjectRect((UIImage *)auStack_128,unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_128._0_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar32,(void *)0x0);
    pNStack_98->nextRoundImg = (UIImage *)pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar32,(UnitUI *)unaff_r10,10,0x28,(void *)0x0);
    unaff_r6 = (Player *)pNStack_98->nextRoundImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UVar42 = UIImage::GetObjectRect((UIImage *)(auStack_148 + 0x10),unaff_r6);
    pPStack_90 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar42,(void *)auStack_148._16_4_);
    pPStack_90 = (Player *)0xffffffff;
    pUVar32 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    pPStack_90 = (Player *)0xffffffff;
    fVar43 = extraout_s0;
    UINumeric::_ctor(pUVar32,(void *)0x0);
    pNStack_98->m_waitingTimeNum = pUVar32;
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::set_AlignStyle(pUVar32,0,(void *)0x0);
    if (pNStack_98->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0025a47c;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::set_SpacingOffsetX(pNStack_98->m_waitingTimeNum,fVar43,(void *)0x3f800000);
    unaff_r6 = (Player *)pNStack_98->m_waitingTimeNum;
    iVar10 = *(int *)puVar2;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
      iVar10 = *(int *)puVar2;
    }
    pUVar32 = (UINumeric *)**(undefined4 **)(iVar10 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    unaff_r8 = (float *)0x0;
    pSVar13 = System.Convert::ToString((void *)0x0,(int)pUVar32,(void *)0x0);
    if (unaff_r6 == (Player *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,(UnitUI *)pPVar37,0,pSVar13,(void *)0x0);
    if (unaff_r10 == (Player *)0x0) goto LAB_0025a47c;
    pUVar32 = pNStack_98->m_waitingTimeNum;
    pUVar25 = (UserState *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    pPStack_90 = (Player *)0xffffffff;
    UVar42 = UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)unaff_r10,0,10,(void *)0x29);
    if (pUVar32 == (UINumeric *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UINumeric::set_Rect(pUVar32,UVar42,(void *)auStack_148._0_4_);
    unaff_r10 = (Player *)auStack_148._12_4_;
    if (pNStack_98->players == (void *)0x0) goto LAB_0025a47c;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,0x17);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0);
    pPStack_90 = (Player *)0xffffffff;
    Sort(pNStack_98,pNStack_98->player,method_03);
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar25 = (UserState *)0xffffffff;
    unaff_r10 = (Player *)puVar23;
    if (pGVar8 == (GameApp *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 != (GameWorld *)0x0) {
      pPStack_90 = (Player *)0xffffffff;
      pUVar25 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
      if (pUVar25 == (UserState *)0x0) goto LAB_0025a47c;
      unaff_r8 = &fStack_a0;
      pUVar32 = (UINumeric *)0x0;
      unaff_r6 = (Player *)0xffffffff;
      while( true ) {
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,pUVar25);
        pPStack_90 = (Player *)0xffffffff;
        iVar10 = (*(code *)*puStack_9c)(fStack_a0);
        if (iVar10 <= (int)pUVar32) break;
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,pUVar25);
        pPStack_90 = (Player *)0xffffffff;
        pPVar37 = (Player *)(*(code *)*puStack_9c)(fStack_a0,pUVar32);
        pPStack_90 = (Player *)0xffffffff;
        Sort(pNStack_98,pPVar37,method_04);
        pUVar32 = (UINumeric *)((int)&pUVar32->klass + 1);
      }
    }
    if (pNStack_98->playerScore == (void *)0x0) goto LAB_0025a47c;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,0x17);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0);
    pPStack_90 = (Player *)0xffffffff;
    InitBluePlayers(pNStack_98,method_00);
    pPStack_90 = (Player *)0xffffffff;
    InitRedPlayers(pNStack_98,method_01);
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_90 = (Player *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar25 = (UserState *)0xffffffff;
    if (pGVar8 == (GameApp *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    bVar4 = GameWorld::get_Exit(pGVar9,(void *)0x0);
    puVar23 = PTR_DAT_0127c1ec;
    if (bVar4) {
      pUVar25 = pNStack_98->userState;
      if (pNStack_98->player == (Player *)0x0) goto LAB_0025a47c;
      pUVar32 = (UINumeric *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      pPVar14 = Player::get_VSStatistics(pNStack_98->player,(void *)0x0);
      if (pPVar14 != (PlayerVSStatistics *)0x0) {
        pPStack_90 = (Player *)0xffffffff;
        iVar10 = PlayerVSStatistics::get_CashReward(pPVar14,(void *)0x0);
        if (pUVar25 != (UserState *)0x0) {
          pUVar32 = (UINumeric *)0xffffffff;
          pPStack_90 = (Player *)0xffffffff;
          UserState::AddCash(pUVar25,iVar10,(void *)0x0);
          if (pNStack_98->continueBtn == (UIClickButton *)0x0) goto LAB_0025a48c;
          pPStack_90 = (Player *)0xffffffff;
          UIControl::set_Visible((UIControl *)pNStack_98->continueBtn,true,(void *)0x0);
          if (pNStack_98->nextRoundImg != (UIImage *)0x0) {
            pUVar25 = (UserState *)0xffffffff;
            pPStack_90 = (Player *)0xffffffff;
            UIControl::set_Visible((UIControl *)pNStack_98->nextRoundImg,false,(void *)0x0);
            if (pNStack_98->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0025a486;
            pPStack_90 = (Player *)0xffffffff;
            pUVar25 = (UserState *)0x0;
            UIControl::set_Visible((UIControl *)pNStack_98->m_waitingTimeNum,false,(void *)0x0);
            if (pNStack_98->continueBtn != (UIClickButton *)0x0) {
              pPStack_90 = (Player *)0xffffffff;
              UIControl::set_Enable((UIControl *)pNStack_98->continueBtn,true,(void *)0x0);
              pNStack_98->isRestartedGame = false;
              goto LAB_0025a038;
            }
          }
        }
        goto LAB_0025a47c;
      }
      goto LAB_0025a48c;
    }
    pNStack_98->isRestartedGame = true;
    if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0)) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    System.DateTime::get_Now((System_DateTime *)&pTStack_154,(void *)0x0,(void *)0x0);
    (pNStack_98->m_time).kind = (int)pTStack_14c;
    *(Timer **)&(pNStack_98->m_time).ticks._ticks = pTStack_154;
    *(Timer **)((int)&(pNStack_98->m_time).ticks._ticks + 4) = pTStack_150;
    if (pNStack_98->continueBtn == (UIClickButton *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Enable((UIControl *)pNStack_98->continueBtn,false,(void *)0x0);
    if (pNStack_98->continueBtn == (UIClickButton *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->continueBtn,false,(void *)0x0);
    if (pNStack_98->nextRoundImg == (UIImage *)0x0) goto LAB_0025a486;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->nextRoundImg,true,(void *)0x0);
    if (pNStack_98->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0025a47c;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->m_waitingTimeNum,true,(void *)0x0);
LAB_0025a038:
    if (pNStack_98->skipBtn == (UIClickButton *)0x0) goto LAB_0025a47c;
    pUVar25 = (UserState *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_98->skipBtn,false,(void *)0x0);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a486;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->shadowImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->navigationBar;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->statisticsImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->statisticsBGImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->continueBtn;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->killsTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->deathsTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->assistsTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->scoreTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->rankingTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->cashTitleImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar25 = (UserState *)pNStack_98->nextRoundImg;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar25);
    if (pNStack_98->stateMgr == (UIStateManager *)0x0) goto LAB_0025a48c;
    if (pNStack_98->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0025a47c;
    pUVar32 = (UINumeric *)0xffffffff;
    pUVar27 = pNStack_98->m_waitingTimeNum;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_a0,6);
    pPStack_90 = (Player *)0xffffffff;
    (*(code *)*puStack_9c)(fStack_a0,pUVar27);
    if (pNStack_98->playerScore == (void *)0x0) goto LAB_0025a48c;
    pPStack_90 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pTStack_164,pNStack_98->playerScore);
    puVar2 = PTR_DAT_0127f32c;
    puVar23 = PTR_DAT_0127f2dc;
    auStack_c8._16_4_ = pTStack_164;
    auStack_c8._20_4_ = pTStack_160;
    auStack_c8._24_4_ = pTStack_15c;
    auStack_c8._28_4_ = pTStack_158;
    while( true ) {
      pPStack_90 = (Player *)0x5;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (auStack_c8 + 0x10,*(void **)puVar23);
      if (!bVar4) break;
      pPStack_90 = (Player *)0x6;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (auStack_c8 + 0x10,*(void **)puVar2);
      uVar50 = CONCAT44(pNStack_98->stateMgr,pUVar15);
      if (pNStack_98->stateMgr == (UIStateManager *)0x0) {
        pPStack_90 = (Player *)0x1;
        uVar50 = func_0x00e899f0();
      }
      if (*(int *)((int)((ulonglong)uVar50 >> 0x20) + 0x24) == 0) {
        pPStack_90 = (Player *)0x2;
        func_0x00e899f0();
      }
      pPStack_90 = (Player *)0x3;
      func_0x00e97d5c(&fStack_a8,6);
      pPStack_90 = (Player *)0x4;
      (*(code *)*puStack_a4)(fStack_a8,(int)uVar50);
    }
    unaff_r8 = (float *)0x0;
    pUVar32 = (UINumeric *)0x1;
    unaff_r6 = (Player *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f37c);
    if (iVar10 != 0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e97d9c(&fStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_90 = (Player *)0xffffffff;
      (*(code *)*puStack_9c)(fStack_a0);
      pUVar16 = pNStack_98->stateMgr;
      pUVar24 = extraout_r2;
      if (pUVar16 != (UIStateManager *)0x0) {
        pUVar24 = pUVar16->m_UIPopupManager;
      }
      pUVar25 = (UserState *)0x1;
      if (pUVar16 != (UIStateManager *)0x0 && pUVar24 != (UIManager *)0x0) {
        pUVar32 = (UINumeric *)0xffffffff;
        pMVar28 = pNStack_98->msgUI;
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e97d5c(&fStack_a0,6);
        pPStack_90 = (Player *)0xffffffff;
        (*(code *)*puStack_9c)(fStack_a0,pMVar28);
        pUVar25 = (UserState *)pNStack_98->ipadImg;
        if (pUVar25 == (UserState *)0x0) {
LAB_0025a458:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        pUVar16 = pNStack_98->stateMgr;
        pUVar24 = extraout_r2_00;
        if (pUVar16 != (UIStateManager *)0x0) {
          pUVar24 = pUVar16->m_UIPopupManager;
        }
        if (pUVar16 != (UIStateManager *)0x0 && pUVar24 != (UIManager *)0x0) {
          pPStack_90 = (Player *)0xffffffff;
          func_0x00e97d5c(&fStack_a0,6);
          pPStack_90 = (Player *)0xffffffff;
          (*(code *)*puStack_9c)(fStack_a0,pUVar25);
          goto LAB_0025a458;
        }
      }
      goto LAB_0025a47c;
    }
  }
  pPStack_90 = unaff_r6;
  func_0x00e899f0();
  pPStack_90 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_90 = (Player *)0xffffffff;
  uVar50 = __Unwind_SjLj_Resume();
  pPVar37 = (Player *)((ulonglong)uVar50 >> 0x20);
  iVar10 = (int)uVar50 * 0x10;
  uStack_194 = 3.45699e-39;
  fStack_1a4 = 0.0;
  uStack_1b8 = in_q4._0_8_;
  pfStack_1b0 = unaff_r8;
  pPStack_1ac = unaff_r10;
  pTStack_1a8 = unaff_r11;
  pUStack_1a0 = pUVar32;
  pPStack_19c = unaff_r6;
  pTStack_198 = pTVar1;
  if (*(int *)(iVar10 + 0x34) != 0) {
    func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x14);
    pNVar17 = (NetStatisticsUIForTDM *)
              (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1c8.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar17 == (NetStatisticsUIForTDM *)0x0) {
      if (*(int *)(iVar10 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,pPVar37);
        return;
      }
    }
    else {
      iVar11 = GetTotalScore(pNVar17,pPVar37,method_05);
      in_q4._4_4_ = iVar11;
      in_q4._0_4_ = iVar11;
      if (*(int *)(iVar10 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_1c8.m_UnityRuntimeReferenceData.instanceID);
        if (*(int *)(iVar10 + 0x34) != 0) {
          func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1f);
          pNVar17 = (NetStatisticsUIForTDM *)
                    (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,0);
          iVar11 = GetTotalScore(pNVar17,(Player *)pNVar17,method_06);
          if (*(int *)(iVar10 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar50 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
            if ((float)uVar50 <= (float)in_q4._0_8_) {
              func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,0,pPVar37);
              return;
            }
            pPVar29 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1f);
            pNVar17 = (NetStatisticsUIForTDM *)
                      (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,pPVar29);
            iVar11 = GetTotalScore(pNVar17,(Player *)pNVar17,method_07);
            uVar50 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
            unaff_r10 = pPVar29;
            if (in_q4._0_4_ <= (float)uVar50) {
              if (*(int *)(iVar10 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1d);
                pcVar35 = *(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0025a634;
              }
            }
            else {
              if ((int)pPVar29 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar34 = (Player *)0x0;
                do {
                  if (*(int *)(iVar10 + 0x34) == 0) goto LAB_0025a646;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1f);
                  pNVar17 = (NetStatisticsUIForTDM *)
                            (**(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_1c8.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar11 = GetTotalScore(pNVar17,(Player *)pNVar17,method_08);
                  uVar50 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
                  if (in_q4._0_4_ == (float)uVar50) break;
                  if ((float)uVar50 <= in_q4._0_4_) {
                    pPVar29 = unaff_r6;
                  }
                  else {
                    pPVar34 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar29->klass + (int)&pPVar34->klass);
                  unaff_r6 = pPVar34;
                } while (1 < (int)pPVar29 - (int)pPVar34);
              }
              if (*(int *)(iVar10 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1c8.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar35 = *(code **)UStack_1c8.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0025a634:
                (*pcVar35)(UStack_1c8.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pPVar37);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0025a646:
  pPVar34 = (Player *)func_0x00e899f0();
  UStack_1c8.monitor = (void *)0x25a64b;
  uStack_220 = in_q4._0_8_;
  uStack_218 = in_q4._8_8_;
  pPVar29 = (Player *)0x141ebdc;
  UStack_1c8.klass = (UnityEngine_GameObject *)&pTStack_198;
  if (cRam0141ebdc == '\0') {
    uVar6 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebdc = '\x01';
  }
  pAVar44 = (AlphaAnimationScript *)0x0;
  pWVar45 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar25 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar48 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_248 = ZEXT48(pWVar45) << 0x20;
  uStack_240 = CONCAT44(pWVar48,pUVar25);
  pTStack_258 = (Timer *)0x0;
  pUStack_268 = (UnityEngine_GameObject *)0x0;
  pvStack_278 = (void *)0x0;
  pTStack_288 = (Timer *)0x0;
  pUStack_298 = (UnityEngine_GameObject *)0x0;
  pIStack_2a8 = (IK1JointAnalytic *)0x0;
  pvStack_2b8 = (void *)0x0;
  pvStack_2c8 = (void *)0x0;
  pUStack_2d8 = (UnityEngine_CharacterController *)0x0;
  lStack_2e8 = ZEXT48(pWVar45) << 0x20;
  pWStack_2dc = pWVar48;
  pUStack_2e0 = pUVar25;
  pvStack_238 = (void *)0x0;
  pWStack_2d4 = pWVar45;
  pUStack_2d0 = pUVar25;
  pWStack_2cc = pWVar48;
  pWStack_2c4 = pWVar45;
  pUStack_2c0 = pUVar25;
  pWStack_2bc = pWVar48;
  pWStack_2b4 = pWVar45;
  pUStack_2b0 = pUVar25;
  pWStack_2ac = pWVar48;
  pWStack_2a4 = pWVar45;
  pUStack_2a0 = pUVar25;
  pWStack_29c = pWVar48;
  pWStack_294 = pWVar45;
  pUStack_290 = pUVar25;
  pWStack_28c = pWVar48;
  pWStack_284 = pWVar45;
  pUStack_280 = pUVar25;
  pWStack_27c = pWVar48;
  pWStack_274 = pWVar45;
  pUStack_270 = pUVar25;
  pWStack_26c = pWVar48;
  pWStack_264 = pWVar45;
  pUStack_260 = pUVar25;
  pWStack_25c = pWVar48;
  pWStack_254 = pWVar45;
  pUStack_250 = pUVar25;
  pWStack_24c = pWVar48;
  pWStack_234 = pWVar45;
  pUStack_230 = pUVar25;
  pWStack_22c = pWVar48;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pPVar29 = pRVar7->vUI;
  }
  pPVar36 = pPVar34;
  pPVar41 = (Player *)&pvStack_238;
  if (pRVar7 != (Res2DManager *)0x0 && pPVar29 != (Player *)0x0) {
    if ((Player *)pPVar29->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar38 = (Player *)pPVar29->speedBooth;
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pPVar29 = pRVar7->vUI;
    }
    unaff_r6 = pPVar38;
    if (pRVar7 != (Res2DManager *)0x0 && pPVar29 != (Player *)0x0) {
      pvVar26 = extraout_r2_01;
      if ((Player *)pPVar29->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar26 = extraout_r2_02;
      }
      pUVar18 = (UnitUI *)pPVar29->pickupCash;
      pPVar19 = GetPlayers((NetStatisticsUIForTDM *)pPVar34,true,pvVar26);
      unaff_r10 = pPVar19;
      if (pPVar19 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_228,0x14,pPVar19);
        (*(code *)*puStack_224)(pUStack_228);
        if (pPVar38 != (Player *)0x0) {
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_308 + 0x10),(int)pPVar38,0,10,(void *)0x24);
          pvStack_238 = (void *)auStack_308._16_4_;
          pWStack_234 = pWStack_2f4;
          pUStack_230 = pUStack_2f0;
          pWStack_22c = pWStack_2ec;
          UnityEngine.Rect::get_height(UVar42,(Player *)&pvStack_238);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_308,(int)pPVar38,0,10,(void *)0x18);
          puVar2 = PTR_DAT_0127f5a8;
          puVar23 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UserState *)0x0;
          unaff_d10._4_4_ = 0.0;
          pPVar30 = (Player *)0x0;
          lStack_248 = auStack_308._0_8_;
          uStack_240 = auStack_308._8_8_;
          unaff_d11._0_4_ = 0x42700000;
          do {
            pPVar36 = (Player *)&pUStack_228;
            unaff_r10 = (Player *)0x0;
            uVar50 = func_0x00e919f4(*(undefined4 *)puVar2);
            __this_00 = (Player *)uVar50;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,
                       (void *)((ulonglong)uVar50 >> 0x20));
            func_0x00e97d5c(pPVar36,0x14,pPVar19);
            pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228);
            UVar42.m_YMin = (float)extraout_var._0_4_;
            UVar42.m_Width = (float)extraout_var._4_4_;
            UVar42.m_Height = (float)extraout_var._8_4_;
            UVar42.m_XMin = extraout_s0_00;
            pPVar37 = unaff_r10;
            pPVar40 = pPVar19;
            pPVar29 = pPVar30;
            unaff_r6 = __this_00;
            pPVar41 = pPVar34;
            if ((int)pPVar30 < (int)pPVar20) {
              pPVar31 = (Player *)pPVar34->playerTransform;
              func_0x00e97d5c(pPVar36,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              UVar42.m_YMin = (float)extraout_var_00._0_4_;
              UVar42.m_Width = (float)extraout_var_00._4_4_;
              UVar42.m_Height = (float)extraout_var_00._8_4_;
              UVar42.m_XMin = extraout_s0_01;
              pPVar37 = pPVar30;
              pPVar40 = unaff_r10;
              if (pPVar31 != pPVar20) goto LAB_0025a840;
              if (__this_00 != (Player *)0x0) {
                pPVar20 = __this_00->defentScript;
              }
              if (__this_00 == (Player *)0x0 || pPVar20 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar20,(UnitUI *)pPVar38,10,0x25,(void *)0x0);
              bVar4 = true;
            }
            else {
LAB_0025a840:
              if (__this_00 != (Player *)0x0) {
                pPVar20 = __this_00->defentScript;
              }
              unaff_r10 = pPVar40;
              if (__this_00 == (Player *)0x0 || pPVar20 == (Player *)0x0) break;
              bVar4 = false;
              UIImage::AddObject((UIImage *)pPVar20,(UnitUI *)pPVar38,10,0x24,(void *)0x0);
            }
            if (__this_00 == (Player *)0x0) break;
            pPVar36 = __this_00->defentScript;
            __this_02.m_XMin = UnityEngine.Rect::get_x(UVar42,(Player *)&pvStack_238);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,(Player *)&pvStack_238);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d10,2,0x20);
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,(Player *)&pvStack_238);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,(Player *)&pvStack_238);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            pAStack_318 = pAVar44;
            pWStack_314 = pWVar45;
            pUStack_310 = pUVar25;
            pWStack_30c = pWVar48;
            UnityEngine.Rect::_ctor(__this_05,left,top,width,height,&pAStack_318);
            pPVar29 = (Player *)&pvStack_238;
            pPVar37 = extraout_r0_02;
            unaff_r10 = extraout_r0_00;
            pPVar41 = (Player *)0x0;
            if (pPVar36 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar36,__this_05,pAStack_318);
            pPVar37 = extraout_r0_02;
            unaff_r10 = extraout_r0_00;
            if ((UIImage *)__this_00->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_00->mHead,(UnitUI *)pPVar38,10,
                               (int)&pPVar30->seatID,(void *)0x0);
            pUVar33 = (UIImage *)__this_00->mHead;
            __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&lStack_248);
            __this_06.m_YMin = (float)extraout_var_05._0_4_;
            __this_06.m_Width = (float)extraout_var_05._4_4_;
            __this_06.m_Height = (float)extraout_var_05._8_4_;
            __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,(Player *)&pvStack_238);
            __this_07.m_YMin = (float)extraout_var_06._0_4_;
            __this_07.m_Width = (float)extraout_var_06._4_4_;
            __this_07.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&lStack_248);
            __this_08.m_YMin = (float)extraout_var_07._0_4_;
            __this_08.m_Width = (float)extraout_var_07._4_4_;
            __this_08.m_Height = (float)extraout_var_07._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,(Player *)&pvStack_238);
            __this_09.m_YMin = (float)extraout_var_08._0_4_;
            __this_09.m_Width = (float)extraout_var_08._4_4_;
            __this_09.m_Height = (float)extraout_var_08._8_4_;
            pAStack_328 = pAVar44;
            pWStack_324 = pWVar45;
            pUStack_320 = pUVar25;
            pWStack_31c = pWVar48;
            UnityEngine.Rect::_ctor(__this_09,left_00,top_00,width_00,height_00,&pAStack_328);
            pPVar29 = (Player *)0x0;
            pPVar36 = (Player *)0x0;
            unaff_r6 = extraout_r0_05;
            pPVar37 = __this_00;
            unaff_r10 = extraout_r0_03;
            pPVar41 = pPVar30;
            if (pUVar33 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar33,__this_09,pAStack_328);
            func_0x00e97d5c(&pUStack_228,0x14,pPVar19);
            iVar10 = (*(code *)*puStack_224)(pUStack_228);
            fVar43 = extraout_s0_02;
            if ((int)pPVar30 < iVar10) {
              pPVar29 = __this_00->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              __this_10.m_YMin = (float)extraout_var_09._0_4_;
              __this_10.m_Width = (float)extraout_var_09._4_4_;
              __this_10.m_Height = (float)extraout_var_09._8_4_;
              __this_10.m_XMin = extraout_s0_03;
              pPVar36 = pPVar30;
              unaff_r6 = __this_00;
              unaff_r10 = pPVar19;
              pPVar41 = pPVar34;
              if (pPVar20 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar20,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar29 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar29,pUVar18,1,(uint)bVar5,(void *)0x0);
              pPVar36 = __this_00->defentOnebyOneScript;
              __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,&lStack_248);
              __this_11.m_YMin = (float)extraout_var_10._0_4_;
              __this_11.m_Width = (float)extraout_var_10._4_4_;
              __this_11.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d11,2);
              __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,&pvStack_238);
              __this_12.m_YMin = (float)extraout_var_11._0_4_;
              __this_12.m_Width = (float)extraout_var_11._4_4_;
              __this_12.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
              __this_13.m_XMin = UnityEngine.Rect::get_height(__this_12,&pvStack_238);
              __this_13.m_YMin = (float)extraout_var_12._0_4_;
              __this_13.m_Width = (float)extraout_var_12._4_4_;
              __this_13.m_Height = (float)extraout_var_12._8_4_;
              pAStack_338 = pAVar44;
              pWStack_334 = pWVar45;
              pUStack_330 = pUVar25;
              pWStack_32c = pWVar48;
              UnityEngine.Rect::_ctor(__this_13,left_01,top_01,width_01,height_01,&pAStack_338);
              pPVar41 = (Player *)0x0;
              pPVar29 = extraout_r0_08;
              pPVar37 = pPVar34;
              if (pPVar36 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar36,__this_13,pAStack_338);
              unaff_r10 = __this_00->defentOnebyOneScript;
              iVar10 = *(int *)puVar23;
              if (bVar4) {
                if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_13._0_4_;
                  __this_13.m_Width = (float)extraout_var_13._4_4_;
                  __this_13.m_Height = (float)extraout_var_13._8_4_;
                  iVar10 = *(int *)puVar23;
                }
                pPVar29 = *(Player **)(*(int *)(iVar10 + 0x50) + 600);
                if (pPVar29 == (Player *)0x0) break;
                if ((Player *)pPVar29->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_14._0_4_;
                  __this_13.m_Width = (float)extraout_var_14._4_4_;
                  __this_13.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_02 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar29->cc)->m_XMin;
              }
              else {
                fVar43 = extraout_s4;
                g = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  __this_13.m_XMin = (float)func_0x00e97f1c();
                  __this_13.m_YMin = (float)extraout_var_15._0_4_;
                  __this_13.m_Width = (float)extraout_var_15._4_4_;
                  __this_13.m_Height = (float)extraout_var_15._8_4_;
                  iVar10 = *(int *)puVar23;
                  fVar43 = extraout_s4_00;
                  g = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar36 = *(Player **)(*(int *)(iVar10 + 0x50) + 600);
                pPVar29 = extraout_r0_08;
                if (pPVar36 == (Player *)0x0) break;
                pPVar29 = pPVar36;
                if ((Player *)pPVar36->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_16._0_4_;
                  __this_13.m_Width = (float)extraout_var_16._4_4_;
                  __this_13.m_Height = (float)extraout_var_16._8_4_;
                  pPVar29 = *(Player **)(*(int *)(*(int *)puVar23 + 0x50) + 600);
                  fVar43 = extraout_s4_01;
                  g = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar29 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ = (PlayerSkill *)((UnityEngine_Rect *)&pPVar36->cc)->m_XMin;
                pPVar20 = pPVar29;
                if ((Player *)pPVar29->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                  pPVar20 = *(Player **)(*(int *)(*(int *)puVar23 + 0x50) + 600);
                  fVar43 = extraout_s4_02;
                  g = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar36 = (Player *)0x0;
                if (pPVar20 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar29->userID;
                if ((Player *)pPVar20->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_13.m_XMin = (float)func_0x00e89944();
                  __this_13.m_YMin = (float)extraout_var_18._0_4_;
                  __this_13.m_Width = (float)extraout_var_18._4_4_;
                  __this_13.m_Height = (float)extraout_var_18._8_4_;
                  fVar43 = extraout_s4_03;
                  g = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar36 = (Player *)0x3ecccccd;
                pAStack_348 = pAVar44;
                pWStack_344 = pWVar45;
                pUStack_340 = pUVar25;
                pWStack_33c = pWVar48;
                UnityEngine.Color::_ctor((UnityEngine_Color)__this_13,fVar43,g,b,a,&pAStack_348);
                if (unaff_r10 == (Player *)0x0) break;
                method_02 = pAStack_348;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_13,method_02);
              pPVar29 = pPVar19;
              if ((UINumeric *)__this_00->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->showDefentTimer,1,(void *)0x0);
              pPVar36 = (Player *)__this_00->showDefentTimer;
              func_0x00e97d5c(&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              if ((pPVar20 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar20,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pPVar29 = (Player *)PlayerVSStatistics::get_Kills(pPVar14,(void *)0x0);
              pvVar21 = *(void **)puVar23;
              pvVar26 = extraout_r2_03;
              if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar21 + 0x60) == 0)) {
                pvVar21 = (void *)func_0x00e97f1c();
                pvVar26 = extraout_r2_04;
              }
              pSVar13 = UIConstant::FormatNum(pvVar21,(int)pPVar29,pvVar26);
              if (pPVar36 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar36,(UnitUI *)pPVar38,4,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              if ((UIImage *)pPVar34->showDefentTimer == (UIImage *)0x0) break;
              pPVar41 = (Player *)__this_00->showDefentTimer;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_368 + 0x10),
                                         (UIImage *)pPVar34->showDefentTimer);
              pTStack_258 = (Timer *)auStack_368._16_4_;
              pWStack_254 = pWStack_354;
              pUStack_250 = pUStack_350;
              pWStack_24c = pWStack_34c;
              __this_14.m_XMin = UnityEngine.Rect::get_x(UVar42,&pTStack_258);
              __this_14.m_YMin = (float)extraout_var_19._0_4_;
              __this_14.m_Width = (float)extraout_var_19._4_4_;
              __this_14.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_14,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_09;
              pPVar37 = __this_00;
              unaff_r10 = (Player *)&pvStack_238;
              if ((UIImage *)pPVar34->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_10;
              unaff_d14._0_4_ = extraout_r0_10;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_368,(UIImage *)pPVar34->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_268 = (UnityEngine_GameObject *)auStack_368._0_4_;
              pWStack_264 = (Weapon *)auStack_368._4_4_;
              pUStack_260 = (UserState *)auStack_368._8_4_;
              pWStack_25c = (Weapon *)auStack_368._12_4_;
              __this_15.m_XMin = UnityEngine.Rect::get_width(UVar42,&pUStack_268);
              __this_15.m_YMin = (float)extraout_var_20._0_4_;
              __this_15.m_Width = (float)extraout_var_20._4_4_;
              __this_15.m_Height = (float)extraout_var_20._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_height(__this_15,(Player *)&pvStack_238);
              __this_16.m_YMin = (float)extraout_var_21._0_4_;
              __this_16.m_Width = (float)extraout_var_21._4_4_;
              __this_16.m_Height = (float)extraout_var_21._8_4_;
              pAStack_378 = pAVar44;
              pWStack_374 = pWVar45;
              pUStack_370 = pUVar25;
              pWStack_36c = pWVar48;
              UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&pAStack_378);
              pPVar29 = extraout_r0_09;
              pPVar36 = (Player *)0x0;
              unaff_r6 = extraout_r0_11;
              if (pPVar41 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar41,__this_16,pAStack_378);
              pPVar29 = pPVar30;
              unaff_r6 = extraout_r0_11;
              if ((UINumeric *)__this_00->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->playerSkill,1,(void *)0x0);
              pPVar36 = (Player *)__this_00->playerSkill;
              func_0x00e97d5c(&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              unaff_r6 = extraout_r0_11;
              if (pPVar20 == (Player *)0x0) break;
              pPVar14 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              pPVar29 = (Player *)0x0;
              unaff_r6 = extraout_r0_11;
              if (pPVar14 == (PlayerVSStatistics *)0x0) break;
              pvVar26 = (void *)PlayerVSStatistics::get_Death(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar26,(int)pvVar26,method_09);
              unaff_r6 = extraout_r0_11;
              if (pPVar36 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar36,(UnitUI *)pPVar38,3,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              unaff_r6 = extraout_r0_11;
              if ((UIImage *)pPVar34->playerSkill == (UIImage *)0x0) break;
              pPVar41 = (Player *)__this_00->playerSkill;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_398 + 0x10),
                                         (UIImage *)pPVar34->playerSkill);
              pvStack_278 = (void *)auStack_398._16_4_;
              pWStack_274 = pWStack_384;
              pUStack_270 = pUStack_380;
              pWStack_26c = pWStack_37c;
              __this_17.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_278);
              __this_17.m_YMin = (float)extraout_var_22._0_4_;
              __this_17.m_Width = (float)extraout_var_22._4_4_;
              __this_17.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_17,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_12;
              unaff_r6 = (Player *)&pvStack_238;
              if ((UIImage *)pPVar34->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_398,(UIImage *)pPVar34->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_288 = (Timer *)auStack_398._0_4_;
              pWStack_284 = (Weapon *)auStack_398._4_4_;
              pUStack_280 = (UserState *)auStack_398._8_4_;
              pWStack_27c = (Weapon *)auStack_398._12_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_width(UVar42,&pTStack_288);
              __this_18.m_YMin = (float)extraout_var_23._0_4_;
              __this_18.m_Width = (float)extraout_var_23._4_4_;
              __this_18.m_Height = (float)extraout_var_23._8_4_;
              __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,(Player *)&pvStack_238);
              __this_19.m_YMin = (float)extraout_var_24._0_4_;
              __this_19.m_Width = (float)extraout_var_24._4_4_;
              __this_19.m_Height = (float)extraout_var_24._8_4_;
              pAStack_3a8 = pAVar44;
              pWStack_3a4 = pWVar45;
              pUStack_3a0 = pUVar25;
              pWStack_39c = pWVar48;
              UnityEngine.Rect::_ctor(__this_19,left_03,top_03,width_03,height_03,&pAStack_3a8);
              pPVar29 = extraout_r0_12;
              pPVar36 = (Player *)0x0;
              unaff_r10 = extraout_r0_14;
              if (pPVar41 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar41,__this_19,pAStack_3a8);
              pPVar29 = extraout_r0_12;
              pPVar36 = pPVar19;
              if ((UINumeric *)__this_00->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_00->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              pPVar29 = (Player *)&pUStack_228;
              if (pPVar20 == (Player *)0x0) break;
              pPVar14 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              pPVar29 = (Player *)0x0;
              if (pPVar14 == (PlayerVSStatistics *)0x0) break;
              pvVar26 = (void *)PlayerVSStatistics::get_Assist(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar26,(int)pvVar26,method_10);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar38,4,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              if ((UIImage *)pPVar34->speedBooth == (UIImage *)0x0) break;
              pPVar41 = (Player *)__this_00->speedBooth;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_3c8 + 0x10),
                                         (UIImage *)pPVar34->speedBooth);
              pUStack_298 = (UnityEngine_GameObject *)auStack_3c8._16_4_;
              pWStack_294 = pWStack_3b4;
              pUStack_290 = pUStack_3b0;
              pWStack_28c = pWStack_3ac;
              __this_20.m_XMin = UnityEngine.Rect::get_x(UVar42,&pUStack_298);
              __this_20.m_YMin = (float)extraout_var_25._0_4_;
              __this_20.m_Width = (float)extraout_var_25._4_4_;
              __this_20.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_20,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_15;
              if ((UIImage *)pPVar34->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_3c8,(UIImage *)pPVar34->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_2a8 = (IK1JointAnalytic *)auStack_3c8._0_4_;
              pWStack_2a4 = (Weapon *)auStack_3c8._4_4_;
              pUStack_2a0 = (UserState *)auStack_3c8._8_4_;
              pWStack_29c = (Weapon *)auStack_3c8._12_4_;
              __this_21.m_XMin = UnityEngine.Rect::get_width(UVar42,&pIStack_2a8);
              __this_21.m_YMin = (float)extraout_var_26._0_4_;
              __this_21.m_Width = (float)extraout_var_26._4_4_;
              __this_21.m_Height = (float)extraout_var_26._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,(Player *)&pvStack_238);
              __this_22.m_YMin = (float)extraout_var_27._0_4_;
              __this_22.m_Width = (float)extraout_var_27._4_4_;
              __this_22.m_Height = (float)extraout_var_27._8_4_;
              pAStack_3d8 = pAVar44;
              pWStack_3d4 = pWVar45;
              pUStack_3d0 = pUVar25;
              pWStack_3cc = pWVar48;
              UnityEngine.Rect::_ctor(__this_22,left_04,top_04,width_04,height_04,&pAStack_3d8);
              pPVar29 = extraout_r0_15;
              pPVar36 = (Player *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pPVar41 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar41,__this_22,pAStack_3d8);
              pPVar29 = __this_00;
              pPVar37 = pPVar19;
              if ((UINumeric *)__this_00->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_00->mSpine;
              func_0x00e97d5c((Player *)&pUStack_228,0x1f,pPVar19);
              pNVar17 = (NetStatisticsUIForTDM *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              pvVar26 = (void *)GetTotalScore(pNVar17,(Player *)pNVar17,method_11);
              pSVar13 = UIConstant::FormatNum(pvVar26,(int)pvVar26,method_12);
              pPVar36 = (Player *)&pUStack_228;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar38,3,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              if ((UIImage *)pPVar34->mSpine == (UIImage *)0x0) break;
              pPVar41 = (Player *)__this_00->mSpine;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_3f8 + 0x10),(UIImage *)pPVar34->mSpine)
              ;
              pvStack_2b8 = (void *)auStack_3f8._16_4_;
              pWStack_2b4 = pWStack_3e4;
              pUStack_2b0 = pUStack_3e0;
              pWStack_2ac = pWStack_3dc;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_2b8);
              __this_23.m_YMin = (float)extraout_var_28._0_4_;
              __this_23.m_Width = (float)extraout_var_28._4_4_;
              __this_23.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_23,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_18;
              pPVar37 = __this_00;
              if ((UIImage *)pPVar34->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_3f8,(UIImage *)pPVar34->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_2c8 = (void *)auStack_3f8._0_4_;
              pWStack_2c4 = (Weapon *)auStack_3f8._4_4_;
              pUStack_2c0 = (UserState *)auStack_3f8._8_4_;
              pWStack_2bc = (Weapon *)auStack_3f8._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_2c8);
              __this_24.m_YMin = (float)extraout_var_29._0_4_;
              __this_24.m_Width = (float)extraout_var_29._4_4_;
              __this_24.m_Height = (float)extraout_var_29._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,(Player *)&pvStack_238);
              __this_25.m_YMin = (float)extraout_var_30._0_4_;
              __this_25.m_Width = (float)extraout_var_30._4_4_;
              __this_25.m_Height = (float)extraout_var_30._8_4_;
              pAStack_408 = pAVar44;
              pWStack_404 = pWVar45;
              pUStack_400 = pUVar25;
              pWStack_3fc = pWVar48;
              UnityEngine.Rect::_ctor(__this_25,left_05,top_05,width_05,height_05,&pAStack_408);
              pPVar29 = extraout_r0_18;
              pPVar36 = (Player *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pPVar41 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar41,__this_25,pAStack_408);
              pPVar29 = pPVar19;
              if ((UINumeric *)__this_00->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_00->mWeapon,1,(void *)0x0);
              pPVar36 = (Player *)__this_00->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_228,0x1f,pPVar19);
              pPVar20 = (Player *)(*(code *)*puStack_224)(pUStack_228,pPVar30);
              pPVar37 = (Player *)&pUStack_228;
              if (pPVar20 == (Player *)0x0) break;
              pPVar14 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              pPVar29 = (Player *)0x0;
              if (pPVar14 == (PlayerVSStatistics *)0x0) break;
              pvVar26 = (void *)PlayerVSStatistics::get_CashReward(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar26,(int)pvVar26,method_13);
              if (pPVar36 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar36,(UnitUI *)pPVar38,3,pSVar13,(void *)0x0);
              pPVar36 = pPVar34;
              if ((UIImage *)pPVar34->mWeapon == (UIImage *)0x0) break;
              pPVar37 = (Player *)__this_00->mWeapon;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_428 + 0x10),(UIImage *)pPVar34->mWeapon
                                        );
              pUStack_2d8 = (UnityEngine_CharacterController *)auStack_428._16_4_;
              pWStack_2d4 = pWStack_414;
              pUStack_2d0 = pUStack_410;
              pWStack_2cc = pWStack_40c;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar42,&pUStack_2d8);
              __this_26.m_YMin = (float)extraout_var_31._0_4_;
              __this_26.m_Width = (float)extraout_var_31._4_4_;
              __this_26.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_26,(Player *)&pvStack_238);
              pPVar29 = extraout_r0_21;
              pPVar41 = pPVar34;
              if ((UIImage *)pPVar34->mWeapon == (UIImage *)0x0) break;
              pPVar36 = (Player *)auStack_428;
              unaff_d14._4_4_ = (float)extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar42 = UIImage::get_Rect((UIImage *)pPVar36,(UIImage *)pPVar34->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_2e8 = auStack_428._0_8_;
              _pUStack_2e0 = auStack_428._8_8_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar42,&lStack_2e8);
              __this_27.m_YMin = (float)extraout_var_32._0_4_;
              __this_27.m_Width = (float)extraout_var_32._4_4_;
              __this_27.m_Height = (float)extraout_var_32._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_height(__this_27,(Player *)&pvStack_238);
              __this_28.m_YMin = (float)extraout_var_33._0_4_;
              __this_28.m_Width = (float)extraout_var_33._4_4_;
              __this_28.m_Height = (float)extraout_var_33._8_4_;
              pAStack_438 = pAVar44;
              pWStack_434 = pWVar45;
              pUStack_430 = pUVar25;
              pWStack_42c = pWVar48;
              UnityEngine.Rect::_ctor(__this_28,left_06,top_06,width_06,height_06,&pAStack_438);
              pPVar29 = extraout_r0_21;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pPVar37 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar37,__this_28,pAStack_438);
              fVar43 = __this_28.m_XMin;
            }
            if (!bVar4) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,fVar43,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_228,0xe,__this_00);
            (*(code *)*puStack_224)(pUStack_228);
            Add((NetStatisticsUIForTDM *)pPVar34,
                (NetStatisticsUIForTDM_UIPlayerScoreIcon *)__this_00,method_14);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar30 = (Player *)((int)&pPVar30->klass + 1);
            if (3 < (int)pPVar30) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pPVar34 = (Player *)func_0x00e899f0();
  iStack_4e4 = 0x25b09f;
  pvVar26 = (void *)0x141ebe0;
  pAStack_540 = pAVar44;
  pWStack_53c = pWVar45;
  pUStack_538 = pUVar25;
  pWStack_534 = pWVar48;
  uStack_530 = unaff_d10;
  uStack_528 = unaff_d11;
  uStack_520 = unaff_d12;
  uStack_518 = unaff_d13;
  uStack_510 = unaff_d14;
  pPStack_500 = pPVar37;
  pPStack_4fc = unaff_r10;
  pPStack_4f8 = pPVar41;
  pPStack_4f4 = pPVar29;
  pPStack_4f0 = pPVar36;
  pPStack_4ec = unaff_r6;
  pUStack_4e8 = &UStack_1c8;
  if (cRam0141ebe0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x449);
    *(undefined4 *)PTR_DAT_0127f5a8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebe0 = '\x01';
  }
  pvVar21 = (void *)0x0;
  pvVar46 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar47 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar49 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_568 = ZEXT48(pvVar46) << 0x20;
  uStack_560 = CONCAT44(pUVar49,pUVar47);
  pvStack_578 = (void *)0x0;
  pvStack_588 = (void *)0x0;
  pvStack_598 = (void *)0x0;
  pvStack_5a8 = (void *)0x0;
  pvStack_5b8 = (void *)0x0;
  pvStack_5c8 = (void *)0x0;
  pvStack_5d8 = (void *)0x0;
  pvStack_5e8 = (void *)0x0;
  pvStack_5f8 = (void *)0x0;
  lStack_608 = ZEXT48(pvVar46) << 0x20;
  uStack_600 = CONCAT44(pUVar49,pUVar47);
  pvStack_558 = (void *)0x0;
  pvStack_5f4 = pvVar46;
  pUStack_5f0 = pUVar47;
  pUStack_5ec = pUVar49;
  pvStack_5e4 = pvVar46;
  pUStack_5e0 = pUVar47;
  pUStack_5dc = pUVar49;
  pvStack_5d4 = pvVar46;
  pUStack_5d0 = pUVar47;
  pUStack_5cc = pUVar49;
  pvStack_5c4 = pvVar46;
  pUStack_5c0 = pUVar47;
  pUStack_5bc = pUVar49;
  pvStack_5b4 = pvVar46;
  pUStack_5b0 = pUVar47;
  pUStack_5ac = pUVar49;
  pvStack_5a4 = pvVar46;
  pUStack_5a0 = pUVar47;
  pUStack_59c = pUVar49;
  pvStack_594 = pvVar46;
  pUStack_590 = pUVar47;
  pUStack_58c = pUVar49;
  pvStack_584 = pvVar46;
  pUStack_580 = pUVar47;
  pUStack_57c = pUVar49;
  pvStack_574 = pvVar46;
  pUStack_570 = pUVar47;
  pUStack_56c = pUVar49;
  pvStack_554 = pvVar46;
  pUStack_550 = pUVar47;
  pUStack_54c = pUVar49;
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar26 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
    if (*(uint *)((int)pvVar26 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar29 = *(Player **)((int)pvVar26 + 0x4c);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pvVar26 = pRVar7->vUI;
    }
    pPVar37 = pPVar29;
    if (pRVar7 != (Res2DManager *)0x0 && pvVar26 != (void *)0x0) {
      pvVar22 = extraout_r2_05;
      if (*(uint *)((int)pvVar26 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar22 = extraout_r2_06;
      }
      pUVar18 = *(UnitUI **)((int)pvVar26 + 0x7c);
      pvVar26 = GetPlayers((NetStatisticsUIForTDM *)pPVar34,false,pvVar22);
      if (pvVar26 != (void *)0x0) {
        func_0x00e97d5c(&pUStack_548,0x14);
        (*(code *)*puStack_544)(pUStack_548);
        if (pPVar29 != (Player *)0x0) {
          UVar42 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_628 + 0x10),(int)pPVar29,0,10,(void *)0x26);
          pvStack_558 = (void *)auStack_628._16_4_;
          pvStack_554 = pvStack_614;
          pUStack_550 = pUStack_610;
          pUStack_54c = pUStack_60c;
          UnityEngine.Rect::get_height(UVar42,&pvStack_558);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_628,(int)pPVar29,0,10,(void *)0x18);
          puVar2 = PTR_DAT_0127f5a8;
          puVar23 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UserState *)0x0;
          unaff_d10._4_4_ = 0.0;
          pPVar36 = (Player *)0x0;
          lStack_568 = auStack_628._0_8_;
          uStack_560 = auStack_628._8_8_;
          unaff_d11._0_4_ = 0x42700000;
          do {
            uVar50 = func_0x00e919f4(*(undefined4 *)puVar2);
            __this_01 = (NetStatisticsUIForTDM_UIPlayerScoreIcon *)uVar50;
            NetStatisticsUIForTDM.UIPlayerScoreIcon::_ctor
                      (__this_01,(void *)((ulonglong)uVar50 >> 0x20));
            func_0x00e97d5c(&pUStack_548,0x14,pvVar26);
            pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548);
            __this_29.m_YMin = (float)extraout_var_34._0_4_;
            __this_29.m_Width = (float)extraout_var_34._4_4_;
            __this_29.m_Height = (float)extraout_var_34._8_4_;
            __this_29.m_XMin = extraout_s0_04;
            pPVar37 = pPVar36;
            if ((int)pPVar36 < (int)pPVar41) {
              pPVar38 = (Player *)pPVar34->playerTransform;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              __this_29.m_YMin = (float)extraout_var_35._0_4_;
              __this_29.m_Width = (float)extraout_var_35._4_4_;
              __this_29.m_Height = (float)extraout_var_35._8_4_;
              __this_29.m_XMin = extraout_s0_05;
              if (pPVar38 != pPVar41) goto LAB_0025b290;
              if ((__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) ||
                 (__this_01->m_background == (UIImage *)0x0)) break;
              UIImage::AddObject(__this_01->m_background,(UnitUI *)pPVar29,10,0x27,(void *)0x0);
              bVar4 = true;
            }
            else {
LAB_0025b290:
              if (__this_01 != (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) {
                pPVar41 = (Player *)__this_01->m_background;
              }
              if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0 ||
                  pPVar41 == (Player *)0x0) break;
              bVar4 = false;
              UIImage::AddObject((UIImage *)pPVar41,(UnitUI *)pPVar29,10,0x26,(void *)0x0);
            }
            if (__this_01 == (NetStatisticsUIForTDM_UIPlayerScoreIcon *)0x0) break;
            pUVar33 = __this_01->m_background;
            __this_30.m_XMin = UnityEngine.Rect::get_x(__this_29,&pvStack_558);
            __this_30.m_YMin = (float)extraout_var_36._0_4_;
            __this_30.m_Width = (float)extraout_var_36._4_4_;
            __this_30.m_Height = (float)extraout_var_36._8_4_;
            __this_31.m_XMin = UnityEngine.Rect::get_y(__this_30,&pvStack_558);
            __this_31.m_YMin = (float)extraout_var_37._0_4_;
            __this_31.m_Width = (float)extraout_var_37._4_4_;
            __this_31.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_25,extraout_r0_25),unaff_d10,2,0x20);
            __this_32.m_XMin = UnityEngine.Rect::get_width(__this_31,&pvStack_558);
            __this_32.m_YMin = (float)extraout_var_38._0_4_;
            __this_32.m_Width = (float)extraout_var_38._4_4_;
            __this_32.m_Height = (float)extraout_var_38._8_4_;
            __this_33.m_XMin = UnityEngine.Rect::get_height(__this_32,&pvStack_558);
            __this_33.m_YMin = (float)extraout_var_39._0_4_;
            __this_33.m_Width = (float)extraout_var_39._4_4_;
            __this_33.m_Height = (float)extraout_var_39._8_4_;
            pvStack_638 = pvVar21;
            pvStack_634 = pvVar46;
            pUStack_630 = pUVar47;
            pUStack_62c = pUVar49;
            UnityEngine.Rect::_ctor(__this_33,left_07,top_07,width_07,height_07,&pvStack_638);
            pPVar37 = (Player *)0x0;
            if (pUVar33 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar33,__this_33,pvStack_638);
            if (__this_01->m_ranking == (UIImage *)0x0) break;
            UIImage::AddObject(__this_01->m_ranking,(UnitUI *)pPVar29,10,(int)&pPVar36->seatID,
                               (void *)0x0);
            pUVar33 = __this_01->m_ranking;
            __this_34.m_XMin = UnityEngine.Rect::get_x(__this_33,&lStack_568);
            __this_34.m_YMin = (float)extraout_var_40._0_4_;
            __this_34.m_Width = (float)extraout_var_40._4_4_;
            __this_34.m_Height = (float)extraout_var_40._8_4_;
            __this_35.m_XMin = UnityEngine.Rect::get_y(__this_34,&pvStack_558);
            __this_35.m_YMin = (float)extraout_var_41._0_4_;
            __this_35.m_Width = (float)extraout_var_41._4_4_;
            __this_35.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_27,extraout_r0_27),unaff_d10,2,0x20);
            __this_36.m_XMin = UnityEngine.Rect::get_width(__this_35,&lStack_568);
            __this_36.m_YMin = (float)extraout_var_42._0_4_;
            __this_36.m_Width = (float)extraout_var_42._4_4_;
            __this_36.m_Height = (float)extraout_var_42._8_4_;
            __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,&pvStack_558);
            __this_37.m_YMin = (float)extraout_var_43._0_4_;
            __this_37.m_Width = (float)extraout_var_43._4_4_;
            __this_37.m_Height = (float)extraout_var_43._8_4_;
            pvStack_648 = pvVar21;
            pvStack_644 = pvVar46;
            pUStack_640 = pUVar47;
            pUStack_63c = pUVar49;
            UnityEngine.Rect::_ctor(__this_37,left_08,top_08,width_08,height_08,&pvStack_648);
            pPVar37 = extraout_r0_26;
            if (pUVar33 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar33,__this_37,pvStack_648);
            func_0x00e97d5c(&pUStack_548,0x14,pvVar26);
            iVar10 = (*(code *)*puStack_544)(pUStack_548);
            fVar43 = extraout_s0_06;
            if ((int)pPVar36 < iVar10) {
              pUVar33 = __this_01->m_flagIcon;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              __this_38.m_YMin = (float)extraout_var_44._0_4_;
              __this_38.m_Width = (float)extraout_var_44._4_4_;
              __this_38.m_Height = (float)extraout_var_44._8_4_;
              __this_38.m_XMin = extraout_s0_07;
              pPVar37 = pPVar36;
              if (pPVar41 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar41,(void *)0x0);
              if (pUVar33 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar33,pUVar18,1,(uint)bVar5,(void *)0x0);
              pUVar33 = __this_01->m_flagIcon;
              __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&lStack_568);
              __this_39.m_YMin = (float)extraout_var_45._0_4_;
              __this_39.m_Width = (float)extraout_var_45._4_4_;
              __this_39.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d11,2);
              __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_558);
              __this_40.m_YMin = (float)extraout_var_46._0_4_;
              __this_40.m_Width = (float)extraout_var_46._4_4_;
              __this_40.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_29,extraout_r0_29),unaff_d10,2,0x20);
              __this_41.m_XMin = UnityEngine.Rect::get_height(__this_40,&pvStack_558);
              __this_41.m_YMin = (float)extraout_var_47._0_4_;
              __this_41.m_Width = (float)extraout_var_47._4_4_;
              __this_41.m_Height = (float)extraout_var_47._8_4_;
              pvStack_658 = pvVar21;
              pvStack_654 = pvVar46;
              pUStack_650 = pUVar47;
              pUStack_64c = pUVar49;
              UnityEngine.Rect::_ctor(__this_41,left_09,top_09,width_09,height_09,&pvStack_658);
              if (pUVar33 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar33,__this_41,pvStack_658);
              pUVar33 = __this_01->m_flagIcon;
              iVar10 = *(int *)puVar23;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                __this_41.m_XMin = (float)func_0x00e97f1c();
                __this_41.m_YMin = (float)extraout_var_48._0_4_;
                __this_41.m_Width = (float)extraout_var_48._4_4_;
                __this_41.m_Height = (float)extraout_var_48._8_4_;
                iVar10 = *(int *)puVar23;
              }
              iVar10 = *(int *)(*(int *)(iVar10 + 0x50) + 600);
              if (iVar10 == 0) break;
              if (*(uint *)(iVar10 + 0xc) < 2) {
                func_0x00e89b48();
                __this_41.m_XMin = (float)func_0x00e89944();
                __this_41.m_YMin = (float)extraout_var_49._0_4_;
                __this_41.m_Width = (float)extraout_var_49._4_4_;
                __this_41.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar33 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar33,(UnityEngine_Color)__this_41,*(void **)(iVar10 + 0x20));
              if (__this_01->m_killsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_killsNum,1,(void *)0x0);
              pUVar32 = __this_01->m_killsNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              if ((pPVar41 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar41,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Kills(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_15);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,4,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->showDefentTimer == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_killsNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_678 + 0x10),
                                         (UIImage *)pPVar34->showDefentTimer);
              pvStack_578 = (void *)auStack_678._16_4_;
              pvStack_574 = pvStack_664;
              pUStack_570 = pUStack_660;
              pUStack_56c = pUStack_65c;
              __this_42.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_578);
              __this_42.m_YMin = (float)extraout_var_50._0_4_;
              __this_42.m_Width = (float)extraout_var_50._4_4_;
              __this_42.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_42,(Player *)&pvStack_558);
              pPVar37 = (Player *)&pvStack_558;
              if ((UIImage *)pPVar34->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_30;
              unaff_d14._0_4_ = extraout_r0_30;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_678,(UIImage *)pPVar34->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_588 = (void *)auStack_678._0_4_;
              pvStack_584 = (void *)auStack_678._4_4_;
              pUStack_580 = (UnityEngine_GameObject *)auStack_678._8_4_;
              pUStack_57c = (UnityEngine_Transform *)auStack_678._12_4_;
              __this_43.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_588);
              __this_43.m_YMin = (float)extraout_var_51._0_4_;
              __this_43.m_Width = (float)extraout_var_51._4_4_;
              __this_43.m_Height = (float)extraout_var_51._8_4_;
              __this_44.m_XMin = UnityEngine.Rect::get_height(__this_43,(Player *)&pvStack_558);
              __this_44.m_YMin = (float)extraout_var_52._0_4_;
              __this_44.m_Width = (float)extraout_var_52._4_4_;
              __this_44.m_Height = (float)extraout_var_52._8_4_;
              pvStack_688 = pvVar21;
              pvStack_684 = pvVar46;
              pUStack_680 = pUVar47;
              pUStack_67c = pUVar49;
              UnityEngine.Rect::_ctor(__this_44,left_10,top_10,width_10,height_10,&pvStack_688);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar32,__this_44,pvStack_688);
              if (__this_01->m_deathNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_deathNum,1,(void *)0x0);
              pUVar32 = __this_01->m_deathNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              if ((pPVar41 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar41,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Death(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_16);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,3,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->playerSkill == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_deathNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_6a8 + 0x10),
                                         (UIImage *)pPVar34->playerSkill);
              pvStack_598 = (void *)auStack_6a8._16_4_;
              pvStack_594 = pvStack_694;
              pUStack_590 = pUStack_690;
              pUStack_58c = pUStack_68c;
              __this_45.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_598);
              __this_45.m_YMin = (float)extraout_var_53._0_4_;
              __this_45.m_Width = (float)extraout_var_53._4_4_;
              __this_45.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_45,(Player *)&pvStack_558);
              if ((UIImage *)pPVar34->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_31;
              unaff_d14._0_4_ = extraout_r0_31;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_6a8,(UIImage *)pPVar34->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5a8 = (void *)auStack_6a8._0_4_;
              pvStack_5a4 = (void *)auStack_6a8._4_4_;
              pUStack_5a0 = (UnityEngine_GameObject *)auStack_6a8._8_4_;
              pUStack_59c = (UnityEngine_Transform *)auStack_6a8._12_4_;
              __this_46.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_5a8);
              __this_46.m_YMin = (float)extraout_var_54._0_4_;
              __this_46.m_Width = (float)extraout_var_54._4_4_;
              __this_46.m_Height = (float)extraout_var_54._8_4_;
              __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,(Player *)&pvStack_558);
              __this_47.m_YMin = (float)extraout_var_55._0_4_;
              __this_47.m_Width = (float)extraout_var_55._4_4_;
              __this_47.m_Height = (float)extraout_var_55._8_4_;
              pvStack_6b8 = pvVar21;
              pvStack_6b4 = pvVar46;
              pUStack_6b0 = pUVar47;
              pUStack_6ac = pUVar49;
              UnityEngine.Rect::_ctor(__this_47,left_11,top_11,width_11,height_11,&pvStack_6b8);
              pPVar37 = extraout_r0_32;
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar32,__this_47,pvStack_6b8);
              pPVar37 = pPVar34;
              if (__this_01->m_assistsNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_assistsNum,1,(void *)0x0);
              pUVar32 = __this_01->m_assistsNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              if ((pPVar41 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar41,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Assist(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_17);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,4,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->speedBooth == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_assistsNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_6d8 + 0x10),
                                         (UIImage *)pPVar34->speedBooth);
              pvStack_5b8 = (void *)auStack_6d8._16_4_;
              pvStack_5b4 = pvStack_6c4;
              pUStack_5b0 = pUStack_6c0;
              pUStack_5ac = pUStack_6bc;
              __this_48.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_5b8);
              __this_48.m_YMin = (float)extraout_var_56._0_4_;
              __this_48.m_Width = (float)extraout_var_56._4_4_;
              __this_48.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_48,(Player *)&pvStack_558);
              if ((UIImage *)pPVar34->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_33;
              unaff_d14._0_4_ = extraout_r0_33;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_6d8,(UIImage *)pPVar34->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5c8 = (void *)auStack_6d8._0_4_;
              pvStack_5c4 = (void *)auStack_6d8._4_4_;
              pUStack_5c0 = (UnityEngine_GameObject *)auStack_6d8._8_4_;
              pUStack_5bc = (UnityEngine_Transform *)auStack_6d8._12_4_;
              __this_49.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_5c8);
              __this_49.m_YMin = (float)extraout_var_57._0_4_;
              __this_49.m_Width = (float)extraout_var_57._4_4_;
              __this_49.m_Height = (float)extraout_var_57._8_4_;
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,(Player *)&pvStack_558);
              __this_50.m_YMin = (float)extraout_var_58._0_4_;
              __this_50.m_Width = (float)extraout_var_58._4_4_;
              __this_50.m_Height = (float)extraout_var_58._8_4_;
              pvStack_6e8 = pvVar21;
              pvStack_6e4 = pvVar46;
              pUStack_6e0 = pUVar47;
              pUStack_6dc = pUVar49;
              UnityEngine.Rect::_ctor(__this_50,left_12,top_12,width_12,height_12,&pvStack_6e8);
              pPVar37 = extraout_r0_34;
              if (pUVar32 == (UINumeric *)0x0) break;
              pPVar37 = (Player *)0x0;
              UINumeric::set_Rect(pUVar32,__this_50,pvStack_6e8);
              if (__this_01->m_scoreNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_scoreNum,1,(void *)0x0);
              pUVar32 = __this_01->m_scoreNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pNVar17 = (NetStatisticsUIForTDM *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              pvVar22 = (void *)GetTotalScore(pNVar17,(Player *)pNVar17,method_18);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_19);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,3,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->mSpine == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_scoreNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_708 + 0x10),(UIImage *)pPVar34->mSpine)
              ;
              pvStack_5d8 = (void *)auStack_708._16_4_;
              pvStack_5d4 = pvStack_6f4;
              pUStack_5d0 = pUStack_6f0;
              pUStack_5cc = pUStack_6ec;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_5d8);
              __this_51.m_YMin = (float)extraout_var_59._0_4_;
              __this_51.m_Width = (float)extraout_var_59._4_4_;
              __this_51.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_51,(Player *)&pvStack_558);
              if ((UIImage *)pPVar34->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_708,(UIImage *)pPVar34->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5e8 = (void *)auStack_708._0_4_;
              pvStack_5e4 = (void *)auStack_708._4_4_;
              pUStack_5e0 = (UnityEngine_GameObject *)auStack_708._8_4_;
              pUStack_5dc = (UnityEngine_Transform *)auStack_708._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar42,&pvStack_5e8);
              __this_52.m_YMin = (float)extraout_var_60._0_4_;
              __this_52.m_Width = (float)extraout_var_60._4_4_;
              __this_52.m_Height = (float)extraout_var_60._8_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,(Player *)&pvStack_558);
              __this_53.m_YMin = (float)extraout_var_61._0_4_;
              __this_53.m_Width = (float)extraout_var_61._4_4_;
              __this_53.m_Height = (float)extraout_var_61._8_4_;
              pvStack_718 = pvVar21;
              pvStack_714 = pvVar46;
              pUStack_710 = pUVar47;
              pUStack_70c = pUVar49;
              UnityEngine.Rect::_ctor(__this_53,left_13,top_13,width_13,height_13,&pvStack_718);
              pPVar37 = extraout_r0_36;
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar32,__this_53,pvStack_718);
              pPVar37 = pPVar34;
              if (__this_01->m_cashNum == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle(__this_01->m_cashNum,1,(void *)0x0);
              pUVar32 = __this_01->m_cashNum;
              func_0x00e97d5c(&pUStack_548,0x1f,pvVar26);
              pPVar41 = (Player *)(*(code *)*puStack_544)(pUStack_548,pPVar36);
              if ((pPVar41 == (Player *)0x0) ||
                 (pPVar14 = Player::get_VSStatistics(pPVar41,(void *)0x0),
                 pPVar14 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_CashReward(pPVar14,(void *)0x0);
              pSVar13 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_20);
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar32,(UnitUI *)pPVar29,3,pSVar13,(void *)0x0);
              if ((UIImage *)pPVar34->mWeapon == (UIImage *)0x0) break;
              pUVar32 = __this_01->m_cashNum;
              UVar42 = UIImage::get_Rect((UIImage *)(auStack_738 + 0x10),(UIImage *)pPVar34->mWeapon
                                        );
              pvStack_5f8 = (void *)auStack_738._16_4_;
              pvStack_5f4 = pvStack_724;
              pUStack_5f0 = pUStack_720;
              pUStack_5ec = pUStack_71c;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar42,&pvStack_5f8);
              __this_54.m_YMin = (float)extraout_var_62._0_4_;
              __this_54.m_Width = (float)extraout_var_62._4_4_;
              __this_54.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_54,(Player *)&pvStack_558);
              if ((UIImage *)pPVar34->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (float)extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar42 = UIImage::get_Rect((UIImage *)auStack_738,(UIImage *)pPVar34->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_608 = auStack_738._0_8_;
              uStack_600 = auStack_738._8_8_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar42,&lStack_608);
              __this_55.m_YMin = (float)extraout_var_63._0_4_;
              __this_55.m_Width = (float)extraout_var_63._4_4_;
              __this_55.m_Height = (float)extraout_var_63._8_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,(Player *)&pvStack_558);
              __this_56.m_YMin = (float)extraout_var_64._0_4_;
              __this_56.m_Width = (float)extraout_var_64._4_4_;
              __this_56.m_Height = (float)extraout_var_64._8_4_;
              pvStack_748 = pvVar21;
              pvStack_744 = pvVar46;
              pUStack_740 = pUVar47;
              pUStack_73c = pUVar49;
              UnityEngine.Rect::_ctor(__this_56,left_14,top_14,width_14,height_14,&pvStack_748);
              pPVar37 = extraout_r0_38;
              if (pUVar32 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar32,__this_56,pvStack_748);
              fVar43 = __this_56.m_XMin;
            }
            if (!bVar4) {
              NetStatisticsUIForTDM.UIPlayerScoreIcon::SetAlpha(__this_01,fVar43,(void *)0x3ecccccd)
              ;
            }
            UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_548,0xe,__this_01);
            (*(code *)*puStack_544)(pUStack_548);
            Add((NetStatisticsUIForTDM *)pPVar34,__this_01,method_21);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar36 = (Player *)((int)&pPVar36->klass + 1);
            if (3 < (int)pPVar36) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar50 = func_0x00e899f0();
  cVar3 = cRam0141ebe4;
  iStackY_8dc = (int)((ulonglong)uVar50 >> 0x20);
  uStackY_7f4 = 0x25ba3f;
  pppUStackY_864 = &ppUStackY_7f8;
  puStackY_85c = (undefined1 *)&pPStackY_8e0;
  puStackY_86c = PTR____gxx_personality_sj0_0127c070;
  puStackY_868 = &UNK_0125b9fc;
  puStackY_860 = &UNK_0025bcad;
  pvStackY_850 = pvVar21;
  pvStackY_84c = pvVar46;
  pUStackY_848 = pUVar47;
  pUStackY_844 = pUVar49;
  uStackY_840 = unaff_d10;
  uStackY_838 = unaff_d11;
  uStackY_830 = unaff_d12;
  uStackY_828 = unaff_d13;
  uStackY_820 = unaff_d14;
  ppUStackY_7f8 = &pUStack_4e8;
  __Unwind_SjLj_Register(auStackY_884);
  if (cVar3 == '\0') {
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar6;
    puStackY_880 = (undefined4 *)0xffffffff;
    uVar6 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar6;
    cRam0141ebe4 = '\x01';
  }
  uStackY_8ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_8a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_8a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar39 = &uStackY_8b0;
  uStackY_8b0 = 0;
  puStackY_880 = (undefined4 *)0xffffffff;
  pvStackY_888 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStackY_880 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStackY_888,*(void **)PTR_DAT_0127df04);
  pvVar26 = *(void **)((int)uVar50 + 0x34);
  if (pvVar26 == (void *)0x0) {
    puStackY_880 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStackY_880 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_8c0,pvVar26);
    uStackY_8b0 = uStackY_8c0;
    uStackY_8ac = uStackY_8bc;
    uStackY_8a8 = uStackY_8b8;
    uStackY_8a4 = uStackY_8b4;
    puStackY_8d4 = (undefined4 *)PTR_DAT_0127d13c;
    puStackY_8d8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStackY_880 = (undefined4 *)0xb;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_8b0,(void *)*puStackY_8d4);
      if (!bVar4) break;
      puStackY_880 = (undefined4 *)0xc;
      pPVar37 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_8b0,(void *)*puStackY_8d8);
      if (iStackY_8dc == 0) {
        if (pPVar37 == (Player *)0x0) {
          puStackY_880 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar37 = extraout_r2_08;
        }
        puStackY_880 = (undefined4 *)0x7;
        pPStackY_8e0 = pPVar37;
        bVar5 = Player::GetSeatID(pPVar37,(void *)0x0);
        if (3 < bVar5) {
          if (pvStackY_888 == (void *)0x0) {
            puStackY_880 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStackY_880 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStackY_898,0x16,pvStackY_888);
          puStackY_880 = (undefined4 *)0xa;
          (*(code *)*puStackY_894)(uStackY_898,pPStackY_8e0);
        }
      }
      else {
        if (pPVar37 == (Player *)0x0) {
          puStackY_880 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar37 = extraout_r2_07;
        }
        puStackY_880 = (undefined4 *)0x2;
        pPStackY_8e0 = pPVar37;
        bVar5 = Player::GetSeatID(pPVar37,(void *)0x0);
        if (bVar5 < 4) {
          if (pvStackY_888 == (void *)0x0) {
            puStackY_880 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStackY_880 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStackY_8a0,0x16,pvStackY_888);
          puStackY_880 = (undefined4 *)0x5;
          (*(code *)*puStackY_89c)(uStackY_8a0,pPStackY_8e0);
        }
      }
    }
    pPVar37 = (Player *)0x0;
    puVar39 = (undefined4 *)0xffffffff;
    uStackY_8d0 = uStackY_8b0;
    uStackY_8cc = uStackY_8ac;
    uStackY_8c8 = uStackY_8a8;
    uStackY_8c4 = uStackY_8a4;
    puStackY_880 = (undefined4 *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar10 != 0) {
      puStackY_880 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStackY_890,0,*(undefined4 *)PTR_DAT_0127c314);
      puStackY_880 = (undefined4 *)0xffffffff;
      (*(code *)*puStackY_88c)(uStackY_890);
      __Unwind_SjLj_Unregister(auStackY_884);
      return;
    }
  }
  puStackY_880 = puVar39;
  func_0x00e899f0();
  puStackY_880 = (undefined4 *)0xffffffff;
  func_0x00237844(pPVar37);
  puStackY_880 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
