// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__InitBluePlayers (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24bb7c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::InitBluePlayers(NetStatisticsUIForCTFTDM *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar2;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined *puVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar9;
  int iVar10;
  System_AsyncCallback *__this_01;
  undefined4 uVar11;
  Res2DManager *pRVar12;
  UnitUI *pUVar13;
  NetStatisticsUIForCTFTDM *pNVar14;
  undefined4 extraout_r0_02;
  NetStatisticsUIForCTFTDM *__this_02;
  Player *pPVar15;
  NetStatisticsUIForCTFTDM *extraout_r0_03;
  undefined4 extraout_r0_04;
  NetStatisticsUIForCTFTDM *extraout_r0_05;
  NetStatisticsUIForCTFTDM *extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForCTFTDM *extraout_r0_08;
  int iVar16;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NetStatisticsUIForCTFTDM *extraout_r0_11;
  PlayerVSStatistics *pPVar17;
  void *pvVar18;
  System_String *pSVar19;
  NetStatisticsUIForCTFTDM *extraout_r0_12;
  UserState *extraout_r0_13;
  NetStatisticsUIForCTFTDM *extraout_r0_14;
  void *pvVar20;
  NetStatisticsUIForCTFTDM *extraout_r0_15;
  UserState *extraout_r0_16;
  NetStatisticsUIForCTFTDM *extraout_r0_17;
  NetStatisticsUIForCTFTDM *extraout_r0_18;
  UserState *extraout_r0_19;
  NetStatisticsUIForCTFTDM *extraout_r0_20;
  NetStatisticsUIForCTFTDM *extraout_r0_21;
  UserState *extraout_r0_22;
  NetStatisticsUIForCTFTDM *extraout_r0_23;
  NetStatisticsUIForCTFTDM *extraout_r0_24;
  UserState *extraout_r0_25;
  NetStatisticsUIForCTFTDM *extraout_r0_26;
  undefined4 extraout_r0_27;
  Player *pPVar21;
  undefined4 extraout_r0_28;
  NetStatisticsUIForCTFTDM *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  NetStatisticsUIForCTFTDM *extraout_r0_33;
  void *pvVar22;
  UserState *extraout_r0_34;
  UserState *extraout_r0_35;
  NetStatisticsUIForCTFTDM *extraout_r0_36;
  UserState *extraout_r0_37;
  NetStatisticsUIForCTFTDM *extraout_r0_38;
  NetStatisticsUIForCTFTDM *pNVar23;
  UserState *extraout_r0_39;
  NetStatisticsUIForCTFTDM *extraout_r0_40;
  UserState *extraout_r0_41;
  NetStatisticsUIForCTFTDM *extraout_r0_42;
  GameApp *pGVar24;
  GameWorld *pGVar25;
  char *pcVar26;
  UserState *pUVar27;
  char *score;
  undefined4 extraout_r0_43;
  NetStatisticsUIForCTFTDM *extraout_r0_44;
  UIManager *__this_03;
  LocalPlayer *pLVar28;
  Lobby *pLVar29;
  NetworkManager *pNVar30;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar31;
  AudioManager *__this_06;
  UIPanelX *__this_07;
  undefined *extraout_r1;
  undefined *puVar32;
  void *method_00;
  int extraout_r1_00;
  AlphaAnimationScript *method_01;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_08;
  void *extraout_r1_01;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  Player *extraout_r2_10;
  Player *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  NetStatisticsUIForCTFTDM *pNVar33;
  NetStatisticsUIForCTFTDM *pNVar34;
  Player *pPVar35;
  char *pcVar36;
  undefined4 *__this_09;
  ReStartGameRequest *__this_10;
  NetStatisticsUIForCTFTDM *pNVar37;
  UIImage *pUVar38;
  UIClickButton *__this_11;
  UINumeric *pUVar39;
  int iVar40;
  NetStatisticsUIForCTFTDM *unaff_r6;
  NetStatisticsUIForCTFTDM *pNVar41;
  undefined4 *puVar42;
  int *piVar43;
  UIImage *******pppppppUVar44;
  NetStatisticsUIForCTFTDM *unaff_r8;
  NetStatisticsUIForCTFTDM *unaff_r10;
  NetStatisticsUIForCTFTDM *pNVar45;
  char **ppcVar46;
  code *pcVar47;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_56;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_57;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_58;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_59;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_60;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_61;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_62;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_63;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_64;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_65;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_66;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar49;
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
  float fVar50;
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
  AlphaAnimationScript *pAVar51;
  Player *pPVar52;
  UIStateManager *pUVar53;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar54;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  System_TimeSpan __this_69;
  undefined8 uVar55;
  System_TimeSpan __this_70;
  System_TimeSpan __this_71;
  undefined1 auStackY_980 [128];
  undefined4 uStack_8d4;
  undefined4 *puStack_8d0;
  undefined1 auStack_8c4 [4];
  undefined4 uStack_8c0;
  undefined *puStack_8ac;
  undefined *puStack_8a8;
  undefined4 *******pppppppuStack_8a4;
  undefined *puStack_8a0;
  undefined1 *puStack_89c;
  void *pvStack_890;
  void *pvStack_88c;
  UIStateManager *pUStack_888;
  Player *pPStack_884;
  undefined8 uStack_880;
  undefined8 uStack_878;
  undefined8 uStack_870;
  undefined8 uStack_868;
  undefined8 uStack_860;
  UIImage *******pppppppUStack_830;
  undefined4 uStack_82c;
  System_DateTime SStack_814;
  float fStack_808;
  System_TimeSpan SStack_804;
  System_DateTime SStack_7fc;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 *puStack_7e4;
  NetStatisticsUIForCTFTDM *pNStack_7e0;
  NetStatisticsUIForCTFTDM *pNStack_7dc;
  NetStatisticsUIForCTFTDM *pNStack_7d8;
  UIImage *******pppppppUStack_7d4;
  code *pcStack_7d0;
  char *pcStack_7cc;
  UIImage ******ppppppUStack_7c8;
  undefined4 uStack_7c4;
  System_TimeSpan SStack_790;
  System_DateTime SStack_788;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 *puStack_770;
  NetStatisticsUIForCTFTDM *pNStack_76c;
  NetStatisticsUIForCTFTDM *pNStack_768;
  NetStatisticsUIForCTFTDM *pNStack_764;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_760;
  char *pcStack_75c;
  undefined4 *puStack_758;
  UIImage *****pppppUStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined4 *puStack_748;
  Player *pPStack_744;
  char *pcStack_740;
  UIImage ****ppppUStack_73c;
  undefined4 uStack_738;
  undefined4 *puStack_734;
  undefined4 uStack_730;
  undefined4 *puStack_72c;
  UIImage ***pppUStack_728;
  undefined4 uStack_724;
  Player *pPStack_720;
  int iStack_71c;
  undefined4 *puStack_718;
  undefined4 *puStack_714;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 *puStack_6dc;
  undefined4 uStack_6d8;
  undefined4 *puStack_6d4;
  undefined4 uStack_6d0;
  undefined4 *puStack_6cc;
  void *pvStack_6c8;
  undefined1 auStack_6c4 [4];
  undefined4 *puStack_6c0;
  undefined *puStack_6ac;
  undefined *puStack_6a8;
  UIImage ***pppUStack_6a4;
  undefined *puStack_6a0;
  undefined1 *puStack_69c;
  void *pvStack_690;
  void *pvStack_68c;
  UIStateManager *pUStack_688;
  Player *pPStack_684;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  UIImage **ppUStack_638;
  undefined4 uStack_634;
  void *pvStack_588;
  void *pvStack_584;
  UIStateManager *pUStack_580;
  Player *pPStack_57c;
  undefined1 auStack_578 [20];
  void *pvStack_564;
  UIStateManager *pUStack_560;
  Player *pPStack_55c;
  void *pvStack_558;
  void *pvStack_554;
  UIStateManager *pUStack_550;
  Player *pPStack_54c;
  undefined1 auStack_548 [20];
  void *pvStack_534;
  UIStateManager *pUStack_530;
  Player *pPStack_52c;
  void *pvStack_528;
  void *pvStack_524;
  UIStateManager *pUStack_520;
  Player *pPStack_51c;
  undefined1 auStack_518 [20];
  void *pvStack_504;
  UIStateManager *pUStack_500;
  Player *pPStack_4fc;
  void *pvStack_4f8;
  void *pvStack_4f4;
  UIStateManager *pUStack_4f0;
  Player *pPStack_4ec;
  undefined1 auStack_4e8 [20];
  void *pvStack_4d4;
  UIStateManager *pUStack_4d0;
  Player *pPStack_4cc;
  void *pvStack_4c8;
  void *pvStack_4c4;
  UIStateManager *pUStack_4c0;
  Player *pPStack_4bc;
  undefined1 auStack_4b8 [20];
  void *pvStack_4a4;
  UIStateManager *pUStack_4a0;
  Player *pPStack_49c;
  void *pvStack_498;
  void *pvStack_494;
  UIStateManager *pUStack_490;
  Player *pPStack_48c;
  void *pvStack_488;
  void *pvStack_484;
  UIStateManager *pUStack_480;
  Player *pPStack_47c;
  void *pvStack_478;
  void *pvStack_474;
  UIStateManager *pUStack_470;
  Player *pPStack_46c;
  undefined1 auStack_468 [20];
  void *pvStack_454;
  UIStateManager *pUStack_450;
  Player *pPStack_44c;
  longlong lStack_448;
  undefined8 uStack_440;
  void *pvStack_438;
  void *pvStack_434;
  UIStateManager *pUStack_430;
  Player *pPStack_42c;
  void *pvStack_428;
  void *pvStack_424;
  UIStateManager *pUStack_420;
  Player *pPStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  UIStateManager *pUStack_410;
  Player *pPStack_40c;
  void *pvStack_408;
  void *pvStack_404;
  UIStateManager *pUStack_400;
  Player *pPStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  UIStateManager *pUStack_3f0;
  Player *pPStack_3ec;
  void *pvStack_3e8;
  void *pvStack_3e4;
  UIStateManager *pUStack_3e0;
  Player *pPStack_3dc;
  void *pvStack_3d8;
  void *pvStack_3d4;
  UIStateManager *pUStack_3d0;
  Player *pPStack_3cc;
  void *pvStack_3c8;
  void *pvStack_3c4;
  UIStateManager *pUStack_3c0;
  Player *pPStack_3bc;
  void *pvStack_3b8;
  void *pvStack_3b4;
  UIStateManager *pUStack_3b0;
  Player *pPStack_3ac;
  longlong lStack_3a8;
  undefined8 uStack_3a0;
  void *pvStack_398;
  void *pvStack_394;
  UIStateManager *pUStack_390;
  Player *pPStack_38c;
  UserState *pUStack_388;
  NavigationBarUI *pNStack_384;
  AlphaAnimationScript *pAStack_380;
  Player *pPStack_37c;
  UserState *pUStack_378;
  Player *pPStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  NetStatisticsUIForCTFTDM *pNStack_340;
  NetStatisticsUIForCTFTDM *pNStack_33c;
  NetStatisticsUIForCTFTDM *pNStack_338;
  NetStatisticsUIForCTFTDM *pNStack_334;
  NetStatisticsUIForCTFTDM *pNStack_330;
  NetStatisticsUIForCTFTDM *pNStack_32c;
  UIImage *pUStack_328;
  UINumeric *pUStack_324;
  AlphaAnimationScript *pAStack_278;
  Player *pPStack_274;
  UserState *pUStack_270;
  Player *pPStack_26c;
  undefined1 auStack_268 [20];
  Player *pPStack_254;
  UserState *pUStack_250;
  Player *pPStack_24c;
  AlphaAnimationScript *pAStack_248;
  Player *pPStack_244;
  UserState *pUStack_240;
  Player *pPStack_23c;
  undefined1 auStack_238 [20];
  Player *pPStack_224;
  UserState *pUStack_220;
  Player *pPStack_21c;
  AlphaAnimationScript *pAStack_218;
  Player *pPStack_214;
  UserState *pUStack_210;
  Player *pPStack_20c;
  undefined1 auStack_208 [20];
  Player *pPStack_1f4;
  UserState *pUStack_1f0;
  Player *pPStack_1ec;
  AlphaAnimationScript *pAStack_1e8;
  Player *pPStack_1e4;
  UserState *pUStack_1e0;
  Player *pPStack_1dc;
  undefined1 auStack_1d8 [20];
  Player *pPStack_1c4;
  UserState *pUStack_1c0;
  Player *pPStack_1bc;
  AlphaAnimationScript *pAStack_1b8;
  Player *pPStack_1b4;
  UserState *pUStack_1b0;
  Player *pPStack_1ac;
  undefined1 auStack_1a8 [20];
  Player *pPStack_194;
  UserState *pUStack_190;
  Player *pPStack_18c;
  AlphaAnimationScript *pAStack_188;
  Player *pPStack_184;
  UserState *pUStack_180;
  Player *pPStack_17c;
  AlphaAnimationScript *pAStack_178;
  Player *pPStack_174;
  UserState *pUStack_170;
  Player *pPStack_16c;
  AlphaAnimationScript *pAStack_168;
  Player *pPStack_164;
  UserState *pUStack_160;
  Player *pPStack_15c;
  AlphaAnimationScript *pAStack_158;
  Player *pPStack_154;
  UserState *pUStack_150;
  Player *pPStack_14c;
  undefined1 auStack_148 [20];
  Player *pPStack_134;
  UserState *pUStack_130;
  Player *pPStack_12c;
  longlong lStack_128;
  undefined8 uStack_120;
  UserState *pUStack_118;
  Player *pPStack_114;
  UserState *pUStack_110;
  Player *pPStack_10c;
  MessageBoxUI *pMStack_108;
  Player *pPStack_104;
  UserState *pUStack_100;
  Player *pPStack_fc;
  UIImage *pUStack_f8;
  Player *pPStack_f4;
  UserState *pUStack_f0;
  Player *pPStack_ec;
  UIImage *pUStack_e8;
  Player *pPStack_e4;
  UserState *pUStack_e0;
  Player *pPStack_dc;
  void *pvStack_d8;
  Player *pPStack_d4;
  UserState *pUStack_d0;
  Player *pPStack_cc;
  void *pvStack_c8;
  Player *pPStack_c4;
  UserState *pUStack_c0;
  Player *pPStack_bc;
  void *pvStack_b8;
  Player *pPStack_b4;
  UserState *pUStack_b0;
  Player *pPStack_ac;
  void *pvStack_a8;
  Player *pPStack_a4;
  UserState *pUStack_a0;
  Player *pPStack_9c;
  void *pvStack_98;
  Player *pPStack_94;
  UserState *pUStack_90;
  Player *pPStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  void *pvStack_78;
  Player *pPStack_74;
  UserState *pUStack_70;
  Player *pPStack_6c;
  UserState *pUStack_68;
  NavigationBarUI *pNStack_64;
  
  pNVar33 = (NetStatisticsUIForCTFTDM *)&cRam0141eb50;
  if (cRam0141eb50 == '\0') {
    uVar11 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141eb50 = '\x01';
  }
  pAVar51 = (AlphaAnimationScript *)0x0;
  pPVar52 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar27 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar21 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pPVar52) << 0x20;
  uStack_80 = CONCAT44(pPVar21,pUVar27);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pUStack_e8 = (UIImage *)0x0;
  pUStack_f8 = (UIImage *)0x0;
  pMStack_108 = (MessageBoxUI *)0x0;
  pUStack_118 = (UserState *)0x0;
  lStack_128 = ZEXT48(pPVar52) << 0x20;
  uStack_120 = CONCAT44(pPVar21,pUVar27);
  pvStack_78 = (void *)0x0;
  pPStack_114 = pPVar52;
  pUStack_110 = pUVar27;
  pPStack_10c = pPVar21;
  pPStack_104 = pPVar52;
  pUStack_100 = pUVar27;
  pPStack_fc = pPVar21;
  pPStack_f4 = pPVar52;
  pUStack_f0 = pUVar27;
  pPStack_ec = pPVar21;
  pPStack_e4 = pPVar52;
  pUStack_e0 = pUVar27;
  pPStack_dc = pPVar21;
  pPStack_d4 = pPVar52;
  pUStack_d0 = pUVar27;
  pPStack_cc = pPVar21;
  pPStack_c4 = pPVar52;
  pUStack_c0 = pUVar27;
  pPStack_bc = pPVar21;
  pPStack_b4 = pPVar52;
  pUStack_b0 = pUVar27;
  pPStack_ac = pPVar21;
  pPStack_a4 = pPVar52;
  pUStack_a0 = pUVar27;
  pPStack_9c = pPVar21;
  pPStack_94 = pPVar52;
  pUStack_90 = pUVar27;
  pPStack_8c = pPVar21;
  pPStack_74 = pPVar52;
  pUStack_70 = pUVar27;
  pPStack_6c = pPVar21;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pNVar33 = pRVar12->vUI;
  }
  pNVar37 = __this;
  pNVar45 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
  if (pRVar12 != (Res2DManager *)0x0 && pNVar33 != (NetStatisticsUIForCTFTDM *)0x0) {
    if (pNVar33->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar41 = (NetStatisticsUIForCTFTDM *)pNVar33->killsTitleImg;
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pNVar33 = pRVar12->vUI;
    }
    unaff_r6 = pNVar41;
    if (pRVar12 != (Res2DManager *)0x0 && pNVar33 != (NetStatisticsUIForCTFTDM *)0x0) {
      pvVar20 = extraout_r2_04;
      if (pNVar33->player < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar20 = extraout_r2_05;
      }
      pUVar13 = *(UnitUI **)((int)&pNVar33[1].klass + 3);
      pNVar14 = GetPlayers(__this,true,pvVar20);
      unaff_r10 = pNVar14;
      if (pNVar14 != (NetStatisticsUIForCTFTDM *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar41 != (NetStatisticsUIForCTFTDM *)0x0) {
          UVar48 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar41,0,10,(void *)0x24);
          pvStack_78 = (void *)auStack_148._16_4_;
          pPStack_74 = pPStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar48,(NetStatisticsUIForCTFTDM *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar41,0,10,(void *)0x18);
          puVar5 = PTR_DAT_0127f5a0;
          puVar32 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pNVar34 = (NetStatisticsUIForCTFTDM *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            pNVar37 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
            unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
            uVar55 = func_0x00e919f4(*(undefined4 *)puVar5);
            __this_02 = (NetStatisticsUIForCTFTDM *)uVar55;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar55 >> 0x20));
            func_0x00e97d5c(pNVar37,0x14,pNVar14);
            pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar48.m_YMin = (float)extraout_var._0_4_;
            UVar48.m_Width = (float)extraout_var._4_4_;
            UVar48.m_Height = (float)extraout_var._8_4_;
            UVar48.m_XMin = extraout_s0;
            unaff_r8 = unaff_r10;
            pNVar23 = pNVar14;
            pNVar33 = pNVar34;
            unaff_r6 = __this_02;
            pNVar45 = __this;
            if ((int)pNVar34 < (int)pPVar15) {
              pPVar35 = __this->player;
              func_0x00e97d5c(pNVar37,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              UVar48.m_YMin = (float)extraout_var_00._0_4_;
              UVar48.m_Width = (float)extraout_var_00._4_4_;
              UVar48.m_Height = (float)extraout_var_00._8_4_;
              UVar48.m_XMin = extraout_s0_00;
              unaff_r8 = pNVar34;
              pNVar23 = unaff_r10;
              if (pPVar35 != pPVar15) goto LAB_0024fd70;
              if (__this_02 != (NetStatisticsUIForCTFTDM *)0x0) {
                pPVar15 = (Player *)__this_02->facebookImg;
              }
              if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0 || pPVar15 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar15,(UnitUI *)pNVar41,10,0x25,(void *)0x0);
              bVar7 = true;
            }
            else {
LAB_0024fd70:
              if (__this_02 != (NetStatisticsUIForCTFTDM *)0x0) {
                pPVar15 = (Player *)__this_02->facebookImg;
              }
              unaff_r10 = pNVar23;
              if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0 || pPVar15 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar15,(UnitUI *)pNVar41,10,0x24,(void *)0x0);
            }
            if (__this_02 == (NetStatisticsUIForCTFTDM *)0x0) break;
            pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->facebookImg;
            __this_12.m_XMin =
                 UnityEngine.Rect::get_x(UVar48,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_12.m_YMin = (float)extraout_var_01._0_4_;
            __this_12.m_Width = (float)extraout_var_01._4_4_;
            __this_12.m_Height = (float)extraout_var_01._8_4_;
            __this_13.m_XMin =
                 UnityEngine.Rect::get_y(__this_12,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_13.m_YMin = (float)extraout_var_02._0_4_;
            __this_13.m_Width = (float)extraout_var_02._4_4_;
            __this_13.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_14.m_XMin =
                 UnityEngine.Rect::get_width(__this_13,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_14.m_YMin = (float)extraout_var_03._0_4_;
            __this_14.m_Width = (float)extraout_var_03._4_4_;
            __this_14.m_Height = (float)extraout_var_03._8_4_;
            __this_15.m_XMin =
                 UnityEngine.Rect::get_height(__this_14,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_15.m_YMin = (float)extraout_var_04._0_4_;
            __this_15.m_Width = (float)extraout_var_04._4_4_;
            __this_15.m_Height = (float)extraout_var_04._8_4_;
            pAStack_158 = pAVar51;
            pPStack_154 = pPVar52;
            pUStack_150 = pUVar27;
            pPStack_14c = pPVar21;
            UnityEngine.Rect::_ctor(__this_15,left,top,width,height,&pAStack_158);
            pNVar33 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
            unaff_r8 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            pNVar45 = (NetStatisticsUIForCTFTDM *)0x0;
            if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
            UIImage::set_Rect((UIImage *)pNVar37,__this_15,pAStack_158);
            unaff_r8 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            if (__this_02->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_02->rankingTitleImg,(UnitUI *)pNVar41,10,
                               (int)&pNVar34->statisticsImg,(void *)0x0);
            pUVar38 = __this_02->rankingTitleImg;
            __this_16.m_XMin = UnityEngine.Rect::get_x(__this_15,&lStack_88);
            __this_16.m_YMin = (float)extraout_var_05._0_4_;
            __this_16.m_Width = (float)extraout_var_05._4_4_;
            __this_16.m_Height = (float)extraout_var_05._8_4_;
            __this_17.m_XMin =
                 UnityEngine.Rect::get_y(__this_16,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_17.m_YMin = (float)extraout_var_06._0_4_;
            __this_17.m_Width = (float)extraout_var_06._4_4_;
            __this_17.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
            __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&lStack_88);
            __this_18.m_YMin = (float)extraout_var_07._0_4_;
            __this_18.m_Width = (float)extraout_var_07._4_4_;
            __this_18.m_Height = (float)extraout_var_07._8_4_;
            __this_19.m_XMin =
                 UnityEngine.Rect::get_height(__this_18,(NetStatisticsUIForCTFTDM *)&pvStack_78);
            __this_19.m_YMin = (float)extraout_var_08._0_4_;
            __this_19.m_Width = (float)extraout_var_08._4_4_;
            __this_19.m_Height = (float)extraout_var_08._8_4_;
            pAStack_168 = pAVar51;
            pPStack_164 = pPVar52;
            pUStack_160 = pUVar27;
            pPStack_15c = pPVar21;
            UnityEngine.Rect::_ctor(__this_19,left_00,top_00,width_00,height_00,&pAStack_168);
            pNVar33 = (NetStatisticsUIForCTFTDM *)0x0;
            pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
            unaff_r6 = extraout_r0_08;
            unaff_r8 = __this_02;
            unaff_r10 = extraout_r0_06;
            pNVar45 = pNVar34;
            if (pUVar38 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar38,__this_19,pAStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar14);
            iVar16 = (*pNStack_64->klass)(pUStack_68);
            fVar49 = extraout_s0_01;
            if ((int)pNVar34 < iVar16) {
              pNVar33 = (NetStatisticsUIForCTFTDM *)__this_02->ipadImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              __this_20.m_YMin = (float)extraout_var_09._0_4_;
              __this_20.m_Width = (float)extraout_var_09._4_4_;
              __this_20.m_Height = (float)extraout_var_09._8_4_;
              __this_20.m_XMin = extraout_s0_02;
              pNVar37 = pNVar34;
              unaff_r6 = __this_02;
              unaff_r10 = pNVar14;
              pNVar45 = __this;
              if (pPVar15 == (Player *)0x0) break;
              bVar6 = Player::GetSeatID(pPVar15,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              if (pNVar33 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UIImage::AddObject((UIImage *)pNVar33,pUVar13,1,(uint)bVar6,(void *)0x0);
              pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->ipadImg;
              __this_21.m_XMin = UnityEngine.Rect::get_x(__this_20,&lStack_88);
              __this_21.m_YMin = (float)extraout_var_10._0_4_;
              __this_21.m_Width = (float)extraout_var_10._4_4_;
              __this_21.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d11,2);
              __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pvStack_78);
              __this_22.m_YMin = (float)extraout_var_11._0_4_;
              __this_22.m_Width = (float)extraout_var_11._4_4_;
              __this_22.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),unaff_d10,2,0x20);
              __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,&pvStack_78);
              __this_23.m_YMin = (float)extraout_var_12._0_4_;
              __this_23.m_Width = (float)extraout_var_12._4_4_;
              __this_23.m_Height = (float)extraout_var_12._8_4_;
              pAStack_178 = pAVar51;
              pPStack_174 = pPVar52;
              pUStack_170 = pUVar27;
              pPStack_16c = pPVar21;
              UnityEngine.Rect::_ctor(__this_23,left_01,top_01,width_01,height_01,&pAStack_178);
              pNVar45 = (NetStatisticsUIForCTFTDM *)0x0;
              pNVar33 = extraout_r0_11;
              unaff_r8 = __this;
              if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UIImage::set_Rect((UIImage *)pNVar37,__this_23,pAStack_178);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->ipadImg;
              iVar16 = *(int *)puVar32;
              if (bVar7) {
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_23.m_XMin = (float)func_0x00e97f1c();
                  __this_23.m_YMin = (float)extraout_var_13._0_4_;
                  __this_23.m_Width = (float)extraout_var_13._4_4_;
                  __this_23.m_Height = (float)extraout_var_13._8_4_;
                  iVar16 = *(int *)puVar32;
                }
                pNVar33 = *(NetStatisticsUIForCTFTDM **)(*(int *)(iVar16 + 0x50) + 600);
                if (pNVar33 == (NetStatisticsUIForCTFTDM *)0x0) break;
                if (pNVar33->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_14._0_4_;
                  __this_23.m_Width = (float)extraout_var_14._4_4_;
                  __this_23.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
                method_01 = (AlphaAnimationScript *)
                            ((UnityEngine_Rect *)&pNVar33->userState)->m_XMin;
              }
              else {
                fVar49 = extraout_s4;
                fVar50 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_23.m_XMin = (float)func_0x00e97f1c();
                  __this_23.m_YMin = (float)extraout_var_15._0_4_;
                  __this_23.m_Width = (float)extraout_var_15._4_4_;
                  __this_23.m_Height = (float)extraout_var_15._8_4_;
                  iVar16 = *(int *)puVar32;
                  fVar49 = extraout_s4_00;
                  fVar50 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pNVar37 = *(NetStatisticsUIForCTFTDM **)(*(int *)(iVar16 + 0x50) + 600);
                pNVar33 = extraout_r0_11;
                if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
                pNVar33 = pNVar37;
                if (pNVar37->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_16._0_4_;
                  __this_23.m_Width = (float)extraout_var_16._4_4_;
                  __this_23.m_Height = (float)extraout_var_16._8_4_;
                  pNVar33 = *(NetStatisticsUIForCTFTDM **)(*(int *)(*(int *)puVar32 + 0x50) + 600);
                  fVar49 = extraout_s4_01;
                  fVar50 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pNVar33 == (NetStatisticsUIForCTFTDM *)0x0) break;
                }
                unaff_d14._0_4_ = (UserState *)((UnityEngine_Rect *)&pNVar37->userState)->m_XMin;
                pNVar23 = pNVar33;
                if (pNVar33->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_17._0_4_;
                  __this_23.m_Width = (float)extraout_var_17._4_4_;
                  __this_23.m_Height = (float)extraout_var_17._8_4_;
                  pNVar23 = *(NetStatisticsUIForCTFTDM **)(*(int *)(*(int *)puVar32 + 0x50) + 600);
                  fVar49 = extraout_s4_02;
                  fVar50 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
                if (pNVar23 == (NetStatisticsUIForCTFTDM *)0x0) break;
                unaff_d13._0_4_ = pNVar33->navigationBar;
                if (pNVar23->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_18._0_4_;
                  __this_23.m_Width = (float)extraout_var_18._4_4_;
                  __this_23.m_Height = (float)extraout_var_18._8_4_;
                  fVar49 = extraout_s4_03;
                  fVar50 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pNVar37 = (NetStatisticsUIForCTFTDM *)0x3ecccccd;
                pAStack_188 = pAVar51;
                pPStack_184 = pPVar52;
                pUStack_180 = pUVar27;
                pPStack_17c = pPVar21;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_23,fVar49,fVar50,b,a,&pAStack_188);
                if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
                method_01 = pAStack_188;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_23,method_01);
              pNVar33 = pNVar14;
              if ((UINumeric *)__this_02->secureFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->secureFlagsTitleImg,1,(void *)0x0);
              pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->secureFlagsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pNVar33 = (NetStatisticsUIForCTFTDM *)
                        PlayerVSStatistics::get_SecureFlags(pPVar17,(void *)0x0);
              pvVar18 = *(void **)puVar32;
              pvVar20 = extraout_r2_06;
              if (((*(byte *)((int)pvVar18 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar18 + 0x60) == 0)) {
                pvVar18 = (void *)func_0x00e97f1c();
                pvVar20 = extraout_r2_07;
              }
              pSVar19 = UIConstant::FormatNum(pvVar18,(int)pNVar33,pvVar20);
              if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar37,(UnitUI *)pNVar41,4,pSVar19,(void *)0x0);
              pNVar37 = __this;
              if (__this->secureFlagsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)__this_02->secureFlagsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_1a8 + 0x10),__this->secureFlagsTitleImg
                                        );
              pvStack_98 = (void *)auStack_1a8._16_4_;
              pPStack_94 = pPStack_194;
              pUStack_90 = pUStack_190;
              pPStack_8c = pPStack_18c;
              __this_24.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_98);
              __this_24.m_YMin = (float)extraout_var_19._0_4_;
              __this_24.m_Width = (float)extraout_var_19._4_4_;
              __this_24.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_24,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_12;
              unaff_r8 = __this_02;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
              if (__this->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_1a8,__this->secureFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_1a8._0_4_;
              pPStack_a4 = (Player *)auStack_1a8._4_4_;
              pUStack_a0 = (UserState *)auStack_1a8._8_4_;
              pPStack_9c = (Player *)auStack_1a8._12_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_a8);
              __this_25.m_YMin = (float)extraout_var_20._0_4_;
              __this_25.m_Width = (float)extraout_var_20._4_4_;
              __this_25.m_Height = (float)extraout_var_20._8_4_;
              __this_26.m_XMin =
                   UnityEngine.Rect::get_height(__this_25,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_26.m_YMin = (float)extraout_var_21._0_4_;
              __this_26.m_Width = (float)extraout_var_21._4_4_;
              __this_26.m_Height = (float)extraout_var_21._8_4_;
              pAStack_1b8 = pAVar51;
              pPStack_1b4 = pPVar52;
              pUStack_1b0 = pUVar27;
              pPStack_1ac = pPVar21;
              UnityEngine.Rect::_ctor(__this_26,left_02,top_02,width_02,height_02,&pAStack_1b8);
              pNVar33 = extraout_r0_12;
              pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_26,pAStack_1b8);
              pNVar33 = pNVar34;
              unaff_r6 = extraout_r0_14;
              if ((UINumeric *)__this_02->assistFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->assistFlagsTitleImg,1,(void *)0x0);
              pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->assistFlagsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              unaff_r6 = extraout_r0_14;
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              pNVar33 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar20 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar20,(int)pvVar20,method_05);
              unaff_r6 = extraout_r0_14;
              if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar37,(UnitUI *)pNVar41,3,pSVar19,(void *)0x0);
              pNVar37 = __this;
              unaff_r6 = extraout_r0_14;
              if (__this->assistFlagsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)__this_02->assistFlagsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),__this->assistFlagsTitleImg
                                        );
              pvStack_b8 = (void *)auStack_1d8._16_4_;
              pPStack_b4 = pPStack_1c4;
              pUStack_b0 = pUStack_1c0;
              pPStack_ac = pPStack_1bc;
              __this_27.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_b8);
              __this_27.m_YMin = (float)extraout_var_22._0_4_;
              __this_27.m_Width = (float)extraout_var_22._4_4_;
              __this_27.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_27,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_15;
              unaff_r6 = (NetStatisticsUIForCTFTDM *)&pvStack_78;
              if (__this->assistFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_1d8,__this->assistFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1d8._0_4_;
              pPStack_c4 = (Player *)auStack_1d8._4_4_;
              pUStack_c0 = (UserState *)auStack_1d8._8_4_;
              pPStack_bc = (Player *)auStack_1d8._12_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_c8);
              __this_28.m_YMin = (float)extraout_var_23._0_4_;
              __this_28.m_Width = (float)extraout_var_23._4_4_;
              __this_28.m_Height = (float)extraout_var_23._8_4_;
              __this_29.m_XMin =
                   UnityEngine.Rect::get_height(__this_28,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_29.m_YMin = (float)extraout_var_24._0_4_;
              __this_29.m_Width = (float)extraout_var_24._4_4_;
              __this_29.m_Height = (float)extraout_var_24._8_4_;
              pAStack_1e8 = pAVar51;
              pPStack_1e4 = pPVar52;
              pUStack_1e0 = pUVar27;
              pPStack_1dc = pPVar21;
              UnityEngine.Rect::_ctor(__this_29,left_03,top_03,width_03,height_03,&pAStack_1e8);
              pNVar33 = extraout_r0_15;
              pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_29,pAStack_1e8);
              pNVar33 = extraout_r0_15;
              pNVar37 = pNVar14;
              if ((UINumeric *)__this_02->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->killsTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->killsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              pNVar33 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              pNVar33 = (NetStatisticsUIForCTFTDM *)0x0;
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar20 = (void *)PlayerVSStatistics::get_Kills(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar20,(int)pvVar20,method_06);
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar41,4,pSVar19,(void *)0x0);
              pNVar37 = __this;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)__this_02->killsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),__this->killsTitleImg);
              pvStack_d8 = (void *)auStack_208._16_4_;
              pPStack_d4 = pPStack_1f4;
              pUStack_d0 = pUStack_1f0;
              pPStack_cc = pPStack_1ec;
              __this_30.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_d8);
              __this_30.m_YMin = (float)extraout_var_25._0_4_;
              __this_30.m_Width = (float)extraout_var_25._4_4_;
              __this_30.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_30,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_18;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_208,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_e8 = (UIImage *)auStack_208._0_4_;
              pPStack_e4 = (Player *)auStack_208._4_4_;
              pUStack_e0 = (UserState *)auStack_208._8_4_;
              pPStack_dc = (Player *)auStack_208._12_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(UVar48,&pUStack_e8);
              __this_31.m_YMin = (float)extraout_var_26._0_4_;
              __this_31.m_Width = (float)extraout_var_26._4_4_;
              __this_31.m_Height = (float)extraout_var_26._8_4_;
              __this_32.m_XMin =
                   UnityEngine.Rect::get_height(__this_31,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_32.m_YMin = (float)extraout_var_27._0_4_;
              __this_32.m_Width = (float)extraout_var_27._4_4_;
              __this_32.m_Height = (float)extraout_var_27._8_4_;
              pAStack_218 = pAVar51;
              pPStack_214 = pPVar52;
              pUStack_210 = pUVar27;
              pPStack_20c = pPVar21;
              UnityEngine.Rect::_ctor(__this_32,left_04,top_04,width_04,height_04,&pAStack_218);
              pNVar33 = extraout_r0_18;
              pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_32,pAStack_218);
              pNVar33 = __this_02;
              unaff_r8 = pNVar14;
              if ((UINumeric *)__this_02->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->scoreTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)__this_02->scoreTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pNVar37 = (NetStatisticsUIForCTFTDM *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              pvVar20 = (void *)GetTotalScore(pNVar37,(Player *)pNVar37,method_07);
              pSVar19 = UIConstant::FormatNum(pvVar20,(int)pvVar20,method_08);
              pNVar37 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar41,3,pSVar19,(void *)0x0);
              pNVar37 = __this;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)__this_02->scoreTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),__this->scoreTitleImg);
              pUStack_f8 = (UIImage *)auStack_238._16_4_;
              pPStack_f4 = pPStack_224;
              pUStack_f0 = pUStack_220;
              pPStack_ec = pPStack_21c;
              __this_33.m_XMin = UnityEngine.Rect::get_x(UVar48,&pUStack_f8);
              __this_33.m_YMin = (float)extraout_var_28._0_4_;
              __this_33.m_Width = (float)extraout_var_28._4_4_;
              __this_33.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_33,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_21;
              unaff_r8 = __this_02;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_238,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pMStack_108 = (MessageBoxUI *)auStack_238._0_4_;
              pPStack_104 = (Player *)auStack_238._4_4_;
              pUStack_100 = (UserState *)auStack_238._8_4_;
              pPStack_fc = (Player *)auStack_238._12_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_width(UVar48,&pMStack_108);
              __this_34.m_YMin = (float)extraout_var_29._0_4_;
              __this_34.m_Width = (float)extraout_var_29._4_4_;
              __this_34.m_Height = (float)extraout_var_29._8_4_;
              __this_35.m_XMin =
                   UnityEngine.Rect::get_height(__this_34,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_35.m_YMin = (float)extraout_var_30._0_4_;
              __this_35.m_Width = (float)extraout_var_30._4_4_;
              __this_35.m_Height = (float)extraout_var_30._8_4_;
              pAStack_248 = pAVar51;
              pPStack_244 = pPVar52;
              pUStack_240 = pUVar27;
              pPStack_23c = pPVar21;
              UnityEngine.Rect::_ctor(__this_35,left_05,top_05,width_05,height_05,&pAStack_248);
              pNVar33 = extraout_r0_21;
              pNVar37 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_35,pAStack_248);
              pNVar33 = pNVar14;
              if ((UINumeric *)__this_02->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->cashTitleImg,1,(void *)0x0);
              pNVar37 = (NetStatisticsUIForCTFTDM *)__this_02->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_68,0x1f,pNVar14);
              pPVar15 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar34);
              unaff_r8 = (NetStatisticsUIForCTFTDM *)&pUStack_68;
              if (pPVar15 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar15,(void *)0x0);
              pNVar33 = (NetStatisticsUIForCTFTDM *)0x0;
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar20 = (void *)PlayerVSStatistics::get_CashReward(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar20,(int)pvVar20,method_09);
              if (pNVar37 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar37,(UnitUI *)pNVar41,3,pSVar19,(void *)0x0);
              pNVar37 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r8 = (NetStatisticsUIForCTFTDM *)__this_02->cashTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),__this->cashTitleImg);
              pUStack_118 = (UserState *)auStack_268._16_4_;
              pPStack_114 = pPStack_254;
              pUStack_110 = pUStack_250;
              pPStack_10c = pPStack_24c;
              __this_36.m_XMin = UnityEngine.Rect::get_x(UVar48,&pUStack_118);
              __this_36.m_YMin = (float)extraout_var_31._0_4_;
              __this_36.m_Width = (float)extraout_var_31._4_4_;
              __this_36.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_36,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              pNVar33 = extraout_r0_24;
              pNVar45 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              pNVar37 = (NetStatisticsUIForCTFTDM *)auStack_268;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_25;
              unaff_d14._0_4_ = extraout_r0_25;
              UVar48 = UIImage::get_Rect((UIImage *)pNVar37,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_268._0_8_;
              uStack_120 = auStack_268._8_8_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(UVar48,&lStack_128);
              __this_37.m_YMin = (float)extraout_var_32._0_4_;
              __this_37.m_Width = (float)extraout_var_32._4_4_;
              __this_37.m_Height = (float)extraout_var_32._8_4_;
              __this_38.m_XMin =
                   UnityEngine.Rect::get_height(__this_37,(NetStatisticsUIForCTFTDM *)&pvStack_78);
              __this_38.m_YMin = (float)extraout_var_33._0_4_;
              __this_38.m_Width = (float)extraout_var_33._4_4_;
              __this_38.m_Height = (float)extraout_var_33._8_4_;
              pAStack_278 = pAVar51;
              pPStack_274 = pPVar52;
              pUStack_270 = pUVar27;
              pPStack_26c = pPVar21;
              UnityEngine.Rect::_ctor(__this_38,left_06,top_06,width_06,height_06,&pAStack_278);
              pNVar33 = extraout_r0_24;
              unaff_r6 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r10 = extraout_r0_26;
              if (unaff_r8 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r8,__this_38,pAStack_278);
              fVar49 = __this_38.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,fVar49,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_02);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,method_10);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar34 = (NetStatisticsUIForCTFTDM *)((int)&pNVar34->klass + 1);
            if (3 < (int)pNVar34) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pNVar41 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  pUStack_324 = (UINumeric *)0x2505cf;
  pcVar36 = &cRam0141eb54;
  pAStack_380 = pAVar51;
  pPStack_37c = pPVar52;
  pUStack_378 = pUVar27;
  pPStack_374 = pPVar21;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_360 = unaff_d12;
  uStack_358 = unaff_d13;
  uStack_350 = unaff_d14;
  pNStack_340 = unaff_r8;
  pNStack_33c = unaff_r10;
  pNStack_338 = pNVar45;
  pNStack_334 = pNVar33;
  pNStack_330 = pNVar37;
  pNStack_32c = unaff_r6;
  pUStack_328 = (UIImage *)((int)register0x00000054 + -8);
  if (cRam0141eb54 == '\0') {
    uVar11 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141eb54 = '\x01';
  }
  pvVar20 = (void *)0x0;
  pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar53 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar52 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3a8 = ZEXT48(pvVar18) << 0x20;
  uStack_3a0 = CONCAT44(pPVar52,pUVar53);
  pvStack_3b8 = (void *)0x0;
  pvStack_3c8 = (void *)0x0;
  pvStack_3d8 = (void *)0x0;
  pvStack_3e8 = (void *)0x0;
  pvStack_3f8 = (void *)0x0;
  pvStack_408 = (void *)0x0;
  pvStack_418 = (void *)0x0;
  pvStack_428 = (void *)0x0;
  pvStack_438 = (void *)0x0;
  lStack_448 = ZEXT48(pvVar18) << 0x20;
  uStack_440 = CONCAT44(pPVar52,pUVar53);
  pvStack_398 = (void *)0x0;
  pvStack_434 = pvVar18;
  pUStack_430 = pUVar53;
  pPStack_42c = pPVar52;
  pvStack_424 = pvVar18;
  pUStack_420 = pUVar53;
  pPStack_41c = pPVar52;
  pvStack_414 = pvVar18;
  pUStack_410 = pUVar53;
  pPStack_40c = pPVar52;
  pvStack_404 = pvVar18;
  pUStack_400 = pUVar53;
  pPStack_3fc = pPVar52;
  pvStack_3f4 = pvVar18;
  pUStack_3f0 = pUVar53;
  pPStack_3ec = pPVar52;
  pvStack_3e4 = pvVar18;
  pUStack_3e0 = pUVar53;
  pPStack_3dc = pPVar52;
  pvStack_3d4 = pvVar18;
  pUStack_3d0 = pUVar53;
  pPStack_3cc = pPVar52;
  pvStack_3c4 = pvVar18;
  pUStack_3c0 = pUVar53;
  pPStack_3bc = pPVar52;
  pvStack_3b4 = pvVar18;
  pUStack_3b0 = pUVar53;
  pPStack_3ac = pPVar52;
  pvStack_394 = pvVar18;
  pUStack_390 = pUVar53;
  pPStack_38c = pPVar52;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pcVar36 = pRVar12->vUI;
  }
  if (pRVar12 != (Res2DManager *)0x0 && pcVar36 != (char *)0x0) {
    if (*(uint *)(pcVar36 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar33 = *(NetStatisticsUIForCTFTDM **)(pcVar36 + 0x4c);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pcVar36 = pRVar12->vUI;
    }
    unaff_r8 = pNVar33;
    if (pRVar12 != (Res2DManager *)0x0 && pcVar36 != (char *)0x0) {
      pvVar22 = extraout_r2_08;
      if (*(uint *)(pcVar36 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar22 = extraout_r2_09;
      }
      pUVar13 = *(UnitUI **)(pcVar36 + 0x7c);
      pNVar37 = GetPlayers(pNVar41,false,pvVar22);
      pNVar45 = (NetStatisticsUIForCTFTDM *)&pvStack_398;
      if (pNVar37 != (NetStatisticsUIForCTFTDM *)0x0) {
        func_0x00e97d5c(&pUStack_388,0x14);
        (*pNStack_384->klass)(pUStack_388);
        if (pNVar33 != (NetStatisticsUIForCTFTDM *)0x0) {
          unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
          UVar48 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_468 + 0x10),(int)pNVar33,0,10,(void *)0x26);
          pvStack_398 = (void *)auStack_468._16_4_;
          pvStack_394 = pvStack_454;
          pUStack_390 = pUStack_450;
          pPStack_38c = pPStack_44c;
          UnityEngine.Rect::get_height(UVar48,(NetStatisticsUIForCTFTDM *)&pvStack_398);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_468,(int)pNVar33,0,10,(void *)0x18);
          puVar5 = PTR_DAT_0127f5a0;
          puVar32 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pNVar14 = (NetStatisticsUIForCTFTDM *)0x0;
          lStack_3a8 = auStack_468._0_8_;
          uStack_3a0 = auStack_468._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            uVar55 = func_0x00e919f4(*(undefined4 *)puVar5);
            pNVar34 = (NetStatisticsUIForCTFTDM *)uVar55;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pNVar34,
                       (void *)((ulonglong)uVar55 >> 0x20));
            func_0x00e97d5c(&pUStack_388,0x14,pNVar37);
            pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388);
            __this_39.m_YMin = (float)extraout_var_34._0_4_;
            __this_39.m_Width = (float)extraout_var_34._4_4_;
            __this_39.m_Height = (float)extraout_var_34._8_4_;
            __this_39.m_XMin = extraout_s0_03;
            unaff_r8 = pNVar14;
            pNVar45 = pNVar34;
            if ((int)pNVar14 < (int)pPVar21) {
              pPVar15 = pNVar41->player;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              __this_39.m_YMin = (float)extraout_var_35._0_4_;
              __this_39.m_Width = (float)extraout_var_35._4_4_;
              __this_39.m_Height = (float)extraout_var_35._8_4_;
              __this_39.m_XMin = extraout_s0_04;
              if (pPVar15 != pPVar21) goto LAB_002507c0;
              if ((pNVar34 == (NetStatisticsUIForCTFTDM *)0x0) ||
                 (pNVar34->facebookImg == (UIClickButton *)0x0)) break;
              UIImage::AddObject((UIImage *)pNVar34->facebookImg,(UnitUI *)pNVar33,10,0x27,
                                 (void *)0x0);
              bVar7 = true;
            }
            else {
LAB_002507c0:
              if (pNVar34 != (NetStatisticsUIForCTFTDM *)0x0) {
                pPVar21 = (Player *)pNVar34->facebookImg;
              }
              if (pNVar34 == (NetStatisticsUIForCTFTDM *)0x0 || pPVar21 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar21,(UnitUI *)pNVar33,10,0x26,(void *)0x0);
            }
            unaff_r10 = pNVar14;
            if (pNVar34 == (NetStatisticsUIForCTFTDM *)0x0) break;
            __this_11 = pNVar34->facebookImg;
            __this_40.m_XMin = UnityEngine.Rect::get_x(__this_39,&pvStack_398);
            __this_40.m_YMin = (float)extraout_var_36._0_4_;
            __this_40.m_Width = (float)extraout_var_36._4_4_;
            __this_40.m_Height = (float)extraout_var_36._8_4_;
            __this_41.m_XMin = UnityEngine.Rect::get_y(__this_40,&pvStack_398);
            __this_41.m_YMin = (float)extraout_var_37._0_4_;
            __this_41.m_Width = (float)extraout_var_37._4_4_;
            __this_41.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d10,2,0x20);
            __this_42.m_XMin = UnityEngine.Rect::get_width(__this_41,&pvStack_398);
            __this_42.m_YMin = (float)extraout_var_38._0_4_;
            __this_42.m_Width = (float)extraout_var_38._4_4_;
            __this_42.m_Height = (float)extraout_var_38._8_4_;
            __this_43.m_XMin = UnityEngine.Rect::get_height(__this_42,&pvStack_398);
            __this_43.m_YMin = (float)extraout_var_39._0_4_;
            __this_43.m_Width = (float)extraout_var_39._4_4_;
            __this_43.m_Height = (float)extraout_var_39._8_4_;
            pvStack_478 = pvVar20;
            pvStack_474 = pvVar18;
            pUStack_470 = pUVar53;
            pPStack_46c = pPVar52;
            UnityEngine.Rect::_ctor(__this_43,left_07,top_07,width_07,height_07,&pvStack_478);
            unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
            if (__this_11 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_11,__this_43,pvStack_478);
            if (pNVar34->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(pNVar34->rankingTitleImg,(UnitUI *)pNVar33,10,
                               (int)&pNVar14->statisticsImg,(void *)0x0);
            pUVar38 = pNVar34->rankingTitleImg;
            __this_44.m_XMin = UnityEngine.Rect::get_x(__this_43,&lStack_3a8);
            __this_44.m_YMin = (float)extraout_var_40._0_4_;
            __this_44.m_Width = (float)extraout_var_40._4_4_;
            __this_44.m_Height = (float)extraout_var_40._8_4_;
            __this_45.m_XMin = UnityEngine.Rect::get_y(__this_44,&pvStack_398);
            __this_45.m_YMin = (float)extraout_var_41._0_4_;
            __this_45.m_Width = (float)extraout_var_41._4_4_;
            __this_45.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_30,extraout_r0_30),unaff_d10,2,0x20);
            __this_46.m_XMin = UnityEngine.Rect::get_width(__this_45,&lStack_3a8);
            __this_46.m_YMin = (float)extraout_var_42._0_4_;
            __this_46.m_Width = (float)extraout_var_42._4_4_;
            __this_46.m_Height = (float)extraout_var_42._8_4_;
            __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,&pvStack_398);
            __this_47.m_YMin = (float)extraout_var_43._0_4_;
            __this_47.m_Width = (float)extraout_var_43._4_4_;
            __this_47.m_Height = (float)extraout_var_43._8_4_;
            pvStack_488 = pvVar20;
            pvStack_484 = pvVar18;
            pUStack_480 = pUVar53;
            pPStack_47c = pPVar52;
            UnityEngine.Rect::_ctor(__this_47,left_08,top_08,width_08,height_08,&pvStack_488);
            unaff_r8 = extraout_r0_29;
            if (pUVar38 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar38,__this_47,pvStack_488);
            func_0x00e97d5c(&pUStack_388,0x14,pNVar37);
            iVar16 = (*pNStack_384->klass)(pUStack_388);
            fVar49 = extraout_s0_05;
            if ((int)pNVar14 < iVar16) {
              pUVar38 = pNVar34->ipadImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              __this_48.m_YMin = (float)extraout_var_44._0_4_;
              __this_48.m_Width = (float)extraout_var_44._4_4_;
              __this_48.m_Height = (float)extraout_var_44._8_4_;
              __this_48.m_XMin = extraout_s0_06;
              unaff_r8 = pNVar14;
              pNVar45 = pNVar37;
              if (pPVar21 == (Player *)0x0) break;
              bVar6 = Player::GetSeatID(pPVar21,(void *)0x0);
              pNVar45 = (NetStatisticsUIForCTFTDM *)&pUStack_388;
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar38,pUVar13,1,(uint)bVar6,(void *)0x0);
              pUVar38 = pNVar34->ipadImg;
              __this_49.m_XMin = UnityEngine.Rect::get_x(__this_48,&lStack_3a8);
              __this_49.m_YMin = (float)extraout_var_45._0_4_;
              __this_49.m_Width = (float)extraout_var_45._4_4_;
              __this_49.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),unaff_d11,2);
              __this_50.m_XMin = UnityEngine.Rect::get_y(__this_49,&pvStack_398);
              __this_50.m_YMin = (float)extraout_var_46._0_4_;
              __this_50.m_Width = (float)extraout_var_46._4_4_;
              __this_50.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),unaff_d10,2,0x20);
              __this_51.m_XMin = UnityEngine.Rect::get_height(__this_50,&pvStack_398);
              __this_51.m_YMin = (float)extraout_var_47._0_4_;
              __this_51.m_Width = (float)extraout_var_47._4_4_;
              __this_51.m_Height = (float)extraout_var_47._8_4_;
              pvStack_498 = pvVar20;
              pvStack_494 = pvVar18;
              pUStack_490 = pUVar53;
              pPStack_48c = pPVar52;
              UnityEngine.Rect::_ctor(__this_51,left_09,top_09,width_09,height_09,&pvStack_498);
              unaff_r10 = extraout_r0_33;
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar38,__this_51,pvStack_498);
              pUVar38 = pNVar34->ipadImg;
              iVar16 = *(int *)puVar32;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                __this_51.m_XMin = (float)func_0x00e97f1c();
                __this_51.m_YMin = (float)extraout_var_48._0_4_;
                __this_51.m_Width = (float)extraout_var_48._4_4_;
                __this_51.m_Height = (float)extraout_var_48._8_4_;
                iVar16 = *(int *)puVar32;
              }
              iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 600);
              unaff_r10 = pNVar33;
              if (iVar16 == 0) break;
              if (*(uint *)(iVar16 + 0xc) < 2) {
                func_0x00e89b48();
                __this_51.m_XMin = (float)func_0x00e89944();
                __this_51.m_YMin = (float)extraout_var_49._0_4_;
                __this_51.m_Width = (float)extraout_var_49._4_4_;
                __this_51.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar38,(UnityEngine_Color)__this_51,*(void **)(iVar16 + 0x20));
              if ((UINumeric *)pNVar34->secureFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->secureFlagsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar34->secureFlagsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              if (pPVar21 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar21,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar22 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_11);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar33,4,pSVar19,(void *)0x0);
              if (pNVar41->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)pNVar34->secureFlagsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_4b8 + 0x10),
                                         pNVar41->secureFlagsTitleImg);
              pvStack_3b8 = (void *)auStack_4b8._16_4_;
              pvStack_3b4 = pvStack_4a4;
              pUStack_3b0 = pUStack_4a0;
              pPStack_3ac = pPStack_49c;
              __this_52.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3b8);
              __this_52.m_YMin = (float)extraout_var_50._0_4_;
              __this_52.m_Width = (float)extraout_var_50._4_4_;
              __this_52.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_52,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              unaff_r8 = (NetStatisticsUIForCTFTDM *)&pvStack_398;
              pNVar45 = pNVar34;
              if (pNVar41->secureFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_34;
              unaff_d14._0_4_ = extraout_r0_34;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_4b8,pNVar41->secureFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3c8 = (void *)auStack_4b8._0_4_;
              pvStack_3c4 = (void *)auStack_4b8._4_4_;
              pUStack_3c0 = (UIStateManager *)auStack_4b8._8_4_;
              pPStack_3bc = (Player *)auStack_4b8._12_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_3c8);
              __this_53.m_YMin = (float)extraout_var_51._0_4_;
              __this_53.m_Width = (float)extraout_var_51._4_4_;
              __this_53.m_Height = (float)extraout_var_51._8_4_;
              __this_54.m_XMin =
                   UnityEngine.Rect::get_height(__this_53,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_54.m_YMin = (float)extraout_var_52._0_4_;
              __this_54.m_Width = (float)extraout_var_52._4_4_;
              __this_54.m_Height = (float)extraout_var_52._8_4_;
              pvStack_4c8 = pvVar20;
              pvStack_4c4 = pvVar18;
              pUStack_4c0 = pUVar53;
              pPStack_4bc = pPVar52;
              UnityEngine.Rect::_ctor(__this_54,left_10,top_10,width_10,height_10,&pvStack_4c8);
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_54,pvStack_4c8);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              if ((UINumeric *)pNVar34->assistFlagsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->assistFlagsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar34->assistFlagsTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              if (pPVar21 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar21,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar22 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_12);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar33,3,pSVar19,(void *)0x0);
              if (pNVar41->assistFlagsTitleImg == (UIImage *)0x0) break;
              pUVar39 = (UINumeric *)pNVar34->assistFlagsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_4e8 + 0x10),
                                         pNVar41->assistFlagsTitleImg);
              pvStack_3d8 = (void *)auStack_4e8._16_4_;
              pvStack_3d4 = pvStack_4d4;
              pUStack_3d0 = pUStack_4d0;
              pPStack_3cc = pPStack_4cc;
              __this_55.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3d8);
              __this_55.m_YMin = (float)extraout_var_53._0_4_;
              __this_55.m_Width = (float)extraout_var_53._4_4_;
              __this_55.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_55,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              unaff_r10 = pNVar41;
              pNVar45 = (NetStatisticsUIForCTFTDM *)&pvStack_398;
              if (pNVar41->assistFlagsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_4e8,pNVar41->assistFlagsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3e8 = (void *)auStack_4e8._0_4_;
              pvStack_3e4 = (void *)auStack_4e8._4_4_;
              pUStack_3e0 = (UIStateManager *)auStack_4e8._8_4_;
              pPStack_3dc = (Player *)auStack_4e8._12_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_3e8);
              __this_56.m_YMin = (float)extraout_var_54._0_4_;
              __this_56.m_Width = (float)extraout_var_54._4_4_;
              __this_56.m_Height = (float)extraout_var_54._8_4_;
              __this_57.m_XMin =
                   UnityEngine.Rect::get_height(__this_56,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_57.m_YMin = (float)extraout_var_55._0_4_;
              __this_57.m_Width = (float)extraout_var_55._4_4_;
              __this_57.m_Height = (float)extraout_var_55._8_4_;
              pvStack_4f8 = pvVar20;
              pvStack_4f4 = pvVar18;
              pUStack_4f0 = pUVar53;
              pPStack_4ec = pPVar52;
              UnityEngine.Rect::_ctor(__this_57,left_11,top_11,width_11,height_11,&pvStack_4f8);
              unaff_r8 = extraout_r0_36;
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar39,__this_57,pvStack_4f8);
              unaff_r8 = pNVar41;
              if ((UINumeric *)pNVar34->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->killsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar34->killsTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              if ((pPVar21 == (Player *)0x0) ||
                 (pPVar17 = Player::get_VSStatistics(pPVar21,(void *)0x0),
                 pPVar17 == (PlayerVSStatistics *)0x0)) break;
              pvVar22 = (void *)PlayerVSStatistics::get_Kills(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_13);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar33,4,pSVar19,(void *)0x0);
              if (pNVar41->killsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)pNVar34->killsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_518 + 0x10),pNVar41->killsTitleImg);
              pvStack_3f8 = (void *)auStack_518._16_4_;
              pvStack_3f4 = pvStack_504;
              pUStack_3f0 = pUStack_500;
              pPStack_3ec = pPStack_4fc;
              __this_58.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3f8);
              __this_58.m_YMin = (float)extraout_var_56._0_4_;
              __this_58.m_Width = (float)extraout_var_56._4_4_;
              __this_58.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_58,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              pNVar45 = pNVar41;
              if (pNVar41->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_518,pNVar41->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_408 = (void *)auStack_518._0_4_;
              pvStack_404 = (void *)auStack_518._4_4_;
              pUStack_400 = (UIStateManager *)auStack_518._8_4_;
              pPStack_3fc = (Player *)auStack_518._12_4_;
              __this_59.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_408);
              __this_59.m_YMin = (float)extraout_var_57._0_4_;
              __this_59.m_Width = (float)extraout_var_57._4_4_;
              __this_59.m_Height = (float)extraout_var_57._8_4_;
              __this_60.m_XMin =
                   UnityEngine.Rect::get_height(__this_59,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_60.m_YMin = (float)extraout_var_58._0_4_;
              __this_60.m_Width = (float)extraout_var_58._4_4_;
              __this_60.m_Height = (float)extraout_var_58._8_4_;
              pvStack_528 = pvVar20;
              pvStack_524 = pvVar18;
              pUStack_520 = pUVar53;
              pPStack_51c = pPVar52;
              UnityEngine.Rect::_ctor(__this_60,left_12,top_12,width_12,height_12,&pvStack_528);
              unaff_r8 = extraout_r0_38;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_60,pvStack_528);
              if ((UINumeric *)pNVar34->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->scoreTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar34->scoreTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar37);
              pNVar23 = (NetStatisticsUIForCTFTDM *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              pvVar22 = (void *)GetTotalScore(pNVar23,(Player *)pNVar23,method_14);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_15);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar33,3,pSVar19,(void *)0x0);
              if (pNVar41->scoreTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForCTFTDM *)pNVar34->scoreTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_548 + 0x10),pNVar41->scoreTitleImg);
              pvStack_418 = (void *)auStack_548._16_4_;
              pvStack_414 = pvStack_534;
              pUStack_410 = pUStack_530;
              pPStack_40c = pPStack_52c;
              __this_61.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_418);
              __this_61.m_YMin = (float)extraout_var_59._0_4_;
              __this_61.m_Width = (float)extraout_var_59._4_4_;
              __this_61.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_61,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              if (pNVar41->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_548,pNVar41->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_428 = (void *)auStack_548._0_4_;
              pvStack_424 = (void *)auStack_548._4_4_;
              pUStack_420 = (UIStateManager *)auStack_548._8_4_;
              pPStack_41c = (Player *)auStack_548._12_4_;
              __this_62.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_428);
              __this_62.m_YMin = (float)extraout_var_60._0_4_;
              __this_62.m_Width = (float)extraout_var_60._4_4_;
              __this_62.m_Height = (float)extraout_var_60._8_4_;
              __this_63.m_XMin =
                   UnityEngine.Rect::get_height(__this_62,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_63.m_YMin = (float)extraout_var_61._0_4_;
              __this_63.m_Width = (float)extraout_var_61._4_4_;
              __this_63.m_Height = (float)extraout_var_61._8_4_;
              pvStack_558 = pvVar20;
              pvStack_554 = pvVar18;
              pUStack_550 = pUVar53;
              pPStack_54c = pPVar52;
              UnityEngine.Rect::_ctor(__this_63,left_13,top_13,width_13,height_13,&pvStack_558);
              unaff_r8 = extraout_r0_40;
              if (unaff_r10 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_63,pvStack_558);
              unaff_r10 = (NetStatisticsUIForCTFTDM *)0x0;
              unaff_r8 = pNVar41;
              pNVar45 = (NetStatisticsUIForCTFTDM *)&pUStack_388;
              if ((UINumeric *)pNVar34->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar34->cashTitleImg,1,(void *)0x0);
              pNVar45 = (NetStatisticsUIForCTFTDM *)pNVar34->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForCTFTDM *)&pUStack_388,0x1f,pNVar37);
              pPVar21 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar14);
              if (pPVar21 == (Player *)0x0) break;
              pPVar17 = Player::get_VSStatistics(pPVar21,(void *)0x0);
              if (pPVar17 == (PlayerVSStatistics *)0x0) break;
              pvVar22 = (void *)PlayerVSStatistics::get_CashReward(pPVar17,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar22,(int)pvVar22,method_16);
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar45,(UnitUI *)pNVar33,3,pSVar19,(void *)0x0);
              if (pNVar41->cashTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForCTFTDM *)pNVar34->cashTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),pNVar41->cashTitleImg);
              pvStack_438 = (void *)auStack_578._16_4_;
              pvStack_434 = pvStack_564;
              pUStack_430 = pUStack_560;
              pPStack_42c = pPStack_55c;
              __this_64.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_438);
              __this_64.m_YMin = (float)extraout_var_62._0_4_;
              __this_64.m_Width = (float)extraout_var_62._4_4_;
              __this_64.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_64,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              unaff_r10 = pNVar41;
              if (pNVar41->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = (UIClickButton *)extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_578,pNVar41->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_448 = auStack_578._0_8_;
              uStack_440 = auStack_578._8_8_;
              __this_65.m_XMin = UnityEngine.Rect::get_width(UVar48,&lStack_448);
              __this_65.m_YMin = (float)extraout_var_63._0_4_;
              __this_65.m_Width = (float)extraout_var_63._4_4_;
              __this_65.m_Height = (float)extraout_var_63._8_4_;
              __this_66.m_XMin =
                   UnityEngine.Rect::get_height(__this_65,(NetStatisticsUIForCTFTDM *)&pvStack_398);
              __this_66.m_YMin = (float)extraout_var_64._0_4_;
              __this_66.m_Width = (float)extraout_var_64._4_4_;
              __this_66.m_Height = (float)extraout_var_64._8_4_;
              pvStack_588 = pvVar20;
              pvStack_584 = pvVar18;
              pUStack_580 = pUVar53;
              pPStack_57c = pPVar52;
              UnityEngine.Rect::_ctor(__this_66,left_14,top_14,width_14,height_14,&pvStack_588);
              unaff_r8 = extraout_r0_42;
              if (pNVar45 == (NetStatisticsUIForCTFTDM *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_66,pvStack_588);
              fVar49 = __this_66.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pNVar34,fVar49,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pNVar34,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_388,0xe,pNVar34);
            (*pNStack_384->klass)(pUStack_388);
            Add(pNVar41,(NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pNVar34,method_17);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar14 = (NetStatisticsUIForCTFTDM *)((int)&pNVar14->klass + 1);
            if (3 < (int)pNVar14) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar55 = func_0x00e899f0();
  cVar8 = cRam0141eb58;
  iStack_71c = (int)((ulonglong)uVar55 >> 0x20);
  __this_09 = (undefined4 *)uVar55;
  uStack_634 = 0x250f6f;
  puStack_69c = (undefined1 *)&pPStack_720;
  puStack_6ac = PTR____gxx_personality_sj0_0127c070;
  puStack_6a8 = &UNK_0125b994;
  puStack_6a0 = &UNK_002511dd;
  pppUStack_6a4 = &ppUStack_638;
  pvStack_690 = pvVar20;
  pvStack_68c = pvVar18;
  pUStack_688 = pUVar53;
  pPStack_684 = pPVar52;
  uStack_680 = unaff_d10;
  uStack_678 = unaff_d11;
  uStack_670 = unaff_d12;
  uStack_668 = unaff_d13;
  uStack_660 = unaff_d14;
  ppUStack_638 = &pUStack_328;
  __Unwind_SjLj_Register(auStack_6c4);
  if (cVar8 == '\0') {
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar11;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar11;
    cRam0141eb58 = '\x01';
  }
  puVar42 = &uStack_6f0;
  uVar11 = 0xffffffff;
  uStack_6f0 = 0;
  uStack_6ec = 0;
  uStack_6e8 = 0;
  uStack_6e4 = 0;
  puStack_6c0 = (undefined4 *)0xffffffff;
  pvStack_6c8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6c0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_6c8,*(void **)PTR_DAT_0127df04);
  puVar2 = __this_09 + 0xd;
  if ((void *)*puVar2 == (void *)0x0) {
    puStack_6c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_09 = &uStack_700;
    puStack_6c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_09,(void *)*puVar2);
    uStack_6f0 = uStack_700;
    uStack_6ec = uStack_6fc;
    uStack_6e8 = uStack_6f8;
    uStack_6e4 = uStack_6f4;
    puStack_714 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_718 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6c0 = (undefined4 *)0xb;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6f0,(void *)*puStack_714);
      if (!bVar7) break;
      puStack_6c0 = (undefined4 *)0xc;
      pPVar21 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_6f0,(void *)*puStack_718);
      if (iStack_71c == 0) {
        if (pPVar21 == (Player *)0x0) {
          puStack_6c0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar21 = extraout_r2_11;
        }
        puStack_6c0 = (undefined4 *)0x7;
        pPStack_720 = pPVar21;
        bVar6 = Player::GetSeatID(pPVar21,(void *)0x0);
        if (3 < bVar6) {
          if (pvStack_6c8 == (void *)0x0) {
            puStack_6c0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_6c0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_6d8,0x16,pvStack_6c8);
          puStack_6c0 = (undefined4 *)0xa;
          (*(code *)*puStack_6d4)(uStack_6d8,pPStack_720);
        }
      }
      else {
        if (pPVar21 == (Player *)0x0) {
          puStack_6c0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar21 = extraout_r2_10;
        }
        puStack_6c0 = (undefined4 *)0x2;
        pPStack_720 = pPVar21;
        bVar6 = Player::GetSeatID(pPVar21,(void *)0x0);
        if (bVar6 < 4) {
          if (pvStack_6c8 == (void *)0x0) {
            puStack_6c0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_6c0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_6e0,0x16,pvStack_6c8);
          puStack_6c0 = (undefined4 *)0x5;
          (*(code *)*puStack_6dc)(uStack_6e0,pPStack_720);
        }
      }
    }
    unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
    uVar11 = 1;
    uStack_710 = CONCAT44(uStack_6ec,uStack_6f0);
    auVar3._8_4_ = uStack_6e8;
    auVar3._0_8_ = uStack_710;
    auVar3._12_4_ = uStack_6e4;
    puVar42 = (undefined4 *)0xffffffff;
    uStack_708 = auVar3._8_8_;
    puStack_6c0 = (undefined4 *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar16 != 0) {
      puStack_6c0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_6d0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_6c0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_6cc)(uStack_6d0);
      __Unwind_SjLj_Unregister(auStack_6c4);
      return;
    }
  }
  puStack_6c0 = puVar42;
  func_0x00e899f0();
  puStack_6c0 = (undefined4 *)0xffffffff;
  func_0x00237844(unaff_r8);
  puStack_6c0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_724 = 0x2512b7;
  pcVar36 = &cRam0141eb70;
  puStack_734 = __this_09;
  uStack_730 = uVar11;
  puStack_72c = puVar42;
  pppUStack_728 = &ppUStack_638;
  if (cRam0141eb70 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd,(Player *)&pUStack_378,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar24 != (GameApp *)0x0) &&
     (pGVar25 = GameApp::GetGameWorld(pGVar24,(void *)0x0), pGVar25 != (GameWorld *)0x0)) {
    bVar7 = GameWorld::get_Exit(pGVar25,(void *)0x0);
    puVar42 = (undefined4 *)(uint)bVar7;
    if (((Player *)&pUStack_378 != (Player *)0x0) &&
       (pPVar17 = Player::get_VSStatistics((Player *)&pUStack_378,(void *)0x0),
       pPVar17 != (PlayerVSStatistics *)0x0)) {
      pcVar36 = (char *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
      if (puVar42 != (undefined4 *)0x0) {
        return;
      }
      pPVar17 = Player::get_VSStatistics((Player *)&pUStack_378,(void *)0x0);
      if (pPVar17 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
        return;
      }
    }
  }
  uVar55 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
  score = (char *)uVar55;
  uStack_738 = 0x25135d;
  pPStack_744 = (Player *)&pUStack_378;
  pcStack_740 = pcVar36;
  ppppUStack_73c = &pppUStack_728;
  if ((__this_08 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_74c,0x16);
    (*(code *)*puStack_748)(uStack_74c,__this_08);
    return;
  }
  pcVar26 = (char *)func_0x00e899f0();
  uStack_750 = 0x25138d;
  pcVar36 = &cRam0141eb5c;
  pNStack_76c = unaff_r8;
  pNStack_768 = unaff_r10;
  pNStack_764 = pNVar45;
  puStack_758 = puVar42;
  pppppUStack_754 = &ppppUStack_73c;
  if (cRam0141eb5c == '\0') {
    pNStack_760 = __this_08;
    pcStack_75c = score;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar11;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    uVar55 = CONCAT44(pNStack_760,pcStack_75c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141eb5c = '\x01';
  }
  pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
  pcStack_75c = (char *)uVar55;
  uStack_778 = 0;
  uStack_77c = 0;
  cVar8 = pcVar26[0x2c];
  if (cVar8 == '\x02') {
    if (pcVar26[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar55 = CONCAT44(pNStack_760,pcStack_75c);
      }
      pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
      pcStack_75c = (char *)uVar55;
      unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
      System.DateTime::get_Now(&SStack_788,(void *)0x0,(void *)0x0);
      pcVar36 = *(char **)(pcVar26 + 0x74);
      d1.kind = SStack_788.kind;
      d1.ticks._ticks = SStack_788.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_790,(void *)0x0,d1,*(System_DateTime *)(pcVar26 + 0x6c),(void *)0x0);
      uStack_778 = SStack_790._ticks._4_4_;
      uStack_77c = (undefined4)SStack_790._ticks;
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        pcVar36 = pRVar12->vUI;
      }
      score = (char *)SStack_788.kind;
      if (pRVar12 == (Res2DManager *)0x0 || pcVar36 == (char *)0x0) goto LAB_002517d8;
      pvVar22 = extraout_r2_12;
      if (*(int *)(pcVar36 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar22 = extraout_r2_13;
      }
      unaff_r8 = *(NetStatisticsUIForCTFTDM **)(pcVar36 + 0x10);
      if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
        __this_70._ticks._4_4_ = 0;
        __this_70._ticks._0_4_ = &uStack_77c;
        System.TimeSpan::get_TotalSeconds(__this_70,pvVar22);
        puVar32 = PTR_DAT_0127ee7c;
        iVar16 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar32;
        }
        unaff_r10 = (NetStatisticsUIForCTFTDM *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_43),
                               **(int **)(iVar16 + 0x50),(void *)0x0);
        pUVar39 = *(UINumeric **)(pcVar26 + 100);
        iVar16 = **(int **)(*(int *)puVar32 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar19 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r10,(void *)0x0);
        pcVar36 = (char *)0x0;
        if (pUVar39 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar39,(UnitUI *)unaff_r8,0,pSVar19,(void *)0x0);
        pvVar22 = extraout_r2_14;
      }
      __this_71._ticks._4_4_ = 0;
      __this_71._ticks._0_4_ = &uStack_77c;
      System.TimeSpan::get_TotalSeconds(__this_71,pvVar22);
      pcVar36 = PTR_DAT_0127ee7c;
      iVar16 = *(int *)PTR_DAT_0127ee7c;
      pvVar22 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar22 = *(void **)(iVar16 + 0x60), pvVar22 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pcVar36;
        pvVar22 = extraout_r1_01;
      }
      uVar55 = CONCAT44(pNStack_760,pcStack_75c);
      dVar54 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_71._ticks._4_4_;
      unaff_r8 = extraout_r0_44;
      if (dVar54 <= (double)CONCAT44(__this_71._ticks._4_4_,extraout_r0_44)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50),pvVar22);
        uVar55 = CONCAT44(pNStack_760,pcStack_75c);
        pcVar26[0x78] = '\0';
      }
    }
    pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
    pcStack_75c = (char *)uVar55;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar55 = CONCAT44(pNStack_760,pcStack_75c);
    }
    pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
    pcStack_75c = (char *)uVar55;
    pvVar22 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar22 != (void *)0x0) {
      pNVar45 = (NetStatisticsUIForCTFTDM *)((int)pvVar22 + 0x2c);
      unaff_r8 = (NetStatisticsUIForCTFTDM *)0x0;
      do {
        if ((int)*(NetStatisticsUIForCTFTDM **)((int)pvVar22 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(NetStatisticsUIForCTFTDM **)((int)pvVar22 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar26 + 8) == 0) break;
        auVar4 = *(undefined1 (*) [12])&pNVar45[-1].field_0x5d;
        pvVar9 = pNVar45->klass;
        pauVar1 = (undefined1 (*) [16])((int)&pNVar45[-1].playerScore + 1);
        unaff_r10 = *(NetStatisticsUIForCTFTDM **)*pauVar1;
        pcVar36 = *(char **)((int)&pNVar45[-1].m_time.ticks._ticks + 1);
        score = *(char **)((int)&pNVar45[-1].m_time.ticks._ticks + 5);
        auVar3 = *pauVar1;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar26 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          iVar16 = *(int *)(pcVar26 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar16 != 0) {
            __this_03 = *(UIManager **)(iVar16 + 0x24);
          }
          if (iVar16 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar9;
          touch._12_16_ = auVar3;
          touch._0_12_ = auVar4;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        pNVar45 = (NetStatisticsUIForCTFTDM *)&pNVar45->shadowImg;
        unaff_r8 = (NetStatisticsUIForCTFTDM *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar8 == '\x01') {
    func_0x00e97d5c(&uStack_774,10,pcVar26);
    (*(code *)*puStack_770)(uStack_774);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar24 != (GameApp *)0x0) {
      pUVar27 = GameApp::GetUserState(pGVar24,(void *)0x0);
      if (pUVar27 != (UserState *)0x0) {
        pcVar36 = UserState::GetBattleStates(pUVar27,(void *)0x0);
        if (pcVar36 != (char *)0x0) {
          if (*(uint *)(pcVar36 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (NetStatisticsUIForCTFTDM *)
                     func_0x00239d48(*(undefined4 *)(pcVar36 + 0x14),*(undefined4 *)PTR_DAT_0127df5c
                                    );
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar24 != (GameApp *)0x0) {
            pGVar25 = GameApp::GetGameWorld(pGVar24,(void *)0x0);
            if (pGVar25 != (GameWorld *)0x0) {
              bVar7 = GameWorld::get_Exit(pGVar25,(void *)0x0);
              pcVar36 = (char *)(uint)bVar7;
              if (*(Player **)(pcVar26 + 0xc) != (Player *)0x0) {
                pPVar17 = Player::get_VSStatistics(*(Player **)(pcVar26 + 0xc),(void *)0x0);
                if (pPVar17 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
                  if (pcVar36 == (char *)0x1) {
                    if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore((TDMState *)unaff_r8,(int)score,(void *)0x0);
                      pcVar26[0x5c] = '\0';
                      cVar8 = '\x02';
LAB_002517ca:
                      pcVar26[0x2c] = cVar8;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar26 + 0xc) != (Player *)0x0) {
                    pPVar17 = Player::get_VSStatistics(*(Player **)(pcVar26 + 0xc),(void *)0x0);
                    if (pPVar17 != (PlayerVSStatistics *)0x0) {
                      iVar16 = PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
                      if (unaff_r8 != (NetStatisticsUIForCTFTDM *)0x0) {
                        score = score + iVar16;
                        goto LAB_002517bc;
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
    if (cVar8 != '\0') {
      return;
    }
    pcVar26[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar55 = CONCAT44(pNStack_760,pcStack_75c);
    }
    pNStack_760 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar55 >> 0x20);
    pcStack_75c = (char *)uVar55;
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar24 != (GameApp *)0x0) {
      pGVar25 = GameApp::GetGameWorld(pGVar24,(void *)0x0);
      if (pGVar25 != (GameWorld *)0x0) {
        pLVar28 = GameWorld::GetPlayer(pGVar25,(void *)0x0);
        *(LocalPlayer **)(pcVar26 + 0xc) = pLVar28;
        pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar24 != (GameApp *)0x0) {
          pUVar27 = GameApp::GetUserState(pGVar24,(void *)0x0);
          *(UserState **)(pcVar26 + 0x10) = pUVar27;
          cVar8 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_7c4 = 0x2517dd;
  ppcVar46 = &pcStack_7cc;
  __this_10 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_7cc = pcVar36;
  ppppppUStack_7c8 = &pppppUStack_754;
  if (cRam0141eb64 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar29 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(pLVar29,(void *)0x0);
    if (!bVar7) {
      return;
    }
    __this_10 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_10,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar24 != (GameApp *)0x0) &&
       (pNVar30 = GameApp::GetNetworkManager(pGVar24,(void *)0x0), pNVar30 != (NetworkManager *)0x0)
       ) {
      pvVar22 = (void *)0x0;
      pcStack_7d0 = (code *)pcStack_7cc;
      __this_00 = pNVar30->sendPacketCache;
      pcStack_7cc = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar22 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_10,pvVar22);
      pppppppUStack_7d4 = (UIImage *******)pcStack_7d0;
      pcStack_7d0 = (code *)pcStack_7cc;
      pcStack_7cc = pcVar26;
      pNStack_7e0 = unaff_r8;
      pNStack_7dc = unaff_r10;
      pNStack_7d8 = pNVar45;
      if (cRam0141dd30 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        uVar11 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
        uVar11 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
        uVar11 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar11;
        uVar11 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar11;
        uVar11 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar11;
      }
      puVar32 = PTR_DAT_0127e81c;
      uStack_7ec = 0;
      uStack_7f0 = 0;
      pNVar30->packetNum = pNVar30->packetNum + 1;
      iVar40 = pNVar30->byteNum;
      iVar16 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar32);
      if (iVar16 != 0) {
        uVar11 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar32);
        func_0x00e97d5c(&uStack_7e8,4,uVar11);
        iVar16 = (*(code *)*puStack_7e4)(uStack_7e8);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar32 = PTR_DAT_0127c1ec;
          pNVar30->byteNum = iVar40 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar32;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_7fc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_7fc.kind;
          d1_00.ticks._ticks = SStack_7fc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_804,(void *)0x0,d1_00,pNVar30->lastTime,(void *)0x0);
          uStack_7ec = SStack_804._ticks._4_4_;
          uStack_7f0 = (undefined4)SStack_804._ticks;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_7f0;
          System.TimeSpan::get_TotalSeconds(__this_67,method_02);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar16 = pNVar30->packetNum;
          __this_68._ticks._4_4_ = 0;
          __this_68._ticks._0_4_ = &uStack_7f0;
          System.TimeSpan::get_TotalSeconds(__this_68,method_03);
          if (pGVar24 != (GameApp *)0x0) {
            uVar55 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar24->AverageSendPacket =
                 (float)uVar55 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_00);
            pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar30->byteNum;
            __this_69._ticks._4_4_ = 0;
            __this_69._ticks._0_4_ = &uStack_7f0;
            System.TimeSpan::get_TotalSeconds(__this_69,method_04);
            if (pGVar24 != (GameApp *)0x0) {
              uVar55 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar24->AverageSendByte =
                   (float)uVar55 / (float)(double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_01);
              pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar24 != (GameApp *)0x0) {
                if (50.0 < pGVar24->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar24 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_808 = pGVar24->AverageSendPacket;
                  pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_808);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar20,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                }
                pNVar30->packetNum = 0;
                pNVar30->byteNum = 0;
                iVar16 = *(int *)puVar32;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_814,(void *)0x0,(void *)0x0);
                (pNVar30->lastTime).kind = SStack_814.kind;
                (pNVar30->lastTime).ticks._ticks = SStack_814.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar16 = -(int)extraout_r1;
      uStack_82c = 0x1a2943;
      puVar32 = extraout_r1;
      pppppppUStack_830 = &ppppppUStack_7c8;
      if (cRam0141dd28 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        puVar32 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar16 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
          bVar7 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar32);
          cVar8 = bVar7;
          if (!bVar7) {
            cVar8 = *(char *)(iVar16 + 0x40);
          }
          if (bVar7 || cVar8 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
            pvVar22 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_00);
            pvVar22 = (void *)func_0x001a2a3c(pvVar22,*(undefined4 *)PTR_DAT_0127e81c);
            cVar8 = cRam0141dd74;
            pvVar9 = *(void **)(iVar16 + 0x18);
            if (pvVar9 != (void *)0x0) {
              pppppppuStack_8a4 = &pppppppUStack_830;
              puStack_89c = auStackY_980 + 0x80;
              puStack_8ac = PTR____gxx_personality_sj0_0127c070;
              puStack_8a8 = &UNK_0125aa84;
              puStack_8a0 = &UNK_001a2d6d;
              pvStack_890 = pvVar20;
              pvStack_88c = pvVar18;
              pUStack_888 = pUVar53;
              pPStack_884 = pPVar52;
              uStack_880 = unaff_d10;
              uStack_878 = unaff_d11;
              uStack_870 = unaff_d12;
              uStack_868 = unaff_d13;
              uStack_860 = unaff_d14;
              __Unwind_SjLj_Register(auStack_8c4);
              if (cVar8 == '\0') {
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar11;
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar11;
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar11;
                uStack_8c0 = 0xffffffff;
                uVar11 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar11;
              }
              if (pvVar22 == (void *)0x0) {
                uStack_8c0 = 1;
                func_0x00e899f0();
              }
              uStack_8c0 = 2;
              func_0x00e97d5c(&uStack_8d4,4,pvVar22);
              uStack_8c0 = 3;
              iVar16 = (*(code *)*puStack_8d0)(uStack_8d4);
              iVar40 = *(int *)((int)pvVar9 + 0x30);
              if (iVar40 == 0) {
                uStack_8c0 = 4;
                iVar40 = func_0x00e899f0();
                iVar16 = extraout_r2_00;
              }
              if (iVar16 == 0) {
                uStack_8c0 = 5;
                iVar40 = func_0x00e899f0();
                iVar16 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar40 + 0xc);
              pvVar20 = *(void **)PTR_DAT_0127e82c;
              uStack_8c0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_8c0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,pvVar20,(void *)0x0);
              iVar40 = *(int *)((int)pvVar9 + 0x30);
              if (iVar40 == 0) {
                uStack_8c0 = 8;
                func_0x00e899f0();
                iVar16 = extraout_r1_00;
                iVar40 = extraout_r2_02;
              }
              uVar55 = CONCAT44(iVar16,iVar10);
              if (iVar10 == 0) {
                uStack_8c0 = 9;
                uVar55 = func_0x00e899f0();
                iVar40 = extraout_r2_03;
              }
              pvVar20 = (void *)((ulonglong)uVar55 >> 0x20);
              uStack_8c0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar55,pvVar20,0,*(int *)((int)pvVar20 + 0xc),
                         0,__this_01,*(void **)(iVar40 + 0xc),(void *)0x0);
              uStack_8c0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar22,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_8c4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_7d0 = Exit + 1;
  pppppppUStack_7d4 = &ppppppUStack_7c8;
  pNStack_7dc = (NetStatisticsUIForCTFTDM *)__this_10;
  pNStack_7d8 = (NetStatisticsUIForCTFTDM *)score;
  if (cRam0141eb60 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar24 == (GameApp *)0x0) {
    pGVar24 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar24,(void *)0x0);
  pNVar33 = pNStack_7dc;
  pNVar37 = pNStack_7d8;
  pppppppUVar44 = pppppppUStack_7d4;
  pcVar47 = pcStack_7d0;
  do {
    ppcVar46[-1] = (char *)pcVar47;
    ppcVar46[-2] = (char *)pppppppUVar44;
    ppcVar46[-3] = pcVar26;
    ppcVar46[-4] = (char *)pNVar37;
    ppcVar46[-5] = (char *)pNVar33;
    pcVar36 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
      uVar11 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
      uVar11 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar11;
      uVar11 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
      uVar11 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar11;
      uVar11 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar11;
      cRam0141eb68 = '\x01';
    }
    puVar32 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar24 != (GameApp *)0x0) {
      pNVar30 = GameApp::GetNetworkManager(pGVar24,(void *)0x0);
      if (pNVar30 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar46 + -7,7);
          (**(code **)ppcVar46[-6])(ppcVar46[-7]);
LAB_00251ad2:
          ppuVar31 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar31,(void *)0x0);
          return;
        }
      }
      else {
        bVar7 = NetworkManager::IsConnected(pNVar30,(void *)0x0);
        pcVar36 = (char *)(uint)bVar7;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar46 + -7,7);
          (**(code **)ppcVar46[-6])(ppcVar46[-7]);
          if (pcVar36 != (char *)0x1) goto LAB_00251ad2;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar16 = *(int *)puVar32;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar24 != (GameApp *)0x0) {
            pNVar30 = GameApp::GetNetworkManager(pGVar24,(void *)0x0);
            if (pNVar30 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar30,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar29 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar29,false,(void *)0x0);
                pLVar29 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar29 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar29,-1,(void *)0x0);
                  ppuVar31 = &PTR_DAT_0127ea10;
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar46[-8] = (char *)(HandleEvent + 1);
    ppcVar46[-9] = (char *)(ppcVar46 + -2);
    ppcVar46[-10] = puVar32;
    ppcVar46[-0xb] = pcVar36;
    ppcVar46[-0xc] = (char *)__this_05;
    ppcVar46[-0xd] = (char *)unaff_r8;
    pvVar20 = extraout_r3_00;
    fVar49 = extraout_s0_07;
    fVar50 = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar11 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
      cRam0141eb6c = '\x01';
      pvVar20 = extraout_r3_01;
      fVar49 = extraout_s0_08;
      fVar50 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar49,fVar50,pvVar20);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_00251b7c:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar43 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        __this_07 = (UIPanelX *)func_0x00e899f0();
        ppcVar46[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar46[-0x11] = (char *)(ppcVar46 + -9);
        ppcVar46[-0x12] = (char *)piVar43;
        ppcVar46[-0x13] = (char *)0x0;
        ppcVar46[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar11 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
          uVar11 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar11;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_07,(void *)0x0);
        puVar32 = PTR_DAT_0127d3a0;
        pUVar38 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar38,(void *)0x0);
        __this_07[1].klass = pUVar38;
        pUVar38 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar32);
        UIImage::_ctor(pUVar38,(void *)0x0);
        __this_07[1].m_Rect.m_Width = (float)pUVar38;
        pUVar38 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar32);
        UIImage::_ctor(pUVar38,(void *)0x0);
        __this_07[1].monitor = pUVar38;
        puVar32 = PTR_DAT_0127d3ac;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Parent = pUVar39;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Id = (int)pUVar39;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Rect.m_XMin = (float)pUVar39;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Rect.m_YMin = (float)pUVar39;
        pUVar39 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar39,(void *)0x0);
        __this_07[1].m_Rect.m_Height = (float)pUVar39;
        return;
      }
    }
    else {
      if (control != __this_04->navigationBar) {
        return;
      }
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar43 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar43 + 0x50),(void *)0x0);
    unaff_r8 = (NetStatisticsUIForCTFTDM *)ppcVar46[-0xd];
    pNVar33 = (NetStatisticsUIForCTFTDM *)ppcVar46[-0xc];
    pNVar37 = (NetStatisticsUIForCTFTDM *)ppcVar46[-0xb];
    pcVar26 = ppcVar46[-10];
    pppppppUVar44 = (UIImage *******)ppcVar46[-9];
    pcVar47 = (code *)ppcVar46[-8];
    ppcVar46 = ppcVar46 + -7;
  } while( true );
}
