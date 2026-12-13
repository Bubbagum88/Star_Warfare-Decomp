// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForCTFTDM__Sort (NetStatisticsUIForCTFTDM_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x24b9e8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForCTFTDM::Sort(NetStatisticsUIForCTFTDM *__this,Player *pl,void *method)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  byte bVar7;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  bool bVar8;
  undefined1 uVar9;
  char cVar10;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  SendPacketCache *__this_00;
  int extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  void *pvVar11;
  int iVar12;
  System_AsyncCallback *__this_01;
  NetStatisticsUIForCTFTDM *pNVar13;
  int iVar14;
  undefined4 uVar15;
  Res2DManager *pRVar16;
  UnitUI *pUVar17;
  Player *pPVar18;
  undefined4 extraout_r0_06;
  Player *__this_02;
  Player *pPVar19;
  Player *extraout_r0_07;
  undefined4 extraout_r0_08;
  Player *extraout_r0_09;
  Player *extraout_r0_10;
  undefined4 extraout_r0_11;
  Player *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  Player *extraout_r0_15;
  PlayerVSStatistics *pPVar20;
  void *pvVar21;
  System_String *pSVar22;
  Player *extraout_r0_16;
  UserState *extraout_r0_17;
  Player *extraout_r0_18;
  void *pvVar23;
  Player *extraout_r0_19;
  UserState *extraout_r0_20;
  Player *extraout_r0_21;
  Player *extraout_r0_22;
  UserState *extraout_r0_23;
  Player *extraout_r0_24;
  Player *extraout_r0_25;
  UserState *extraout_r0_26;
  Player *extraout_r0_27;
  Player *extraout_r0_28;
  UserState *extraout_r0_29;
  Player *extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  Player *extraout_r0_33;
  undefined4 extraout_r0_34;
  undefined4 extraout_r0_35;
  undefined4 extraout_r0_36;
  Player *extraout_r0_37;
  void *pvVar24;
  UserState *extraout_r0_38;
  UserState *extraout_r0_39;
  Player *extraout_r0_40;
  UserState *extraout_r0_41;
  Player *extraout_r0_42;
  UserState *extraout_r0_43;
  Player *extraout_r0_44;
  UserState *extraout_r0_45;
  Player *extraout_r0_46;
  GameApp *pGVar25;
  GameWorld *pGVar26;
  char *pcVar27;
  UserState *pUVar28;
  char *score;
  undefined4 extraout_r0_47;
  Player *extraout_r0_48;
  UIManager *__this_03;
  LocalPlayer *pLVar29;
  Lobby *pLVar30;
  NetworkManager *pNVar31;
  NetStatisticsUIBase *__this_04;
  NetStatisticsUIBase *__this_05;
  undefined **ppuVar32;
  AudioManager *__this_06;
  UIPanelX *__this_07;
  undefined *extraout_r1;
  undefined *puVar33;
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
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  Player *extraout_r2_10;
  Player *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  Player *pPVar34;
  Player *pPVar35;
  Player *pPVar36;
  char *pcVar37;
  undefined4 *__this_09;
  ReStartGameRequest *__this_10;
  Player *pPVar38;
  code *pcVar39;
  Player *pPVar40;
  UIImage *pUVar41;
  UIClickButton *__this_11;
  UINumeric *pUVar42;
  int iVar43;
  Player *unaff_r6;
  Player *pPVar44;
  undefined4 *puVar45;
  int *piVar46;
  UnityEngine_GameObject *******pppppppUVar47;
  Player *unaff_r10;
  Player *pPVar48;
  Player *pPVar49;
  char **ppcVar50;
  uint in_fpscr;
  uint uVar51;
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
  undefined8 uVar52;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar53;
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
  float fVar54;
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
  float fVar55;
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
  AlphaAnimationScript *pAVar56;
  Weapon *pWVar57;
  UnityEngine_GameObject *pUVar58;
  undefined1 in_q4 [16];
  Weapon *pWVar59;
  UnityEngine_Transform *pUVar60;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar61;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  System_TimeSpan __this_69;
  System_TimeSpan __this_70;
  System_TimeSpan __this_71;
  undefined1 auStackY_9b0 [128];
  undefined4 uStack_904;
  undefined4 *puStack_900;
  undefined1 auStack_8f4 [4];
  undefined4 uStack_8f0;
  undefined *puStack_8dc;
  undefined *puStack_8d8;
  undefined4 *******pppppppuStack_8d4;
  undefined *puStack_8d0;
  undefined1 *puStack_8cc;
  void *pvStack_8c0;
  void *pvStack_8bc;
  UnityEngine_GameObject *pUStack_8b8;
  UnityEngine_Transform *pUStack_8b4;
  undefined8 uStack_8b0;
  undefined8 uStack_8a8;
  undefined8 uStack_8a0;
  undefined8 uStack_898;
  undefined8 uStack_890;
  UnityEngine_GameObject *******pppppppUStack_860;
  undefined4 uStack_85c;
  System_DateTime SStack_844;
  float fStack_838;
  System_TimeSpan SStack_834;
  System_DateTime SStack_82c;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 *puStack_814;
  Player *pPStack_810;
  Player *pPStack_80c;
  Player *pPStack_808;
  UnityEngine_GameObject *******pppppppUStack_804;
  code *pcStack_800;
  char *pcStack_7fc;
  UnityEngine_GameObject ******ppppppUStack_7f8;
  undefined4 uStack_7f4;
  System_TimeSpan SStack_7c0;
  System_DateTime SStack_7b8;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 *puStack_7a0;
  Player *pPStack_79c;
  Player *pPStack_798;
  Player *pPStack_794;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_790;
  char *pcStack_78c;
  undefined4 *puStack_788;
  UnityEngine_GameObject *****pppppUStack_784;
  undefined4 uStack_780;
  undefined4 uStack_77c;
  undefined4 *puStack_778;
  Player *pPStack_774;
  char *pcStack_770;
  UnityEngine_GameObject ****ppppUStack_76c;
  undefined4 uStack_768;
  undefined4 *puStack_764;
  undefined4 uStack_760;
  undefined4 *puStack_75c;
  UnityEngine_GameObject ***pppUStack_758;
  undefined4 uStack_754;
  Player *pPStack_750;
  int iStack_74c;
  undefined4 *puStack_748;
  undefined4 *puStack_744;
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined4 uStack_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined4 uStack_720;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 *puStack_70c;
  undefined4 uStack_708;
  undefined4 *puStack_704;
  undefined4 uStack_700;
  undefined4 *puStack_6fc;
  void *pvStack_6f8;
  undefined1 auStack_6f4 [4];
  undefined4 *puStack_6f0;
  undefined *puStack_6dc;
  undefined *puStack_6d8;
  UnityEngine_GameObject ***pppUStack_6d4;
  undefined *puStack_6d0;
  undefined1 *puStack_6cc;
  void *pvStack_6c0;
  void *pvStack_6bc;
  UnityEngine_GameObject *pUStack_6b8;
  UnityEngine_Transform *pUStack_6b4;
  undefined8 uStack_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 uStack_690;
  UnityEngine_GameObject **ppUStack_668;
  undefined4 uStack_664;
  void *pvStack_5b8;
  void *pvStack_5b4;
  UnityEngine_GameObject *pUStack_5b0;
  UnityEngine_Transform *pUStack_5ac;
  undefined1 auStack_5a8 [20];
  void *pvStack_594;
  UnityEngine_GameObject *pUStack_590;
  UnityEngine_Transform *pUStack_58c;
  void *pvStack_588;
  void *pvStack_584;
  UnityEngine_GameObject *pUStack_580;
  UnityEngine_Transform *pUStack_57c;
  undefined1 auStack_578 [20];
  void *pvStack_564;
  UnityEngine_GameObject *pUStack_560;
  UnityEngine_Transform *pUStack_55c;
  void *pvStack_558;
  void *pvStack_554;
  UnityEngine_GameObject *pUStack_550;
  UnityEngine_Transform *pUStack_54c;
  undefined1 auStack_548 [20];
  void *pvStack_534;
  UnityEngine_GameObject *pUStack_530;
  UnityEngine_Transform *pUStack_52c;
  void *pvStack_528;
  void *pvStack_524;
  UnityEngine_GameObject *pUStack_520;
  UnityEngine_Transform *pUStack_51c;
  undefined1 auStack_518 [20];
  void *pvStack_504;
  UnityEngine_GameObject *pUStack_500;
  UnityEngine_Transform *pUStack_4fc;
  void *pvStack_4f8;
  void *pvStack_4f4;
  UnityEngine_GameObject *pUStack_4f0;
  UnityEngine_Transform *pUStack_4ec;
  undefined1 auStack_4e8 [20];
  void *pvStack_4d4;
  UnityEngine_GameObject *pUStack_4d0;
  UnityEngine_Transform *pUStack_4cc;
  void *pvStack_4c8;
  void *pvStack_4c4;
  UnityEngine_GameObject *pUStack_4c0;
  UnityEngine_Transform *pUStack_4bc;
  void *pvStack_4b8;
  void *pvStack_4b4;
  UnityEngine_GameObject *pUStack_4b0;
  UnityEngine_Transform *pUStack_4ac;
  void *pvStack_4a8;
  void *pvStack_4a4;
  UnityEngine_GameObject *pUStack_4a0;
  UnityEngine_Transform *pUStack_49c;
  undefined1 auStack_498 [20];
  void *pvStack_484;
  UnityEngine_GameObject *pUStack_480;
  UnityEngine_Transform *pUStack_47c;
  longlong lStack_478;
  undefined8 uStack_470;
  void *pvStack_468;
  void *pvStack_464;
  UnityEngine_GameObject *pUStack_460;
  UnityEngine_Transform *pUStack_45c;
  void *pvStack_458;
  void *pvStack_454;
  UnityEngine_GameObject *pUStack_450;
  UnityEngine_Transform *pUStack_44c;
  void *pvStack_448;
  void *pvStack_444;
  UnityEngine_GameObject *pUStack_440;
  UnityEngine_Transform *pUStack_43c;
  void *pvStack_438;
  void *pvStack_434;
  UnityEngine_GameObject *pUStack_430;
  UnityEngine_Transform *pUStack_42c;
  void *pvStack_428;
  void *pvStack_424;
  UnityEngine_GameObject *pUStack_420;
  UnityEngine_Transform *pUStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  UnityEngine_GameObject *pUStack_410;
  UnityEngine_Transform *pUStack_40c;
  void *pvStack_408;
  void *pvStack_404;
  UnityEngine_GameObject *pUStack_400;
  UnityEngine_Transform *pUStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  UnityEngine_GameObject *pUStack_3f0;
  UnityEngine_Transform *pUStack_3ec;
  void *pvStack_3e8;
  void *pvStack_3e4;
  UnityEngine_GameObject *pUStack_3e0;
  UnityEngine_Transform *pUStack_3dc;
  longlong lStack_3d8;
  undefined8 uStack_3d0;
  void *pvStack_3c8;
  void *pvStack_3c4;
  UnityEngine_GameObject *pUStack_3c0;
  UnityEngine_Transform *pUStack_3bc;
  UnityEngine_CharacterController *pUStack_3b8;
  undefined4 *puStack_3b4;
  AlphaAnimationScript *pAStack_3b0;
  Weapon *pWStack_3ac;
  UserState *pUStack_3a8;
  Weapon *pWStack_3a4;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  Player *pPStack_370;
  Player *pPStack_36c;
  Player *pPStack_368;
  Player *pPStack_364;
  Player *pPStack_360;
  Player *pPStack_35c;
  UnityEngine_GameObject *pUStack_358;
  UnityEngine_Transform *pUStack_354;
  AlphaAnimationScript *pAStack_2a8;
  Weapon *pWStack_2a4;
  UserState *pUStack_2a0;
  Weapon *pWStack_29c;
  undefined1 auStack_298 [20];
  Weapon *pWStack_284;
  UserState *pUStack_280;
  Weapon *pWStack_27c;
  AlphaAnimationScript *pAStack_278;
  Weapon *pWStack_274;
  UserState *pUStack_270;
  Weapon *pWStack_26c;
  undefined1 auStack_268 [20];
  Weapon *pWStack_254;
  UserState *pUStack_250;
  Weapon *pWStack_24c;
  AlphaAnimationScript *pAStack_248;
  Weapon *pWStack_244;
  UserState *pUStack_240;
  Weapon *pWStack_23c;
  undefined1 auStack_238 [20];
  Weapon *pWStack_224;
  UserState *pUStack_220;
  Weapon *pWStack_21c;
  AlphaAnimationScript *pAStack_218;
  Weapon *pWStack_214;
  UserState *pUStack_210;
  Weapon *pWStack_20c;
  undefined1 auStack_208 [20];
  Weapon *pWStack_1f4;
  UserState *pUStack_1f0;
  Weapon *pWStack_1ec;
  AlphaAnimationScript *pAStack_1e8;
  Weapon *pWStack_1e4;
  UserState *pUStack_1e0;
  Weapon *pWStack_1dc;
  undefined1 auStack_1d8 [20];
  Weapon *pWStack_1c4;
  UserState *pUStack_1c0;
  Weapon *pWStack_1bc;
  AlphaAnimationScript *pAStack_1b8;
  Weapon *pWStack_1b4;
  UserState *pUStack_1b0;
  Weapon *pWStack_1ac;
  AlphaAnimationScript *pAStack_1a8;
  Weapon *pWStack_1a4;
  UserState *pUStack_1a0;
  Weapon *pWStack_19c;
  AlphaAnimationScript *pAStack_198;
  Weapon *pWStack_194;
  UserState *pUStack_190;
  Weapon *pWStack_18c;
  AlphaAnimationScript *pAStack_188;
  Weapon *pWStack_184;
  UserState *pUStack_180;
  Weapon *pWStack_17c;
  undefined1 auStack_178 [20];
  Weapon *pWStack_164;
  UserState *pUStack_160;
  Weapon *pWStack_15c;
  longlong lStack_158;
  UserState *pUStack_150;
  Weapon *pWStack_14c;
  WayPoint *pWStack_148;
  Weapon *pWStack_144;
  UserState *pUStack_140;
  Weapon *pWStack_13c;
  void *pvStack_138;
  Weapon *pWStack_134;
  UserState *pUStack_130;
  Weapon *pWStack_12c;
  void *pvStack_128;
  Weapon *pWStack_124;
  UserState *pUStack_120;
  Weapon *pWStack_11c;
  IK1JointAnalytic *pIStack_118;
  Weapon *pWStack_114;
  UserState *pUStack_110;
  Weapon *pWStack_10c;
  UnityEngine_GameObject *pUStack_108;
  Weapon *pWStack_104;
  UserState *pUStack_100;
  Weapon *pWStack_fc;
  Timer *pTStack_f8;
  Weapon *pWStack_f4;
  UserState *pUStack_f0;
  Weapon *pWStack_ec;
  void *pvStack_e8;
  Weapon *pWStack_e4;
  UserState *pUStack_e0;
  Weapon *pWStack_dc;
  UnityEngine_GameObject *pUStack_d8;
  Weapon *pWStack_d4;
  UserState *pUStack_d0;
  Weapon *pWStack_cc;
  Timer *pTStack_c8;
  Weapon *pWStack_c4;
  UserState *pUStack_c0;
  Weapon *pWStack_bc;
  longlong lStack_b8;
  undefined8 uStack_b0;
  void *pvStack_a8;
  Weapon *pWStack_a4;
  UserState *pUStack_a0;
  Weapon *pWStack_9c;
  UnityEngine_CharacterController *pUStack_98;
  undefined4 *puStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  UnityEngine_GameObject UStack_38;
  undefined8 uStack_28;
  
  uStack_28 = in_q4._0_8_;
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x14);
    pNVar13 = (NetStatisticsUIForCTFTDM *)
              (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_38.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar13 == (NetStatisticsUIForCTFTDM *)0x0) {
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_38.m_UnityRuntimeReferenceData.instanceID,pl);
        return true;
      }
    }
    else {
      iVar14 = GetTotalScore(pNVar13,pl,method_05);
      in_q4._4_4_ = iVar14;
      in_q4._0_4_ = iVar14;
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_38.m_UnityRuntimeReferenceData.instanceID);
        if (__this->players != (void *)0x0) {
          func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
          pNVar13 = (NetStatisticsUIForCTFTDM *)
                    (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_38.m_UnityRuntimeReferenceData.instanceID,0);
          iVar14 = GetTotalScore(pNVar13,(Player *)pNVar13,method_06);
          if (__this->players != (void *)0x0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar52) << 0x1f;
            uVar51 = uVar1 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar52)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar51 >> 0x1c) & 1)) {
              func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_38.m_UnityRuntimeReferenceData.instanceID,0,pl);
              return true;
            }
            pPVar34 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
            pNVar13 = (NetStatisticsUIForCTFTDM *)
                      (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_38.m_UnityRuntimeReferenceData.instanceID,pPVar34);
            iVar14 = GetTotalScore(pNVar13,(Player *)pNVar13,method_07);
            uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
            uVar1 = uVar51 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar52) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar52 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = pPVar34;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
                pcVar39 = *(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0024fb64;
              }
            }
            else {
              if ((int)pPVar34 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar38 = (Player *)0x0;
                do {
                  if (__this->players == (void *)0x0) goto LAB_0024fb76;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1f);
                  pNVar13 = (NetStatisticsUIForCTFTDM *)
                            (**(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_38.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar14 = GetTotalScore(pNVar13,(Player *)pNVar13,method_08);
                  uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar52) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar52 <= in_q4._0_4_) {
                    pPVar34 = unaff_r6;
                  }
                  else {
                    pPVar38 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar38->klass + (int)pPVar34);
                  unaff_r6 = pPVar38;
                } while (1 < (int)pPVar34 - (int)pPVar38);
              }
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&UStack_38.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar39 = *(code **)UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0024fb64:
                (*pcVar39)(UStack_38.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pl);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_0024fb76:
  pPVar38 = (Player *)func_0x00e899f0();
  UStack_38.monitor = (void *)0x24fb7b;
  uStack_90 = in_q4._0_8_;
  uStack_88 = in_q4._8_8_;
  pPVar34 = (Player *)&cRam0141eb50;
  UStack_38.klass = (UnityEngine_GameObject *)((int)register0x00000054 + -8);
  if (cRam0141eb50 == '\0') {
    uVar15 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
    cRam0141eb50 = '\x01';
  }
  pAVar56 = (AlphaAnimationScript *)0x0;
  pWVar57 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar28 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar59 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_b8 = ZEXT48(pWVar57) << 0x20;
  uStack_b0 = CONCAT44(pWVar59,pUVar28);
  pTStack_c8 = (Timer *)0x0;
  pUStack_d8 = (UnityEngine_GameObject *)0x0;
  pvStack_e8 = (void *)0x0;
  pTStack_f8 = (Timer *)0x0;
  pUStack_108 = (UnityEngine_GameObject *)0x0;
  pIStack_118 = (IK1JointAnalytic *)0x0;
  pvStack_128 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  pWStack_148 = (WayPoint *)0x0;
  lStack_158 = ZEXT48(pWVar57) << 0x20;
  pWStack_14c = pWVar59;
  pUStack_150 = pUVar28;
  pvStack_a8 = (void *)0x0;
  pWStack_144 = pWVar57;
  pUStack_140 = pUVar28;
  pWStack_13c = pWVar59;
  pWStack_134 = pWVar57;
  pUStack_130 = pUVar28;
  pWStack_12c = pWVar59;
  pWStack_124 = pWVar57;
  pUStack_120 = pUVar28;
  pWStack_11c = pWVar59;
  pWStack_114 = pWVar57;
  pUStack_110 = pUVar28;
  pWStack_10c = pWVar59;
  pWStack_104 = pWVar57;
  pUStack_100 = pUVar28;
  pWStack_fc = pWVar59;
  pWStack_f4 = pWVar57;
  pUStack_f0 = pUVar28;
  pWStack_ec = pWVar59;
  pWStack_e4 = pWVar57;
  pUStack_e0 = pUVar28;
  pWStack_dc = pWVar59;
  pWStack_d4 = pWVar57;
  pUStack_d0 = pUVar28;
  pWStack_cc = pWVar59;
  pWStack_c4 = pWVar57;
  pUStack_c0 = pUVar28;
  pWStack_bc = pWVar59;
  pWStack_a4 = pWVar57;
  pUStack_a0 = pUVar28;
  pWStack_9c = pWVar59;
  pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar16 != (Res2DManager *)0x0) {
    pPVar34 = pRVar16->vUI;
  }
  pPVar40 = pPVar38;
  pPVar49 = (Player *)&pvStack_a8;
  if (pRVar16 != (Res2DManager *)0x0 && pPVar34 != (Player *)0x0) {
    if ((Player *)pPVar34->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar44 = (Player *)pPVar34->speedBooth;
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      pPVar34 = pRVar16->vUI;
    }
    unaff_r6 = pPVar44;
    if (pRVar16 != (Res2DManager *)0x0 && pPVar34 != (Player *)0x0) {
      pvVar23 = extraout_r2_04;
      if ((Player *)pPVar34->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar23 = extraout_r2_05;
      }
      pUVar17 = (UnitUI *)pPVar34->pickupCash;
      pPVar18 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar38,true,pvVar23);
      unaff_r10 = pPVar18;
      if (pPVar18 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_98,0x14,pPVar18);
        (*(code *)*puStack_94)(pUStack_98);
        if (pPVar44 != (Player *)0x0) {
          UVar53 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_178 + 0x10),(int)pPVar44,0,10,(void *)0x24);
          pvStack_a8 = (void *)auStack_178._16_4_;
          pWStack_a4 = pWStack_164;
          pUStack_a0 = pUStack_160;
          pWStack_9c = pWStack_15c;
          UnityEngine.Rect::get_height(UVar53,(Player *)&pvStack_a8);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_178,(int)pPVar44,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar35 = (Player *)0x0;
          lStack_b8 = auStack_178._0_8_;
          uStack_b0 = auStack_178._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            pPVar40 = (Player *)&pUStack_98;
            unaff_r10 = (Player *)0x0;
            uVar52 = func_0x00e919f4(*(undefined4 *)puVar6);
            __this_02 = (Player *)uVar52;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar52 >> 0x20));
            func_0x00e97d5c(pPVar40,0x14,pPVar18);
            pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98);
            UVar53.m_YMin = (float)extraout_var._0_4_;
            UVar53.m_Width = (float)extraout_var._4_4_;
            UVar53.m_Height = (float)extraout_var._8_4_;
            UVar53.m_XMin = extraout_s0;
            pl = unaff_r10;
            pPVar48 = pPVar18;
            pPVar34 = pPVar35;
            unaff_r6 = __this_02;
            pPVar49 = pPVar38;
            if ((int)pPVar35 < (int)pPVar19) {
              pPVar36 = (Player *)pPVar38->playerTransform;
              func_0x00e97d5c(pPVar40,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              UVar53.m_YMin = (float)extraout_var_00._0_4_;
              UVar53.m_Width = (float)extraout_var_00._4_4_;
              UVar53.m_Height = (float)extraout_var_00._8_4_;
              UVar53.m_XMin = extraout_s0_00;
              pl = pPVar35;
              pPVar48 = unaff_r10;
              if (pPVar36 != pPVar19) goto LAB_0024fd70;
              if (__this_02 != (Player *)0x0) {
                pPVar19 = __this_02->defentScript;
              }
              if (__this_02 == (Player *)0x0 || pPVar19 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar19,(UnitUI *)pPVar44,10,0x25,(void *)0x0);
              bVar8 = true;
            }
            else {
LAB_0024fd70:
              if (__this_02 != (Player *)0x0) {
                pPVar19 = __this_02->defentScript;
              }
              unaff_r10 = pPVar48;
              if (__this_02 == (Player *)0x0 || pPVar19 == (Player *)0x0) break;
              bVar8 = false;
              UIImage::AddObject((UIImage *)pPVar19,(UnitUI *)pPVar44,10,0x24,(void *)0x0);
            }
            if (__this_02 == (Player *)0x0) break;
            pPVar40 = __this_02->defentScript;
            __this_12.m_XMin = UnityEngine.Rect::get_x(UVar53,(Player *)&pvStack_a8);
            __this_12.m_YMin = (float)extraout_var_01._0_4_;
            __this_12.m_Width = (float)extraout_var_01._4_4_;
            __this_12.m_Height = (float)extraout_var_01._8_4_;
            __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,(Player *)&pvStack_a8);
            __this_13.m_YMin = (float)extraout_var_02._0_4_;
            __this_13.m_Width = (float)extraout_var_02._4_4_;
            __this_13.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),unaff_d10,2,0x20);
            __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,(Player *)&pvStack_a8);
            __this_14.m_YMin = (float)extraout_var_03._0_4_;
            __this_14.m_Width = (float)extraout_var_03._4_4_;
            __this_14.m_Height = (float)extraout_var_03._8_4_;
            __this_15.m_XMin = UnityEngine.Rect::get_height(__this_14,(Player *)&pvStack_a8);
            __this_15.m_YMin = (float)extraout_var_04._0_4_;
            __this_15.m_Width = (float)extraout_var_04._4_4_;
            __this_15.m_Height = (float)extraout_var_04._8_4_;
            pAStack_188 = pAVar56;
            pWStack_184 = pWVar57;
            pUStack_180 = pUVar28;
            pWStack_17c = pWVar59;
            UnityEngine.Rect::_ctor(__this_15,left,top,width,height,&pAStack_188);
            pPVar34 = (Player *)&pvStack_a8;
            pl = extraout_r0_09;
            unaff_r10 = extraout_r0_07;
            pPVar49 = (Player *)0x0;
            if (pPVar40 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar40,__this_15,pAStack_188);
            pl = extraout_r0_09;
            unaff_r10 = extraout_r0_07;
            if ((UIImage *)__this_02->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_02->mHead,(UnitUI *)pPVar44,10,
                               (int)&pPVar35->seatID,(void *)0x0);
            pUVar41 = (UIImage *)__this_02->mHead;
            __this_16.m_XMin = UnityEngine.Rect::get_x(__this_15,&lStack_b8);
            __this_16.m_YMin = (float)extraout_var_05._0_4_;
            __this_16.m_Width = (float)extraout_var_05._4_4_;
            __this_16.m_Height = (float)extraout_var_05._8_4_;
            __this_17.m_XMin = UnityEngine.Rect::get_y(__this_16,(Player *)&pvStack_a8);
            __this_17.m_YMin = (float)extraout_var_06._0_4_;
            __this_17.m_Width = (float)extraout_var_06._4_4_;
            __this_17.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),unaff_d10,2,0x20);
            __this_18.m_XMin = UnityEngine.Rect::get_width(__this_17,&lStack_b8);
            __this_18.m_YMin = (float)extraout_var_07._0_4_;
            __this_18.m_Width = (float)extraout_var_07._4_4_;
            __this_18.m_Height = (float)extraout_var_07._8_4_;
            __this_19.m_XMin = UnityEngine.Rect::get_height(__this_18,(Player *)&pvStack_a8);
            __this_19.m_YMin = (float)extraout_var_08._0_4_;
            __this_19.m_Width = (float)extraout_var_08._4_4_;
            __this_19.m_Height = (float)extraout_var_08._8_4_;
            pAStack_198 = pAVar56;
            pWStack_194 = pWVar57;
            pUStack_190 = pUVar28;
            pWStack_18c = pWVar59;
            UnityEngine.Rect::_ctor(__this_19,left_00,top_00,width_00,height_00,&pAStack_198);
            pPVar34 = (Player *)0x0;
            pPVar40 = (Player *)0x0;
            unaff_r6 = extraout_r0_12;
            pl = __this_02;
            unaff_r10 = extraout_r0_10;
            pPVar49 = pPVar35;
            if (pUVar41 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar41,__this_19,pAStack_198);
            func_0x00e97d5c(&pUStack_98,0x14,pPVar18);
            iVar14 = (*(code *)*puStack_94)(pUStack_98);
            fVar54 = extraout_s0_01;
            if ((int)pPVar35 < iVar14) {
              pPVar34 = __this_02->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              __this_20.m_YMin = (float)extraout_var_09._0_4_;
              __this_20.m_Width = (float)extraout_var_09._4_4_;
              __this_20.m_Height = (float)extraout_var_09._8_4_;
              __this_20.m_XMin = extraout_s0_02;
              pPVar40 = pPVar35;
              unaff_r6 = __this_02;
              unaff_r10 = pPVar18;
              pPVar49 = pPVar38;
              if (pPVar19 == (Player *)0x0) break;
              bVar7 = Player::GetSeatID(pPVar19,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar34 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar34,pUVar17,1,(uint)bVar7,(void *)0x0);
              pPVar40 = __this_02->defentOnebyOneScript;
              __this_21.m_XMin = UnityEngine.Rect::get_x(__this_20,&lStack_b8);
              __this_21.m_YMin = (float)extraout_var_10._0_4_;
              __this_21.m_Width = (float)extraout_var_10._4_4_;
              __this_21.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),unaff_d11,2);
              __this_22.m_XMin = UnityEngine.Rect::get_y(__this_21,&pvStack_a8);
              __this_22.m_YMin = (float)extraout_var_11._0_4_;
              __this_22.m_Width = (float)extraout_var_11._4_4_;
              __this_22.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_14,extraout_r0_14),unaff_d10,2,0x20);
              __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,&pvStack_a8);
              __this_23.m_YMin = (float)extraout_var_12._0_4_;
              __this_23.m_Width = (float)extraout_var_12._4_4_;
              __this_23.m_Height = (float)extraout_var_12._8_4_;
              pAStack_1a8 = pAVar56;
              pWStack_1a4 = pWVar57;
              pUStack_1a0 = pUVar28;
              pWStack_19c = pWVar59;
              UnityEngine.Rect::_ctor(__this_23,left_01,top_01,width_01,height_01,&pAStack_1a8);
              pPVar49 = (Player *)0x0;
              pPVar34 = extraout_r0_15;
              pl = pPVar38;
              if (pPVar40 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar40,__this_23,pAStack_1a8);
              unaff_r10 = __this_02->defentOnebyOneScript;
              iVar14 = *(int *)puVar33;
              if (bVar8) {
                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  __this_23.m_XMin = (float)func_0x00e97f1c();
                  __this_23.m_YMin = (float)extraout_var_13._0_4_;
                  __this_23.m_Width = (float)extraout_var_13._4_4_;
                  __this_23.m_Height = (float)extraout_var_13._8_4_;
                  iVar14 = *(int *)puVar33;
                }
                pPVar34 = *(Player **)(*(int *)(iVar14 + 0x50) + 600);
                if (pPVar34 == (Player *)0x0) break;
                if ((Player *)pPVar34->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_14._0_4_;
                  __this_23.m_Width = (float)extraout_var_14._4_4_;
                  __this_23.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_01 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar34->cc)->m_XMin;
              }
              else {
                fVar54 = extraout_s4;
                fVar55 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  __this_23.m_XMin = (float)func_0x00e97f1c();
                  __this_23.m_YMin = (float)extraout_var_15._0_4_;
                  __this_23.m_Width = (float)extraout_var_15._4_4_;
                  __this_23.m_Height = (float)extraout_var_15._8_4_;
                  iVar14 = *(int *)puVar33;
                  fVar54 = extraout_s4_00;
                  fVar55 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar40 = *(Player **)(*(int *)(iVar14 + 0x50) + 600);
                pPVar34 = extraout_r0_15;
                if (pPVar40 == (Player *)0x0) break;
                pPVar34 = pPVar40;
                if ((Player *)pPVar40->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_16._0_4_;
                  __this_23.m_Width = (float)extraout_var_16._4_4_;
                  __this_23.m_Height = (float)extraout_var_16._8_4_;
                  pPVar34 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar54 = extraout_s4_01;
                  fVar55 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar34 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ = (UserState *)((UnityEngine_Rect *)&pPVar40->cc)->m_XMin;
                pPVar19 = pPVar34;
                if ((Player *)pPVar34->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_17._0_4_;
                  __this_23.m_Width = (float)extraout_var_17._4_4_;
                  __this_23.m_Height = (float)extraout_var_17._8_4_;
                  pPVar19 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar54 = extraout_s4_02;
                  fVar55 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar40 = (Player *)0x0;
                if (pPVar19 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar34->userID;
                if ((Player *)pPVar19->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_23.m_XMin = (float)func_0x00e89944();
                  __this_23.m_YMin = (float)extraout_var_18._0_4_;
                  __this_23.m_Width = (float)extraout_var_18._4_4_;
                  __this_23.m_Height = (float)extraout_var_18._8_4_;
                  fVar54 = extraout_s4_03;
                  fVar55 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar40 = (Player *)0x3ecccccd;
                pAStack_1b8 = pAVar56;
                pWStack_1b4 = pWVar57;
                pUStack_1b0 = pUVar28;
                pWStack_1ac = pWVar59;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_23,fVar54,fVar55,b,a,&pAStack_1b8);
                if (unaff_r10 == (Player *)0x0) break;
                method_01 = pAStack_1b8;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_23,method_01);
              pPVar34 = pPVar18;
              if ((UINumeric *)__this_02->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->showDefentTimer,1,(void *)0x0);
              pPVar40 = (Player *)__this_02->showDefentTimer;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              if (pPVar19 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pPVar34 = (Player *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pvVar21 = *(void **)puVar33;
              pvVar23 = extraout_r2_06;
              if (((*(byte *)((int)pvVar21 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar21 + 0x60) == 0)) {
                pvVar21 = (void *)func_0x00e97f1c();
                pvVar23 = extraout_r2_07;
              }
              pSVar22 = UIConstant::FormatNum(pvVar21,(int)pPVar34,pvVar23);
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar40,(UnitUI *)pPVar44,4,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              if ((UIImage *)pPVar38->showDefentTimer == (UIImage *)0x0) break;
              pPVar49 = (Player *)__this_02->showDefentTimer;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),
                                         (UIImage *)pPVar38->showDefentTimer);
              pTStack_c8 = (Timer *)auStack_1d8._16_4_;
              pWStack_c4 = pWStack_1c4;
              pUStack_c0 = pUStack_1c0;
              pWStack_bc = pWStack_1bc;
              __this_24.m_XMin = UnityEngine.Rect::get_x(UVar53,&pTStack_c8);
              __this_24.m_YMin = (float)extraout_var_19._0_4_;
              __this_24.m_Width = (float)extraout_var_19._4_4_;
              __this_24.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_24,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_16;
              pl = __this_02;
              unaff_r10 = (Player *)&pvStack_a8;
              if ((UIImage *)pPVar38->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_17;
              unaff_d14._0_4_ = extraout_r0_17;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_1d8,(UIImage *)pPVar38->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_d8 = (UnityEngine_GameObject *)auStack_1d8._0_4_;
              pWStack_d4 = (Weapon *)auStack_1d8._4_4_;
              pUStack_d0 = (UserState *)auStack_1d8._8_4_;
              pWStack_cc = (Weapon *)auStack_1d8._12_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_width(UVar53,&pUStack_d8);
              __this_25.m_YMin = (float)extraout_var_20._0_4_;
              __this_25.m_Width = (float)extraout_var_20._4_4_;
              __this_25.m_Height = (float)extraout_var_20._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_height(__this_25,(Player *)&pvStack_a8);
              __this_26.m_YMin = (float)extraout_var_21._0_4_;
              __this_26.m_Width = (float)extraout_var_21._4_4_;
              __this_26.m_Height = (float)extraout_var_21._8_4_;
              pAStack_1e8 = pAVar56;
              pWStack_1e4 = pWVar57;
              pUStack_1e0 = pUVar28;
              pWStack_1dc = pWVar59;
              UnityEngine.Rect::_ctor(__this_26,left_02,top_02,width_02,height_02,&pAStack_1e8);
              pPVar34 = extraout_r0_16;
              pPVar40 = (Player *)0x0;
              unaff_r6 = extraout_r0_18;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_26,pAStack_1e8);
              pPVar34 = pPVar35;
              unaff_r6 = extraout_r0_18;
              if ((UINumeric *)__this_02->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->playerSkill,1,(void *)0x0);
              pPVar40 = (Player *)__this_02->playerSkill;
              func_0x00e97d5c(&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              unaff_r6 = extraout_r0_18;
              if (pPVar19 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              pPVar34 = (Player *)0x0;
              unaff_r6 = extraout_r0_18;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar23 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_09);
              unaff_r6 = extraout_r0_18;
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar40,(UnitUI *)pPVar44,3,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              unaff_r6 = extraout_r0_18;
              if ((UIImage *)pPVar38->playerSkill == (UIImage *)0x0) break;
              pPVar49 = (Player *)__this_02->playerSkill;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_208 + 0x10),
                                         (UIImage *)pPVar38->playerSkill);
              pvStack_e8 = (void *)auStack_208._16_4_;
              pWStack_e4 = pWStack_1f4;
              pUStack_e0 = pUStack_1f0;
              pWStack_dc = pWStack_1ec;
              __this_27.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_e8);
              __this_27.m_YMin = (float)extraout_var_22._0_4_;
              __this_27.m_Width = (float)extraout_var_22._4_4_;
              __this_27.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_27,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_19;
              unaff_r6 = (Player *)&pvStack_a8;
              if ((UIImage *)pPVar38->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_20;
              unaff_d14._0_4_ = extraout_r0_20;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_208,(UIImage *)pPVar38->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_f8 = (Timer *)auStack_208._0_4_;
              pWStack_f4 = (Weapon *)auStack_208._4_4_;
              pUStack_f0 = (UserState *)auStack_208._8_4_;
              pWStack_ec = (Weapon *)auStack_208._12_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_width(UVar53,&pTStack_f8);
              __this_28.m_YMin = (float)extraout_var_23._0_4_;
              __this_28.m_Width = (float)extraout_var_23._4_4_;
              __this_28.m_Height = (float)extraout_var_23._8_4_;
              __this_29.m_XMin = UnityEngine.Rect::get_height(__this_28,(Player *)&pvStack_a8);
              __this_29.m_YMin = (float)extraout_var_24._0_4_;
              __this_29.m_Width = (float)extraout_var_24._4_4_;
              __this_29.m_Height = (float)extraout_var_24._8_4_;
              pAStack_218 = pAVar56;
              pWStack_214 = pWVar57;
              pUStack_210 = pUVar28;
              pWStack_20c = pWVar59;
              UnityEngine.Rect::_ctor(__this_29,left_03,top_03,width_03,height_03,&pAStack_218);
              pPVar34 = extraout_r0_19;
              pPVar40 = (Player *)0x0;
              unaff_r10 = extraout_r0_21;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_29,pAStack_218);
              pPVar34 = extraout_r0_19;
              pPVar40 = pPVar18;
              if ((UINumeric *)__this_02->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              pPVar34 = (Player *)&pUStack_98;
              if (pPVar19 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              pPVar34 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar23 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_10);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar44,4,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              if ((UIImage *)pPVar38->speedBooth == (UIImage *)0x0) break;
              pPVar49 = (Player *)__this_02->speedBooth;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),
                                         (UIImage *)pPVar38->speedBooth);
              pUStack_108 = (UnityEngine_GameObject *)auStack_238._16_4_;
              pWStack_104 = pWStack_224;
              pUStack_100 = pUStack_220;
              pWStack_fc = pWStack_21c;
              __this_30.m_XMin = UnityEngine.Rect::get_x(UVar53,&pUStack_108);
              __this_30.m_YMin = (float)extraout_var_25._0_4_;
              __this_30.m_Width = (float)extraout_var_25._4_4_;
              __this_30.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_30,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_22;
              if ((UIImage *)pPVar38->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_23;
              unaff_d14._0_4_ = extraout_r0_23;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_238,(UIImage *)pPVar38->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_118 = (IK1JointAnalytic *)auStack_238._0_4_;
              pWStack_114 = (Weapon *)auStack_238._4_4_;
              pUStack_110 = (UserState *)auStack_238._8_4_;
              pWStack_10c = (Weapon *)auStack_238._12_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_width(UVar53,&pIStack_118);
              __this_31.m_YMin = (float)extraout_var_26._0_4_;
              __this_31.m_Width = (float)extraout_var_26._4_4_;
              __this_31.m_Height = (float)extraout_var_26._8_4_;
              __this_32.m_XMin = UnityEngine.Rect::get_height(__this_31,(Player *)&pvStack_a8);
              __this_32.m_YMin = (float)extraout_var_27._0_4_;
              __this_32.m_Width = (float)extraout_var_27._4_4_;
              __this_32.m_Height = (float)extraout_var_27._8_4_;
              pAStack_248 = pAVar56;
              pWStack_244 = pWVar57;
              pUStack_240 = pUVar28;
              pWStack_23c = pWVar59;
              UnityEngine.Rect::_ctor(__this_32,left_04,top_04,width_04,height_04,&pAStack_248);
              pPVar34 = extraout_r0_22;
              pPVar40 = (Player *)0x0;
              unaff_r10 = extraout_r0_24;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_32,pAStack_248);
              pPVar34 = __this_02;
              pl = pPVar18;
              if ((UINumeric *)__this_02->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->mSpine;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar18);
              pNVar13 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              pvVar23 = (void *)GetTotalScore(pNVar13,(Player *)pNVar13,method_11);
              pSVar22 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_12);
              pPVar40 = (Player *)&pUStack_98;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar44,3,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              if ((UIImage *)pPVar38->mSpine == (UIImage *)0x0) break;
              pPVar49 = (Player *)__this_02->mSpine;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_268 + 0x10),(UIImage *)pPVar38->mSpine)
              ;
              pvStack_128 = (void *)auStack_268._16_4_;
              pWStack_124 = pWStack_254;
              pUStack_120 = pUStack_250;
              pWStack_11c = pWStack_24c;
              __this_33.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_128);
              __this_33.m_YMin = (float)extraout_var_28._0_4_;
              __this_33.m_Width = (float)extraout_var_28._4_4_;
              __this_33.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_33,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_25;
              pl = __this_02;
              if ((UIImage *)pPVar38->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_26;
              unaff_d14._0_4_ = extraout_r0_26;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_268,(UIImage *)pPVar38->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_138 = (void *)auStack_268._0_4_;
              pWStack_134 = (Weapon *)auStack_268._4_4_;
              pUStack_130 = (UserState *)auStack_268._8_4_;
              pWStack_12c = (Weapon *)auStack_268._12_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_138);
              __this_34.m_YMin = (float)extraout_var_29._0_4_;
              __this_34.m_Width = (float)extraout_var_29._4_4_;
              __this_34.m_Height = (float)extraout_var_29._8_4_;
              __this_35.m_XMin = UnityEngine.Rect::get_height(__this_34,(Player *)&pvStack_a8);
              __this_35.m_YMin = (float)extraout_var_30._0_4_;
              __this_35.m_Width = (float)extraout_var_30._4_4_;
              __this_35.m_Height = (float)extraout_var_30._8_4_;
              pAStack_278 = pAVar56;
              pWStack_274 = pWVar57;
              pUStack_270 = pUVar28;
              pWStack_26c = pWVar59;
              UnityEngine.Rect::_ctor(__this_35,left_05,top_05,width_05,height_05,&pAStack_278);
              pPVar34 = extraout_r0_25;
              pPVar40 = (Player *)0x0;
              unaff_r10 = extraout_r0_27;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_35,pAStack_278);
              pPVar34 = pPVar18;
              if ((UINumeric *)__this_02->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mWeapon,1,(void *)0x0);
              pPVar40 = (Player *)__this_02->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_98,0x1f,pPVar18);
              pPVar19 = (Player *)(*(code *)*puStack_94)(pUStack_98,pPVar35);
              pl = (Player *)&pUStack_98;
              if (pPVar19 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar19,(void *)0x0);
              pPVar34 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar23 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar23,(int)pvVar23,method_13);
              if (pPVar40 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar40,(UnitUI *)pPVar44,3,pSVar22,(void *)0x0);
              pPVar40 = pPVar38;
              if ((UIImage *)pPVar38->mWeapon == (UIImage *)0x0) break;
              pl = (Player *)__this_02->mWeapon;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_298 + 0x10),(UIImage *)pPVar38->mWeapon
                                        );
              pWStack_148 = (WayPoint *)auStack_298._16_4_;
              pWStack_144 = pWStack_284;
              pUStack_140 = pUStack_280;
              pWStack_13c = pWStack_27c;
              __this_36.m_XMin = UnityEngine.Rect::get_x(UVar53,&pWStack_148);
              __this_36.m_YMin = (float)extraout_var_31._0_4_;
              __this_36.m_Width = (float)extraout_var_31._4_4_;
              __this_36.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_36,(Player *)&pvStack_a8);
              pPVar34 = extraout_r0_28;
              pPVar49 = pPVar38;
              if ((UIImage *)pPVar38->mWeapon == (UIImage *)0x0) break;
              pPVar40 = (Player *)auStack_298;
              unaff_d14._4_4_ = extraout_r0_29;
              unaff_d14._0_4_ = extraout_r0_29;
              UVar53 = UIImage::get_Rect((UIImage *)pPVar40,(UIImage *)pPVar38->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_158 = auStack_298._0_8_;
              _pUStack_150 = auStack_298._8_8_;
              __this_37.m_XMin = UnityEngine.Rect::get_width(UVar53,&lStack_158);
              __this_37.m_YMin = (float)extraout_var_32._0_4_;
              __this_37.m_Width = (float)extraout_var_32._4_4_;
              __this_37.m_Height = (float)extraout_var_32._8_4_;
              __this_38.m_XMin = UnityEngine.Rect::get_height(__this_37,(Player *)&pvStack_a8);
              __this_38.m_YMin = (float)extraout_var_33._0_4_;
              __this_38.m_Width = (float)extraout_var_33._4_4_;
              __this_38.m_Height = (float)extraout_var_33._8_4_;
              pAStack_2a8 = pAVar56;
              pWStack_2a4 = pWVar57;
              pUStack_2a0 = pUVar28;
              pWStack_29c = pWVar59;
              UnityEngine.Rect::_ctor(__this_38,left_06,top_06,width_06,height_06,&pAStack_2a8);
              pPVar34 = extraout_r0_28;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_30;
              if (pl == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pl,__this_38,pAStack_2a8);
              fVar54 = __this_38.m_XMin;
            }
            if (!bVar8) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,fVar54,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_98,0xe,__this_02);
            (*(code *)*puStack_94)(pUStack_98);
            Add((NetStatisticsUIForCTFTDM *)pPVar38,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,method_14);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar35 = (Player *)((int)&pPVar35->klass + 1);
            if (3 < (int)pPVar35) {
              return (bool)extraout_r0;
            }
          } while( true );
        }
      }
    }
  }
  pPVar38 = (Player *)func_0x00e899f0();
  pUStack_354 = (UnityEngine_Transform *)0x2505cf;
  pcVar37 = &cRam0141eb54;
  pAStack_3b0 = pAVar56;
  pWStack_3ac = pWVar57;
  pUStack_3a8 = pUVar28;
  pWStack_3a4 = pWVar59;
  uStack_3a0 = unaff_d10;
  uStack_398 = unaff_d11;
  uStack_390 = unaff_d12;
  uStack_388 = unaff_d13;
  uStack_380 = unaff_d14;
  pPStack_370 = pl;
  pPStack_36c = unaff_r10;
  pPStack_368 = pPVar49;
  pPStack_364 = pPVar34;
  pPStack_360 = pPVar40;
  pPStack_35c = unaff_r6;
  pUStack_358 = &UStack_38;
  if (cRam0141eb54 == '\0') {
    uVar15 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
    cRam0141eb54 = '\x01';
  }
  pvVar23 = (void *)0x0;
  pvVar21 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar58 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar60 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_3d8 = ZEXT48(pvVar21) << 0x20;
  uStack_3d0 = CONCAT44(pUVar60,pUVar58);
  pvStack_3e8 = (void *)0x0;
  pvStack_3f8 = (void *)0x0;
  pvStack_408 = (void *)0x0;
  pvStack_418 = (void *)0x0;
  pvStack_428 = (void *)0x0;
  pvStack_438 = (void *)0x0;
  pvStack_448 = (void *)0x0;
  pvStack_458 = (void *)0x0;
  pvStack_468 = (void *)0x0;
  lStack_478 = ZEXT48(pvVar21) << 0x20;
  uStack_470 = CONCAT44(pUVar60,pUVar58);
  pvStack_3c8 = (void *)0x0;
  pvStack_464 = pvVar21;
  pUStack_460 = pUVar58;
  pUStack_45c = pUVar60;
  pvStack_454 = pvVar21;
  pUStack_450 = pUVar58;
  pUStack_44c = pUVar60;
  pvStack_444 = pvVar21;
  pUStack_440 = pUVar58;
  pUStack_43c = pUVar60;
  pvStack_434 = pvVar21;
  pUStack_430 = pUVar58;
  pUStack_42c = pUVar60;
  pvStack_424 = pvVar21;
  pUStack_420 = pUVar58;
  pUStack_41c = pUVar60;
  pvStack_414 = pvVar21;
  pUStack_410 = pUVar58;
  pUStack_40c = pUVar60;
  pvStack_404 = pvVar21;
  pUStack_400 = pUVar58;
  pUStack_3fc = pUVar60;
  pvStack_3f4 = pvVar21;
  pUStack_3f0 = pUVar58;
  pUStack_3ec = pUVar60;
  pvStack_3e4 = pvVar21;
  pUStack_3e0 = pUVar58;
  pUStack_3dc = pUVar60;
  pvStack_3c4 = pvVar21;
  pUStack_3c0 = pUVar58;
  pUStack_3bc = pUVar60;
  pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar16 != (Res2DManager *)0x0) {
    pcVar37 = pRVar16->vUI;
  }
  if (pRVar16 != (Res2DManager *)0x0 && pcVar37 != (char *)0x0) {
    if (*(uint *)(pcVar37 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar34 = *(Player **)(pcVar37 + 0x4c);
    pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar16 != (Res2DManager *)0x0) {
      pcVar37 = pRVar16->vUI;
    }
    pl = pPVar34;
    if (pRVar16 != (Res2DManager *)0x0 && pcVar37 != (char *)0x0) {
      pvVar24 = extraout_r2_08;
      if (*(uint *)(pcVar37 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar24 = extraout_r2_09;
      }
      pUVar17 = *(UnitUI **)(pcVar37 + 0x7c);
      pPVar40 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar38,false,pvVar24);
      pPVar49 = (Player *)&pvStack_3c8;
      if (pPVar40 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_3b8,0x14);
        (*(code *)*puStack_3b4)(pUStack_3b8);
        if (pPVar34 != (Player *)0x0) {
          unaff_r10 = (Player *)0x0;
          UVar53 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_498 + 0x10),(int)pPVar34,0,10,(void *)0x26);
          pvStack_3c8 = (void *)auStack_498._16_4_;
          pvStack_3c4 = pvStack_484;
          pUStack_3c0 = pUStack_480;
          pUStack_3bc = pUStack_47c;
          UnityEngine.Rect::get_height(UVar53,(Player *)&pvStack_3c8);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_498,(int)pPVar34,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar44 = (Player *)0x0;
          lStack_3d8 = auStack_498._0_8_;
          uStack_3d0 = auStack_498._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            uVar52 = func_0x00e919f4(*(undefined4 *)puVar6);
            pPVar35 = (Player *)uVar52;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar35,
                       (void *)((ulonglong)uVar52 >> 0x20));
            func_0x00e97d5c(&pUStack_3b8,0x14,pPVar40);
            pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8);
            __this_39.m_YMin = (float)extraout_var_34._0_4_;
            __this_39.m_Width = (float)extraout_var_34._4_4_;
            __this_39.m_Height = (float)extraout_var_34._8_4_;
            __this_39.m_XMin = extraout_s0_03;
            pl = pPVar44;
            pPVar49 = pPVar35;
            if ((int)pPVar44 < (int)pPVar18) {
              pPVar19 = (Player *)pPVar38->playerTransform;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              __this_39.m_YMin = (float)extraout_var_35._0_4_;
              __this_39.m_Width = (float)extraout_var_35._4_4_;
              __this_39.m_Height = (float)extraout_var_35._8_4_;
              __this_39.m_XMin = extraout_s0_04;
              if (pPVar19 != pPVar18) goto LAB_002507c0;
              if ((pPVar35 == (Player *)0x0) || (pPVar35->defentScript == (UIClickButton *)0x0))
              break;
              UIImage::AddObject((UIImage *)pPVar35->defentScript,(UnitUI *)pPVar34,10,0x27,
                                 (void *)0x0);
              bVar8 = true;
            }
            else {
LAB_002507c0:
              if (pPVar35 != (Player *)0x0) {
                pPVar18 = pPVar35->defentScript;
              }
              if (pPVar35 == (Player *)0x0 || pPVar18 == (Player *)0x0) break;
              bVar8 = false;
              UIImage::AddObject((UIImage *)pPVar18,(UnitUI *)pPVar34,10,0x26,(void *)0x0);
            }
            unaff_r10 = pPVar44;
            if (pPVar35 == (Player *)0x0) break;
            __this_11 = pPVar35->defentScript;
            __this_40.m_XMin = UnityEngine.Rect::get_x(__this_39,&pvStack_3c8);
            __this_40.m_YMin = (float)extraout_var_36._0_4_;
            __this_40.m_Width = (float)extraout_var_36._4_4_;
            __this_40.m_Height = (float)extraout_var_36._8_4_;
            __this_41.m_XMin = UnityEngine.Rect::get_y(__this_40,&pvStack_3c8);
            __this_41.m_YMin = (float)extraout_var_37._0_4_;
            __this_41.m_Width = (float)extraout_var_37._4_4_;
            __this_41.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),unaff_d10,2,0x20);
            __this_42.m_XMin = UnityEngine.Rect::get_width(__this_41,&pvStack_3c8);
            __this_42.m_YMin = (float)extraout_var_38._0_4_;
            __this_42.m_Width = (float)extraout_var_38._4_4_;
            __this_42.m_Height = (float)extraout_var_38._8_4_;
            __this_43.m_XMin = UnityEngine.Rect::get_height(__this_42,&pvStack_3c8);
            __this_43.m_YMin = (float)extraout_var_39._0_4_;
            __this_43.m_Width = (float)extraout_var_39._4_4_;
            __this_43.m_Height = (float)extraout_var_39._8_4_;
            pvStack_4a8 = pvVar23;
            pvStack_4a4 = pvVar21;
            pUStack_4a0 = pUVar58;
            pUStack_49c = pUVar60;
            UnityEngine.Rect::_ctor(__this_43,left_07,top_07,width_07,height_07,&pvStack_4a8);
            pl = (Player *)0x0;
            if (__this_11 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_11,__this_43,pvStack_4a8);
            if ((UIImage *)pPVar35->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)pPVar35->mHead,(UnitUI *)pPVar34,10,(int)&pPVar44->seatID,
                               (void *)0x0);
            pUVar41 = (UIImage *)pPVar35->mHead;
            __this_44.m_XMin = UnityEngine.Rect::get_x(__this_43,&lStack_3d8);
            __this_44.m_YMin = (float)extraout_var_40._0_4_;
            __this_44.m_Width = (float)extraout_var_40._4_4_;
            __this_44.m_Height = (float)extraout_var_40._8_4_;
            __this_45.m_XMin = UnityEngine.Rect::get_y(__this_44,&pvStack_3c8);
            __this_45.m_YMin = (float)extraout_var_41._0_4_;
            __this_45.m_Width = (float)extraout_var_41._4_4_;
            __this_45.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_34,extraout_r0_34),unaff_d10,2,0x20);
            __this_46.m_XMin = UnityEngine.Rect::get_width(__this_45,&lStack_3d8);
            __this_46.m_YMin = (float)extraout_var_42._0_4_;
            __this_46.m_Width = (float)extraout_var_42._4_4_;
            __this_46.m_Height = (float)extraout_var_42._8_4_;
            __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,&pvStack_3c8);
            __this_47.m_YMin = (float)extraout_var_43._0_4_;
            __this_47.m_Width = (float)extraout_var_43._4_4_;
            __this_47.m_Height = (float)extraout_var_43._8_4_;
            pvStack_4b8 = pvVar23;
            pvStack_4b4 = pvVar21;
            pUStack_4b0 = pUVar58;
            pUStack_4ac = pUVar60;
            UnityEngine.Rect::_ctor(__this_47,left_08,top_08,width_08,height_08,&pvStack_4b8);
            pl = extraout_r0_33;
            if (pUVar41 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar41,__this_47,pvStack_4b8);
            func_0x00e97d5c(&pUStack_3b8,0x14,pPVar40);
            iVar14 = (*(code *)*puStack_3b4)(pUStack_3b8);
            fVar54 = extraout_s0_05;
            if ((int)pPVar44 < iVar14) {
              pUVar41 = pPVar35->defentOnebyOneScript;
              func_0x00e97d5c((Player *)&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              __this_48.m_YMin = (float)extraout_var_44._0_4_;
              __this_48.m_Width = (float)extraout_var_44._4_4_;
              __this_48.m_Height = (float)extraout_var_44._8_4_;
              __this_48.m_XMin = extraout_s0_06;
              pl = pPVar44;
              pPVar49 = pPVar40;
              if (pPVar18 == (Player *)0x0) break;
              bVar7 = Player::GetSeatID(pPVar18,(void *)0x0);
              pPVar49 = (Player *)&pUStack_3b8;
              if (pUVar41 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar41,pUVar17,1,(uint)bVar7,(void *)0x0);
              pUVar41 = pPVar35->defentOnebyOneScript;
              __this_49.m_XMin = UnityEngine.Rect::get_x(__this_48,&lStack_3d8);
              __this_49.m_YMin = (float)extraout_var_45._0_4_;
              __this_49.m_Width = (float)extraout_var_45._4_4_;
              __this_49.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_35,extraout_r0_35),unaff_d11,2);
              __this_50.m_XMin = UnityEngine.Rect::get_y(__this_49,&pvStack_3c8);
              __this_50.m_YMin = (float)extraout_var_46._0_4_;
              __this_50.m_Width = (float)extraout_var_46._4_4_;
              __this_50.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_36,extraout_r0_36),unaff_d10,2,0x20);
              __this_51.m_XMin = UnityEngine.Rect::get_height(__this_50,&pvStack_3c8);
              __this_51.m_YMin = (float)extraout_var_47._0_4_;
              __this_51.m_Width = (float)extraout_var_47._4_4_;
              __this_51.m_Height = (float)extraout_var_47._8_4_;
              pvStack_4c8 = pvVar23;
              pvStack_4c4 = pvVar21;
              pUStack_4c0 = pUVar58;
              pUStack_4bc = pUVar60;
              UnityEngine.Rect::_ctor(__this_51,left_09,top_09,width_09,height_09,&pvStack_4c8);
              unaff_r10 = extraout_r0_37;
              if (pUVar41 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar41,__this_51,pvStack_4c8);
              pUVar41 = pPVar35->defentOnebyOneScript;
              iVar14 = *(int *)puVar33;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                __this_51.m_XMin = (float)func_0x00e97f1c();
                __this_51.m_YMin = (float)extraout_var_48._0_4_;
                __this_51.m_Width = (float)extraout_var_48._4_4_;
                __this_51.m_Height = (float)extraout_var_48._8_4_;
                iVar14 = *(int *)puVar33;
              }
              iVar14 = *(int *)(*(int *)(iVar14 + 0x50) + 600);
              unaff_r10 = pPVar34;
              if (iVar14 == 0) break;
              if (*(uint *)(iVar14 + 0xc) < 2) {
                func_0x00e89b48();
                __this_51.m_XMin = (float)func_0x00e89944();
                __this_51.m_YMin = (float)extraout_var_49._0_4_;
                __this_51.m_Width = (float)extraout_var_49._4_4_;
                __this_51.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar41 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar41,(UnityEngine_Color)__this_51,*(void **)(iVar14 + 0x20));
              if ((UINumeric *)pPVar35->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->showDefentTimer,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar35->showDefentTimer;
              func_0x00e97d5c((Player *)&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              if (pPVar18 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar24 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_15);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar34,4,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->showDefentTimer == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar35->showDefentTimer;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_4e8 + 0x10),
                                         (UIImage *)pPVar38->showDefentTimer);
              pvStack_3e8 = (void *)auStack_4e8._16_4_;
              pvStack_3e4 = pvStack_4d4;
              pUStack_3e0 = pUStack_4d0;
              pUStack_3dc = pUStack_4cc;
              __this_52.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_3e8);
              __this_52.m_YMin = (float)extraout_var_50._0_4_;
              __this_52.m_Width = (float)extraout_var_50._4_4_;
              __this_52.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_52,(Player *)&pvStack_3c8);
              pl = (Player *)&pvStack_3c8;
              pPVar49 = pPVar35;
              if ((UIImage *)pPVar38->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_38;
              unaff_d14._0_4_ = extraout_r0_38;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_4e8,(UIImage *)pPVar38->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_3f8 = (void *)auStack_4e8._0_4_;
              pvStack_3f4 = (void *)auStack_4e8._4_4_;
              pUStack_3f0 = (UnityEngine_GameObject *)auStack_4e8._8_4_;
              pUStack_3ec = (UnityEngine_Transform *)auStack_4e8._12_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_3f8);
              __this_53.m_YMin = (float)extraout_var_51._0_4_;
              __this_53.m_Width = (float)extraout_var_51._4_4_;
              __this_53.m_Height = (float)extraout_var_51._8_4_;
              __this_54.m_XMin = UnityEngine.Rect::get_height(__this_53,(Player *)&pvStack_3c8);
              __this_54.m_YMin = (float)extraout_var_52._0_4_;
              __this_54.m_Width = (float)extraout_var_52._4_4_;
              __this_54.m_Height = (float)extraout_var_52._8_4_;
              pvStack_4f8 = pvVar23;
              pvStack_4f4 = pvVar21;
              pUStack_4f0 = pUVar58;
              pUStack_4ec = pUVar60;
              UnityEngine.Rect::_ctor(__this_54,left_10,top_10,width_10,height_10,&pvStack_4f8);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_54,pvStack_4f8);
              unaff_r10 = (Player *)0x0;
              if ((UINumeric *)pPVar35->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->playerSkill,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar35->playerSkill;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              if (pPVar18 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar24 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_16);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar34,3,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->playerSkill == (UIImage *)0x0) break;
              pUVar42 = (UINumeric *)pPVar35->playerSkill;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_518 + 0x10),
                                         (UIImage *)pPVar38->playerSkill);
              pvStack_408 = (void *)auStack_518._16_4_;
              pvStack_404 = pvStack_504;
              pUStack_400 = pUStack_500;
              pUStack_3fc = pUStack_4fc;
              __this_55.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_408);
              __this_55.m_YMin = (float)extraout_var_53._0_4_;
              __this_55.m_Width = (float)extraout_var_53._4_4_;
              __this_55.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_55,(Player *)&pvStack_3c8);
              unaff_r10 = pPVar38;
              pPVar49 = (Player *)&pvStack_3c8;
              if ((UIImage *)pPVar38->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_518,(UIImage *)pPVar38->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_418 = (void *)auStack_518._0_4_;
              pvStack_414 = (void *)auStack_518._4_4_;
              pUStack_410 = (UnityEngine_GameObject *)auStack_518._8_4_;
              pUStack_40c = (UnityEngine_Transform *)auStack_518._12_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_418);
              __this_56.m_YMin = (float)extraout_var_54._0_4_;
              __this_56.m_Width = (float)extraout_var_54._4_4_;
              __this_56.m_Height = (float)extraout_var_54._8_4_;
              __this_57.m_XMin = UnityEngine.Rect::get_height(__this_56,(Player *)&pvStack_3c8);
              __this_57.m_YMin = (float)extraout_var_55._0_4_;
              __this_57.m_Width = (float)extraout_var_55._4_4_;
              __this_57.m_Height = (float)extraout_var_55._8_4_;
              pvStack_528 = pvVar23;
              pvStack_524 = pvVar21;
              pUStack_520 = pUVar58;
              pUStack_51c = pUVar60;
              UnityEngine.Rect::_ctor(__this_57,left_11,top_11,width_11,height_11,&pvStack_528);
              pl = extraout_r0_40;
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar42,__this_57,pvStack_528);
              pl = pPVar38;
              if ((UINumeric *)pPVar35->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->speedBooth,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar35->speedBooth;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              if ((pPVar18 == (Player *)0x0) ||
                 (pPVar20 = Player::get_VSStatistics(pPVar18,(void *)0x0),
                 pPVar20 == (PlayerVSStatistics *)0x0)) break;
              pvVar24 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_17);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar34,4,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->speedBooth == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar35->speedBooth;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_548 + 0x10),
                                         (UIImage *)pPVar38->speedBooth);
              pvStack_428 = (void *)auStack_548._16_4_;
              pvStack_424 = pvStack_534;
              pUStack_420 = pUStack_530;
              pUStack_41c = pUStack_52c;
              __this_58.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_428);
              __this_58.m_YMin = (float)extraout_var_56._0_4_;
              __this_58.m_Width = (float)extraout_var_56._4_4_;
              __this_58.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_58,(Player *)&pvStack_3c8);
              pPVar49 = pPVar38;
              if ((UIImage *)pPVar38->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_548,(UIImage *)pPVar38->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_438 = (void *)auStack_548._0_4_;
              pvStack_434 = (void *)auStack_548._4_4_;
              pUStack_430 = (UnityEngine_GameObject *)auStack_548._8_4_;
              pUStack_42c = (UnityEngine_Transform *)auStack_548._12_4_;
              __this_59.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_438);
              __this_59.m_YMin = (float)extraout_var_57._0_4_;
              __this_59.m_Width = (float)extraout_var_57._4_4_;
              __this_59.m_Height = (float)extraout_var_57._8_4_;
              __this_60.m_XMin = UnityEngine.Rect::get_height(__this_59,(Player *)&pvStack_3c8);
              __this_60.m_YMin = (float)extraout_var_58._0_4_;
              __this_60.m_Width = (float)extraout_var_58._4_4_;
              __this_60.m_Height = (float)extraout_var_58._8_4_;
              pvStack_558 = pvVar23;
              pvStack_554 = pvVar21;
              pUStack_550 = pUVar58;
              pUStack_54c = pUVar60;
              UnityEngine.Rect::_ctor(__this_60,left_12,top_12,width_12,height_12,&pvStack_558);
              pl = extraout_r0_42;
              if (unaff_r10 == (Player *)0x0) break;
              pl = (Player *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_60,pvStack_558);
              if ((UINumeric *)pPVar35->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->mSpine,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar35->mSpine;
              func_0x00e97d5c(&pUStack_3b8,0x1f,pPVar40);
              pNVar13 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              pvVar24 = (void *)GetTotalScore(pNVar13,(Player *)pNVar13,method_18);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_19);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar34,3,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->mSpine == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar35->mSpine;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_578 + 0x10),(UIImage *)pPVar38->mSpine)
              ;
              pvStack_448 = (void *)auStack_578._16_4_;
              pvStack_444 = pvStack_564;
              pUStack_440 = pUStack_560;
              pUStack_43c = pUStack_55c;
              __this_61.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_448);
              __this_61.m_YMin = (float)extraout_var_59._0_4_;
              __this_61.m_Width = (float)extraout_var_59._4_4_;
              __this_61.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_61,(Player *)&pvStack_3c8);
              if ((UIImage *)pPVar38->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_43;
              unaff_d14._0_4_ = extraout_r0_43;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_578,(UIImage *)pPVar38->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_458 = (void *)auStack_578._0_4_;
              pvStack_454 = (void *)auStack_578._4_4_;
              pUStack_450 = (UnityEngine_GameObject *)auStack_578._8_4_;
              pUStack_44c = (UnityEngine_Transform *)auStack_578._12_4_;
              __this_62.m_XMin = UnityEngine.Rect::get_width(UVar53,&pvStack_458);
              __this_62.m_YMin = (float)extraout_var_60._0_4_;
              __this_62.m_Width = (float)extraout_var_60._4_4_;
              __this_62.m_Height = (float)extraout_var_60._8_4_;
              __this_63.m_XMin = UnityEngine.Rect::get_height(__this_62,(Player *)&pvStack_3c8);
              __this_63.m_YMin = (float)extraout_var_61._0_4_;
              __this_63.m_Width = (float)extraout_var_61._4_4_;
              __this_63.m_Height = (float)extraout_var_61._8_4_;
              pvStack_588 = pvVar23;
              pvStack_584 = pvVar21;
              pUStack_580 = pUVar58;
              pUStack_57c = pUVar60;
              UnityEngine.Rect::_ctor(__this_63,left_13,top_13,width_13,height_13,&pvStack_588);
              pl = extraout_r0_44;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_63,pvStack_588);
              unaff_r10 = (Player *)0x0;
              pl = pPVar38;
              pPVar49 = (Player *)&pUStack_3b8;
              if ((UINumeric *)pPVar35->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar35->mWeapon,1,(void *)0x0);
              pPVar49 = (Player *)pPVar35->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_3b8,0x1f,pPVar40);
              pPVar18 = (Player *)(*(code *)*puStack_3b4)(pUStack_3b8,pPVar44);
              if (pPVar18 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar18,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar24 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar22 = UIConstant::FormatNum(pvVar24,(int)pvVar24,method_20);
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar49,(UnitUI *)pPVar34,3,pSVar22,(void *)0x0);
              if ((UIImage *)pPVar38->mWeapon == (UIImage *)0x0) break;
              pPVar49 = (Player *)pPVar35->mWeapon;
              UVar53 = UIImage::get_Rect((UIImage *)(auStack_5a8 + 0x10),(UIImage *)pPVar38->mWeapon
                                        );
              pvStack_468 = (void *)auStack_5a8._16_4_;
              pvStack_464 = pvStack_594;
              pUStack_460 = pUStack_590;
              pUStack_45c = pUStack_58c;
              __this_64.m_XMin = UnityEngine.Rect::get_x(UVar53,&pvStack_468);
              __this_64.m_YMin = (float)extraout_var_62._0_4_;
              __this_64.m_Width = (float)extraout_var_62._4_4_;
              __this_64.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_64,(Player *)&pvStack_3c8);
              unaff_r10 = pPVar38;
              if ((UIImage *)pPVar38->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_45;
              unaff_d14._0_4_ = extraout_r0_45;
              UVar53 = UIImage::get_Rect((UIImage *)auStack_5a8,(UIImage *)pPVar38->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_478 = auStack_5a8._0_8_;
              uStack_470 = auStack_5a8._8_8_;
              __this_65.m_XMin = UnityEngine.Rect::get_width(UVar53,&lStack_478);
              __this_65.m_YMin = (float)extraout_var_63._0_4_;
              __this_65.m_Width = (float)extraout_var_63._4_4_;
              __this_65.m_Height = (float)extraout_var_63._8_4_;
              __this_66.m_XMin = UnityEngine.Rect::get_height(__this_65,(Player *)&pvStack_3c8);
              __this_66.m_YMin = (float)extraout_var_64._0_4_;
              __this_66.m_Width = (float)extraout_var_64._4_4_;
              __this_66.m_Height = (float)extraout_var_64._8_4_;
              pvStack_5b8 = pvVar23;
              pvStack_5b4 = pvVar21;
              pUStack_5b0 = pUVar58;
              pUStack_5ac = pUVar60;
              UnityEngine.Rect::_ctor(__this_66,left_14,top_14,width_14,height_14,&pvStack_5b8);
              pl = extraout_r0_46;
              if (pPVar49 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar49,__this_66,pvStack_5b8);
              fVar54 = __this_66.m_XMin;
            }
            if (!bVar8) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar35,fVar54,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pPVar35,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_3b8,0xe,pPVar35);
            (*(code *)*puStack_3b4)(pUStack_3b8);
            Add((NetStatisticsUIForCTFTDM *)pPVar38,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar35,method_21);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar44 = (Player *)((int)&pPVar44->klass + 1);
            if (3 < (int)pPVar44) {
              return (bool)extraout_r0_00;
            }
          } while( true );
        }
      }
    }
  }
  uVar52 = func_0x00e899f0();
  cVar10 = cRam0141eb58;
  iStack_74c = (int)((ulonglong)uVar52 >> 0x20);
  __this_09 = (undefined4 *)uVar52;
  uStack_664 = 0x250f6f;
  puStack_6cc = (undefined1 *)&pPStack_750;
  puStack_6dc = PTR____gxx_personality_sj0_0127c070;
  puStack_6d8 = &UNK_0125b994;
  puStack_6d0 = &UNK_002511dd;
  pppUStack_6d4 = &ppUStack_668;
  pvStack_6c0 = pvVar23;
  pvStack_6bc = pvVar21;
  pUStack_6b8 = pUVar58;
  pUStack_6b4 = pUVar60;
  uStack_6b0 = unaff_d10;
  uStack_6a8 = unaff_d11;
  uStack_6a0 = unaff_d12;
  uStack_698 = unaff_d13;
  uStack_690 = unaff_d14;
  ppUStack_668 = &pUStack_358;
  __Unwind_SjLj_Register(auStack_6f4);
  if (cVar10 == '\0') {
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar15;
    puStack_6f0 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar15;
    cRam0141eb58 = '\x01';
  }
  puVar45 = &uStack_720;
  uVar15 = 0xffffffff;
  uStack_720 = 0;
  uStack_71c = 0;
  uStack_718 = 0;
  uStack_714 = 0;
  puStack_6f0 = (undefined4 *)0xffffffff;
  pvStack_6f8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_6f0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_6f8,*(void **)PTR_DAT_0127df04);
  puVar3 = __this_09 + 0xd;
  if ((void *)*puVar3 == (void *)0x0) {
    puStack_6f0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_09 = &uStack_730;
    puStack_6f0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_09,(void *)*puVar3);
    uStack_720 = uStack_730;
    uStack_71c = uStack_72c;
    uStack_718 = uStack_728;
    uStack_714 = uStack_724;
    puStack_744 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_748 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_6f0 = (undefined4 *)0xb;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_720,(void *)*puStack_744);
      if (!bVar8) break;
      puStack_6f0 = (undefined4 *)0xc;
      pPVar34 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_720,(void *)*puStack_748);
      if (iStack_74c == 0) {
        if (pPVar34 == (Player *)0x0) {
          puStack_6f0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar34 = extraout_r2_11;
        }
        puStack_6f0 = (undefined4 *)0x7;
        pPStack_750 = pPVar34;
        bVar7 = Player::GetSeatID(pPVar34,(void *)0x0);
        if (3 < bVar7) {
          if (pvStack_6f8 == (void *)0x0) {
            puStack_6f0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_6f0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_708,0x16,pvStack_6f8);
          puStack_6f0 = (undefined4 *)0xa;
          (*(code *)*puStack_704)(uStack_708,pPStack_750);
        }
      }
      else {
        if (pPVar34 == (Player *)0x0) {
          puStack_6f0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar34 = extraout_r2_10;
        }
        puStack_6f0 = (undefined4 *)0x2;
        pPStack_750 = pPVar34;
        bVar7 = Player::GetSeatID(pPVar34,(void *)0x0);
        if (bVar7 < 4) {
          if (pvStack_6f8 == (void *)0x0) {
            puStack_6f0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_6f0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_710,0x16,pvStack_6f8);
          puStack_6f0 = (undefined4 *)0x5;
          (*(code *)*puStack_70c)(uStack_710,pPStack_750);
        }
      }
    }
    pl = (Player *)0x0;
    uVar15 = 1;
    uStack_740 = CONCAT44(uStack_71c,uStack_720);
    auVar4._8_4_ = uStack_718;
    auVar4._0_8_ = uStack_740;
    auVar4._12_4_ = uStack_714;
    puVar45 = (undefined4 *)0xffffffff;
    uStack_738 = auVar4._8_8_;
    puStack_6f0 = (undefined4 *)0xffffffff;
    iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar14 != 0) {
      puStack_6f0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_700,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_6f0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_6fc)(uStack_700);
      pvVar23 = pvStack_6f8;
      __Unwind_SjLj_Unregister(auStack_6f4);
      return SUB41(pvVar23,0);
    }
  }
  puStack_6f0 = puVar45;
  func_0x00e899f0();
  puStack_6f0 = (undefined4 *)0xffffffff;
  func_0x00237844(pl);
  puStack_6f0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_754 = 0x2512b7;
  pcVar37 = &cRam0141eb70;
  puStack_764 = __this_09;
  uStack_760 = uVar15;
  puStack_75c = puVar45;
  pppUStack_758 = &ppUStack_668;
  if (cRam0141eb70 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd,(Player *)&pUStack_3a8,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar25 != (GameApp *)0x0) &&
     (pGVar26 = GameApp::GetGameWorld(pGVar25,(void *)0x0), pGVar26 != (GameWorld *)0x0)) {
    bVar8 = GameWorld::get_Exit(pGVar26,(void *)0x0);
    puVar45 = (undefined4 *)(uint)bVar8;
    if (((Player *)&pUStack_3a8 != (Player *)0x0) &&
       (pPVar20 = Player::get_VSStatistics((Player *)&pUStack_3a8,(void *)0x0),
       pPVar20 != (PlayerVSStatistics *)0x0)) {
      pcVar37 = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
      if (puVar45 != (undefined4 *)0x0) {
LAB_00251354:
        return SUB41(pcVar37,0);
      }
      pPVar20 = Player::get_VSStatistics((Player *)&pUStack_3a8,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        iVar14 = PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
        pcVar37 = pcVar37 + iVar14;
        goto LAB_00251354;
      }
    }
  }
  uVar52 = func_0x00e899f0();
  __this_08 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
  score = (char *)uVar52;
  uStack_768 = 0x25135d;
  pPStack_774 = (Player *)&pUStack_3a8;
  pcStack_770 = pcVar37;
  ppppUStack_76c = &pppUStack_758;
  if ((__this_08 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_08,__this_08),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_77c,0x16);
    uVar9 = (*(code *)*puStack_778)(uStack_77c,__this_08);
    return (bool)uVar9;
  }
  pcVar27 = (char *)func_0x00e899f0();
  uStack_780 = 0x25138d;
  pcVar37 = &cRam0141eb5c;
  pPStack_79c = pl;
  pPStack_798 = unaff_r10;
  pPStack_794 = pPVar49;
  puStack_788 = puVar45;
  pppppUStack_784 = &ppppUStack_76c;
  if (cRam0141eb5c == '\0') {
    pNStack_790 = __this_08;
    pcStack_78c = score;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    uVar52 = CONCAT44(pNStack_790,pcStack_78c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141eb5c = '\x01';
  }
  pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
  pcStack_78c = (char *)uVar52;
  uStack_7a8 = 0;
  uStack_7ac = 0;
  cVar10 = pcVar27[0x2c];
  if (cVar10 == '\x02') {
    if (pcVar27[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar52 = CONCAT44(pNStack_790,pcStack_78c);
      }
      pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
      pcStack_78c = (char *)uVar52;
      pl = (Player *)0x0;
      System.DateTime::get_Now(&SStack_7b8,(void *)0x0,(void *)0x0);
      pcVar37 = *(char **)(pcVar27 + 0x74);
      d1.kind = SStack_7b8.kind;
      d1.ticks._ticks = SStack_7b8.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_7c0,(void *)0x0,d1,*(System_DateTime *)(pcVar27 + 0x6c),(void *)0x0);
      uStack_7a8 = SStack_7c0._ticks._4_4_;
      uStack_7ac = (undefined4)SStack_7c0._ticks;
      pRVar16 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar16 != (Res2DManager *)0x0) {
        pcVar37 = pRVar16->vUI;
      }
      score = (char *)SStack_7b8.kind;
      if (pRVar16 == (Res2DManager *)0x0 || pcVar37 == (char *)0x0) goto LAB_002517d8;
      pvVar24 = extraout_r2_12;
      if (*(int *)(pcVar37 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar24 = extraout_r2_13;
      }
      pl = *(Player **)(pcVar37 + 0x10);
      if (pl != (Player *)0x0) {
        __this_70._ticks._4_4_ = 0;
        __this_70._ticks._0_4_ = &uStack_7ac;
        System.TimeSpan::get_TotalSeconds(__this_70,pvVar24);
        puVar33 = PTR_DAT_0127ee7c;
        iVar14 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar33;
        }
        unaff_r10 = (Player *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_47),
                               **(int **)(iVar14 + 0x50),(void *)0x0);
        pUVar42 = *(UINumeric **)(pcVar27 + 100);
        iVar14 = **(int **)(*(int *)puVar33 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar22 = System.Convert::ToString((void *)0x0,iVar14 - (int)unaff_r10,(void *)0x0);
        pcVar37 = (char *)0x0;
        if (pUVar42 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar42,(UnitUI *)pl,0,pSVar22,(void *)0x0);
        pvVar24 = extraout_r2_14;
      }
      __this_71._ticks._4_4_ = 0;
      __this_71._ticks._0_4_ = &uStack_7ac;
      System.TimeSpan::get_TotalSeconds(__this_71,pvVar24);
      pcVar37 = PTR_DAT_0127ee7c;
      iVar14 = *(int *)PTR_DAT_0127ee7c;
      pvVar24 = (void *)(uint)*(byte *)(iVar14 + 0xad);
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
         (pvVar24 = *(void **)(iVar14 + 0x60), pvVar24 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)pcVar37;
        pvVar24 = extraout_r1_01;
      }
      uVar52 = CONCAT44(pNStack_790,pcStack_78c);
      dVar61 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar14 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_71._ticks._4_4_;
      pl = extraout_r0_48;
      if (dVar61 <= (double)CONCAT44(__this_71._ticks._4_4_,extraout_r0_48)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar14 + 0x50),pvVar24);
        uVar52 = CONCAT44(pNStack_790,pcStack_78c);
        pcVar27[0x78] = '\0';
      }
    }
    pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
    pcStack_78c = (char *)uVar52;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar52 = CONCAT44(pNStack_790,pcStack_78c);
    }
    pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
    pcStack_78c = (char *)uVar52;
    pvVar24 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar24 != (void *)0x0) {
      pPVar49 = (Player *)((int)pvVar24 + 0x2c);
      pl = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar24 + 0xc) <= (int)pl) {
          return false;
        }
        if (*(Player **)((int)pvVar24 + 0xc) <= pl) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar27 + 8) == 0) break;
        auVar5 = *(undefined1 (*) [12])((int)&pPVar49[-1].<AngleV>k__BackingField + 1);
        pvVar11 = pPVar49->klass;
        pauVar2 = (undefined1 (*) [16])((int)&pPVar49[-1].<Team>k__BackingField + 1);
        unaff_r10 = *(Player **)*pauVar2;
        pcVar37 = *(char **)((int)&pPVar49[-1].<VSStatistics>k__BackingField + 1);
        score = *(char **)((int)&pPVar49[-1].<SlowEffect>k__BackingField + 1);
        auVar4 = *pauVar2;
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar27 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar8) {
          iVar14 = *(int *)(pcVar27 + 8);
          __this_03 = (UIManager *)0x0;
          if (iVar14 != 0) {
            __this_03 = *(UIManager **)(iVar14 + 0x24);
          }
          if (iVar14 == 0 || __this_03 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar11;
          touch._12_16_ = auVar4;
          touch._0_12_ = auVar5;
          UIManager::HandleInput(__this_03,touch,(void *)0x0);
        }
        pPVar49 = (Player *)&pPVar49->weaponList;
        pl = (Player *)((int)&pl->klass + 1);
      } while( true );
    }
  }
  else if (cVar10 == '\x01') {
    func_0x00e97d5c(&uStack_7a4,10,pcVar27);
    (*(code *)*puStack_7a0)(uStack_7a4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 != (GameApp *)0x0) {
      pUVar28 = GameApp::GetUserState(pGVar25,(void *)0x0);
      if (pUVar28 != (UserState *)0x0) {
        pcVar37 = UserState::GetBattleStates(pUVar28,(void *)0x0);
        if (pcVar37 != (char *)0x0) {
          if (*(uint *)(pcVar37 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pl = (Player *)
               func_0x00239d48(*(undefined4 *)(pcVar37 + 0x14),*(undefined4 *)PTR_DAT_0127df5c);
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar25 != (GameApp *)0x0) {
            pGVar26 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
            if (pGVar26 != (GameWorld *)0x0) {
              bVar8 = GameWorld::get_Exit(pGVar26,(void *)0x0);
              pcVar37 = (char *)(uint)bVar8;
              if (*(Player **)(pcVar27 + 0xc) != (Player *)0x0) {
                pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar27 + 0xc),(void *)0x0);
                if (pPVar20 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
                  if (pcVar37 == (char *)0x1) {
                    if (pl != (Player *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore((TDMState *)pl,(int)score,(void *)0x0);
                      pcVar27[0x5c] = '\0';
                      cVar10 = '\x02';
LAB_002517ca:
                      pcVar27[0x2c] = cVar10;
                      return false;
                    }
                  }
                  else if (*(Player **)(pcVar27 + 0xc) != (Player *)0x0) {
                    pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar27 + 0xc),(void *)0x0);
                    if (pPVar20 != (PlayerVSStatistics *)0x0) {
                      iVar14 = PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
                      if (pl != (Player *)0x0) {
                        score = score + iVar14;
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
    if (cVar10 != '\0') {
      return false;
    }
    pcVar27[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar52 = CONCAT44(pNStack_790,pcStack_78c);
    }
    pNStack_790 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
    pcStack_78c = (char *)uVar52;
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar25 != (GameApp *)0x0) {
      pGVar26 = GameApp::GetGameWorld(pGVar25,(void *)0x0);
      if (pGVar26 != (GameWorld *)0x0) {
        pLVar29 = GameWorld::GetPlayer(pGVar26,(void *)0x0);
        *(LocalPlayer **)(pcVar27 + 0xc) = pLVar29;
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar25 != (GameApp *)0x0) {
          pUVar28 = GameApp::GetUserState(pGVar25,(void *)0x0);
          *(UserState **)(pcVar27 + 0x10) = pUVar28;
          cVar10 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_7f4 = 0x2517dd;
  ppcVar50 = &pcStack_7fc;
  __this_10 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_7fc = pcVar37;
  ppppppUStack_7f8 = &pppppUStack_784;
  if (cRam0141eb64 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar30 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(pLVar30,(void *)0x0);
    if (!bVar8) {
      return false;
    }
    __this_10 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_10,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 != (GameApp *)0x0) &&
       (pNVar31 = GameApp::GetNetworkManager(pGVar25,(void *)0x0), pNVar31 != (NetworkManager *)0x0)
       ) {
      pvVar24 = (void *)0x0;
      pcStack_800 = (code *)pcStack_7fc;
      __this_00 = pNVar31->sendPacketCache;
      pcStack_7fc = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar24 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_10,pvVar24);
      pppppppUStack_804 = (UnityEngine_GameObject *******)pcStack_800;
      pcStack_800 = (code *)pcStack_7fc;
      pcStack_7fc = pcVar27;
      pPStack_810 = pl;
      pPStack_80c = unaff_r10;
      pPStack_808 = pPVar49;
      if (cRam0141dd30 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        uVar15 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        uVar15 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar15;
        uVar15 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar15;
        uVar15 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar15;
      }
      puVar33 = PTR_DAT_0127e81c;
      uStack_81c = 0;
      uStack_820 = 0;
      pNVar31->packetNum = pNVar31->packetNum + 1;
      iVar43 = pNVar31->byteNum;
      iVar14 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar33);
      if (iVar14 != 0) {
        uVar15 = func_0x001a2a3c(__this_10,*(undefined4 *)puVar33);
        func_0x00e97d5c(&uStack_818,4,uVar15);
        iVar14 = (*(code *)*puStack_814)(uStack_818);
        if (iVar14 != 0) {
          if (*(uint *)(iVar14 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar33 = PTR_DAT_0127c1ec;
          pNVar31->byteNum = iVar43 + (uint)*(byte *)(iVar14 + 0x11) + 2;
          iVar14 = *(int *)puVar33;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_82c,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_82c.kind;
          d1_00.ticks._ticks = SStack_82c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_834,(void *)0x0,d1_00,pNVar31->lastTime,(void *)0x0);
          uStack_81c = SStack_834._ticks._4_4_;
          uStack_820 = (undefined4)SStack_834._ticks;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_820;
          System.TimeSpan::get_TotalSeconds(__this_67,method_02);
          puVar6 = PTR_DAT_0127cb14;
          iVar14 = extraout_r0_03;
          if ((float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0_03) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar14,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar14 = pNVar31->packetNum;
          __this_68._ticks._4_4_ = 0;
          __this_68._ticks._0_4_ = &uStack_820;
          System.TimeSpan::get_TotalSeconds(__this_68,method_03);
          if (pGVar25 != (GameApp *)0x0) {
            uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
            pGVar25->AverageSendPacket =
                 (float)uVar52 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_04);
            pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar14 = pNVar31->byteNum;
            __this_69._ticks._4_4_ = 0;
            __this_69._ticks._0_4_ = &uStack_820;
            System.TimeSpan::get_TotalSeconds(__this_69,method_04);
            if (pGVar25 != (GameApp *)0x0) {
              uVar52 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              pGVar25->AverageSendByte =
                   (float)uVar52 / (float)(double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_05);
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar25 != (GameApp *)0x0) {
                if (50.0 < pGVar25->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar25 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_838 = pGVar25->AverageSendPacket;
                  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_838);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar22 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar23,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar22,(void *)0x0);
                }
                pNVar31->packetNum = 0;
                pNVar31->byteNum = 0;
                iVar14 = *(int *)puVar33;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_844,(void *)0x0,(void *)0x0);
                (pNVar31->lastTime).kind = SStack_844.kind;
                (pNVar31->lastTime).ticks._ticks = SStack_844.ticks._ticks;
                iVar14 = SStack_844.kind;
                goto LAB_001a2936;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar14 = -(int)extraout_r1;
      uStack_85c = 0x1a2943;
      puVar33 = extraout_r1;
      pppppppUStack_860 = &ppppppUStack_7f8;
      if (cRam0141dd28 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        puVar33 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar14 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar14 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar14 + 0x38) != (SendPacketCache *)0x0) {
          bVar8 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar14 + 0x38),puVar33);
          cVar10 = bVar8;
          if (!bVar8) {
            cVar10 = *(char *)(iVar14 + 0x40);
          }
          if (bVar8 || cVar10 != '\0') {
            return (bool)cVar10;
          }
          if (*(SendPacketCache **)(iVar14 + 0x38) != (SendPacketCache *)0x0) {
            pvVar24 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar14 + 0x38),method_00);
            pvVar24 = (void *)func_0x001a2a3c(pvVar24,*(undefined4 *)PTR_DAT_0127e81c);
            cVar10 = cRam0141dd74;
            pvVar11 = *(void **)(iVar14 + 0x18);
            if (pvVar11 != (void *)0x0) {
              pppppppuStack_8d4 = &pppppppUStack_860;
              puStack_8cc = auStackY_9b0 + 0x80;
              puStack_8dc = PTR____gxx_personality_sj0_0127c070;
              puStack_8d8 = &UNK_0125aa84;
              puStack_8d0 = &UNK_001a2d6d;
              pvStack_8c0 = pvVar23;
              pvStack_8bc = pvVar21;
              pUStack_8b8 = pUVar58;
              pUStack_8b4 = pUVar60;
              uStack_8b0 = unaff_d10;
              uStack_8a8 = unaff_d11;
              uStack_8a0 = unaff_d12;
              uStack_898 = unaff_d13;
              uStack_890 = unaff_d14;
              __Unwind_SjLj_Register(auStack_8f4);
              if (cVar10 == '\0') {
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar15;
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar15;
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar15;
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar15;
                uStack_8f0 = 0xffffffff;
                uVar15 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar15;
              }
              if (pvVar24 == (void *)0x0) {
                uStack_8f0 = 1;
                func_0x00e899f0();
              }
              uStack_8f0 = 2;
              func_0x00e97d5c(&uStack_904,4,pvVar24);
              uStack_8f0 = 3;
              iVar14 = (*(code *)*puStack_900)(uStack_904);
              iVar43 = *(int *)((int)pvVar11 + 0x30);
              if (iVar43 == 0) {
                uStack_8f0 = 4;
                iVar43 = func_0x00e899f0();
                iVar14 = extraout_r2_00;
              }
              if (iVar14 == 0) {
                uStack_8f0 = 5;
                iVar43 = func_0x00e899f0();
                iVar14 = extraout_r2_01;
              }
              iVar12 = *(int *)(iVar43 + 0xc);
              pvVar23 = *(void **)PTR_DAT_0127e82c;
              uStack_8f0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_8f0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar11,pvVar23,(void *)0x0);
              iVar43 = *(int *)((int)pvVar11 + 0x30);
              if (iVar43 == 0) {
                uStack_8f0 = 8;
                func_0x00e899f0();
                iVar14 = extraout_r1_00;
                iVar43 = extraout_r2_02;
              }
              uVar52 = CONCAT44(iVar14,iVar12);
              if (iVar12 == 0) {
                uStack_8f0 = 9;
                uVar52 = func_0x00e899f0();
                iVar43 = extraout_r2_03;
              }
              pvVar23 = (void *)((ulonglong)uVar52 >> 0x20);
              uStack_8f0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar52,pvVar23,0,*(int *)((int)pvVar23 + 0xc),
                         0,__this_01,*(void **)(iVar43 + 0xc),(void *)0x0);
              uStack_8f0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar24,(void *)0x0);
              uVar9 = __Unwind_SjLj_Unregister(auStack_8f4);
              return (bool)uVar9;
            }
          }
        }
      }
      uVar9 = func_0x00e899f0();
      return (bool)uVar9;
    }
  }
  __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_800 = Exit + 1;
  pppppppUStack_804 = &ppppppUStack_7f8;
  pPStack_80c = (Player *)__this_10;
  pPStack_808 = (Player *)score;
  if (cRam0141eb60 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar25 == (GameApp *)0x0) {
    pGVar25 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar25,(void *)0x0);
  pPVar34 = pPStack_80c;
  pPVar38 = pPStack_808;
  pppppppUVar47 = pppppppUStack_804;
  pcVar39 = pcStack_800;
  do {
    ppcVar50[-1] = (char *)pcVar39;
    ppcVar50[-2] = (char *)pppppppUVar47;
    ppcVar50[-3] = pcVar27;
    ppcVar50[-4] = (char *)pPVar38;
    ppcVar50[-5] = (char *)pPVar34;
    pcVar37 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
      uVar15 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
      uVar15 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar15;
      uVar15 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
      uVar15 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar15;
      uVar15 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar15;
      cRam0141eb68 = '\x01';
    }
    puVar33 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_05 = __this_04;
    if (pGVar25 != (GameApp *)0x0) {
      pNVar31 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
      if (pNVar31 == (NetworkManager *)0x0) {
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar50 + -7,7);
          (**(code **)ppcVar50[-6])(ppcVar50[-7]);
LAB_00251ad2:
          ppuVar32 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar32,(void *)0x0);
          return (bool)extraout_r0_01;
        }
      }
      else {
        bVar8 = NetworkManager::IsConnected(pNVar31,(void *)0x0);
        pcVar37 = (char *)(uint)bVar8;
        if (__this_04->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar50 + -7,7);
          (**(code **)ppcVar50[-6])(ppcVar50[-7]);
          if (pcVar37 != (char *)0x1) goto LAB_00251ad2;
          __this_05 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_05,(void *)0x0);
          iVar14 = *(int *)puVar33;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar25 != (GameApp *)0x0) {
            pNVar31 = GameApp::GetNetworkManager(pGVar25,(void *)0x0);
            if (pNVar31 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar31,__this_05,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar30 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar30,false,(void *)0x0);
                pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar30 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar30,-1,(void *)0x0);
                  ppuVar32 = &PTR_DAT_0127ea10;
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    __this_04 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar50[-8] = (char *)(HandleEvent + 1);
    ppcVar50[-9] = (char *)(ppcVar50 + -2);
    ppcVar50[-10] = puVar33;
    ppcVar50[-0xb] = pcVar37;
    ppcVar50[-0xc] = (char *)__this_05;
    ppcVar50[-0xd] = (char *)pl;
    pvVar23 = extraout_r3_00;
    fVar54 = extraout_s0_07;
    fVar55 = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar15 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
      cRam0141eb6c = '\x01';
      pvVar23 = extraout_r3_01;
      fVar54 = extraout_s0_08;
      fVar55 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_04,(UIControl *)control,command,fVar54,fVar55,pvVar23);
    if (control == (NavigationBarUI *)__this_04->continueBtn) {
LAB_00251b7c:
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar46 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_06 == (AudioManager *)0x0) {
        __this_07 = (UIPanelX *)func_0x00e899f0();
        ppcVar50[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar50[-0x11] = (char *)(ppcVar50 + -9);
        ppcVar50[-0x12] = (char *)piVar46;
        ppcVar50[-0x13] = (char *)0x0;
        ppcVar50[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar15 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
          uVar15 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar15;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_07,(void *)0x0);
        puVar33 = PTR_DAT_0127d3a0;
        pUVar41 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar41,(void *)0x0);
        __this_07[1].klass = pUVar41;
        pUVar41 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar41,(void *)0x0);
        __this_07[1].m_Rect.m_Width = (float)pUVar41;
        pUVar41 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar41,(void *)0x0);
        __this_07[1].monitor = pUVar41;
        puVar33 = PTR_DAT_0127d3ac;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Parent = pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Id = (int)pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Rect.m_XMin = (float)pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Rect.m_YMin = (float)pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_07[1].m_Rect.m_Height = (float)pUVar42;
        return (bool)extraout_r0_02;
      }
    }
    else {
      if (control != __this_04->navigationBar) {
        return SUB41(__this_04->navigationBar,0);
      }
      __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar46 = (int *)PTR_DAT_0127e1d0;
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
              (__this_06,(System_String *)**(undefined4 **)(*piVar46 + 0x50),(void *)0x0);
    pl = (Player *)ppcVar50[-0xd];
    pPVar34 = (Player *)ppcVar50[-0xc];
    pPVar38 = (Player *)ppcVar50[-0xb];
    pcVar27 = ppcVar50[-10];
    pppppppUVar47 = (UnityEngine_GameObject *******)ppcVar50[-9];
    pcVar39 = (code *)ppcVar50[-8];
    ppcVar50 = ppcVar50 + -7;
  } while( true );
}
