// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForVIP__InitBluePlayers (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x259cf8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::InitBluePlayers(NetStatisticsUIForVIP *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar8;
  int iVar9;
  System_AsyncCallback *__this_01;
  undefined4 uVar10;
  Res2DManager *pRVar11;
  UnitUI *pUVar12;
  NetStatisticsUIForVIP *pNVar13;
  undefined4 extraout_r0_02;
  NetStatisticsUIForVIP *__this_02;
  Player *pPVar14;
  NetStatisticsUIForVIP *extraout_r0_03;
  undefined4 extraout_r0_04;
  NetStatisticsUIForVIP *extraout_r0_05;
  NetStatisticsUIForVIP *extraout_r0_06;
  undefined4 extraout_r0_07;
  NetStatisticsUIForVIP *extraout_r0_08;
  int iVar15;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  NetStatisticsUIForVIP *extraout_r0_11;
  PlayerVSStatistics *pPVar16;
  void *pvVar17;
  System_String *pSVar18;
  NetStatisticsUIForVIP *extraout_r0_12;
  UIClickButton *extraout_r0_13;
  NetStatisticsUIForVIP *extraout_r0_14;
  void *pvVar19;
  NetStatisticsUIForVIP *extraout_r0_15;
  UIClickButton *extraout_r0_16;
  NetStatisticsUIForVIP *extraout_r0_17;
  NetStatisticsUIForVIP *extraout_r0_18;
  UIClickButton *extraout_r0_19;
  NetStatisticsUIForVIP *extraout_r0_20;
  NetStatisticsUIForVIP *extraout_r0_21;
  UIClickButton *extraout_r0_22;
  NetStatisticsUIForVIP *extraout_r0_23;
  NetStatisticsUIForVIP *extraout_r0_24;
  UIClickButton *extraout_r0_25;
  NetStatisticsUIForVIP *extraout_r0_26;
  undefined4 extraout_r0_27;
  Player *pPVar20;
  undefined4 extraout_r0_28;
  NetStatisticsUIForVIP *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  NetStatisticsUIForVIP *extraout_r0_33;
  void *pvVar21;
  UIClickButton *extraout_r0_34;
  UIClickButton *extraout_r0_35;
  NetStatisticsUIForVIP *extraout_r0_36;
  UIClickButton *extraout_r0_37;
  NetStatisticsUIForVIP *extraout_r0_38;
  NetStatisticsUIForVIP *pNVar22;
  UIClickButton *extraout_r0_39;
  NetStatisticsUIForVIP *extraout_r0_40;
  UIClickButton *extraout_r0_41;
  NetStatisticsUIForVIP *extraout_r0_42;
  GameApp *pGVar23;
  GameWorld *pGVar24;
  char *pcVar25;
  UserState *pUVar26;
  char *score;
  undefined4 extraout_r0_43;
  NetStatisticsUIForVIP *extraout_r0_44;
  UIManager *__this_03;
  LocalPlayer *pLVar27;
  Lobby *pLVar28;
  NetworkManager *pNVar29;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar30;
  AudioManager *__this_06;
  Timer *__this_07;
  undefined *extraout_r1;
  undefined *puVar31;
  void *method_00;
  int extraout_r1_00;
  undefined4 *extraout_r1_01;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *__this_08;
  void *extraout_r1_02;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  Player *extraout_r2_10;
  Player *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  NetStatisticsUIForVIP *pNVar32;
  NetStatisticsUIForVIP *pNVar33;
  Player *pPVar34;
  char *pcVar35;
  ReStartGameRequest *__this_09;
  NetStatisticsUIForVIP *pNVar36;
  UIImage *pUVar37;
  UIClickButton *__this_10;
  UIImage *pUVar38;
  UINumeric *pUVar39;
  int iVar40;
  NetStatisticsUIForVIP *unaff_r6;
  NetStatisticsUIForVIP *pNVar41;
  undefined4 *puVar42;
  int *piVar43;
  int ****ppppiVar44;
  NetStatisticsUIForVIP *unaff_r8;
  NetStatisticsUIForVIP *unaff_r10;
  NetStatisticsUIForVIP *pNVar45;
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
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_54;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_55;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_56;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_57;
  undefined1 extraout_var_57 [12];
  UnityEngine_Rect __this_58;
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_59;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_60;
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect __this_61;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_62;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_63;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_64;
  undefined1 extraout_var_64 [12];
  UnityEngine_Rect __this_65;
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
  Player *pPVar51;
  UIStateManager *pUVar52;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar53;
  System_TimeSpan __this_66;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  undefined8 uVar54;
  System_TimeSpan __this_69;
  System_TimeSpan __this_70;
  undefined1 auStackY_980 [128];
  undefined4 uStack_8d4;
  undefined4 *puStack_8d0;
  undefined1 auStack_8c4 [4];
  undefined4 uStack_8c0;
  undefined *puStack_8ac;
  undefined *puStack_8a8;
  int *****pppppiStack_8a4;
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
  int ****ppppiStack_830;
  undefined4 uStack_82c;
  System_DateTime SStack_814;
  float fStack_808;
  System_TimeSpan SStack_804;
  System_DateTime SStack_7fc;
  undefined4 uStack_7f0;
  undefined4 uStack_7ec;
  undefined4 uStack_7e8;
  undefined4 *puStack_7e4;
  NetStatisticsUIForVIP *pNStack_7e0;
  NetStatisticsUIForVIP *pNStack_7dc;
  NetStatisticsUIForVIP *pNStack_7d8;
  int ****ppppiStack_7d4;
  code *pcStack_7d0;
  char *pcStack_7cc;
  int ***pppiStack_7c8;
  undefined4 uStack_7c4;
  System_TimeSpan SStack_790;
  System_DateTime SStack_788;
  undefined4 uStack_77c;
  undefined4 uStack_778;
  undefined4 uStack_774;
  undefined4 *puStack_770;
  NetStatisticsUIForVIP *pNStack_76c;
  NetStatisticsUIForVIP *pNStack_768;
  NetStatisticsUIForVIP *pNStack_764;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *pNStack_760;
  char *pcStack_75c;
  undefined4 *puStack_758;
  int **ppiStack_754;
  undefined4 uStack_750;
  undefined4 uStack_74c;
  undefined4 *puStack_748;
  Player *pPStack_744;
  char *pcStack_740;
  int *piStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 uStack_730;
  undefined4 *puStack_72c;
  int aiStack_728 [2];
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
  UIImage *pUStack_380;
  Player *pPStack_37c;
  UserState *pUStack_378;
  Player *pPStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  NetStatisticsUIForVIP *pNStack_340;
  NetStatisticsUIForVIP *pNStack_33c;
  NetStatisticsUIForVIP *pNStack_338;
  NetStatisticsUIForVIP *pNStack_334;
  NetStatisticsUIForVIP *pNStack_330;
  NetStatisticsUIForVIP *pNStack_32c;
  UIImage *pUStack_328;
  UINumeric *pUStack_324;
  UIImage *pUStack_278;
  Player *pPStack_274;
  UserState *pUStack_270;
  Player *pPStack_26c;
  undefined1 auStack_268 [20];
  Player *pPStack_254;
  UserState *pUStack_250;
  Player *pPStack_24c;
  UIImage *pUStack_248;
  Player *pPStack_244;
  UserState *pUStack_240;
  Player *pPStack_23c;
  undefined1 auStack_238 [20];
  Player *pPStack_224;
  UserState *pUStack_220;
  Player *pPStack_21c;
  UIImage *pUStack_218;
  Player *pPStack_214;
  UserState *pUStack_210;
  Player *pPStack_20c;
  undefined1 auStack_208 [20];
  Player *pPStack_1f4;
  UserState *pUStack_1f0;
  Player *pPStack_1ec;
  UIImage *pUStack_1e8;
  Player *pPStack_1e4;
  UserState *pUStack_1e0;
  Player *pPStack_1dc;
  undefined1 auStack_1d8 [20];
  Player *pPStack_1c4;
  UserState *pUStack_1c0;
  Player *pPStack_1bc;
  UIImage *pUStack_1b8;
  Player *pPStack_1b4;
  UserState *pUStack_1b0;
  Player *pPStack_1ac;
  undefined1 auStack_1a8 [20];
  Player *pPStack_194;
  UserState *pUStack_190;
  Player *pPStack_18c;
  UIImage *pUStack_188;
  Player *pPStack_184;
  UserState *pUStack_180;
  Player *pPStack_17c;
  UIImage *pUStack_178;
  Player *pPStack_174;
  UserState *pUStack_170;
  Player *pPStack_16c;
  UIImage *pUStack_168;
  Player *pPStack_164;
  UserState *pUStack_160;
  Player *pPStack_15c;
  UIImage *pUStack_158;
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
  
  pNVar32 = (NetStatisticsUIForVIP *)&cRam0141ec10;
  if (cRam0141ec10 == '\0') {
    uVar10 = func_0x00e8e7f8(0x44c);
    *(undefined4 *)PTR_DAT_0127f5ac = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141ec10 = '\x01';
  }
  pUVar38 = (UIImage *)0x0;
  pPVar51 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar26 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar20 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pPVar51) << 0x20;
  uStack_80 = CONCAT44(pPVar20,pUVar26);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pUStack_e8 = (UIImage *)0x0;
  pUStack_f8 = (UIImage *)0x0;
  pMStack_108 = (MessageBoxUI *)0x0;
  pUStack_118 = (UserState *)0x0;
  lStack_128 = ZEXT48(pPVar51) << 0x20;
  uStack_120 = CONCAT44(pPVar20,pUVar26);
  pvStack_78 = (void *)0x0;
  pPStack_114 = pPVar51;
  pUStack_110 = pUVar26;
  pPStack_10c = pPVar20;
  pPStack_104 = pPVar51;
  pUStack_100 = pUVar26;
  pPStack_fc = pPVar20;
  pPStack_f4 = pPVar51;
  pUStack_f0 = pUVar26;
  pPStack_ec = pPVar20;
  pPStack_e4 = pPVar51;
  pUStack_e0 = pUVar26;
  pPStack_dc = pPVar20;
  pPStack_d4 = pPVar51;
  pUStack_d0 = pUVar26;
  pPStack_cc = pPVar20;
  pPStack_c4 = pPVar51;
  pUStack_c0 = pUVar26;
  pPStack_bc = pPVar20;
  pPStack_b4 = pPVar51;
  pUStack_b0 = pUVar26;
  pPStack_ac = pPVar20;
  pPStack_a4 = pPVar51;
  pUStack_a0 = pUVar26;
  pPStack_9c = pPVar20;
  pPStack_94 = pPVar51;
  pUStack_90 = pUVar26;
  pPStack_8c = pPVar20;
  pPStack_74 = pPVar51;
  pUStack_70 = pUVar26;
  pPStack_6c = pPVar20;
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pNVar32 = pRVar11->vUI;
  }
  pNVar36 = __this;
  pNVar45 = (NetStatisticsUIForVIP *)&pvStack_78;
  if (pRVar11 != (Res2DManager *)0x0 && pNVar32 != (NetStatisticsUIForVIP *)0x0) {
    if (pNVar32->player < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar41 = (NetStatisticsUIForVIP *)pNVar32->assistsTitleImg;
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pNVar32 = pRVar11->vUI;
    }
    unaff_r6 = pNVar41;
    if (pRVar11 != (Res2DManager *)0x0 && pNVar32 != (NetStatisticsUIForVIP *)0x0) {
      pvVar19 = extraout_r2_04;
      if (pNVar32->player < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar19 = extraout_r2_05;
      }
      pUVar12 = *(UnitUI **)((int)&pNVar32[1].klass + 3);
      pNVar13 = GetPlayers(__this,true,pvVar19);
      unaff_r10 = pNVar13;
      if (pNVar13 != (NetStatisticsUIForVIP *)0x0) {
        func_0x00e97d5c(&pUStack_68,0x14,pNVar13);
        (*pNStack_64->klass)(pUStack_68);
        if (pNVar41 != (NetStatisticsUIForVIP *)0x0) {
          UVar48 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_148 + 0x10),(int)pNVar41,0,0xd,(void *)0x24);
          pvStack_78 = (void *)auStack_148._16_4_;
          pPStack_74 = pPStack_134;
          pUStack_70 = pUStack_130;
          pPStack_6c = pPStack_12c;
          UnityEngine.Rect::get_height(UVar48,(NetStatisticsUIForVIP *)&pvStack_78);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_148,(int)pNVar41,0,0xd,(void *)0x18);
          puVar4 = PTR_DAT_0127f5ac;
          puVar31 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UIImage *)0x0;
          unaff_d10._4_4_ = (UIImage *)0x0;
          pNVar33 = (NetStatisticsUIForVIP *)0x0;
          lStack_88 = auStack_148._0_8_;
          uStack_80 = auStack_148._8_8_;
          unaff_d11._0_4_ = (UIImage *)0x42700000;
          do {
            pNVar36 = (NetStatisticsUIForVIP *)&pUStack_68;
            unaff_r10 = (NetStatisticsUIForVIP *)0x0;
            uVar54 = func_0x00e919f4(*(undefined4 *)puVar4);
            __this_02 = (NetStatisticsUIForVIP *)uVar54;
            NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar54 >> 0x20));
            func_0x00e97d5c(pNVar36,0x14,pNVar13);
            pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68);
            UVar48.m_YMin = (float)extraout_var._0_4_;
            UVar48.m_Width = (float)extraout_var._4_4_;
            UVar48.m_Height = (float)extraout_var._8_4_;
            UVar48.m_XMin = extraout_s0;
            unaff_r8 = unaff_r10;
            pNVar22 = pNVar13;
            pNVar32 = pNVar33;
            unaff_r6 = __this_02;
            pNVar45 = __this;
            if ((int)pNVar33 < (int)pPVar14) {
              pPVar34 = __this->player;
              func_0x00e97d5c(pNVar36,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              UVar48.m_YMin = (float)extraout_var_00._0_4_;
              UVar48.m_Width = (float)extraout_var_00._4_4_;
              UVar48.m_Height = (float)extraout_var_00._8_4_;
              UVar48.m_XMin = extraout_s0_00;
              unaff_r8 = pNVar33;
              pNVar22 = unaff_r10;
              if (pPVar34 != pPVar14) goto LAB_0025deec;
              if (__this_02 != (NetStatisticsUIForVIP *)0x0) {
                pPVar14 = (Player *)__this_02->facebookImg;
              }
              if (__this_02 == (NetStatisticsUIForVIP *)0x0 || pPVar14 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar14,(UnitUI *)pNVar41,0xd,0x25,(void *)0x0);
              bVar6 = true;
            }
            else {
LAB_0025deec:
              if (__this_02 != (NetStatisticsUIForVIP *)0x0) {
                pPVar14 = (Player *)__this_02->facebookImg;
              }
              unaff_r10 = pNVar22;
              if (__this_02 == (NetStatisticsUIForVIP *)0x0 || pPVar14 == (Player *)0x0) break;
              bVar6 = false;
              UIImage::AddObject((UIImage *)pPVar14,(UnitUI *)pNVar41,0xd,0x24,(void *)0x0);
            }
            if (__this_02 == (NetStatisticsUIForVIP *)0x0) break;
            pNVar36 = (NetStatisticsUIForVIP *)__this_02->facebookImg;
            __this_11.m_XMin = UnityEngine.Rect::get_x(UVar48,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_11.m_YMin = (float)extraout_var_01._0_4_;
            __this_11.m_Width = (float)extraout_var_01._4_4_;
            __this_11.m_Height = (float)extraout_var_01._8_4_;
            __this_12.m_XMin =
                 UnityEngine.Rect::get_y(__this_11,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_12.m_YMin = (float)extraout_var_02._0_4_;
            __this_12.m_Width = (float)extraout_var_02._4_4_;
            __this_12.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_13.m_XMin =
                 UnityEngine.Rect::get_width(__this_12,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_13.m_YMin = (float)extraout_var_03._0_4_;
            __this_13.m_Width = (float)extraout_var_03._4_4_;
            __this_13.m_Height = (float)extraout_var_03._8_4_;
            __this_14.m_XMin =
                 UnityEngine.Rect::get_height(__this_13,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_14.m_YMin = (float)extraout_var_04._0_4_;
            __this_14.m_Width = (float)extraout_var_04._4_4_;
            __this_14.m_Height = (float)extraout_var_04._8_4_;
            pUStack_158 = pUVar38;
            pPStack_154 = pPVar51;
            pUStack_150 = pUVar26;
            pPStack_14c = pPVar20;
            UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pUStack_158);
            pNVar32 = (NetStatisticsUIForVIP *)&pvStack_78;
            unaff_r8 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            pNVar45 = (NetStatisticsUIForVIP *)0x0;
            if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
            UIImage::set_Rect((UIImage *)pNVar36,__this_14,pUStack_158);
            unaff_r8 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            if (__this_02->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(__this_02->rankingTitleImg,(UnitUI *)pNVar41,0xd,
                               (int)&pNVar33->statisticsImg,(void *)0x0);
            pUVar37 = __this_02->rankingTitleImg;
            __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&lStack_88);
            __this_15.m_YMin = (float)extraout_var_05._0_4_;
            __this_15.m_Width = (float)extraout_var_05._4_4_;
            __this_15.m_Height = (float)extraout_var_05._8_4_;
            __this_16.m_XMin =
                 UnityEngine.Rect::get_y(__this_15,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_16.m_YMin = (float)extraout_var_06._0_4_;
            __this_16.m_Width = (float)extraout_var_06._4_4_;
            __this_16.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
            __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_88);
            __this_17.m_YMin = (float)extraout_var_07._0_4_;
            __this_17.m_Width = (float)extraout_var_07._4_4_;
            __this_17.m_Height = (float)extraout_var_07._8_4_;
            __this_18.m_XMin =
                 UnityEngine.Rect::get_height(__this_17,(NetStatisticsUIForVIP *)&pvStack_78);
            __this_18.m_YMin = (float)extraout_var_08._0_4_;
            __this_18.m_Width = (float)extraout_var_08._4_4_;
            __this_18.m_Height = (float)extraout_var_08._8_4_;
            pUStack_168 = pUVar38;
            pPStack_164 = pPVar51;
            pUStack_160 = pUVar26;
            pPStack_15c = pPVar20;
            UnityEngine.Rect::_ctor(__this_18,left_00,top_00,width_00,height_00,&pUStack_168);
            pNVar32 = (NetStatisticsUIForVIP *)0x0;
            pNVar36 = (NetStatisticsUIForVIP *)0x0;
            unaff_r6 = extraout_r0_08;
            unaff_r8 = __this_02;
            unaff_r10 = extraout_r0_06;
            pNVar45 = pNVar33;
            if (pUVar37 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar37,__this_18,pUStack_168);
            func_0x00e97d5c(&pUStack_68,0x14,pNVar13);
            iVar15 = (*pNStack_64->klass)(pUStack_68);
            fVar49 = extraout_s0_01;
            if ((int)pNVar33 < iVar15) {
              pNVar32 = (NetStatisticsUIForVIP *)__this_02->ipadImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              __this_19.m_YMin = (float)extraout_var_09._0_4_;
              __this_19.m_Width = (float)extraout_var_09._4_4_;
              __this_19.m_Height = (float)extraout_var_09._8_4_;
              __this_19.m_XMin = extraout_s0_02;
              pNVar36 = pNVar33;
              unaff_r6 = __this_02;
              unaff_r10 = pNVar13;
              pNVar45 = __this;
              if (pPVar14 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar14,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              if (pNVar32 == (NetStatisticsUIForVIP *)0x0) break;
              UIImage::AddObject((UIImage *)pNVar32,pUVar12,1,(uint)bVar5,(void *)0x0);
              pNVar36 = (NetStatisticsUIForVIP *)__this_02->ipadImg;
              __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,&lStack_88);
              __this_20.m_YMin = (float)extraout_var_10._0_4_;
              __this_20.m_Width = (float)extraout_var_10._4_4_;
              __this_20.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d11,2);
              __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pvStack_78);
              __this_21.m_YMin = (float)extraout_var_11._0_4_;
              __this_21.m_Width = (float)extraout_var_11._4_4_;
              __this_21.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),unaff_d10,2,0x20);
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,&pvStack_78);
              __this_22.m_YMin = (float)extraout_var_12._0_4_;
              __this_22.m_Width = (float)extraout_var_12._4_4_;
              __this_22.m_Height = (float)extraout_var_12._8_4_;
              pUStack_178 = pUVar38;
              pPStack_174 = pPVar51;
              pUStack_170 = pUVar26;
              pPStack_16c = pPVar20;
              UnityEngine.Rect::_ctor(__this_22,left_01,top_01,width_01,height_01,&pUStack_178);
              pNVar45 = (NetStatisticsUIForVIP *)0x0;
              pNVar32 = extraout_r0_11;
              unaff_r8 = __this;
              if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
              UIImage::set_Rect((UIImage *)pNVar36,__this_22,pUStack_178);
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->ipadImg;
              iVar15 = *(int *)puVar31;
              if (bVar6) {
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_13._0_4_;
                  __this_22.m_Width = (float)extraout_var_13._4_4_;
                  __this_22.m_Height = (float)extraout_var_13._8_4_;
                  iVar15 = *(int *)puVar31;
                }
                pNVar32 = *(NetStatisticsUIForVIP **)(*(int *)(iVar15 + 0x50) + 600);
                if (pNVar32 == (NetStatisticsUIForVIP *)0x0) break;
                if (pNVar32->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_14._0_4_;
                  __this_22.m_Width = (float)extraout_var_14._4_4_;
                  __this_22.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
                pUVar37 = (UIImage *)((UnityEngine_Rect *)&pNVar32->userState)->m_XMin;
              }
              else {
                fVar49 = extraout_s4;
                fVar50 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_15._0_4_;
                  __this_22.m_Width = (float)extraout_var_15._4_4_;
                  __this_22.m_Height = (float)extraout_var_15._8_4_;
                  iVar15 = *(int *)puVar31;
                  fVar49 = extraout_s4_00;
                  fVar50 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pNVar36 = *(NetStatisticsUIForVIP **)(*(int *)(iVar15 + 0x50) + 600);
                pNVar32 = extraout_r0_11;
                if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
                pNVar32 = pNVar36;
                if (pNVar36->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_16._0_4_;
                  __this_22.m_Width = (float)extraout_var_16._4_4_;
                  __this_22.m_Height = (float)extraout_var_16._8_4_;
                  pNVar32 = *(NetStatisticsUIForVIP **)(*(int *)(*(int *)puVar31 + 0x50) + 600);
                  fVar49 = extraout_s4_01;
                  fVar50 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pNVar32 == (NetStatisticsUIForVIP *)0x0) break;
                }
                unaff_d14._0_4_ = (UIClickButton *)((UnityEngine_Rect *)&pNVar36->userState)->m_XMin
                ;
                pNVar22 = pNVar32;
                if (pNVar32->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_17._0_4_;
                  __this_22.m_Width = (float)extraout_var_17._4_4_;
                  __this_22.m_Height = (float)extraout_var_17._8_4_;
                  pNVar22 = *(NetStatisticsUIForVIP **)(*(int *)(*(int *)puVar31 + 0x50) + 600);
                  fVar49 = extraout_s4_02;
                  fVar50 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pNVar36 = (NetStatisticsUIForVIP *)0x0;
                if (pNVar22 == (NetStatisticsUIForVIP *)0x0) break;
                unaff_d13._0_4_ = pNVar32->navigationBar;
                if (pNVar22->player == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_18._0_4_;
                  __this_22.m_Width = (float)extraout_var_18._4_4_;
                  __this_22.m_Height = (float)extraout_var_18._8_4_;
                  fVar49 = extraout_s4_03;
                  fVar50 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pNVar36 = (NetStatisticsUIForVIP *)0x3ecccccd;
                pUStack_188 = pUVar38;
                pPStack_184 = pPVar51;
                pUStack_180 = pUVar26;
                pPStack_17c = pPVar20;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_22,fVar49,fVar50,b,a,&pUStack_188);
                if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
                pUVar37 = pUStack_188;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_22,pUVar37);
              pNVar32 = pNVar13;
              if ((UINumeric *)__this_02->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->killsTitleImg,1,(void *)0x0);
              pNVar36 = (NetStatisticsUIForVIP *)__this_02->killsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pNVar32 = (NetStatisticsUIForVIP *)
                        PlayerVSStatistics::get_VIPAssist(pPVar16,(void *)0x0);
              pvVar17 = *(void **)puVar31;
              pvVar19 = extraout_r2_06;
              if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar17 + 0x60) == 0)) {
                pvVar17 = (void *)func_0x00e97f1c();
                pvVar19 = extraout_r2_07;
              }
              pSVar18 = UIConstant::FormatNum(pvVar17,(int)pNVar32,pvVar19);
              if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar36,(UnitUI *)pNVar41,4,pSVar18,(void *)0x0);
              pNVar36 = __this;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)__this_02->killsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_1a8 + 0x10),__this->killsTitleImg);
              pvStack_98 = (void *)auStack_1a8._16_4_;
              pPStack_94 = pPStack_194;
              pUStack_90 = pUStack_190;
              pPStack_8c = pPStack_18c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_98);
              __this_23.m_YMin = (float)extraout_var_19._0_4_;
              __this_23.m_Width = (float)extraout_var_19._4_4_;
              __this_23.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_23,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_12;
              unaff_r8 = __this_02;
              unaff_r10 = (NetStatisticsUIForVIP *)&pvStack_78;
              if (__this->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_1a8,__this->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_a8 = (void *)auStack_1a8._0_4_;
              pPStack_a4 = (Player *)auStack_1a8._4_4_;
              pUStack_a0 = (UserState *)auStack_1a8._8_4_;
              pPStack_9c = (Player *)auStack_1a8._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_a8);
              __this_24.m_YMin = (float)extraout_var_20._0_4_;
              __this_24.m_Width = (float)extraout_var_20._4_4_;
              __this_24.m_Height = (float)extraout_var_20._8_4_;
              __this_25.m_XMin =
                   UnityEngine.Rect::get_height(__this_24,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_25.m_YMin = (float)extraout_var_21._0_4_;
              __this_25.m_Width = (float)extraout_var_21._4_4_;
              __this_25.m_Height = (float)extraout_var_21._8_4_;
              pUStack_1b8 = pUVar38;
              pPStack_1b4 = pPVar51;
              pUStack_1b0 = pUVar26;
              pPStack_1ac = pPVar20;
              UnityEngine.Rect::_ctor(__this_25,left_02,top_02,width_02,height_02,&pUStack_1b8);
              pNVar32 = extraout_r0_12;
              pNVar36 = (NetStatisticsUIForVIP *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_25,pUStack_1b8);
              pNVar32 = pNVar33;
              unaff_r6 = extraout_r0_14;
              if ((UINumeric *)__this_02->deathsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->deathsTitleImg,1,(void *)0x0);
              pNVar36 = (NetStatisticsUIForVIP *)__this_02->deathsTitleImg;
              func_0x00e97d5c(&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              unaff_r6 = extraout_r0_14;
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              pNVar32 = (NetStatisticsUIForVIP *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar19 = (void *)PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar19,(int)pvVar19,method_04);
              unaff_r6 = extraout_r0_14;
              if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar36,(UnitUI *)pNVar41,3,pSVar18,(void *)0x0);
              pNVar36 = __this;
              unaff_r6 = extraout_r0_14;
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)__this_02->deathsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),__this->deathsTitleImg);
              pvStack_b8 = (void *)auStack_1d8._16_4_;
              pPStack_b4 = pPStack_1c4;
              pUStack_b0 = pUStack_1c0;
              pPStack_ac = pPStack_1bc;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_b8);
              __this_26.m_YMin = (float)extraout_var_22._0_4_;
              __this_26.m_Width = (float)extraout_var_22._4_4_;
              __this_26.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_26,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_15;
              unaff_r6 = (NetStatisticsUIForVIP *)&pvStack_78;
              if (__this->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_1d8,__this->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_c8 = (void *)auStack_1d8._0_4_;
              pPStack_c4 = (Player *)auStack_1d8._4_4_;
              pUStack_c0 = (UserState *)auStack_1d8._8_4_;
              pPStack_bc = (Player *)auStack_1d8._12_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_c8);
              __this_27.m_YMin = (float)extraout_var_23._0_4_;
              __this_27.m_Width = (float)extraout_var_23._4_4_;
              __this_27.m_Height = (float)extraout_var_23._8_4_;
              __this_28.m_XMin =
                   UnityEngine.Rect::get_height(__this_27,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_28.m_YMin = (float)extraout_var_24._0_4_;
              __this_28.m_Width = (float)extraout_var_24._4_4_;
              __this_28.m_Height = (float)extraout_var_24._8_4_;
              pUStack_1e8 = pUVar38;
              pPStack_1e4 = pPVar51;
              pUStack_1e0 = pUVar26;
              pPStack_1dc = pPVar20;
              UnityEngine.Rect::_ctor(__this_28,left_03,top_03,width_03,height_03,&pUStack_1e8);
              pNVar32 = extraout_r0_15;
              pNVar36 = (NetStatisticsUIForVIP *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_28,pUStack_1e8);
              pNVar32 = extraout_r0_15;
              pNVar36 = pNVar13;
              if ((UINumeric *)__this_02->assistsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->assistsTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->assistsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              pNVar32 = (NetStatisticsUIForVIP *)&pUStack_68;
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              pNVar32 = (NetStatisticsUIForVIP *)0x0;
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar19 = (void *)PlayerVSStatistics::get_Death(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar19,(int)pvVar19,method_05);
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar41,4,pSVar18,(void *)0x0);
              pNVar36 = __this;
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)__this_02->assistsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),__this->assistsTitleImg);
              pvStack_d8 = (void *)auStack_208._16_4_;
              pPStack_d4 = pPStack_1f4;
              pUStack_d0 = pUStack_1f0;
              pPStack_cc = pPStack_1ec;
              __this_29.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_d8);
              __this_29.m_YMin = (float)extraout_var_25._0_4_;
              __this_29.m_Width = (float)extraout_var_25._4_4_;
              __this_29.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_29,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_18;
              if (__this->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_208,__this->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_e8 = (UIImage *)auStack_208._0_4_;
              pPStack_e4 = (Player *)auStack_208._4_4_;
              pUStack_e0 = (UserState *)auStack_208._8_4_;
              pPStack_dc = (Player *)auStack_208._12_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_width(UVar48,&pUStack_e8);
              __this_30.m_YMin = (float)extraout_var_26._0_4_;
              __this_30.m_Width = (float)extraout_var_26._4_4_;
              __this_30.m_Height = (float)extraout_var_26._8_4_;
              __this_31.m_XMin =
                   UnityEngine.Rect::get_height(__this_30,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_31.m_YMin = (float)extraout_var_27._0_4_;
              __this_31.m_Width = (float)extraout_var_27._4_4_;
              __this_31.m_Height = (float)extraout_var_27._8_4_;
              pUStack_218 = pUVar38;
              pPStack_214 = pPVar51;
              pUStack_210 = pUVar26;
              pPStack_20c = pPVar20;
              UnityEngine.Rect::_ctor(__this_31,left_04,top_04,width_04,height_04,&pUStack_218);
              pNVar32 = extraout_r0_18;
              pNVar36 = (NetStatisticsUIForVIP *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_31,pUStack_218);
              pNVar32 = __this_02;
              unaff_r8 = pNVar13;
              if ((UINumeric *)__this_02->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->scoreTitleImg,1,(void *)0x0);
              unaff_r10 = (NetStatisticsUIForVIP *)__this_02->scoreTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pNVar36 = (NetStatisticsUIForVIP *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              pvVar19 = (void *)GetTotalScore(pNVar36,(Player *)pNVar36,method_06);
              pSVar18 = UIConstant::FormatNum(pvVar19,(int)pvVar19,method_07);
              pNVar36 = (NetStatisticsUIForVIP *)&pUStack_68;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pNVar41,3,pSVar18,(void *)0x0);
              pNVar36 = __this;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)__this_02->scoreTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),__this->scoreTitleImg);
              pUStack_f8 = (UIImage *)auStack_238._16_4_;
              pPStack_f4 = pPStack_224;
              pUStack_f0 = pUStack_220;
              pPStack_ec = pPStack_21c;
              __this_32.m_XMin = UnityEngine.Rect::get_x(UVar48,&pUStack_f8);
              __this_32.m_YMin = (float)extraout_var_28._0_4_;
              __this_32.m_Width = (float)extraout_var_28._4_4_;
              __this_32.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_32,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_21;
              unaff_r8 = __this_02;
              if (__this->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_238,__this->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pMStack_108 = (MessageBoxUI *)auStack_238._0_4_;
              pPStack_104 = (Player *)auStack_238._4_4_;
              pUStack_100 = (UserState *)auStack_238._8_4_;
              pPStack_fc = (Player *)auStack_238._12_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_width(UVar48,&pMStack_108);
              __this_33.m_YMin = (float)extraout_var_29._0_4_;
              __this_33.m_Width = (float)extraout_var_29._4_4_;
              __this_33.m_Height = (float)extraout_var_29._8_4_;
              __this_34.m_XMin =
                   UnityEngine.Rect::get_height(__this_33,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_34.m_YMin = (float)extraout_var_30._0_4_;
              __this_34.m_Width = (float)extraout_var_30._4_4_;
              __this_34.m_Height = (float)extraout_var_30._8_4_;
              pUStack_248 = pUVar38;
              pPStack_244 = pPVar51;
              pUStack_240 = pUVar26;
              pPStack_23c = pPVar20;
              UnityEngine.Rect::_ctor(__this_34,left_05,top_05,width_05,height_05,&pUStack_248);
              pNVar32 = extraout_r0_21;
              pNVar36 = (NetStatisticsUIForVIP *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_34,pUStack_248);
              pNVar32 = pNVar13;
              if ((UINumeric *)__this_02->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->cashTitleImg,1,(void *)0x0);
              pNVar36 = (NetStatisticsUIForVIP *)__this_02->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_68,0x1f,pNVar13);
              pPVar14 = (Player *)(*pNStack_64->klass)(pUStack_68,pNVar33);
              unaff_r8 = (NetStatisticsUIForVIP *)&pUStack_68;
              if (pPVar14 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar14,(void *)0x0);
              pNVar32 = (NetStatisticsUIForVIP *)0x0;
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar19 = (void *)PlayerVSStatistics::get_CashReward(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar19,(int)pvVar19,method_08);
              if (pNVar36 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar36,(UnitUI *)pNVar41,3,pSVar18,(void *)0x0);
              pNVar36 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              unaff_r8 = (NetStatisticsUIForVIP *)__this_02->cashTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),__this->cashTitleImg);
              pUStack_118 = (UserState *)auStack_268._16_4_;
              pPStack_114 = pPStack_254;
              pUStack_110 = pUStack_250;
              pPStack_10c = pPStack_24c;
              __this_35.m_XMin = UnityEngine.Rect::get_x(UVar48,&pUStack_118);
              __this_35.m_YMin = (float)extraout_var_31._0_4_;
              __this_35.m_Width = (float)extraout_var_31._4_4_;
              __this_35.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_35,(NetStatisticsUIForVIP *)&pvStack_78);
              pNVar32 = extraout_r0_24;
              pNVar45 = __this;
              if (__this->cashTitleImg == (UIImage *)0x0) break;
              pNVar36 = (NetStatisticsUIForVIP *)auStack_268;
              unaff_d14._4_4_ = extraout_r0_25;
              unaff_d14._0_4_ = extraout_r0_25;
              UVar48 = UIImage::get_Rect((UIImage *)pNVar36,__this->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_128 = auStack_268._0_8_;
              uStack_120 = auStack_268._8_8_;
              __this_36.m_XMin = UnityEngine.Rect::get_width(UVar48,&lStack_128);
              __this_36.m_YMin = (float)extraout_var_32._0_4_;
              __this_36.m_Width = (float)extraout_var_32._4_4_;
              __this_36.m_Height = (float)extraout_var_32._8_4_;
              __this_37.m_XMin =
                   UnityEngine.Rect::get_height(__this_36,(NetStatisticsUIForVIP *)&pvStack_78);
              __this_37.m_YMin = (float)extraout_var_33._0_4_;
              __this_37.m_Width = (float)extraout_var_33._4_4_;
              __this_37.m_Height = (float)extraout_var_33._8_4_;
              pUStack_278 = pUVar38;
              pPStack_274 = pPVar51;
              pUStack_270 = pUVar26;
              pPStack_26c = pPVar20;
              UnityEngine.Rect::_ctor(__this_37,left_06,top_06,width_06,height_06,&pUStack_278);
              pNVar32 = extraout_r0_24;
              unaff_r6 = (NetStatisticsUIForVIP *)0x0;
              unaff_r10 = extraout_r0_26;
              if (unaff_r8 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r8,__this_37,pUStack_278);
              fVar49 = __this_37.m_XMin;
            }
            if (!bVar6) {
              NetStatisticsUIForVIP.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,fVar49,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_68,0xe,__this_02);
            (*pNStack_64->klass)(pUStack_68);
            Add(__this,(NetStatisticsUIForVIP_UIPlayerScoreIcon *)__this_02,method_09);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar33 = (NetStatisticsUIForVIP *)((int)&pNVar33->klass + 1);
            if (3 < (int)pNVar33) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pNVar41 = (NetStatisticsUIForVIP *)func_0x00e899f0();
  pUStack_324 = (UINumeric *)0x25e74b;
  pcVar35 = &cRam0141ec14;
  pUStack_380 = pUVar38;
  pPStack_37c = pPVar51;
  pUStack_378 = pUVar26;
  pPStack_374 = pPVar20;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_360 = unaff_d12;
  uStack_358 = unaff_d13;
  uStack_350 = unaff_d14;
  pNStack_340 = unaff_r8;
  pNStack_33c = unaff_r10;
  pNStack_338 = pNVar45;
  pNStack_334 = pNVar32;
  pNStack_330 = pNVar36;
  pNStack_32c = unaff_r6;
  pUStack_328 = (UIImage *)((int)register0x00000054 + -8);
  if (cRam0141ec14 == '\0') {
    uVar10 = func_0x00e8e7f8(0x44c);
    *(undefined4 *)PTR_DAT_0127f5ac = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    cRam0141ec14 = '\x01';
  }
  pvVar19 = (void *)0x0;
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar52 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pPVar51 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3a8 = ZEXT48(pvVar17) << 0x20;
  uStack_3a0 = CONCAT44(pPVar51,pUVar52);
  pvStack_3b8 = (void *)0x0;
  pvStack_3c8 = (void *)0x0;
  pvStack_3d8 = (void *)0x0;
  pvStack_3e8 = (void *)0x0;
  pvStack_3f8 = (void *)0x0;
  pvStack_408 = (void *)0x0;
  pvStack_418 = (void *)0x0;
  pvStack_428 = (void *)0x0;
  pvStack_438 = (void *)0x0;
  lStack_448 = ZEXT48(pvVar17) << 0x20;
  uStack_440 = CONCAT44(pPVar51,pUVar52);
  pvStack_398 = (void *)0x0;
  pvStack_434 = pvVar17;
  pUStack_430 = pUVar52;
  pPStack_42c = pPVar51;
  pvStack_424 = pvVar17;
  pUStack_420 = pUVar52;
  pPStack_41c = pPVar51;
  pvStack_414 = pvVar17;
  pUStack_410 = pUVar52;
  pPStack_40c = pPVar51;
  pvStack_404 = pvVar17;
  pUStack_400 = pUVar52;
  pPStack_3fc = pPVar51;
  pvStack_3f4 = pvVar17;
  pUStack_3f0 = pUVar52;
  pPStack_3ec = pPVar51;
  pvStack_3e4 = pvVar17;
  pUStack_3e0 = pUVar52;
  pPStack_3dc = pPVar51;
  pvStack_3d4 = pvVar17;
  pUStack_3d0 = pUVar52;
  pPStack_3cc = pPVar51;
  pvStack_3c4 = pvVar17;
  pUStack_3c0 = pUVar52;
  pPStack_3bc = pPVar51;
  pvStack_3b4 = pvVar17;
  pUStack_3b0 = pUVar52;
  pPStack_3ac = pPVar51;
  pvStack_394 = pvVar17;
  pUStack_390 = pUVar52;
  pPStack_38c = pPVar51;
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pcVar35 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pcVar35 != (char *)0x0) {
    if (*(uint *)(pcVar35 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pNVar32 = *(NetStatisticsUIForVIP **)(pcVar35 + 0x4c);
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pcVar35 = pRVar11->vUI;
    }
    unaff_r8 = pNVar32;
    if (pRVar11 != (Res2DManager *)0x0 && pcVar35 != (char *)0x0) {
      pvVar21 = extraout_r2_08;
      if (*(uint *)(pcVar35 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar21 = extraout_r2_09;
      }
      pUVar12 = *(UnitUI **)(pcVar35 + 0x7c);
      pNVar36 = GetPlayers(pNVar41,false,pvVar21);
      pNVar45 = (NetStatisticsUIForVIP *)&pvStack_398;
      if (pNVar36 != (NetStatisticsUIForVIP *)0x0) {
        func_0x00e97d5c(&pUStack_388,0x14);
        (*pNStack_384->klass)(pUStack_388);
        if (pNVar32 != (NetStatisticsUIForVIP *)0x0) {
          unaff_r10 = (NetStatisticsUIForVIP *)0x0;
          UVar48 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_468 + 0x10),(int)pNVar32,0,0xd,(void *)0x26);
          pvStack_398 = (void *)auStack_468._16_4_;
          pvStack_394 = pvStack_454;
          pUStack_390 = pUStack_450;
          pPStack_38c = pPStack_44c;
          UnityEngine.Rect::get_height(UVar48,(NetStatisticsUIForVIP *)&pvStack_398);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_468,(int)pNVar32,0,0xd,(void *)0x18);
          puVar4 = PTR_DAT_0127f5ac;
          puVar31 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UIImage *)0x0;
          unaff_d10._4_4_ = (UIImage *)0x0;
          pNVar13 = (NetStatisticsUIForVIP *)0x0;
          lStack_3a8 = auStack_468._0_8_;
          uStack_3a0 = auStack_468._8_8_;
          unaff_d11._0_4_ = (UIImage *)0x42700000;
          do {
            uVar54 = func_0x00e919f4(*(undefined4 *)puVar4);
            pNVar33 = (NetStatisticsUIForVIP *)uVar54;
            NetStatisticsUIForVIP.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)pNVar33,
                       (void *)((ulonglong)uVar54 >> 0x20));
            func_0x00e97d5c(&pUStack_388,0x14,pNVar36);
            pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388);
            __this_38.m_YMin = (float)extraout_var_34._0_4_;
            __this_38.m_Width = (float)extraout_var_34._4_4_;
            __this_38.m_Height = (float)extraout_var_34._8_4_;
            __this_38.m_XMin = extraout_s0_03;
            unaff_r8 = pNVar13;
            pNVar45 = pNVar33;
            if ((int)pNVar13 < (int)pPVar20) {
              pPVar14 = pNVar41->player;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              __this_38.m_YMin = (float)extraout_var_35._0_4_;
              __this_38.m_Width = (float)extraout_var_35._4_4_;
              __this_38.m_Height = (float)extraout_var_35._8_4_;
              __this_38.m_XMin = extraout_s0_04;
              if (pPVar14 != pPVar20) goto LAB_0025e93c;
              if ((pNVar33 == (NetStatisticsUIForVIP *)0x0) ||
                 (pNVar33->facebookImg == (UIClickButton *)0x0)) break;
              UIImage::AddObject((UIImage *)pNVar33->facebookImg,(UnitUI *)pNVar32,0xd,0x27,
                                 (void *)0x0);
              bVar6 = true;
            }
            else {
LAB_0025e93c:
              if (pNVar33 != (NetStatisticsUIForVIP *)0x0) {
                pPVar20 = (Player *)pNVar33->facebookImg;
              }
              if (pNVar33 == (NetStatisticsUIForVIP *)0x0 || pPVar20 == (Player *)0x0) break;
              bVar6 = false;
              UIImage::AddObject((UIImage *)pPVar20,(UnitUI *)pNVar32,0xd,0x26,(void *)0x0);
            }
            unaff_r10 = pNVar13;
            if (pNVar33 == (NetStatisticsUIForVIP *)0x0) break;
            __this_10 = pNVar33->facebookImg;
            __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&pvStack_398);
            __this_39.m_YMin = (float)extraout_var_36._0_4_;
            __this_39.m_Width = (float)extraout_var_36._4_4_;
            __this_39.m_Height = (float)extraout_var_36._8_4_;
            __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_398);
            __this_40.m_YMin = (float)extraout_var_37._0_4_;
            __this_40.m_Width = (float)extraout_var_37._4_4_;
            __this_40.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d10,2,0x20);
            __this_41.m_XMin = UnityEngine.Rect::get_width(__this_40,&pvStack_398);
            __this_41.m_YMin = (float)extraout_var_38._0_4_;
            __this_41.m_Width = (float)extraout_var_38._4_4_;
            __this_41.m_Height = (float)extraout_var_38._8_4_;
            __this_42.m_XMin = UnityEngine.Rect::get_height(__this_41,&pvStack_398);
            __this_42.m_YMin = (float)extraout_var_39._0_4_;
            __this_42.m_Width = (float)extraout_var_39._4_4_;
            __this_42.m_Height = (float)extraout_var_39._8_4_;
            pvStack_478 = pvVar19;
            pvStack_474 = pvVar17;
            pUStack_470 = pUVar52;
            pPStack_46c = pPVar51;
            UnityEngine.Rect::_ctor(__this_42,left_07,top_07,width_07,height_07,&pvStack_478);
            unaff_r8 = (NetStatisticsUIForVIP *)0x0;
            if (__this_10 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_10,__this_42,pvStack_478);
            if (pNVar33->rankingTitleImg == (UIImage *)0x0) break;
            UIImage::AddObject(pNVar33->rankingTitleImg,(UnitUI *)pNVar32,0xd,
                               (int)&pNVar13->statisticsImg,(void *)0x0);
            pUVar38 = pNVar33->rankingTitleImg;
            __this_43.m_XMin = UnityEngine.Rect::get_x(__this_42,&lStack_3a8);
            __this_43.m_YMin = (float)extraout_var_40._0_4_;
            __this_43.m_Width = (float)extraout_var_40._4_4_;
            __this_43.m_Height = (float)extraout_var_40._8_4_;
            __this_44.m_XMin = UnityEngine.Rect::get_y(__this_43,&pvStack_398);
            __this_44.m_YMin = (float)extraout_var_41._0_4_;
            __this_44.m_Width = (float)extraout_var_41._4_4_;
            __this_44.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_30,extraout_r0_30),unaff_d10,2,0x20);
            __this_45.m_XMin = UnityEngine.Rect::get_width(__this_44,&lStack_3a8);
            __this_45.m_YMin = (float)extraout_var_42._0_4_;
            __this_45.m_Width = (float)extraout_var_42._4_4_;
            __this_45.m_Height = (float)extraout_var_42._8_4_;
            __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,&pvStack_398);
            __this_46.m_YMin = (float)extraout_var_43._0_4_;
            __this_46.m_Width = (float)extraout_var_43._4_4_;
            __this_46.m_Height = (float)extraout_var_43._8_4_;
            pvStack_488 = pvVar19;
            pvStack_484 = pvVar17;
            pUStack_480 = pUVar52;
            pPStack_47c = pPVar51;
            UnityEngine.Rect::_ctor(__this_46,left_08,top_08,width_08,height_08,&pvStack_488);
            unaff_r8 = extraout_r0_29;
            if (pUVar38 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar38,__this_46,pvStack_488);
            func_0x00e97d5c(&pUStack_388,0x14,pNVar36);
            iVar15 = (*pNStack_384->klass)(pUStack_388);
            fVar49 = extraout_s0_05;
            if ((int)pNVar13 < iVar15) {
              pUVar38 = pNVar33->ipadImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              __this_47.m_YMin = (float)extraout_var_44._0_4_;
              __this_47.m_Width = (float)extraout_var_44._4_4_;
              __this_47.m_Height = (float)extraout_var_44._8_4_;
              __this_47.m_XMin = extraout_s0_06;
              unaff_r8 = pNVar13;
              pNVar45 = pNVar36;
              if (pPVar20 == (Player *)0x0) break;
              bVar5 = Player::GetSeatID(pPVar20,(void *)0x0);
              pNVar45 = (NetStatisticsUIForVIP *)&pUStack_388;
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar38,pUVar12,1,(uint)bVar5,(void *)0x0);
              pUVar38 = pNVar33->ipadImg;
              __this_48.m_XMin = UnityEngine.Rect::get_x(__this_47,&lStack_3a8);
              __this_48.m_YMin = (float)extraout_var_45._0_4_;
              __this_48.m_Width = (float)extraout_var_45._4_4_;
              __this_48.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),unaff_d11,2);
              __this_49.m_XMin = UnityEngine.Rect::get_y(__this_48,&pvStack_398);
              __this_49.m_YMin = (float)extraout_var_46._0_4_;
              __this_49.m_Width = (float)extraout_var_46._4_4_;
              __this_49.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),unaff_d10,2,0x20);
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,&pvStack_398);
              __this_50.m_YMin = (float)extraout_var_47._0_4_;
              __this_50.m_Width = (float)extraout_var_47._4_4_;
              __this_50.m_Height = (float)extraout_var_47._8_4_;
              pvStack_498 = pvVar19;
              pvStack_494 = pvVar17;
              pUStack_490 = pUVar52;
              pPStack_48c = pPVar51;
              UnityEngine.Rect::_ctor(__this_50,left_09,top_09,width_09,height_09,&pvStack_498);
              unaff_r10 = extraout_r0_33;
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar38,__this_50,pvStack_498);
              pUVar38 = pNVar33->ipadImg;
              iVar15 = *(int *)puVar31;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                __this_50.m_XMin = (float)func_0x00e97f1c();
                __this_50.m_YMin = (float)extraout_var_48._0_4_;
                __this_50.m_Width = (float)extraout_var_48._4_4_;
                __this_50.m_Height = (float)extraout_var_48._8_4_;
                iVar15 = *(int *)puVar31;
              }
              iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 600);
              unaff_r10 = pNVar32;
              if (iVar15 == 0) break;
              if (*(uint *)(iVar15 + 0xc) < 2) {
                func_0x00e89b48();
                __this_50.m_XMin = (float)func_0x00e89944();
                __this_50.m_YMin = (float)extraout_var_49._0_4_;
                __this_50.m_Width = (float)extraout_var_49._4_4_;
                __this_50.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar38 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar38,(UnityEngine_Color)__this_50,*(void **)(iVar15 + 0x20));
              if ((UINumeric *)pNVar33->killsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->killsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar33->killsTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              if (pPVar20 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar21 = (void *)PlayerVSStatistics::get_VIPAssist(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_10);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar32,4,pSVar18,(void *)0x0);
              if (pNVar41->killsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)pNVar33->killsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_4b8 + 0x10),pNVar41->killsTitleImg);
              pvStack_3b8 = (void *)auStack_4b8._16_4_;
              pvStack_3b4 = pvStack_4a4;
              pUStack_3b0 = pUStack_4a0;
              pPStack_3ac = pPStack_49c;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3b8);
              __this_51.m_YMin = (float)extraout_var_50._0_4_;
              __this_51.m_Width = (float)extraout_var_50._4_4_;
              __this_51.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_51,(NetStatisticsUIForVIP *)&pvStack_398);
              unaff_r8 = (NetStatisticsUIForVIP *)&pvStack_398;
              pNVar45 = pNVar33;
              if (pNVar41->killsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_34;
              unaff_d14._0_4_ = extraout_r0_34;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_4b8,pNVar41->killsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3c8 = (void *)auStack_4b8._0_4_;
              pvStack_3c4 = (void *)auStack_4b8._4_4_;
              pUStack_3c0 = (UIStateManager *)auStack_4b8._8_4_;
              pPStack_3bc = (Player *)auStack_4b8._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_3c8);
              __this_52.m_YMin = (float)extraout_var_51._0_4_;
              __this_52.m_Width = (float)extraout_var_51._4_4_;
              __this_52.m_Height = (float)extraout_var_51._8_4_;
              __this_53.m_XMin =
                   UnityEngine.Rect::get_height(__this_52,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_53.m_YMin = (float)extraout_var_52._0_4_;
              __this_53.m_Width = (float)extraout_var_52._4_4_;
              __this_53.m_Height = (float)extraout_var_52._8_4_;
              pvStack_4c8 = pvVar19;
              pvStack_4c4 = pvVar17;
              pUStack_4c0 = pUVar52;
              pPStack_4bc = pPVar51;
              UnityEngine.Rect::_ctor(__this_53,left_10,top_10,width_10,height_10,&pvStack_4c8);
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_53,pvStack_4c8);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              if ((UINumeric *)pNVar33->deathsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->deathsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar33->deathsTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              if (pPVar20 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar21 = (void *)PlayerVSStatistics::get_Kills(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_11);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar32,3,pSVar18,(void *)0x0);
              if (pNVar41->deathsTitleImg == (UIImage *)0x0) break;
              pUVar39 = (UINumeric *)pNVar33->deathsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_4e8 + 0x10),pNVar41->deathsTitleImg);
              pvStack_3d8 = (void *)auStack_4e8._16_4_;
              pvStack_3d4 = pvStack_4d4;
              pUStack_3d0 = pUStack_4d0;
              pPStack_3cc = pPStack_4cc;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3d8);
              __this_54.m_YMin = (float)extraout_var_53._0_4_;
              __this_54.m_Width = (float)extraout_var_53._4_4_;
              __this_54.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_54,(NetStatisticsUIForVIP *)&pvStack_398);
              unaff_r10 = pNVar41;
              pNVar45 = (NetStatisticsUIForVIP *)&pvStack_398;
              if (pNVar41->deathsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_4e8,pNVar41->deathsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3e8 = (void *)auStack_4e8._0_4_;
              pvStack_3e4 = (void *)auStack_4e8._4_4_;
              pUStack_3e0 = (UIStateManager *)auStack_4e8._8_4_;
              pPStack_3dc = (Player *)auStack_4e8._12_4_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_3e8);
              __this_55.m_YMin = (float)extraout_var_54._0_4_;
              __this_55.m_Width = (float)extraout_var_54._4_4_;
              __this_55.m_Height = (float)extraout_var_54._8_4_;
              __this_56.m_XMin =
                   UnityEngine.Rect::get_height(__this_55,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_56.m_YMin = (float)extraout_var_55._0_4_;
              __this_56.m_Width = (float)extraout_var_55._4_4_;
              __this_56.m_Height = (float)extraout_var_55._8_4_;
              pvStack_4f8 = pvVar19;
              pvStack_4f4 = pvVar17;
              pUStack_4f0 = pUVar52;
              pPStack_4ec = pPVar51;
              UnityEngine.Rect::_ctor(__this_56,left_11,top_11,width_11,height_11,&pvStack_4f8);
              unaff_r8 = extraout_r0_36;
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar39,__this_56,pvStack_4f8);
              unaff_r8 = pNVar41;
              if ((UINumeric *)pNVar33->assistsTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->assistsTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar33->assistsTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              if ((pPVar20 == (Player *)0x0) ||
                 (pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0),
                 pPVar16 == (PlayerVSStatistics *)0x0)) break;
              pvVar21 = (void *)PlayerVSStatistics::get_Death(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_12);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar32,4,pSVar18,(void *)0x0);
              if (pNVar41->assistsTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)pNVar33->assistsTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_518 + 0x10),pNVar41->assistsTitleImg);
              pvStack_3f8 = (void *)auStack_518._16_4_;
              pvStack_3f4 = pvStack_504;
              pUStack_3f0 = pUStack_500;
              pPStack_3ec = pPStack_4fc;
              __this_57.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_3f8);
              __this_57.m_YMin = (float)extraout_var_56._0_4_;
              __this_57.m_Width = (float)extraout_var_56._4_4_;
              __this_57.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_57,(NetStatisticsUIForVIP *)&pvStack_398);
              pNVar45 = pNVar41;
              if (pNVar41->assistsTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_518,pNVar41->assistsTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_408 = (void *)auStack_518._0_4_;
              pvStack_404 = (void *)auStack_518._4_4_;
              pUStack_400 = (UIStateManager *)auStack_518._8_4_;
              pPStack_3fc = (Player *)auStack_518._12_4_;
              __this_58.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_408);
              __this_58.m_YMin = (float)extraout_var_57._0_4_;
              __this_58.m_Width = (float)extraout_var_57._4_4_;
              __this_58.m_Height = (float)extraout_var_57._8_4_;
              __this_59.m_XMin =
                   UnityEngine.Rect::get_height(__this_58,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_59.m_YMin = (float)extraout_var_58._0_4_;
              __this_59.m_Width = (float)extraout_var_58._4_4_;
              __this_59.m_Height = (float)extraout_var_58._8_4_;
              pvStack_528 = pvVar19;
              pvStack_524 = pvVar17;
              pUStack_520 = pUVar52;
              pPStack_51c = pPVar51;
              UnityEngine.Rect::_ctor(__this_59,left_12,top_12,width_12,height_12,&pvStack_528);
              unaff_r8 = extraout_r0_38;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              unaff_r8 = (NetStatisticsUIForVIP *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_59,pvStack_528);
              if ((UINumeric *)pNVar33->scoreTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->scoreTitleImg,1,(void *)0x0);
              pUVar39 = (UINumeric *)pNVar33->scoreTitleImg;
              func_0x00e97d5c(&pUStack_388,0x1f,pNVar36);
              pNVar22 = (NetStatisticsUIForVIP *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              pvVar21 = (void *)GetTotalScore(pNVar22,(Player *)pNVar22,method_13);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_14);
              if (pUVar39 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar39,(UnitUI *)pNVar32,3,pSVar18,(void *)0x0);
              if (pNVar41->scoreTitleImg == (UIImage *)0x0) break;
              unaff_r10 = (NetStatisticsUIForVIP *)pNVar33->scoreTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_548 + 0x10),pNVar41->scoreTitleImg);
              pvStack_418 = (void *)auStack_548._16_4_;
              pvStack_414 = pvStack_534;
              pUStack_410 = pUStack_530;
              pPStack_40c = pPStack_52c;
              __this_60.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_418);
              __this_60.m_YMin = (float)extraout_var_59._0_4_;
              __this_60.m_Width = (float)extraout_var_59._4_4_;
              __this_60.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_60,(NetStatisticsUIForVIP *)&pvStack_398);
              if (pNVar41->scoreTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_548,pNVar41->scoreTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_428 = (void *)auStack_548._0_4_;
              pvStack_424 = (void *)auStack_548._4_4_;
              pUStack_420 = (UIStateManager *)auStack_548._8_4_;
              pPStack_41c = (Player *)auStack_548._12_4_;
              __this_61.m_XMin = UnityEngine.Rect::get_width(UVar48,&pvStack_428);
              __this_61.m_YMin = (float)extraout_var_60._0_4_;
              __this_61.m_Width = (float)extraout_var_60._4_4_;
              __this_61.m_Height = (float)extraout_var_60._8_4_;
              __this_62.m_XMin =
                   UnityEngine.Rect::get_height(__this_61,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_62.m_YMin = (float)extraout_var_61._0_4_;
              __this_62.m_Width = (float)extraout_var_61._4_4_;
              __this_62.m_Height = (float)extraout_var_61._8_4_;
              pvStack_558 = pvVar19;
              pvStack_554 = pvVar17;
              pUStack_550 = pUVar52;
              pPStack_54c = pPVar51;
              UnityEngine.Rect::_ctor(__this_62,left_13,top_13,width_13,height_13,&pvStack_558);
              unaff_r8 = extraout_r0_40;
              if (unaff_r10 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_62,pvStack_558);
              unaff_r10 = (NetStatisticsUIForVIP *)0x0;
              unaff_r8 = pNVar41;
              pNVar45 = (NetStatisticsUIForVIP *)&pUStack_388;
              if ((UINumeric *)pNVar33->cashTitleImg == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pNVar33->cashTitleImg,1,(void *)0x0);
              pNVar45 = (NetStatisticsUIForVIP *)pNVar33->cashTitleImg;
              func_0x00e97d5c((NetStatisticsUIForVIP *)&pUStack_388,0x1f,pNVar36);
              pPVar20 = (Player *)(*pNStack_384->klass)(pUStack_388,pNVar13);
              if (pPVar20 == (Player *)0x0) break;
              pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0);
              if (pPVar16 == (PlayerVSStatistics *)0x0) break;
              pvVar21 = (void *)PlayerVSStatistics::get_CashReward(pPVar16,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar21,(int)pvVar21,method_15);
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pNVar45,(UnitUI *)pNVar32,3,pSVar18,(void *)0x0);
              if (pNVar41->cashTitleImg == (UIImage *)0x0) break;
              pNVar45 = (NetStatisticsUIForVIP *)pNVar33->cashTitleImg;
              UVar48 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),pNVar41->cashTitleImg);
              pvStack_438 = (void *)auStack_578._16_4_;
              pvStack_434 = pvStack_564;
              pUStack_430 = pUStack_560;
              pPStack_42c = pPStack_55c;
              __this_63.m_XMin = UnityEngine.Rect::get_x(UVar48,&pvStack_438);
              __this_63.m_YMin = (float)extraout_var_62._0_4_;
              __this_63.m_Width = (float)extraout_var_62._4_4_;
              __this_63.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_63,(NetStatisticsUIForVIP *)&pvStack_398);
              unaff_r10 = pNVar41;
              if (pNVar41->cashTitleImg == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar48 = UIImage::get_Rect((UIImage *)auStack_578,pNVar41->cashTitleImg);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_448 = auStack_578._0_8_;
              uStack_440 = auStack_578._8_8_;
              __this_64.m_XMin = UnityEngine.Rect::get_width(UVar48,&lStack_448);
              __this_64.m_YMin = (float)extraout_var_63._0_4_;
              __this_64.m_Width = (float)extraout_var_63._4_4_;
              __this_64.m_Height = (float)extraout_var_63._8_4_;
              __this_65.m_XMin =
                   UnityEngine.Rect::get_height(__this_64,(NetStatisticsUIForVIP *)&pvStack_398);
              __this_65.m_YMin = (float)extraout_var_64._0_4_;
              __this_65.m_Width = (float)extraout_var_64._4_4_;
              __this_65.m_Height = (float)extraout_var_64._8_4_;
              pvStack_588 = pvVar19;
              pvStack_584 = pvVar17;
              pUStack_580 = pUVar52;
              pPStack_57c = pPVar51;
              UnityEngine.Rect::_ctor(__this_65,left_14,top_14,width_14,height_14,&pvStack_588);
              unaff_r8 = extraout_r0_42;
              if (pNVar45 == (NetStatisticsUIForVIP *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pNVar45,__this_65,pvStack_588);
              fVar49 = __this_65.m_XMin;
            }
            if (!bVar6) {
              NetStatisticsUIForVIP.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForVIP_UIPlayerScoreIcon *)pNVar33,fVar49,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pNVar33,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_388,0xe,pNVar33);
            (*pNStack_384->klass)(pUStack_388);
            Add(pNVar41,(NetStatisticsUIForVIP_UIPlayerScoreIcon *)pNVar33,method_16);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pNVar13 = (NetStatisticsUIForVIP *)((int)&pNVar13->klass + 1);
            if (3 < (int)pNVar13) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar54 = func_0x00e899f0();
  cVar7 = cRam0141ec18;
  iStack_71c = (int)((ulonglong)uVar54 >> 0x20);
  uStack_634 = 0x25f0eb;
  puStack_69c = (undefined1 *)&pPStack_720;
  puStack_6ac = PTR____gxx_personality_sj0_0127c070;
  puStack_6a8 = &UNK_0125ba38;
  puStack_6a0 = &UNK_0025f359;
  pppUStack_6a4 = &ppUStack_638;
  pvStack_690 = pvVar19;
  pvStack_68c = pvVar17;
  pUStack_688 = pUVar52;
  pPStack_684 = pPVar51;
  uStack_680 = unaff_d10;
  uStack_678 = unaff_d11;
  uStack_670 = unaff_d12;
  uStack_668 = unaff_d13;
  uStack_660 = unaff_d14;
  ppUStack_638 = &pUStack_328;
  __Unwind_SjLj_Register(auStack_6c4);
  if (cVar7 == '\0') {
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar10;
    puStack_6c0 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar10;
    cRam0141ec18 = '\x01';
  }
  puVar42 = &uStack_6f0;
  uVar10 = 0xffffffff;
  uStack_6f0 = 0;
  uStack_6ec = 0;
  uStack_6e8 = 0;
  uStack_6e4 = 0;
  puStack_6c0 = (undefined4 *)0xffffffff;
  pvStack_6c8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6c0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_6c8,*(void **)PTR_DAT_0127df04);
  pvVar21 = *(void **)((int)uVar54 + 0x34);
  if (pvVar21 == (void *)0x0) {
    puStack_6c0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_6c0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_700,pvVar21);
    uStack_6f0 = uStack_700;
    uStack_6ec = uStack_6fc;
    uStack_6e8 = uStack_6f8;
    uStack_6e4 = uStack_6f4;
    puStack_714 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_718 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6c0 = (undefined4 *)0xb;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6f0,(void *)*puStack_714);
      if (!bVar6) break;
      puStack_6c0 = (undefined4 *)0xc;
      pPVar20 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_6f0,(void *)*puStack_718);
      if (iStack_71c == 0) {
        if (pPVar20 == (Player *)0x0) {
          puStack_6c0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar20 = extraout_r2_11;
        }
        puStack_6c0 = (undefined4 *)0x7;
        pPStack_720 = pPVar20;
        bVar5 = Player::GetSeatID(pPVar20,(void *)0x0);
        if (3 < bVar5) {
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
        if (pPVar20 == (Player *)0x0) {
          puStack_6c0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar20 = extraout_r2_10;
        }
        puStack_6c0 = (undefined4 *)0x2;
        pPStack_720 = pPVar20;
        bVar5 = Player::GetSeatID(pPVar20,(void *)0x0);
        if (bVar5 < 4) {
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
    unaff_r8 = (NetStatisticsUIForVIP *)0x0;
    uVar10 = 1;
    uStack_710 = CONCAT44(uStack_6ec,uStack_6f0);
    auVar2._8_4_ = uStack_6e8;
    auVar2._0_8_ = uStack_710;
    auVar2._12_4_ = uStack_6e4;
    puVar42 = (undefined4 *)0xffffffff;
    uStack_708 = auVar2._8_8_;
    puStack_6c0 = (undefined4 *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar15 != 0) {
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
  pPVar20 = (Player *)*extraout_r1_01;
  uStack_734 = extraout_r1_01[1];
  aiStack_728[0] = (int)&ppUStack_638 * 8;
  aiStack_728[1] = 0x25f433;
  pcVar35 = &cRam0141ec30;
  uStack_730 = uVar10;
  puStack_72c = puVar42;
  if (cRam0141ec30 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd,pPVar20,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141ec30 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar23 != (GameApp *)0x0) &&
     (pGVar24 = GameApp::GetGameWorld(pGVar23,(void *)0x0), pGVar24 != (GameWorld *)0x0)) {
    bVar6 = GameWorld::get_Exit(pGVar24,(void *)0x0);
    puVar42 = (undefined4 *)(uint)bVar6;
    if ((pPVar20 != (Player *)0x0) &&
       (pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0),
       pPVar16 != (PlayerVSStatistics *)0x0)) {
      pcVar35 = (char *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
      if (puVar42 != (undefined4 *)0x0) {
        return;
      }
      pPVar16 = Player::get_VSStatistics(pPVar20,(void *)0x0);
      if (pPVar16 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
        return;
      }
    }
  }
  uVar54 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
  score = (char *)uVar54;
  uStack_738 = 0x25f4d9;
  pPStack_744 = pPVar20;
  pcStack_740 = pcVar35;
  piStack_73c = aiStack_728;
  if ((__this_08 != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_74c,0x16);
    (*(code *)*puStack_748)(uStack_74c,__this_08);
    return;
  }
  pcVar25 = (char *)func_0x00e899f0();
  uStack_750 = 0x25f509;
  pcVar35 = &cRam0141ec1c;
  pNStack_76c = unaff_r8;
  pNStack_768 = unaff_r10;
  pNStack_764 = pNVar45;
  puStack_758 = puVar42;
  ppiStack_754 = &piStack_73c;
  if (cRam0141ec1c == '\0') {
    pNStack_760 = __this_08;
    pcStack_75c = score;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar10;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uVar10 = func_0x00e8e7f8(0x182);
    uVar54 = CONCAT44(pNStack_760,pcStack_75c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar10;
    cRam0141ec1c = '\x01';
  }
  pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
  pcStack_75c = (char *)uVar54;
  uStack_778 = 0;
  uStack_77c = 0;
  cVar7 = pcVar25[0x2c];
  if (cVar7 == '\x02') {
    if (pcVar25[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar54 = CONCAT44(pNStack_760,pcStack_75c);
      }
      pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
      pcStack_75c = (char *)uVar54;
      unaff_r8 = (NetStatisticsUIForVIP *)0x0;
      System.DateTime::get_Now(&SStack_788,(void *)0x0,(void *)0x0);
      pcVar35 = *(char **)(pcVar25 + 0x74);
      d1.kind = SStack_788.kind;
      d1.ticks._ticks = SStack_788.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_790,(void *)0x0,d1,*(System_DateTime *)(pcVar25 + 0x6c),(void *)0x0);
      uStack_778 = SStack_790._ticks._4_4_;
      uStack_77c = (undefined4)SStack_790._ticks;
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        pcVar35 = pRVar11->vUI;
      }
      score = (char *)SStack_788.kind;
      if (pRVar11 == (Res2DManager *)0x0 || pcVar35 == (char *)0x0) goto LAB_0025f954;
      pvVar21 = extraout_r2_12;
      if (*(int *)(pcVar35 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar21 = extraout_r2_13;
      }
      unaff_r8 = *(NetStatisticsUIForVIP **)(pcVar35 + 0x10);
      if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
        __this_69._ticks._4_4_ = 0;
        __this_69._ticks._0_4_ = &uStack_77c;
        System.TimeSpan::get_TotalSeconds(__this_69,pvVar21);
        puVar31 = PTR_DAT_0127ee8c;
        iVar15 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar31;
        }
        unaff_r10 = (NetStatisticsUIForVIP *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_43),
                               **(int **)(iVar15 + 0x50),(void *)0x0);
        pUVar39 = *(UINumeric **)(pcVar25 + 100);
        iVar15 = **(int **)(*(int *)puVar31 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar18 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r10,(void *)0x0);
        pcVar35 = (char *)0x0;
        if (pUVar39 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(pUVar39,(UnitUI *)unaff_r8,0,pSVar18,(void *)0x0);
        pvVar21 = extraout_r2_14;
      }
      __this_70._ticks._4_4_ = 0;
      __this_70._ticks._0_4_ = &uStack_77c;
      System.TimeSpan::get_TotalSeconds(__this_70,pvVar21);
      pcVar35 = PTR_DAT_0127ee8c;
      iVar15 = *(int *)PTR_DAT_0127ee8c;
      pvVar21 = (void *)(uint)*(byte *)(iVar15 + 0xad);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
         (pvVar21 = *(void **)(iVar15 + 0x60), pvVar21 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)pcVar35;
        pvVar21 = extraout_r1_02;
      }
      uVar54 = CONCAT44(pNStack_760,pcStack_75c);
      dVar53 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar15 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_70._ticks._4_4_;
      unaff_r8 = extraout_r0_44;
      if (dVar53 <= (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_44)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar15 + 0x50),pvVar21);
        uVar54 = CONCAT44(pNStack_760,pcStack_75c);
        pcVar25[0x78] = '\0';
      }
    }
    pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
    pcStack_75c = (char *)uVar54;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar54 = CONCAT44(pNStack_760,pcStack_75c);
    }
    pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
    pcStack_75c = (char *)uVar54;
    pvVar21 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar21 != (void *)0x0) {
      pNVar45 = (NetStatisticsUIForVIP *)((int)pvVar21 + 0x2c);
      unaff_r8 = (NetStatisticsUIForVIP *)0x0;
      do {
        if ((int)*(NetStatisticsUIForVIP **)((int)pvVar21 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(NetStatisticsUIForVIP **)((int)pvVar21 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar25 + 8) == 0) break;
        auVar3 = *(undefined1 (*) [12])&pNVar45[-1].field_0x5d;
        pvVar8 = pNVar45->klass;
        pauVar1 = (undefined1 (*) [16])((int)&pNVar45[-1].playerScore + 1);
        unaff_r10 = *(NetStatisticsUIForVIP **)*pauVar1;
        pcVar35 = *(char **)((int)&pNVar45[-1].m_time.ticks._ticks + 1);
        score = *(char **)((int)&pNVar45[-1].m_time.ticks._ticks + 5);
        auVar2 = *pauVar1;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar25 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          iVar15 = *(int *)(pcVar25 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar15 != 0) {
            __this_03 = *(UIManager **)(iVar15 + 0x24);
          }
          if (iVar15 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar8;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        pNVar45 = (NetStatisticsUIForVIP *)&pNVar45->shadowImg;
        unaff_r8 = (NetStatisticsUIForVIP *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar7 == '\x01') {
    func_0x00e97d5c(&uStack_774,10,pcVar25);
    (*(code *)*puStack_770)(uStack_774);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar23 != (GameApp *)0x0) {
      pUVar26 = GameApp::GetUserState(pGVar23,(void *)0x0);
      if (pUVar26 != (UserState *)0x0) {
        pcVar35 = UserState::GetBattleStates(pUVar26,(void *)0x0);
        if (pcVar35 != (char *)0x0) {
          if (*(uint *)(pcVar35 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (NetStatisticsUIForVIP *)
                     func_0x00239d48(*(undefined4 *)(pcVar35 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                    );
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar23 != (GameApp *)0x0) {
            pGVar24 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
            if (pGVar24 != (GameWorld *)0x0) {
              bVar6 = GameWorld::get_Exit(pGVar24,(void *)0x0);
              pcVar35 = (char *)(uint)bVar6;
              if (*(Player **)(pcVar25 + 0xc) != (Player *)0x0) {
                pPVar16 = Player::get_VSStatistics(*(Player **)(pcVar25 + 0xc),(void *)0x0);
                if (pPVar16 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
                  if (pcVar35 == (char *)0x1) {
                    if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
LAB_0025f938:
                      VIPState::AddTotalScore((VIPState *)unaff_r8,(int)score,(void *)0x0);
                      pcVar25[0x5c] = '\0';
                      cVar7 = '\x02';
LAB_0025f946:
                      pcVar25[0x2c] = cVar7;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar25 + 0xc) != (Player *)0x0) {
                    pPVar16 = Player::get_VSStatistics(*(Player **)(pcVar25 + 0xc),(void *)0x0);
                    if (pPVar16 != (PlayerVSStatistics *)0x0) {
                      iVar15 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
                      if (unaff_r8 != (NetStatisticsUIForVIP *)0x0) {
                        score = score + iVar15;
                        goto LAB_0025f938;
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
    if (cVar7 != '\0') {
      return;
    }
    pcVar25[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar54 = CONCAT44(pNStack_760,pcStack_75c);
    }
    pNStack_760 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar54 >> 0x20);
    pcStack_75c = (char *)uVar54;
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar23 != (GameApp *)0x0) {
      pGVar24 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
      if (pGVar24 != (GameWorld *)0x0) {
        pLVar27 = GameWorld::GetPlayer(pGVar24,(void *)0x0);
        *(LocalPlayer **)(pcVar25 + 0xc) = pLVar27;
        pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar23 != (GameApp *)0x0) {
          pUVar26 = GameApp::GetUserState(pGVar23,(void *)0x0);
          *(UserState **)(pcVar25 + 0x10) = pUVar26;
          cVar7 = '\x01';
          goto LAB_0025f946;
        }
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  uStack_7c4 = 0x25f959;
  ppcVar46 = &pcStack_7cc;
  __this_09 = (ReStartGameRequest *)&cRam0141ec24;
  pcStack_7cc = pcVar35;
  pppiStack_7c8 = &ppiStack_754;
  if (cRam0141ec24 == '\0') {
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar28 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar28,(void *)0x0);
    if (!bVar6) {
      return;
    }
    __this_09 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_09,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar23 != (GameApp *)0x0) &&
       (pNVar29 = GameApp::GetNetworkManager(pGVar23,(void *)0x0), pNVar29 != (NetworkManager *)0x0)
       ) {
      pvVar21 = (void *)0x0;
      pcStack_7d0 = (code *)pcStack_7cc;
      __this_00 = pNVar29->sendPacketCache;
      pcStack_7cc = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar21 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_09,pvVar21);
      ppppiStack_7d4 = (int ****)pcStack_7d0;
      pcStack_7d0 = (code *)pcStack_7cc;
      pcStack_7cc = pcVar25;
      pNStack_7e0 = unaff_r8;
      pNStack_7dc = unaff_r10;
      pNStack_7d8 = pNVar45;
      if (cRam0141dd30 == '\0') {
        uVar10 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar10;
        uVar10 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
        uVar10 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
        uVar10 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar10;
        uVar10 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar10;
        uVar10 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar10;
      }
      puVar31 = PTR_DAT_0127e81c;
      uStack_7ec = 0;
      uStack_7f0 = 0;
      pNVar29->packetNum = pNVar29->packetNum + 1;
      iVar40 = pNVar29->byteNum;
      iVar15 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar31);
      if (iVar15 != 0) {
        uVar10 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar31);
        func_0x00e97d5c(&uStack_7e8,4,uVar10);
        iVar15 = (*(code *)*puStack_7e4)(uStack_7e8);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar31 = PTR_DAT_0127c1ec;
          pNVar29->byteNum = iVar40 + (uint)*(byte *)(iVar15 + 0x11) + 2;
          iVar15 = *(int *)puVar31;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_7fc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_7fc.kind;
          d1_00.ticks._ticks = SStack_7fc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_804,(void *)0x0,d1_00,pNVar29->lastTime,(void *)0x0);
          uStack_7ec = SStack_804._ticks._4_4_;
          uStack_7f0 = (undefined4)SStack_804._ticks;
          __this_66._ticks._4_4_ = 0;
          __this_66._ticks._0_4_ = &uStack_7f0;
          System.TimeSpan::get_TotalSeconds(__this_66,method_01);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_66._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar15 = pNVar29->packetNum;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_7f0;
          System.TimeSpan::get_TotalSeconds(__this_67,method_02);
          if (pGVar23 != (GameApp *)0x0) {
            uVar54 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            pGVar23->AverageSendPacket =
                 (float)uVar54 / (float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0_00);
            pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar15 = pNVar29->byteNum;
            __this_68._ticks._4_4_ = 0;
            __this_68._ticks._0_4_ = &uStack_7f0;
            System.TimeSpan::get_TotalSeconds(__this_68,method_03);
            if (pGVar23 != (GameApp *)0x0) {
              uVar54 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              pGVar23->AverageSendByte =
                   (float)uVar54 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_01);
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar23 != (GameApp *)0x0) {
                if (50.0 < pGVar23->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar23 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_808 = pGVar23->AverageSendPacket;
                  pvVar19 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_808);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar18 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar19,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar18,(void *)0x0);
                }
                pNVar29->packetNum = 0;
                pNVar29->byteNum = 0;
                iVar15 = *(int *)puVar31;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_814,(void *)0x0,(void *)0x0);
                (pNVar29->lastTime).kind = SStack_814.kind;
                (pNVar29->lastTime).ticks._ticks = SStack_814.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar15 = -(int)extraout_r1;
      uStack_82c = 0x1a2943;
      puVar31 = extraout_r1;
      ppppiStack_830 = &pppiStack_7c8;
      if (cRam0141dd28 == '\0') {
        uVar10 = func_0x00e8e7f8(0x2f2);
        puVar31 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar10;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar15 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar15 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar15 + 0x38),puVar31);
          cVar7 = bVar6;
          if (!bVar6) {
            cVar7 = *(char *)(iVar15 + 0x40);
          }
          if (bVar6 || cVar7 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
            pvVar21 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar15 + 0x38),method_00);
            pvVar21 = (void *)func_0x001a2a3c(pvVar21,*(undefined4 *)PTR_DAT_0127e81c);
            cVar7 = cRam0141dd74;
            pvVar8 = *(void **)(iVar15 + 0x18);
            if (pvVar8 != (void *)0x0) {
              pppppiStack_8a4 = &ppppiStack_830;
              puStack_89c = auStackY_980 + 0x80;
              puStack_8ac = PTR____gxx_personality_sj0_0127c070;
              puStack_8a8 = &UNK_0125aa84;
              puStack_8a0 = &UNK_001a2d6d;
              pvStack_890 = pvVar19;
              pvStack_88c = pvVar17;
              pUStack_888 = pUVar52;
              pPStack_884 = pPVar51;
              uStack_880 = unaff_d10;
              uStack_878 = unaff_d11;
              uStack_870 = unaff_d12;
              uStack_868 = unaff_d13;
              uStack_860 = unaff_d14;
              __Unwind_SjLj_Register(auStack_8c4);
              if (cVar7 == '\0') {
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar10;
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar10;
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar10;
                uStack_8c0 = 0xffffffff;
                uVar10 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar10;
              }
              if (pvVar21 == (void *)0x0) {
                uStack_8c0 = 1;
                func_0x00e899f0();
              }
              uStack_8c0 = 2;
              func_0x00e97d5c(&uStack_8d4,4,pvVar21);
              uStack_8c0 = 3;
              iVar15 = (*(code *)*puStack_8d0)(uStack_8d4);
              iVar40 = *(int *)((int)pvVar8 + 0x30);
              if (iVar40 == 0) {
                uStack_8c0 = 4;
                iVar40 = func_0x00e899f0();
                iVar15 = extraout_r2_00;
              }
              if (iVar15 == 0) {
                uStack_8c0 = 5;
                iVar40 = func_0x00e899f0();
                iVar15 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar40 + 0xc);
              pvVar19 = *(void **)PTR_DAT_0127e82c;
              uStack_8c0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_8c0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,pvVar19,(void *)0x0);
              iVar40 = *(int *)((int)pvVar8 + 0x30);
              if (iVar40 == 0) {
                uStack_8c0 = 8;
                func_0x00e899f0();
                iVar15 = extraout_r1_00;
                iVar40 = extraout_r2_02;
              }
              uVar54 = CONCAT44(iVar15,iVar9);
              if (iVar9 == 0) {
                uStack_8c0 = 9;
                uVar54 = func_0x00e899f0();
                iVar40 = extraout_r2_03;
              }
              pvVar19 = (void *)((ulonglong)uVar54 >> 0x20);
              uStack_8c0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar54,pvVar19,0,*(int *)((int)pvVar19 + 0xc),
                         0,__this_01,*(void **)(iVar40 + 0xc),(void *)0x0);
              uStack_8c0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar21,(void *)0x0);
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
  ppppiStack_7d4 = &pppiStack_7c8;
  pNStack_7dc = (NetStatisticsUIForVIP *)__this_09;
  pNStack_7d8 = (NetStatisticsUIForVIP *)score;
  if (cRam0141ec20 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar23 == (GameApp *)0x0) {
    pGVar23 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar23,(void *)0x0);
  pNVar32 = pNStack_7dc;
  pNVar36 = pNStack_7d8;
  ppppiVar44 = ppppiStack_7d4;
  pcVar47 = pcStack_7d0;
  do {
    ppcVar46[-1] = (char *)pcVar47;
    ppcVar46[-2] = (char *)ppppiVar44;
    ppcVar46[-3] = pcVar25;
    ppcVar46[-4] = (char *)pNVar36;
    ppcVar46[-5] = (char *)pNVar32;
    pcVar35 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      uVar10 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar10;
      uVar10 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
      uVar10 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar10;
      uVar10 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar10;
      cRam0141ec28 = '\x01';
    }
    puVar31 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar23 != (GameApp *)0x0) {
      pNVar29 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
      if (pNVar29 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar46 + -7,7);
          (**(code **)ppcVar46[-6])(ppcVar46[-7]);
LAB_0025fc4e:
          ppuVar30 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar30,(void *)0x0);
          return;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar29,(void *)0x0);
        pcVar35 = (char *)(uint)bVar6;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar46 + -7,7);
          (**(code **)ppcVar46[-6])(ppcVar46[-7]);
          if (pcVar35 != (char *)0x1) goto LAB_0025fc4e;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar15 = *(int *)puVar31;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar23 != (GameApp *)0x0) {
            pNVar29 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
            if (pNVar29 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar29,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar28 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar28,false,(void *)0x0);
                pLVar28 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar28 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar28,-1,(void *)0x0);
                  ppuVar30 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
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
    ppcVar46[-10] = puVar31;
    ppcVar46[-0xb] = pcVar35;
    ppcVar46[-0xc] = (char *)__this_05;
    ppcVar46[-0xd] = (char *)unaff_r8;
    pvVar19 = extraout_r3_00;
    fVar49 = extraout_s0_07;
    fVar50 = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar10 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar10;
      cRam0141ec2c = '\x01';
      pvVar19 = extraout_r3_01;
      fVar49 = extraout_s0_08;
      fVar50 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar49,fVar50,pvVar19);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_0025fcf8:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar43 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        iVar15 = func_0x00e899f0();
        ppcVar46[-0x10] = (char *)(PopupScript::_ctor + 1);
        ppcVar46[-0x11] = (char *)(ppcVar46 + -9);
        ppcVar46[-0x12] = (char *)0x0;
        ppcVar46[-0x13] = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar10 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
          cRam0141ec34 = '\x01';
        }
        __this_07 = (Timer *)func_0x00e919f4(uVar10);
        Timer::_ctor(__this_07,(void *)0x0);
        *(Timer **)(iVar15 + 0x18) = __this_07;
        ppcVar46[-0x10] = ppcVar46[-0x10];
        ppcVar46[-0x11] = ppcVar46[-0x11];
        ppcVar46[-0x12] = ppcVar46[-0x12];
        ppcVar46[-0x13] = ppcVar46[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar15);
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
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_06,(System_String *)**(undefined4 **)(*piVar43 + 0x50),(void *)0x0);
    unaff_r8 = (NetStatisticsUIForVIP *)ppcVar46[-0xd];
    pNVar32 = (NetStatisticsUIForVIP *)ppcVar46[-0xc];
    pNVar36 = (NetStatisticsUIForVIP *)ppcVar46[-0xb];
    pcVar25 = ppcVar46[-10];
    ppppiVar44 = (int ****)ppcVar46[-9];
    pcVar47 = (code *)ppcVar46[-8];
    ppcVar46 = ppcVar46 + -7;
  } while( true );
}
