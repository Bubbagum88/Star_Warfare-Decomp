// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__Close (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24ab78

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Close(NetStatisticsUIForCTFTDM *__this,void *method)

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
  bool bVar7;
  byte bVar8;
  char cVar9;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar10;
  int iVar11;
  System_AsyncCallback *__this_01;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  GameApp *pGVar14;
  GameWorld *pGVar15;
  int iVar16;
  int iVar17;
  undefined **ppuVar18;
  System_String *pSVar19;
  PlayerVSStatistics *pPVar20;
  UnityEngine_GUILayoutEntry *pUVar21;
  UIStateManager *pUVar22;
  NetStatisticsUIForCTFTDM *pNVar23;
  UnitUI *pUVar24;
  Player *pPVar25;
  undefined4 extraout_r0_02;
  Player *__this_02;
  Player *pPVar26;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  Player *extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  Player *extraout_r0_11;
  void *pvVar27;
  Player *extraout_r0_12;
  UserState *extraout_r0_13;
  Player *extraout_r0_14;
  Player *extraout_r0_15;
  UserState *extraout_r0_16;
  Player *extraout_r0_17;
  Player *extraout_r0_18;
  UserState *extraout_r0_19;
  Player *extraout_r0_20;
  Player *extraout_r0_21;
  UserState *extraout_r0_22;
  Player *extraout_r0_23;
  Player *extraout_r0_24;
  UserState *extraout_r0_25;
  Player *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  Player *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  Player *extraout_r0_33;
  void *pvVar28;
  UserState *extraout_r0_34;
  UserState *extraout_r0_35;
  Player *extraout_r0_36;
  UserState *extraout_r0_37;
  Player *extraout_r0_38;
  UserState *extraout_r0_39;
  Player *extraout_r0_40;
  UserState *extraout_r0_41;
  Player *extraout_r0_42;
  char *pcVar29;
  char *score;
  undefined4 extraout_r0_43;
  Player *extraout_r0_44;
  LocalPlayer *pLVar30;
  Lobby *pLVar31;
  NetworkManager *pNVar32;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  AudioManager *__this_05;
  UIPanelX *__this_06;
  undefined *extraout_r1;
  undefined *puVar33;
  void *method_00;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  void *method_01;
  void *method_02;
  AlphaAnimationScript *method_03;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this_07;
  void *extraout_r1_02;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_07;
  void *method_08;
  UIManager *extraout_r2_04;
  UIManager *pUVar34;
  UIManager *extraout_r2_05;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *method_19;
  void *method_20;
  void *method_21;
  void *method_22;
  void *method_23;
  void *method_24;
  void *method_25;
  Player *extraout_r2_12;
  Player *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  int command;
  int extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  UserState *pUVar35;
  void *pvVar36;
  UINumeric *pUVar37;
  MessageBoxUI *pMVar38;
  Player *pPVar39;
  Player *pPVar40;
  Player *pPVar41;
  char *pcVar42;
  undefined4 *__this_08;
  ReStartGameRequest *__this_09;
  UINumeric *pUVar43;
  UIImage *pUVar44;
  Player *pPVar45;
  code *pcVar46;
  Player *pPVar47;
  UIClickButton *__this_10;
  Player *unaff_r6;
  Player *pPVar48;
  Player *pPVar49;
  undefined4 *puVar50;
  int *piVar51;
  UnityEngine_GameObject *******pppppppUVar52;
  float *unaff_r8;
  Player *unaff_r10;
  Player *pPVar53;
  Timer *unaff_r11;
  Player *pPVar54;
  char **ppcVar55;
  uint in_fpscr;
  uint uVar56;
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
  float extraout_s0_09;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar57;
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
  float fVar58;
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
  float fVar59;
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
  AlphaAnimationScript *pAVar60;
  Weapon *pWVar61;
  UnityEngine_GameObject *pUVar62;
  undefined1 in_q4 [16];
  Weapon *pWVar63;
  UnityEngine_Transform *pUVar64;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar65;
  System_TimeSpan __this_66;
  System_TimeSpan __this_67;
  System_TimeSpan __this_68;
  undefined8 uVar66;
  System_TimeSpan __this_69;
  System_TimeSpan __this_70;
  undefined1 auStackY_b60 [128];
  undefined4 uStack_ab4;
  undefined4 *puStack_ab0;
  undefined1 auStack_aa4 [4];
  undefined4 uStack_aa0;
  undefined *puStack_a8c;
  undefined *puStack_a88;
  undefined4 *******pppppppuStack_a84;
  undefined *puStack_a80;
  undefined1 *puStack_a7c;
  void *pvStack_a70;
  void *pvStack_a6c;
  UnityEngine_GameObject *pUStack_a68;
  UnityEngine_Transform *pUStack_a64;
  undefined8 uStack_a60;
  undefined8 uStack_a58;
  undefined8 uStack_a50;
  undefined8 uStack_a48;
  undefined8 uStack_a40;
  UnityEngine_GameObject *******pppppppUStack_a10;
  undefined4 uStack_a0c;
  System_DateTime SStack_9f4;
  float fStack_9e8;
  System_TimeSpan SStack_9e4;
  System_DateTime SStack_9dc;
  undefined4 uStack_9d0;
  undefined4 uStack_9cc;
  undefined4 uStack_9c8;
  undefined4 *puStack_9c4;
  Player *pPStack_9c0;
  Player *pPStack_9bc;
  Player *pPStack_9b8;
  UnityEngine_GameObject *******pppppppUStack_9b4;
  code *pcStack_9b0;
  char *pcStack_9ac;
  UnityEngine_GameObject ******ppppppUStack_9a8;
  undefined4 uStack_9a4;
  System_TimeSpan SStack_970;
  System_DateTime SStack_968;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  undefined4 uStack_954;
  undefined4 *puStack_950;
  Player *pPStack_94c;
  Player *pPStack_948;
  Player *pPStack_944;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_940;
  char *pcStack_93c;
  undefined4 *puStack_938;
  UnityEngine_GameObject *****pppppUStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 *puStack_928;
  Player *pPStack_924;
  char *pcStack_920;
  UnityEngine_GameObject ****ppppUStack_91c;
  undefined4 uStack_918;
  undefined4 *puStack_914;
  undefined4 uStack_910;
  undefined4 *puStack_90c;
  UnityEngine_GameObject ***pppUStack_908;
  undefined4 uStack_904;
  Player *pPStack_900;
  int iStack_8fc;
  undefined4 *puStack_8f8;
  undefined4 *puStack_8f4;
  undefined8 uStack_8f0;
  undefined8 uStack_8e8;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined4 uStack_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 *puStack_8bc;
  undefined4 uStack_8b8;
  undefined4 *puStack_8b4;
  undefined4 uStack_8b0;
  undefined4 *puStack_8ac;
  void *pvStack_8a8;
  undefined1 auStack_8a4 [4];
  undefined4 *puStack_8a0;
  undefined *puStack_88c;
  undefined *puStack_888;
  UnityEngine_GameObject ***pppUStack_884;
  undefined *puStack_880;
  undefined1 *puStack_87c;
  void *pvStack_870;
  void *pvStack_86c;
  UnityEngine_GameObject *pUStack_868;
  UnityEngine_Transform *pUStack_864;
  undefined8 uStack_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 uStack_840;
  UnityEngine_GameObject **ppUStack_818;
  undefined4 uStack_814;
  void *pvStack_768;
  void *pvStack_764;
  UnityEngine_GameObject *pUStack_760;
  UnityEngine_Transform *pUStack_75c;
  undefined1 auStack_758 [20];
  void *pvStack_744;
  UnityEngine_GameObject *pUStack_740;
  UnityEngine_Transform *pUStack_73c;
  void *pvStack_738;
  void *pvStack_734;
  UnityEngine_GameObject *pUStack_730;
  UnityEngine_Transform *pUStack_72c;
  undefined1 auStack_728 [20];
  void *pvStack_714;
  UnityEngine_GameObject *pUStack_710;
  UnityEngine_Transform *pUStack_70c;
  void *pvStack_708;
  void *pvStack_704;
  UnityEngine_GameObject *pUStack_700;
  UnityEngine_Transform *pUStack_6fc;
  undefined1 auStack_6f8 [20];
  void *pvStack_6e4;
  UnityEngine_GameObject *pUStack_6e0;
  UnityEngine_Transform *pUStack_6dc;
  void *pvStack_6d8;
  void *pvStack_6d4;
  UnityEngine_GameObject *pUStack_6d0;
  UnityEngine_Transform *pUStack_6cc;
  undefined1 auStack_6c8 [20];
  void *pvStack_6b4;
  UnityEngine_GameObject *pUStack_6b0;
  UnityEngine_Transform *pUStack_6ac;
  void *pvStack_6a8;
  void *pvStack_6a4;
  UnityEngine_GameObject *pUStack_6a0;
  UnityEngine_Transform *pUStack_69c;
  undefined1 auStack_698 [20];
  void *pvStack_684;
  UnityEngine_GameObject *pUStack_680;
  UnityEngine_Transform *pUStack_67c;
  void *pvStack_678;
  void *pvStack_674;
  UnityEngine_GameObject *pUStack_670;
  UnityEngine_Transform *pUStack_66c;
  void *pvStack_668;
  void *pvStack_664;
  UnityEngine_GameObject *pUStack_660;
  UnityEngine_Transform *pUStack_65c;
  void *pvStack_658;
  void *pvStack_654;
  UnityEngine_GameObject *pUStack_650;
  UnityEngine_Transform *pUStack_64c;
  undefined1 auStack_648 [20];
  void *pvStack_634;
  UnityEngine_GameObject *pUStack_630;
  UnityEngine_Transform *pUStack_62c;
  longlong lStack_628;
  undefined8 uStack_620;
  void *pvStack_618;
  void *pvStack_614;
  UnityEngine_GameObject *pUStack_610;
  UnityEngine_Transform *pUStack_60c;
  void *pvStack_608;
  void *pvStack_604;
  UnityEngine_GameObject *pUStack_600;
  UnityEngine_Transform *pUStack_5fc;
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
  longlong lStack_588;
  undefined8 uStack_580;
  void *pvStack_578;
  void *pvStack_574;
  UnityEngine_GameObject *pUStack_570;
  UnityEngine_Transform *pUStack_56c;
  UnityEngine_CharacterController *pUStack_568;
  undefined4 *puStack_564;
  AlphaAnimationScript *pAStack_560;
  Weapon *pWStack_55c;
  UserState *pUStack_558;
  Weapon *pWStack_554;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  Player *pPStack_520;
  Player *pPStack_51c;
  Player *pPStack_518;
  Player *pPStack_514;
  Player *pPStack_510;
  Player *pPStack_50c;
  UnityEngine_GameObject *pUStack_508;
  UnityEngine_Transform *pUStack_504;
  AlphaAnimationScript *pAStack_458;
  Weapon *pWStack_454;
  UserState *pUStack_450;
  Weapon *pWStack_44c;
  undefined1 auStack_448 [20];
  Weapon *pWStack_434;
  UserState *pUStack_430;
  Weapon *pWStack_42c;
  AlphaAnimationScript *pAStack_428;
  Weapon *pWStack_424;
  UserState *pUStack_420;
  Weapon *pWStack_41c;
  undefined1 auStack_418 [20];
  Weapon *pWStack_404;
  UserState *pUStack_400;
  Weapon *pWStack_3fc;
  AlphaAnimationScript *pAStack_3f8;
  Weapon *pWStack_3f4;
  UserState *pUStack_3f0;
  Weapon *pWStack_3ec;
  undefined1 auStack_3e8 [20];
  Weapon *pWStack_3d4;
  UserState *pUStack_3d0;
  Weapon *pWStack_3cc;
  AlphaAnimationScript *pAStack_3c8;
  Weapon *pWStack_3c4;
  UserState *pUStack_3c0;
  Weapon *pWStack_3bc;
  undefined1 auStack_3b8 [20];
  Weapon *pWStack_3a4;
  UserState *pUStack_3a0;
  Weapon *pWStack_39c;
  AlphaAnimationScript *pAStack_398;
  Weapon *pWStack_394;
  UserState *pUStack_390;
  Weapon *pWStack_38c;
  undefined1 auStack_388 [20];
  Weapon *pWStack_374;
  UserState *pUStack_370;
  Weapon *pWStack_36c;
  AlphaAnimationScript *pAStack_368;
  Weapon *pWStack_364;
  UserState *pUStack_360;
  Weapon *pWStack_35c;
  AlphaAnimationScript *pAStack_358;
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
  undefined1 auStack_328 [20];
  Weapon *pWStack_314;
  UserState *pUStack_310;
  Weapon *pWStack_30c;
  longlong lStack_308;
  UserState *pUStack_300;
  Weapon *pWStack_2fc;
  WayPoint *pWStack_2f8;
  Weapon *pWStack_2f4;
  UserState *pUStack_2f0;
  Weapon *pWStack_2ec;
  void *pvStack_2e8;
  Weapon *pWStack_2e4;
  UserState *pUStack_2e0;
  Weapon *pWStack_2dc;
  void *pvStack_2d8;
  Weapon *pWStack_2d4;
  UserState *pUStack_2d0;
  Weapon *pWStack_2cc;
  IK1JointAnalytic *pIStack_2c8;
  Weapon *pWStack_2c4;
  UserState *pUStack_2c0;
  Weapon *pWStack_2bc;
  UnityEngine_GameObject *pUStack_2b8;
  Weapon *pWStack_2b4;
  UserState *pUStack_2b0;
  Weapon *pWStack_2ac;
  Timer *pTStack_2a8;
  Weapon *pWStack_2a4;
  UserState *pUStack_2a0;
  Weapon *pWStack_29c;
  void *pvStack_298;
  Weapon *pWStack_294;
  UserState *pUStack_290;
  Weapon *pWStack_28c;
  UnityEngine_GameObject *pUStack_288;
  Weapon *pWStack_284;
  UserState *pUStack_280;
  Weapon *pWStack_27c;
  Timer *pTStack_278;
  Weapon *pWStack_274;
  UserState *pUStack_270;
  Weapon *pWStack_26c;
  longlong lStack_268;
  undefined8 uStack_260;
  void *pvStack_258;
  Weapon *pWStack_254;
  UserState *pUStack_250;
  Weapon *pWStack_24c;
  UnityEngine_CharacterController *pUStack_248;
  undefined4 *puStack_244;
  undefined8 uStack_240;
  undefined8 uStack_238;
  UnityEngine_GameObject UStack_1e8;
  undefined8 uStack_1d8;
  float *pfStack_1d0;
  Player *pPStack_1cc;
  Timer *pTStack_1c8;
  float fStack_1c4;
  int *piStack_1c0;
  Player *pPStack_1bc;
  Timer *pTStack_1b8;
  undefined4 uStack_1b4;
  Timer *pTStack_184;
  Timer *pTStack_180;
  Timer *pTStack_17c;
  Timer *pTStack_178;
  Timer *pTStack_174;
  Timer *pTStack_170;
  Timer *pTStack_16c;
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [32];
  float fStack_c8;
  undefined4 *puStack_c4;
  float fStack_c0;
  undefined4 *puStack_bc;
  NetStatisticsUIForCTFTDM *pNStack_b8;
  undefined1 auStack_b4 [4];
  Player *pPStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  NetStatisticsUIBase::Close((NetStatisticsUIBase *)__this,method);
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    if (__this->playerScore != (void *)0x0) {
      func_0x00e97d5c(&iStack_14,0x17);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  pNStack_b8 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  uStack_18 = 0x24ebb5;
  ppiStack_94 = &piStack_1c;
  uStack_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
  puStack_8c = auStack_168 + -0x48;
  pUVar43 = (UINumeric *)(uint)bRam0141eb4c;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b97c;
  puStack_90 = &UNK_0024f8a1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  puVar33 = extraout_r1_01;
  if (pUVar43 == (UINumeric *)0x0) {
    pUVar43 = (UINumeric *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x445);
    *(undefined4 *)PTR_DAT_0127f374 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000246);
    *(undefined4 *)PTR_DAT_0127f3fc = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000247);
    *(undefined4 *)PTR_DAT_0127f324 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000248);
    *(undefined4 *)PTR_DAT_0127f2d4 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x54c);
    puVar33 = PTR_DAT_0127f668;
    *(undefined4 *)PTR_DAT_0127f668 = uVar12;
    bRam0141eb4c = 1;
  }
  auStack_e8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_e8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_e8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar35 = (UserState *)0xffffffff;
  auStack_e8._16_4_ = (Timer *)0x0;
  pPStack_b0 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)pNStack_b8,puVar33);
  pPStack_b0 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024f9b6;
  pvVar36 = pRVar13->vUI;
  pUVar35 = (UserState *)0x0;
  if (pvVar36 == (void *)0x0) goto LAB_0024f9ac;
  if (*(uint *)((int)pvVar36 + 0xc) < 0x10) {
    pUVar43 = (UINumeric *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(Player **)((int)pvVar36 + 0x4c);
  pUVar35 = (UserState *)0xffffffff;
  pPStack_b0 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024f9b6;
  if (pRVar13->vUI == (void *)0x0) goto LAB_0024f9ac;
  if (*(uint *)((int)pRVar13->vUI + 0xc) < 0x1c) {
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  pUVar35 = (UserState *)0xffffffff;
  pPStack_b0 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) goto LAB_0024f9b6;
  pvVar36 = pRVar13->vUI;
  pUVar35 = (UserState *)0x0;
  if (pvVar36 == (void *)0x0) {
LAB_0024f9ac:
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e899f0();
LAB_0024f9b6:
    pPStack_b0 = (Player *)pUVar35;
    func_0x00e899f0();
LAB_0024f9bc:
    pPStack_b0 = (Player *)pUVar43;
    func_0x00e899f0();
  }
  else {
    if (*(int *)((int)pvVar36 + 0xc) == 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (float *)PTR_DAT_0127d3a0;
    pPVar48 = *(Player **)((int)pvVar36 + 0x10);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    puVar33 = PTR_DAT_0127cb14;
    pNStack_b8->rankingTitleImg = (UIImage *)pUVar43;
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    unaff_r6 = pPVar48;
    unaff_r11 = (Timer *)puVar33;
    if (pGVar14 == (GameApp *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 == (GameWorld *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    iVar16 = GameWorld::get_State(pGVar15,(void *)0x0);
    puVar6 = PTR_DAT_0127ee7c;
    unaff_r6 = (Player *)pNStack_b8->rankingTitleImg;
    iVar17 = *(int *)PTR_DAT_0127ee7c;
    pUVar35 = (UserState *)puVar6;
    if (iVar16 != 2) {
      if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
      unaff_r11 = (Timer *)0x0;
      pUVar35 = (UserState *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,0xc,
                         *(void **)(*(int *)(*(int *)puVar6 + 0x50) + 8),(void *)0x0);
      pUVar44 = pNStack_b8->rankingTitleImg;
      pUVar43 = (UINumeric *)0x0;
      if (pUVar44 != (UIImage *)0x0) {
        pPStack_b0 = (Player *)0xffffffff;
        UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_108 + 0x10),pUVar44);
        pPStack_b0 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar44,UVar57,(void *)auStack_108._16_4_);
        ppuVar18 = &PTR_DAT_0127f668;
        goto LAB_0024ef8a;
      }
      goto LAB_0024f9b6;
    }
    if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    unaff_r11 = (Timer *)0x0;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,0xc,
                       *(void **)(*(int *)(*(int *)puVar6 + 0x50) + 4),(void *)0x0);
    pUVar44 = pNStack_b8->rankingTitleImg;
    pUVar43 = (UINumeric *)0x0;
    if (pUVar44 == (UIImage *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar44);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect(pUVar44,UVar57,(void *)auStack_e8._0_4_);
    ppuVar18 = &PTR_DAT_0127cef0;
LAB_0024ef8a:
    unaff_r11 = (Timer *)0x0;
    pPStack_b0 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)*ppuVar18,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r6 = (Player *)0x0;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->secureFlagsTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x20,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->secureFlagsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_108,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_108._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->assistFlagsTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x21,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->assistFlagsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_128 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_128._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->killsTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x22,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->killsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_128,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_128._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->scoreTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x23,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->scoreTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_148 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_148._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->cashTitleImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x2a,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->cashTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_148,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_148._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar43,(void *)0x0);
    pNStack_b8->nextRoundImg = (UIImage *)pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar43,(UnitUI *)unaff_r10,0xc,0x28,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->nextRoundImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_168 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_168._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    pPStack_b0 = (Player *)0xffffffff;
    fVar58 = extraout_s0;
    UINumeric::_ctor(pUVar43,(void *)0x0);
    pNStack_b8->m_waitingTimeNum = pUVar43;
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_AlignStyle(pUVar43,0,(void *)0x0);
    if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024f9ac;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_SpacingOffsetX(pNStack_b8->m_waitingTimeNum,fVar58,(void *)0x3f800000);
    unaff_r6 = (Player *)pNStack_b8->m_waitingTimeNum;
    iVar16 = *(int *)puVar6;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
      iVar16 = *(int *)puVar6;
    }
    pUVar43 = (UINumeric *)**(undefined4 **)(iVar16 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r8 = (float *)0x0;
    pSVar19 = System.Convert::ToString((void *)0x0,(int)pUVar43,(void *)0x0);
    if (unaff_r6 == (Player *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,(UnitUI *)pPVar48,0,pSVar19,(void *)0x0);
    if (unaff_r10 == (Player *)0x0) goto LAB_0024f9ac;
    pUVar43 = pNStack_b8->m_waitingTimeNum;
    pUVar35 = (UserState *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    pPStack_b0 = (Player *)0xffffffff;
    UVar57 = UnitUI::GetModulePositionRect((UnitUI *)auStack_168,(int)unaff_r10,0,10,(void *)0x29);
    if (pUVar43 == (UINumeric *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_Rect(pUVar43,UVar57,(void *)auStack_168._0_4_);
    unaff_r10 = (Player *)auStack_168._12_4_;
    if (pNStack_b8->players == (void *)0x0) goto LAB_0024f9ac;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,0x17);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0);
    pPStack_b0 = (Player *)0xffffffff;
    Sort(pNStack_b8,pNStack_b8->player,method_07);
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    unaff_r10 = (Player *)puVar33;
    if (pGVar14 == (GameApp *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 != (GameWorld *)0x0) {
      pPStack_b0 = (Player *)0xffffffff;
      pUVar35 = GameWorld::GetRemotePlayers(pGVar15,(void *)0x0);
      if (pUVar35 == (UserState *)0x0) goto LAB_0024f9ac;
      unaff_r8 = &fStack_c0;
      pUVar43 = (UINumeric *)0x0;
      unaff_r6 = (Player *)0xffffffff;
      while( true ) {
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,pUVar35);
        pPStack_b0 = (Player *)0xffffffff;
        iVar16 = (*(code *)*puStack_bc)(fStack_c0);
        if (iVar16 <= (int)pUVar43) break;
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,pUVar35);
        pPStack_b0 = (Player *)0xffffffff;
        pPVar48 = (Player *)(*(code *)*puStack_bc)(fStack_c0,pUVar43);
        pPStack_b0 = (Player *)0xffffffff;
        Sort(pNStack_b8,pPVar48,method_08);
        pUVar43 = (UINumeric *)((int)&pUVar43->klass + 1);
      }
    }
    if (pNStack_b8->playerScore == (void *)0x0) goto LAB_0024f9ac;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,0x17);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0);
    pPStack_b0 = (Player *)0xffffffff;
    InitBluePlayers(pNStack_b8,method_01);
    pPStack_b0 = (Player *)0xffffffff;
    InitRedPlayers(pNStack_b8,method_02);
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar35 = (UserState *)0xffffffff;
    if (pGVar14 == (GameApp *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 == (GameWorld *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    bVar7 = GameWorld::get_Exit(pGVar15,(void *)0x0);
    puVar33 = PTR_DAT_0127c1ec;
    if (bVar7) {
      pUVar35 = pNStack_b8->userState;
      if (pNStack_b8->player == (Player *)0x0) goto LAB_0024f9ac;
      pUVar43 = (UINumeric *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      pPVar20 = Player::get_VSStatistics(pNStack_b8->player,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        pPStack_b0 = (Player *)0xffffffff;
        iVar16 = PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
        if (pUVar35 != (UserState *)0x0) {
          pUVar43 = (UINumeric *)0xffffffff;
          pPStack_b0 = (Player *)0xffffffff;
          UserState::AddCash(pUVar35,iVar16,(void *)0x0);
          if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0024f9bc;
          pPStack_b0 = (Player *)0xffffffff;
          UIControl::set_Visible((UIControl *)pNStack_b8->continueBtn,true,(void *)0x0);
          if (pNStack_b8->nextRoundImg != (UIImage *)0x0) {
            pUVar35 = (UserState *)0xffffffff;
            pPStack_b0 = (Player *)0xffffffff;
            UIControl::set_Visible((UIControl *)pNStack_b8->nextRoundImg,false,(void *)0x0);
            if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024f9b6;
            pPStack_b0 = (Player *)0xffffffff;
            pUVar35 = (UserState *)0x0;
            UIControl::set_Visible((UIControl *)pNStack_b8->m_waitingTimeNum,false,(void *)0x0);
            if (pNStack_b8->continueBtn != (UIClickButton *)0x0) {
              pPStack_b0 = (Player *)0xffffffff;
              UIControl::set_Enable((UIControl *)pNStack_b8->continueBtn,true,(void *)0x0);
              pNStack_b8->isRestartedGame = false;
              goto LAB_0024f568;
            }
          }
        }
        goto LAB_0024f9ac;
      }
      goto LAB_0024f9bc;
    }
    pNStack_b8->isRestartedGame = true;
    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    System.DateTime::get_Now((System_DateTime *)&pTStack_174,(void *)0x0,(void *)0x0);
    (pNStack_b8->m_time).kind = (int)pTStack_16c;
    *(Timer **)&(pNStack_b8->m_time).ticks._ticks = pTStack_174;
    *(Timer **)((int)&(pNStack_b8->m_time).ticks._ticks + 4) = pTStack_170;
    if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Enable((UIControl *)pNStack_b8->continueBtn,false,(void *)0x0);
    if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->continueBtn,false,(void *)0x0);
    if (pNStack_b8->nextRoundImg == (UIImage *)0x0) goto LAB_0024f9b6;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->nextRoundImg,true,(void *)0x0);
    if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024f9ac;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->m_waitingTimeNum,true,(void *)0x0);
LAB_0024f568:
    if (pNStack_b8->skipBtn == (UIClickButton *)0x0) goto LAB_0024f9ac;
    pUVar35 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->skipBtn,false,(void *)0x0);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9b6;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->shadowImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->navigationBar;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->statisticsImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->statisticsBGImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->continueBtn;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->secureFlagsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->assistFlagsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->killsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->scoreTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->rankingTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->cashTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar35 = (UserState *)pNStack_b8->nextRoundImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar35);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024f9bc;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_0024f9ac;
    pUVar43 = (UINumeric *)0xffffffff;
    pUVar37 = pNStack_b8->m_waitingTimeNum;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar37);
    if (pNStack_b8->playerScore == (void *)0x0) goto LAB_0024f9bc;
    pPStack_b0 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pTStack_184,pNStack_b8->playerScore);
    puVar6 = PTR_DAT_0127f324;
    puVar33 = PTR_DAT_0127f2d4;
    auStack_e8._16_4_ = pTStack_184;
    auStack_e8._20_4_ = pTStack_180;
    auStack_e8._24_4_ = pTStack_17c;
    auStack_e8._28_4_ = pTStack_178;
    while( true ) {
      pPStack_b0 = (Player *)0x5;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (auStack_e8 + 0x10,*(void **)puVar33);
      if (!bVar7) break;
      pPStack_b0 = (Player *)0x6;
      pUVar21 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (auStack_e8 + 0x10,*(void **)puVar6);
      uVar66 = CONCAT44(pNStack_b8->stateMgr,pUVar21);
      if (pNStack_b8->stateMgr == (UIStateManager *)0x0) {
        pPStack_b0 = (Player *)0x1;
        uVar66 = func_0x00e899f0();
      }
      if (*(int *)((int)((ulonglong)uVar66 >> 0x20) + 0x24) == 0) {
        pPStack_b0 = (Player *)0x2;
        func_0x00e899f0();
      }
      pPStack_b0 = (Player *)0x3;
      func_0x00e97d5c(&fStack_c8,6);
      pPStack_b0 = (Player *)0x4;
      (*(code *)*puStack_c4)(fStack_c8,(int)uVar66);
    }
    unaff_r8 = (float *)0x0;
    pUVar43 = (UINumeric *)0x1;
    unaff_r6 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f374);
    if (iVar16 != 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97d9c(&fStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_b0 = (Player *)0xffffffff;
      (*(code *)*puStack_bc)(fStack_c0);
      pUVar22 = pNStack_b8->stateMgr;
      pUVar34 = extraout_r2_04;
      if (pUVar22 != (UIStateManager *)0x0) {
        pUVar34 = pUVar22->m_UIPopupManager;
      }
      pUVar35 = (UserState *)0x1;
      if (pUVar22 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
        pUVar43 = (UINumeric *)0xffffffff;
        pMVar38 = pNStack_b8->msgUI;
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(&fStack_c0,6);
        pPStack_b0 = (Player *)0xffffffff;
        (*(code *)*puStack_bc)(fStack_c0,pMVar38);
        pUVar35 = (UserState *)pNStack_b8->ipadImg;
        if (pUVar35 == (UserState *)0x0) {
LAB_0024f988:
          __Unwind_SjLj_Unregister(auStack_b4);
          return;
        }
        pUVar22 = pNStack_b8->stateMgr;
        pUVar34 = extraout_r2_05;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar34 = pUVar22->m_UIPopupManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar34 != (UIManager *)0x0) {
          pPStack_b0 = (Player *)0xffffffff;
          func_0x00e97d5c(&fStack_c0,6);
          pPStack_b0 = (Player *)0xffffffff;
          (*(code *)*puStack_bc)(fStack_c0,pUVar35);
          goto LAB_0024f988;
        }
      }
      goto LAB_0024f9ac;
    }
  }
  pPStack_b0 = unaff_r6;
  func_0x00e899f0();
  pPStack_b0 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_b0 = (Player *)0xffffffff;
  uVar66 = __Unwind_SjLj_Resume();
  pPVar48 = (Player *)((ulonglong)uVar66 >> 0x20);
  pTStack_1b8 = pUVar43->m_Parent;
  piStack_1c0 = &pUVar43->m_Id;
  iVar16 = (int)uVar66 * 0x10;
  fStack_1c4 = (float)((uint)pUVar43->monitor >> 0x12);
  uStack_1b4 = 3.395715e-39;
  uStack_1d8 = in_q4._0_8_;
  pfStack_1d0 = unaff_r8;
  pPStack_1cc = unaff_r10;
  pTStack_1c8 = unaff_r11;
  pPStack_1bc = unaff_r6;
  if (*(int *)(iVar16 + 0x34) != 0) {
    func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x14);
    pNVar23 = (NetStatisticsUIForCTFTDM *)
              (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1e8.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar23 == (NetStatisticsUIForCTFTDM *)0x0) {
      if (*(int *)(iVar16 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,pPVar48);
        return;
      }
    }
    else {
      iVar17 = GetTotalScore(pNVar23,pPVar48,method_09);
      in_q4._4_4_ = iVar17;
      in_q4._0_4_ = iVar17;
      if (*(int *)(iVar16 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_1e8.m_UnityRuntimeReferenceData.instanceID);
        if (*(int *)(iVar16 + 0x34) != 0) {
          func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
          pNVar23 = (NetStatisticsUIForCTFTDM *)
                    (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,0);
          iVar17 = GetTotalScore(pNVar23,(Player *)pNVar23,method_10);
          if (*(int *)(iVar16 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar66 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar66) << 0x1f;
            uVar56 = uVar1 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar66)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar56 >> 0x1c) & 1)) {
              func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,0,pPVar48);
              return;
            }
            pPVar39 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
            pNVar23 = (NetStatisticsUIForCTFTDM *)
                      (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,pPVar39);
            iVar17 = GetTotalScore(pNVar23,(Player *)pNVar23,method_11);
            uVar66 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            uVar1 = uVar56 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar66) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar66 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = pPVar39;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (*(int *)(iVar16 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
                pcVar46 = *(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_0024fb64;
              }
            }
            else {
              if ((int)pPVar39 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar45 = (Player *)0x0;
                do {
                  if (*(int *)(iVar16 + 0x34) == 0) goto LAB_0024fb76;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
                  pNVar23 = (NetStatisticsUIForCTFTDM *)
                            (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar17 = GetTotalScore(pNVar23,(Player *)pNVar23,method_12);
                  uVar66 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar66) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar66 <= in_q4._0_4_) {
                    pPVar39 = unaff_r6;
                  }
                  else {
                    pPVar45 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar45->klass + (int)pPVar39);
                  unaff_r6 = pPVar45;
                } while (1 < (int)pPVar39 - (int)pPVar45);
              }
              if (*(int *)(iVar16 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar46 = *(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
LAB_0024fb64:
                (*pcVar46)(UStack_1e8.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pPVar48);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0024fb76:
  pPVar45 = (Player *)func_0x00e899f0();
  UStack_1e8.monitor = (void *)0x24fb7b;
  uStack_240 = in_q4._0_8_;
  uStack_238 = in_q4._8_8_;
  pPVar39 = (Player *)&cRam0141eb50;
  UStack_1e8.klass = (UnityEngine_GameObject *)&pTStack_1b8;
  if (cRam0141eb50 == '\0') {
    uVar12 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141eb50 = '\x01';
  }
  pAVar60 = (AlphaAnimationScript *)0x0;
  pWVar61 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar35 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar63 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_268 = ZEXT48(pWVar61) << 0x20;
  uStack_260 = CONCAT44(pWVar63,pUVar35);
  pTStack_278 = (Timer *)0x0;
  pUStack_288 = (UnityEngine_GameObject *)0x0;
  pvStack_298 = (void *)0x0;
  pTStack_2a8 = (Timer *)0x0;
  pUStack_2b8 = (UnityEngine_GameObject *)0x0;
  pIStack_2c8 = (IK1JointAnalytic *)0x0;
  pvStack_2d8 = (void *)0x0;
  pvStack_2e8 = (void *)0x0;
  pWStack_2f8 = (WayPoint *)0x0;
  lStack_308 = ZEXT48(pWVar61) << 0x20;
  pWStack_2fc = pWVar63;
  pUStack_300 = pUVar35;
  pvStack_258 = (void *)0x0;
  pWStack_2f4 = pWVar61;
  pUStack_2f0 = pUVar35;
  pWStack_2ec = pWVar63;
  pWStack_2e4 = pWVar61;
  pUStack_2e0 = pUVar35;
  pWStack_2dc = pWVar63;
  pWStack_2d4 = pWVar61;
  pUStack_2d0 = pUVar35;
  pWStack_2cc = pWVar63;
  pWStack_2c4 = pWVar61;
  pUStack_2c0 = pUVar35;
  pWStack_2bc = pWVar63;
  pWStack_2b4 = pWVar61;
  pUStack_2b0 = pUVar35;
  pWStack_2ac = pWVar63;
  pWStack_2a4 = pWVar61;
  pUStack_2a0 = pUVar35;
  pWStack_29c = pWVar63;
  pWStack_294 = pWVar61;
  pUStack_290 = pUVar35;
  pWStack_28c = pWVar63;
  pWStack_284 = pWVar61;
  pUStack_280 = pUVar35;
  pWStack_27c = pWVar63;
  pWStack_274 = pWVar61;
  pUStack_270 = pUVar35;
  pWStack_26c = pWVar63;
  pWStack_254 = pWVar61;
  pUStack_250 = pUVar35;
  pWStack_24c = pWVar63;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pPVar39 = pRVar13->vUI;
  }
  pPVar47 = pPVar45;
  pPVar54 = (Player *)&pvStack_258;
  if (pRVar13 != (Res2DManager *)0x0 && pPVar39 != (Player *)0x0) {
    if ((Player *)pPVar39->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar49 = (Player *)pPVar39->speedBooth;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pPVar39 = pRVar13->vUI;
    }
    unaff_r6 = pPVar49;
    if (pRVar13 != (Res2DManager *)0x0 && pPVar39 != (Player *)0x0) {
      pvVar36 = extraout_r2_06;
      if ((Player *)pPVar39->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar36 = extraout_r2_07;
      }
      pUVar24 = (UnitUI *)pPVar39->pickupCash;
      pPVar25 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar45,true,pvVar36);
      unaff_r10 = pPVar25;
      if (pPVar25 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_248,0x14,pPVar25);
        (*(code *)*puStack_244)(pUStack_248);
        if (pPVar49 != (Player *)0x0) {
          UVar57 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_328 + 0x10),(int)pPVar49,0,10,(void *)0x24);
          pvStack_258 = (void *)auStack_328._16_4_;
          pWStack_254 = pWStack_314;
          pUStack_250 = pUStack_310;
          pWStack_24c = pWStack_30c;
          UnityEngine.Rect::get_height(UVar57,(Player *)&pvStack_258);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_328,(int)pPVar49,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar40 = (Player *)0x0;
          lStack_268 = auStack_328._0_8_;
          uStack_260 = auStack_328._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            pPVar47 = (Player *)&pUStack_248;
            unaff_r10 = (Player *)0x0;
            uVar66 = func_0x00e919f4(*(undefined4 *)puVar6);
            __this_02 = (Player *)uVar66;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar66 >> 0x20));
            func_0x00e97d5c(pPVar47,0x14,pPVar25);
            pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248);
            UVar57.m_YMin = (float)extraout_var._0_4_;
            UVar57.m_Width = (float)extraout_var._4_4_;
            UVar57.m_Height = (float)extraout_var._8_4_;
            UVar57.m_XMin = extraout_s0_00;
            pPVar48 = unaff_r10;
            pPVar53 = pPVar25;
            pPVar39 = pPVar40;
            unaff_r6 = __this_02;
            pPVar54 = pPVar45;
            if ((int)pPVar40 < (int)pPVar26) {
              pPVar41 = (Player *)pPVar45->playerTransform;
              func_0x00e97d5c(pPVar47,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              UVar57.m_YMin = (float)extraout_var_00._0_4_;
              UVar57.m_Width = (float)extraout_var_00._4_4_;
              UVar57.m_Height = (float)extraout_var_00._8_4_;
              UVar57.m_XMin = extraout_s0_01;
              pPVar48 = pPVar40;
              pPVar53 = unaff_r10;
              if (pPVar41 != pPVar26) goto LAB_0024fd70;
              if (__this_02 != (Player *)0x0) {
                pPVar26 = __this_02->defentScript;
              }
              if (__this_02 == (Player *)0x0 || pPVar26 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar26,(UnitUI *)pPVar49,10,0x25,(void *)0x0);
              bVar7 = true;
            }
            else {
LAB_0024fd70:
              if (__this_02 != (Player *)0x0) {
                pPVar26 = __this_02->defentScript;
              }
              unaff_r10 = pPVar53;
              if (__this_02 == (Player *)0x0 || pPVar26 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar26,(UnitUI *)pPVar49,10,0x24,(void *)0x0);
            }
            if (__this_02 == (Player *)0x0) break;
            pPVar47 = __this_02->defentScript;
            __this_11.m_XMin = UnityEngine.Rect::get_x(UVar57,(Player *)&pvStack_258);
            __this_11.m_YMin = (float)extraout_var_01._0_4_;
            __this_11.m_Width = (float)extraout_var_01._4_4_;
            __this_11.m_Height = (float)extraout_var_01._8_4_;
            __this_12.m_XMin = UnityEngine.Rect::get_y(__this_11,(Player *)&pvStack_258);
            __this_12.m_YMin = (float)extraout_var_02._0_4_;
            __this_12.m_Width = (float)extraout_var_02._4_4_;
            __this_12.m_Height = (float)extraout_var_02._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d10,2,0x20);
            __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,(Player *)&pvStack_258);
            __this_13.m_YMin = (float)extraout_var_03._0_4_;
            __this_13.m_Width = (float)extraout_var_03._4_4_;
            __this_13.m_Height = (float)extraout_var_03._8_4_;
            __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,(Player *)&pvStack_258);
            __this_14.m_YMin = (float)extraout_var_04._0_4_;
            __this_14.m_Width = (float)extraout_var_04._4_4_;
            __this_14.m_Height = (float)extraout_var_04._8_4_;
            pAStack_338 = pAVar60;
            pWStack_334 = pWVar61;
            pUStack_330 = pUVar35;
            pWStack_32c = pWVar63;
            UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pAStack_338);
            pPVar39 = (Player *)&pvStack_258;
            pPVar48 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            pPVar54 = (Player *)0x0;
            if (pPVar47 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar47,__this_14,pAStack_338);
            pPVar48 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            if ((UIImage *)__this_02->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_02->mHead,(UnitUI *)pPVar49,10,
                               (int)&pPVar40->seatID,(void *)0x0);
            pUVar44 = (UIImage *)__this_02->mHead;
            __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&lStack_268);
            __this_15.m_YMin = (float)extraout_var_05._0_4_;
            __this_15.m_Width = (float)extraout_var_05._4_4_;
            __this_15.m_Height = (float)extraout_var_05._8_4_;
            __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,(Player *)&pvStack_258);
            __this_16.m_YMin = (float)extraout_var_06._0_4_;
            __this_16.m_Width = (float)extraout_var_06._4_4_;
            __this_16.m_Height = (float)extraout_var_06._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),unaff_d10,2,0x20);
            __this_17.m_XMin = UnityEngine.Rect::get_width(__this_16,&lStack_268);
            __this_17.m_YMin = (float)extraout_var_07._0_4_;
            __this_17.m_Width = (float)extraout_var_07._4_4_;
            __this_17.m_Height = (float)extraout_var_07._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_height(__this_17,(Player *)&pvStack_258);
            __this_18.m_YMin = (float)extraout_var_08._0_4_;
            __this_18.m_Width = (float)extraout_var_08._4_4_;
            __this_18.m_Height = (float)extraout_var_08._8_4_;
            pAStack_348 = pAVar60;
            pWStack_344 = pWVar61;
            pUStack_340 = pUVar35;
            pWStack_33c = pWVar63;
            UnityEngine.Rect::_ctor(__this_18,left_00,top_00,width_00,height_00,&pAStack_348);
            pPVar39 = (Player *)0x0;
            pPVar47 = (Player *)0x0;
            unaff_r6 = extraout_r0_08;
            pPVar48 = __this_02;
            unaff_r10 = extraout_r0_06;
            pPVar54 = pPVar40;
            if (pUVar44 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar44,__this_18,pAStack_348);
            func_0x00e97d5c(&pUStack_248,0x14,pPVar25);
            iVar16 = (*(code *)*puStack_244)(pUStack_248);
            fVar58 = extraout_s0_02;
            if ((int)pPVar40 < iVar16) {
              pPVar39 = __this_02->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              __this_19.m_YMin = (float)extraout_var_09._0_4_;
              __this_19.m_Width = (float)extraout_var_09._4_4_;
              __this_19.m_Height = (float)extraout_var_09._8_4_;
              __this_19.m_XMin = extraout_s0_03;
              pPVar47 = pPVar40;
              unaff_r6 = __this_02;
              unaff_r10 = pPVar25;
              pPVar54 = pPVar45;
              if (pPVar26 == (Player *)0x0) break;
              bVar8 = Player::GetSeatID(pPVar26,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar39 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar39,pUVar24,1,(uint)bVar8,(void *)0x0);
              pPVar47 = __this_02->defentOnebyOneScript;
              __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,&lStack_268);
              __this_20.m_YMin = (float)extraout_var_10._0_4_;
              __this_20.m_Width = (float)extraout_var_10._4_4_;
              __this_20.m_Height = (float)extraout_var_10._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),unaff_d11,2);
              __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,&pvStack_258);
              __this_21.m_YMin = (float)extraout_var_11._0_4_;
              __this_21.m_Width = (float)extraout_var_11._4_4_;
              __this_21.m_Height = (float)extraout_var_11._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_10,extraout_r0_10),unaff_d10,2,0x20);
              __this_22.m_XMin = UnityEngine.Rect::get_height(__this_21,&pvStack_258);
              __this_22.m_YMin = (float)extraout_var_12._0_4_;
              __this_22.m_Width = (float)extraout_var_12._4_4_;
              __this_22.m_Height = (float)extraout_var_12._8_4_;
              pAStack_358 = pAVar60;
              pWStack_354 = pWVar61;
              pUStack_350 = pUVar35;
              pWStack_34c = pWVar63;
              UnityEngine.Rect::_ctor(__this_22,left_01,top_01,width_01,height_01,&pAStack_358);
              pPVar54 = (Player *)0x0;
              pPVar39 = extraout_r0_11;
              pPVar48 = pPVar45;
              if (pPVar47 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar47,__this_22,pAStack_358);
              unaff_r10 = __this_02->defentOnebyOneScript;
              iVar16 = *(int *)puVar33;
              if (bVar7) {
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_13._0_4_;
                  __this_22.m_Width = (float)extraout_var_13._4_4_;
                  __this_22.m_Height = (float)extraout_var_13._8_4_;
                  iVar16 = *(int *)puVar33;
                }
                pPVar39 = *(Player **)(*(int *)(iVar16 + 0x50) + 600);
                if (pPVar39 == (Player *)0x0) break;
                if ((Player *)pPVar39->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_14._0_4_;
                  __this_22.m_Width = (float)extraout_var_14._4_4_;
                  __this_22.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_03 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar39->cc)->m_XMin;
              }
              else {
                fVar58 = extraout_s4;
                fVar59 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_15._0_4_;
                  __this_22.m_Width = (float)extraout_var_15._4_4_;
                  __this_22.m_Height = (float)extraout_var_15._8_4_;
                  iVar16 = *(int *)puVar33;
                  fVar58 = extraout_s4_00;
                  fVar59 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar47 = *(Player **)(*(int *)(iVar16 + 0x50) + 600);
                pPVar39 = extraout_r0_11;
                if (pPVar47 == (Player *)0x0) break;
                pPVar39 = pPVar47;
                if ((Player *)pPVar47->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_16._0_4_;
                  __this_22.m_Width = (float)extraout_var_16._4_4_;
                  __this_22.m_Height = (float)extraout_var_16._8_4_;
                  pPVar39 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar58 = extraout_s4_01;
                  fVar59 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar39 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ = (UserState *)((UnityEngine_Rect *)&pPVar47->cc)->m_XMin;
                pPVar26 = pPVar39;
                if ((Player *)pPVar39->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_17._0_4_;
                  __this_22.m_Width = (float)extraout_var_17._4_4_;
                  __this_22.m_Height = (float)extraout_var_17._8_4_;
                  pPVar26 = *(Player **)(*(int *)(*(int *)puVar33 + 0x50) + 600);
                  fVar58 = extraout_s4_02;
                  fVar59 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar47 = (Player *)0x0;
                if (pPVar26 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar39->userID;
                if ((Player *)pPVar26->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_18._0_4_;
                  __this_22.m_Width = (float)extraout_var_18._4_4_;
                  __this_22.m_Height = (float)extraout_var_18._8_4_;
                  fVar58 = extraout_s4_03;
                  fVar59 = extraout_s5_03;
                  b = extraout_s6_03;
                  a = extraout_s7_03;
                }
                pPVar47 = (Player *)0x3ecccccd;
                pAStack_368 = pAVar60;
                pWStack_364 = pWVar61;
                pUStack_360 = pUVar35;
                pWStack_35c = pWVar63;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_22,fVar58,fVar59,b,a,&pAStack_368);
                if (unaff_r10 == (Player *)0x0) break;
                method_03 = pAStack_368;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_22,method_03);
              pPVar39 = pPVar25;
              if ((UINumeric *)__this_02->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->showDefentTimer,1,(void *)0x0);
              pPVar47 = (Player *)__this_02->showDefentTimer;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pPVar39 = (Player *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pvVar27 = *(void **)puVar33;
              pvVar36 = extraout_r2_08;
              if (((*(byte *)((int)pvVar27 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar27 + 0x60) == 0)) {
                pvVar27 = (void *)func_0x00e97f1c();
                pvVar36 = extraout_r2_09;
              }
              pSVar19 = UIConstant::FormatNum(pvVar27,(int)pPVar39,pvVar36);
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar47,(UnitUI *)pPVar49,4,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->showDefentTimer;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_388 + 0x10),
                                         (UIImage *)pPVar45->showDefentTimer);
              pTStack_278 = (Timer *)auStack_388._16_4_;
              pWStack_274 = pWStack_374;
              pUStack_270 = pUStack_370;
              pWStack_26c = pWStack_36c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar57,&pTStack_278);
              __this_23.m_YMin = (float)extraout_var_19._0_4_;
              __this_23.m_Width = (float)extraout_var_19._4_4_;
              __this_23.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_23,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_12;
              pPVar48 = __this_02;
              unaff_r10 = (Player *)&pvStack_258;
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_388,(UIImage *)pPVar45->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pUStack_288 = (UnityEngine_GameObject *)auStack_388._0_4_;
              pWStack_284 = (Weapon *)auStack_388._4_4_;
              pUStack_280 = (UserState *)auStack_388._8_4_;
              pWStack_27c = (Weapon *)auStack_388._12_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_width(UVar57,&pUStack_288);
              __this_24.m_YMin = (float)extraout_var_20._0_4_;
              __this_24.m_Width = (float)extraout_var_20._4_4_;
              __this_24.m_Height = (float)extraout_var_20._8_4_;
              __this_25.m_XMin = UnityEngine.Rect::get_height(__this_24,(Player *)&pvStack_258);
              __this_25.m_YMin = (float)extraout_var_21._0_4_;
              __this_25.m_Width = (float)extraout_var_21._4_4_;
              __this_25.m_Height = (float)extraout_var_21._8_4_;
              pAStack_398 = pAVar60;
              pWStack_394 = pWVar61;
              pUStack_390 = pUVar35;
              pWStack_38c = pWVar63;
              UnityEngine.Rect::_ctor(__this_25,left_02,top_02,width_02,height_02,&pAStack_398);
              pPVar39 = extraout_r0_12;
              pPVar47 = (Player *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_25,pAStack_398);
              pPVar39 = pPVar40;
              unaff_r6 = extraout_r0_14;
              if ((UINumeric *)__this_02->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->playerSkill,1,(void *)0x0);
              pPVar47 = (Player *)__this_02->playerSkill;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              unaff_r6 = extraout_r0_14;
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              pPVar39 = (Player *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar36 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_13);
              unaff_r6 = extraout_r0_14;
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar47,(UnitUI *)pPVar49,3,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              unaff_r6 = extraout_r0_14;
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->playerSkill;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_3b8 + 0x10),
                                         (UIImage *)pPVar45->playerSkill);
              pvStack_298 = (void *)auStack_3b8._16_4_;
              pWStack_294 = pWStack_3a4;
              pUStack_290 = pUStack_3a0;
              pWStack_28c = pWStack_39c;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_298);
              __this_26.m_YMin = (float)extraout_var_22._0_4_;
              __this_26.m_Width = (float)extraout_var_22._4_4_;
              __this_26.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_26,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_15;
              unaff_r6 = (Player *)&pvStack_258;
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_3b8,(UIImage *)pPVar45->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pTStack_2a8 = (Timer *)auStack_3b8._0_4_;
              pWStack_2a4 = (Weapon *)auStack_3b8._4_4_;
              pUStack_2a0 = (UserState *)auStack_3b8._8_4_;
              pWStack_29c = (Weapon *)auStack_3b8._12_4_;
              __this_27.m_XMin = UnityEngine.Rect::get_width(UVar57,&pTStack_2a8);
              __this_27.m_YMin = (float)extraout_var_23._0_4_;
              __this_27.m_Width = (float)extraout_var_23._4_4_;
              __this_27.m_Height = (float)extraout_var_23._8_4_;
              __this_28.m_XMin = UnityEngine.Rect::get_height(__this_27,(Player *)&pvStack_258);
              __this_28.m_YMin = (float)extraout_var_24._0_4_;
              __this_28.m_Width = (float)extraout_var_24._4_4_;
              __this_28.m_Height = (float)extraout_var_24._8_4_;
              pAStack_3c8 = pAVar60;
              pWStack_3c4 = pWVar61;
              pUStack_3c0 = pUVar35;
              pWStack_3bc = pWVar63;
              UnityEngine.Rect::_ctor(__this_28,left_03,top_03,width_03,height_03,&pAStack_3c8);
              pPVar39 = extraout_r0_15;
              pPVar47 = (Player *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_28,pAStack_3c8);
              pPVar39 = extraout_r0_15;
              pPVar47 = pPVar25;
              if ((UINumeric *)__this_02->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              pPVar39 = (Player *)&pUStack_248;
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              pPVar39 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar36 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_14);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar49,4,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->speedBooth;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_3e8 + 0x10),
                                         (UIImage *)pPVar45->speedBooth);
              pUStack_2b8 = (UnityEngine_GameObject *)auStack_3e8._16_4_;
              pWStack_2b4 = pWStack_3d4;
              pUStack_2b0 = pUStack_3d0;
              pWStack_2ac = pWStack_3cc;
              __this_29.m_XMin = UnityEngine.Rect::get_x(UVar57,&pUStack_2b8);
              __this_29.m_YMin = (float)extraout_var_25._0_4_;
              __this_29.m_Width = (float)extraout_var_25._4_4_;
              __this_29.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_29,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_18;
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_3e8,(UIImage *)pPVar45->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pIStack_2c8 = (IK1JointAnalytic *)auStack_3e8._0_4_;
              pWStack_2c4 = (Weapon *)auStack_3e8._4_4_;
              pUStack_2c0 = (UserState *)auStack_3e8._8_4_;
              pWStack_2bc = (Weapon *)auStack_3e8._12_4_;
              __this_30.m_XMin = UnityEngine.Rect::get_width(UVar57,&pIStack_2c8);
              __this_30.m_YMin = (float)extraout_var_26._0_4_;
              __this_30.m_Width = (float)extraout_var_26._4_4_;
              __this_30.m_Height = (float)extraout_var_26._8_4_;
              __this_31.m_XMin = UnityEngine.Rect::get_height(__this_30,(Player *)&pvStack_258);
              __this_31.m_YMin = (float)extraout_var_27._0_4_;
              __this_31.m_Width = (float)extraout_var_27._4_4_;
              __this_31.m_Height = (float)extraout_var_27._8_4_;
              pAStack_3f8 = pAVar60;
              pWStack_3f4 = pWVar61;
              pUStack_3f0 = pUVar35;
              pWStack_3ec = pWVar63;
              UnityEngine.Rect::_ctor(__this_31,left_04,top_04,width_04,height_04,&pAStack_3f8);
              pPVar39 = extraout_r0_18;
              pPVar47 = (Player *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_31,pAStack_3f8);
              pPVar39 = __this_02;
              pPVar48 = pPVar25;
              if ((UINumeric *)__this_02->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->mSpine;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar25);
              pNVar23 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              pvVar36 = (void *)GetTotalScore(pNVar23,(Player *)pNVar23,method_15);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_16);
              pPVar47 = (Player *)&pUStack_248;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar49,3,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->mSpine;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_418 + 0x10),(UIImage *)pPVar45->mSpine)
              ;
              pvStack_2d8 = (void *)auStack_418._16_4_;
              pWStack_2d4 = pWStack_404;
              pUStack_2d0 = pUStack_400;
              pWStack_2cc = pWStack_3fc;
              __this_32.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_2d8);
              __this_32.m_YMin = (float)extraout_var_28._0_4_;
              __this_32.m_Width = (float)extraout_var_28._4_4_;
              __this_32.m_Height = (float)extraout_var_28._8_4_;
              UnityEngine.Rect::get_y(__this_32,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_21;
              pPVar48 = __this_02;
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_418,(UIImage *)pPVar45->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_2e8 = (void *)auStack_418._0_4_;
              pWStack_2e4 = (Weapon *)auStack_418._4_4_;
              pUStack_2e0 = (UserState *)auStack_418._8_4_;
              pWStack_2dc = (Weapon *)auStack_418._12_4_;
              __this_33.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_2e8);
              __this_33.m_YMin = (float)extraout_var_29._0_4_;
              __this_33.m_Width = (float)extraout_var_29._4_4_;
              __this_33.m_Height = (float)extraout_var_29._8_4_;
              __this_34.m_XMin = UnityEngine.Rect::get_height(__this_33,(Player *)&pvStack_258);
              __this_34.m_YMin = (float)extraout_var_30._0_4_;
              __this_34.m_Width = (float)extraout_var_30._4_4_;
              __this_34.m_Height = (float)extraout_var_30._8_4_;
              pAStack_428 = pAVar60;
              pWStack_424 = pWVar61;
              pUStack_420 = pUVar35;
              pWStack_41c = pWVar63;
              UnityEngine.Rect::_ctor(__this_34,left_05,top_05,width_05,height_05,&pAStack_428);
              pPVar39 = extraout_r0_21;
              pPVar47 = (Player *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_34,pAStack_428);
              pPVar39 = pPVar25;
              if ((UINumeric *)__this_02->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mWeapon,1,(void *)0x0);
              pPVar47 = (Player *)__this_02->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar25);
              pPVar26 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar40);
              pPVar48 = (Player *)&pUStack_248;
              if (pPVar26 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar26,(void *)0x0);
              pPVar39 = (Player *)0x0;
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar36 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_17);
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar47,(UnitUI *)pPVar49,3,pSVar19,(void *)0x0);
              pPVar47 = pPVar45;
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              pPVar48 = (Player *)__this_02->mWeapon;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_448 + 0x10),(UIImage *)pPVar45->mWeapon
                                        );
              pWStack_2f8 = (WayPoint *)auStack_448._16_4_;
              pWStack_2f4 = pWStack_434;
              pUStack_2f0 = pUStack_430;
              pWStack_2ec = pWStack_42c;
              __this_35.m_XMin = UnityEngine.Rect::get_x(UVar57,&pWStack_2f8);
              __this_35.m_YMin = (float)extraout_var_31._0_4_;
              __this_35.m_Width = (float)extraout_var_31._4_4_;
              __this_35.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_35,(Player *)&pvStack_258);
              pPVar39 = extraout_r0_24;
              pPVar54 = pPVar45;
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              pPVar47 = (Player *)auStack_448;
              unaff_d14._4_4_ = extraout_r0_25;
              unaff_d14._0_4_ = extraout_r0_25;
              UVar57 = UIImage::get_Rect((UIImage *)pPVar47,(UIImage *)pPVar45->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_308 = auStack_448._0_8_;
              _pUStack_300 = auStack_448._8_8_;
              __this_36.m_XMin = UnityEngine.Rect::get_width(UVar57,&lStack_308);
              __this_36.m_YMin = (float)extraout_var_32._0_4_;
              __this_36.m_Width = (float)extraout_var_32._4_4_;
              __this_36.m_Height = (float)extraout_var_32._8_4_;
              __this_37.m_XMin = UnityEngine.Rect::get_height(__this_36,(Player *)&pvStack_258);
              __this_37.m_YMin = (float)extraout_var_33._0_4_;
              __this_37.m_Width = (float)extraout_var_33._4_4_;
              __this_37.m_Height = (float)extraout_var_33._8_4_;
              pAStack_458 = pAVar60;
              pWStack_454 = pWVar61;
              pUStack_450 = pUVar35;
              pWStack_44c = pWVar63;
              UnityEngine.Rect::_ctor(__this_37,left_06,top_06,width_06,height_06,&pAStack_458);
              pPVar39 = extraout_r0_24;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_26;
              if (pPVar48 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar48,__this_37,pAStack_458);
              fVar58 = __this_37.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,fVar58,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_248,0xe,__this_02);
            (*(code *)*puStack_244)(pUStack_248);
            Add((NetStatisticsUIForCTFTDM *)pPVar45,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)__this_02,method_18);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar40 = (Player *)((int)&pPVar40->klass + 1);
            if (3 < (int)pPVar40) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pPVar45 = (Player *)func_0x00e899f0();
  pUStack_504 = (UnityEngine_Transform *)0x2505cf;
  pcVar42 = &cRam0141eb54;
  pAStack_560 = pAVar60;
  pWStack_55c = pWVar61;
  pUStack_558 = pUVar35;
  pWStack_554 = pWVar63;
  uStack_550 = unaff_d10;
  uStack_548 = unaff_d11;
  uStack_540 = unaff_d12;
  uStack_538 = unaff_d13;
  uStack_530 = unaff_d14;
  pPStack_520 = pPVar48;
  pPStack_51c = unaff_r10;
  pPStack_518 = pPVar54;
  pPStack_514 = pPVar39;
  pPStack_510 = pPVar47;
  pPStack_50c = unaff_r6;
  pUStack_508 = &UStack_1e8;
  if (cRam0141eb54 == '\0') {
    uVar12 = func_0x00e8e7f8(0x443);
    *(undefined4 *)PTR_DAT_0127f5a0 = uVar12;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    cRam0141eb54 = '\x01';
  }
  pvVar36 = (void *)0x0;
  pvVar27 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar62 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar64 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_588 = ZEXT48(pvVar27) << 0x20;
  uStack_580 = CONCAT44(pUVar64,pUVar62);
  pvStack_598 = (void *)0x0;
  pvStack_5a8 = (void *)0x0;
  pvStack_5b8 = (void *)0x0;
  pvStack_5c8 = (void *)0x0;
  pvStack_5d8 = (void *)0x0;
  pvStack_5e8 = (void *)0x0;
  pvStack_5f8 = (void *)0x0;
  pvStack_608 = (void *)0x0;
  pvStack_618 = (void *)0x0;
  lStack_628 = ZEXT48(pvVar27) << 0x20;
  uStack_620 = CONCAT44(pUVar64,pUVar62);
  pvStack_578 = (void *)0x0;
  pvStack_614 = pvVar27;
  pUStack_610 = pUVar62;
  pUStack_60c = pUVar64;
  pvStack_604 = pvVar27;
  pUStack_600 = pUVar62;
  pUStack_5fc = pUVar64;
  pvStack_5f4 = pvVar27;
  pUStack_5f0 = pUVar62;
  pUStack_5ec = pUVar64;
  pvStack_5e4 = pvVar27;
  pUStack_5e0 = pUVar62;
  pUStack_5dc = pUVar64;
  pvStack_5d4 = pvVar27;
  pUStack_5d0 = pUVar62;
  pUStack_5cc = pUVar64;
  pvStack_5c4 = pvVar27;
  pUStack_5c0 = pUVar62;
  pUStack_5bc = pUVar64;
  pvStack_5b4 = pvVar27;
  pUStack_5b0 = pUVar62;
  pUStack_5ac = pUVar64;
  pvStack_5a4 = pvVar27;
  pUStack_5a0 = pUVar62;
  pUStack_59c = pUVar64;
  pvStack_594 = pvVar27;
  pUStack_590 = pUVar62;
  pUStack_58c = pUVar64;
  pvStack_574 = pvVar27;
  pUStack_570 = pUVar62;
  pUStack_56c = pUVar64;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pcVar42 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pcVar42 != (char *)0x0) {
    if (*(uint *)(pcVar42 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar39 = *(Player **)(pcVar42 + 0x4c);
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 != (Res2DManager *)0x0) {
      pcVar42 = pRVar13->vUI;
    }
    pPVar48 = pPVar39;
    if (pRVar13 != (Res2DManager *)0x0 && pcVar42 != (char *)0x0) {
      pvVar28 = extraout_r2_10;
      if (*(uint *)(pcVar42 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_11;
      }
      pUVar24 = *(UnitUI **)(pcVar42 + 0x7c);
      pPVar47 = GetPlayers((NetStatisticsUIForCTFTDM *)pPVar45,false,pvVar28);
      pPVar54 = (Player *)&pvStack_578;
      if (pPVar47 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_568,0x14);
        (*(code *)*puStack_564)(pUStack_568);
        if (pPVar39 != (Player *)0x0) {
          unaff_r10 = (Player *)0x0;
          UVar57 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_648 + 0x10),(int)pPVar39,0,10,(void *)0x26);
          pvStack_578 = (void *)auStack_648._16_4_;
          pvStack_574 = pvStack_634;
          pUStack_570 = pUStack_630;
          pUStack_56c = pUStack_62c;
          UnityEngine.Rect::get_height(UVar57,(Player *)&pvStack_578);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_648,(int)pPVar39,0,10,(void *)0x18);
          puVar6 = PTR_DAT_0127f5a0;
          puVar33 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),0xc0000000c0000000,2);
          unaff_d10._0_4_ = (UnityEngine_GameObject *)0x0;
          unaff_d10._4_4_ = (UnityEngine_Transform *)0x0;
          pPVar49 = (Player *)0x0;
          lStack_588 = auStack_648._0_8_;
          uStack_580 = auStack_648._8_8_;
          unaff_d11._0_4_ = (UnityEngine_CharacterController *)0x42700000;
          do {
            uVar66 = func_0x00e919f4(*(undefined4 *)puVar6);
            pPVar40 = (Player *)uVar66;
            NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar40,
                       (void *)((ulonglong)uVar66 >> 0x20));
            func_0x00e97d5c(&pUStack_568,0x14,pPVar47);
            pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568);
            __this_38.m_YMin = (float)extraout_var_34._0_4_;
            __this_38.m_Width = (float)extraout_var_34._4_4_;
            __this_38.m_Height = (float)extraout_var_34._8_4_;
            __this_38.m_XMin = extraout_s0_04;
            pPVar48 = pPVar49;
            pPVar54 = pPVar40;
            if ((int)pPVar49 < (int)pPVar25) {
              pPVar26 = (Player *)pPVar45->playerTransform;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              __this_38.m_YMin = (float)extraout_var_35._0_4_;
              __this_38.m_Width = (float)extraout_var_35._4_4_;
              __this_38.m_Height = (float)extraout_var_35._8_4_;
              __this_38.m_XMin = extraout_s0_05;
              if (pPVar26 != pPVar25) goto LAB_002507c0;
              if ((pPVar40 == (Player *)0x0) || (pPVar40->defentScript == (UIClickButton *)0x0))
              break;
              UIImage::AddObject((UIImage *)pPVar40->defentScript,(UnitUI *)pPVar39,10,0x27,
                                 (void *)0x0);
              bVar7 = true;
            }
            else {
LAB_002507c0:
              if (pPVar40 != (Player *)0x0) {
                pPVar25 = pPVar40->defentScript;
              }
              if (pPVar40 == (Player *)0x0 || pPVar25 == (Player *)0x0) break;
              bVar7 = false;
              UIImage::AddObject((UIImage *)pPVar25,(UnitUI *)pPVar39,10,0x26,(void *)0x0);
            }
            unaff_r10 = pPVar49;
            if (pPVar40 == (Player *)0x0) break;
            __this_10 = pPVar40->defentScript;
            __this_39.m_XMin = UnityEngine.Rect::get_x(__this_38,&pvStack_578);
            __this_39.m_YMin = (float)extraout_var_36._0_4_;
            __this_39.m_Width = (float)extraout_var_36._4_4_;
            __this_39.m_Height = (float)extraout_var_36._8_4_;
            __this_40.m_XMin = UnityEngine.Rect::get_y(__this_39,&pvStack_578);
            __this_40.m_YMin = (float)extraout_var_37._0_4_;
            __this_40.m_Width = (float)extraout_var_37._4_4_;
            __this_40.m_Height = (float)extraout_var_37._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_28,extraout_r0_28),unaff_d10,2,0x20);
            __this_41.m_XMin = UnityEngine.Rect::get_width(__this_40,&pvStack_578);
            __this_41.m_YMin = (float)extraout_var_38._0_4_;
            __this_41.m_Width = (float)extraout_var_38._4_4_;
            __this_41.m_Height = (float)extraout_var_38._8_4_;
            __this_42.m_XMin = UnityEngine.Rect::get_height(__this_41,&pvStack_578);
            __this_42.m_YMin = (float)extraout_var_39._0_4_;
            __this_42.m_Width = (float)extraout_var_39._4_4_;
            __this_42.m_Height = (float)extraout_var_39._8_4_;
            pvStack_658 = pvVar36;
            pvStack_654 = pvVar27;
            pUStack_650 = pUVar62;
            pUStack_64c = pUVar64;
            UnityEngine.Rect::_ctor(__this_42,left_07,top_07,width_07,height_07,&pvStack_658);
            pPVar48 = (Player *)0x0;
            if (__this_10 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_10,__this_42,pvStack_658);
            if ((UIImage *)pPVar40->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)pPVar40->mHead,(UnitUI *)pPVar39,10,(int)&pPVar49->seatID,
                               (void *)0x0);
            pUVar44 = (UIImage *)pPVar40->mHead;
            __this_43.m_XMin = UnityEngine.Rect::get_x(__this_42,&lStack_588);
            __this_43.m_YMin = (float)extraout_var_40._0_4_;
            __this_43.m_Width = (float)extraout_var_40._4_4_;
            __this_43.m_Height = (float)extraout_var_40._8_4_;
            __this_44.m_XMin = UnityEngine.Rect::get_y(__this_43,&pvStack_578);
            __this_44.m_YMin = (float)extraout_var_41._0_4_;
            __this_44.m_Width = (float)extraout_var_41._4_4_;
            __this_44.m_Height = (float)extraout_var_41._8_4_;
            unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_30,extraout_r0_30),unaff_d10,2,0x20);
            __this_45.m_XMin = UnityEngine.Rect::get_width(__this_44,&lStack_588);
            __this_45.m_YMin = (float)extraout_var_42._0_4_;
            __this_45.m_Width = (float)extraout_var_42._4_4_;
            __this_45.m_Height = (float)extraout_var_42._8_4_;
            __this_46.m_XMin = UnityEngine.Rect::get_height(__this_45,&pvStack_578);
            __this_46.m_YMin = (float)extraout_var_43._0_4_;
            __this_46.m_Width = (float)extraout_var_43._4_4_;
            __this_46.m_Height = (float)extraout_var_43._8_4_;
            pvStack_668 = pvVar36;
            pvStack_664 = pvVar27;
            pUStack_660 = pUVar62;
            pUStack_65c = pUVar64;
            UnityEngine.Rect::_ctor(__this_46,left_08,top_08,width_08,height_08,&pvStack_668);
            pPVar48 = extraout_r0_29;
            if (pUVar44 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar44,__this_46,pvStack_668);
            func_0x00e97d5c(&pUStack_568,0x14,pPVar47);
            iVar16 = (*(code *)*puStack_564)(pUStack_568);
            fVar58 = extraout_s0_06;
            if ((int)pPVar49 < iVar16) {
              pUVar44 = pPVar40->defentOnebyOneScript;
              func_0x00e97d5c((Player *)&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              __this_47.m_YMin = (float)extraout_var_44._0_4_;
              __this_47.m_Width = (float)extraout_var_44._4_4_;
              __this_47.m_Height = (float)extraout_var_44._8_4_;
              __this_47.m_XMin = extraout_s0_07;
              pPVar48 = pPVar49;
              pPVar54 = pPVar47;
              if (pPVar25 == (Player *)0x0) break;
              bVar8 = Player::GetSeatID(pPVar25,(void *)0x0);
              pPVar54 = (Player *)&pUStack_568;
              if (pUVar44 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar44,pUVar24,1,(uint)bVar8,(void *)0x0);
              pUVar44 = pPVar40->defentOnebyOneScript;
              __this_48.m_XMin = UnityEngine.Rect::get_x(__this_47,&lStack_588);
              __this_48.m_YMin = (float)extraout_var_45._0_4_;
              __this_48.m_Width = (float)extraout_var_45._4_4_;
              __this_48.m_Height = (float)extraout_var_45._8_4_;
              unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_31,extraout_r0_31),unaff_d11,2);
              __this_49.m_XMin = UnityEngine.Rect::get_y(__this_48,&pvStack_578);
              __this_49.m_YMin = (float)extraout_var_46._0_4_;
              __this_49.m_Width = (float)extraout_var_46._4_4_;
              __this_49.m_Height = (float)extraout_var_46._8_4_;
              unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_32,extraout_r0_32),unaff_d10,2,0x20);
              __this_50.m_XMin = UnityEngine.Rect::get_height(__this_49,&pvStack_578);
              __this_50.m_YMin = (float)extraout_var_47._0_4_;
              __this_50.m_Width = (float)extraout_var_47._4_4_;
              __this_50.m_Height = (float)extraout_var_47._8_4_;
              pvStack_678 = pvVar36;
              pvStack_674 = pvVar27;
              pUStack_670 = pUVar62;
              pUStack_66c = pUVar64;
              UnityEngine.Rect::_ctor(__this_50,left_09,top_09,width_09,height_09,&pvStack_678);
              unaff_r10 = extraout_r0_33;
              if (pUVar44 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar44,__this_50,pvStack_678);
              pUVar44 = pPVar40->defentOnebyOneScript;
              iVar16 = *(int *)puVar33;
              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                __this_50.m_XMin = (float)func_0x00e97f1c();
                __this_50.m_YMin = (float)extraout_var_48._0_4_;
                __this_50.m_Width = (float)extraout_var_48._4_4_;
                __this_50.m_Height = (float)extraout_var_48._8_4_;
                iVar16 = *(int *)puVar33;
              }
              iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 600);
              unaff_r10 = pPVar39;
              if (iVar16 == 0) break;
              if (*(uint *)(iVar16 + 0xc) < 2) {
                func_0x00e89b48();
                __this_50.m_XMin = (float)func_0x00e89944();
                __this_50.m_YMin = (float)extraout_var_49._0_4_;
                __this_50.m_Width = (float)extraout_var_49._4_4_;
                __this_50.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar44 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar44,(UnityEngine_Color)__this_50,*(void **)(iVar16 + 0x20));
              if ((UINumeric *)pPVar40->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->showDefentTimer,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->showDefentTimer;
              func_0x00e97d5c((Player *)&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              if (pPVar25 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar28 = (void *)PlayerVSStatistics::get_SecureFlags(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_19);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,4,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar40->showDefentTimer;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_698 + 0x10),
                                         (UIImage *)pPVar45->showDefentTimer);
              pvStack_598 = (void *)auStack_698._16_4_;
              pvStack_594 = pvStack_684;
              pUStack_590 = pUStack_680;
              pUStack_58c = pUStack_67c;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_598);
              __this_51.m_YMin = (float)extraout_var_50._0_4_;
              __this_51.m_Width = (float)extraout_var_50._4_4_;
              __this_51.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_51,(Player *)&pvStack_578);
              pPVar48 = (Player *)&pvStack_578;
              pPVar54 = pPVar40;
              if ((UIImage *)pPVar45->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_34;
              unaff_d14._0_4_ = extraout_r0_34;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_698,(UIImage *)pPVar45->showDefentTimer)
              ;
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5a8 = (void *)auStack_698._0_4_;
              pvStack_5a4 = (void *)auStack_698._4_4_;
              pUStack_5a0 = (UnityEngine_GameObject *)auStack_698._8_4_;
              pUStack_59c = (UnityEngine_Transform *)auStack_698._12_4_;
              __this_52.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_5a8);
              __this_52.m_YMin = (float)extraout_var_51._0_4_;
              __this_52.m_Width = (float)extraout_var_51._4_4_;
              __this_52.m_Height = (float)extraout_var_51._8_4_;
              __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,(Player *)&pvStack_578);
              __this_53.m_YMin = (float)extraout_var_52._0_4_;
              __this_53.m_Width = (float)extraout_var_52._4_4_;
              __this_53.m_Height = (float)extraout_var_52._8_4_;
              pvStack_6a8 = pvVar36;
              pvStack_6a4 = pvVar27;
              pUStack_6a0 = pUVar62;
              pUStack_69c = pUVar64;
              UnityEngine.Rect::_ctor(__this_53,left_10,top_10,width_10,height_10,&pvStack_6a8);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_53,pvStack_6a8);
              unaff_r10 = (Player *)0x0;
              if ((UINumeric *)pPVar40->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->playerSkill,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->playerSkill;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              if (pPVar25 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar28 = (void *)PlayerVSStatistics::get_AssistFlags(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_20);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,3,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              pUVar43 = (UINumeric *)pPVar40->playerSkill;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_6c8 + 0x10),
                                         (UIImage *)pPVar45->playerSkill);
              pvStack_5b8 = (void *)auStack_6c8._16_4_;
              pvStack_5b4 = pvStack_6b4;
              pUStack_5b0 = pUStack_6b0;
              pUStack_5ac = pUStack_6ac;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5b8);
              __this_54.m_YMin = (float)extraout_var_53._0_4_;
              __this_54.m_Width = (float)extraout_var_53._4_4_;
              __this_54.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_54,(Player *)&pvStack_578);
              unaff_r10 = pPVar45;
              pPVar54 = (Player *)&pvStack_578;
              if ((UIImage *)pPVar45->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_6c8,(UIImage *)pPVar45->playerSkill);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5c8 = (void *)auStack_6c8._0_4_;
              pvStack_5c4 = (void *)auStack_6c8._4_4_;
              pUStack_5c0 = (UnityEngine_GameObject *)auStack_6c8._8_4_;
              pUStack_5bc = (UnityEngine_Transform *)auStack_6c8._12_4_;
              __this_55.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_5c8);
              __this_55.m_YMin = (float)extraout_var_54._0_4_;
              __this_55.m_Width = (float)extraout_var_54._4_4_;
              __this_55.m_Height = (float)extraout_var_54._8_4_;
              __this_56.m_XMin = UnityEngine.Rect::get_height(__this_55,(Player *)&pvStack_578);
              __this_56.m_YMin = (float)extraout_var_55._0_4_;
              __this_56.m_Width = (float)extraout_var_55._4_4_;
              __this_56.m_Height = (float)extraout_var_55._8_4_;
              pvStack_6d8 = pvVar36;
              pvStack_6d4 = pvVar27;
              pUStack_6d0 = pUVar62;
              pUStack_6cc = pUVar64;
              UnityEngine.Rect::_ctor(__this_56,left_11,top_11,width_11,height_11,&pvStack_6d8);
              pPVar48 = extraout_r0_36;
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar43,__this_56,pvStack_6d8);
              pPVar48 = pPVar45;
              if ((UINumeric *)pPVar40->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->speedBooth,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->speedBooth;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              if ((pPVar25 == (Player *)0x0) ||
                 (pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0),
                 pPVar20 == (PlayerVSStatistics *)0x0)) break;
              pvVar28 = (void *)PlayerVSStatistics::get_Kills(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_21);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,4,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar40->speedBooth;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_6f8 + 0x10),
                                         (UIImage *)pPVar45->speedBooth);
              pvStack_5d8 = (void *)auStack_6f8._16_4_;
              pvStack_5d4 = pvStack_6e4;
              pUStack_5d0 = pUStack_6e0;
              pUStack_5cc = pUStack_6dc;
              __this_57.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5d8);
              __this_57.m_YMin = (float)extraout_var_56._0_4_;
              __this_57.m_Width = (float)extraout_var_56._4_4_;
              __this_57.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_57,(Player *)&pvStack_578);
              pPVar54 = pPVar45;
              if ((UIImage *)pPVar45->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_6f8,(UIImage *)pPVar45->speedBooth);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_5e8 = (void *)auStack_6f8._0_4_;
              pvStack_5e4 = (void *)auStack_6f8._4_4_;
              pUStack_5e0 = (UnityEngine_GameObject *)auStack_6f8._8_4_;
              pUStack_5dc = (UnityEngine_Transform *)auStack_6f8._12_4_;
              __this_58.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_5e8);
              __this_58.m_YMin = (float)extraout_var_57._0_4_;
              __this_58.m_Width = (float)extraout_var_57._4_4_;
              __this_58.m_Height = (float)extraout_var_57._8_4_;
              __this_59.m_XMin = UnityEngine.Rect::get_height(__this_58,(Player *)&pvStack_578);
              __this_59.m_YMin = (float)extraout_var_58._0_4_;
              __this_59.m_Width = (float)extraout_var_58._4_4_;
              __this_59.m_Height = (float)extraout_var_58._8_4_;
              pvStack_708 = pvVar36;
              pvStack_704 = pvVar27;
              pUStack_700 = pUVar62;
              pUStack_6fc = pUVar64;
              UnityEngine.Rect::_ctor(__this_59,left_12,top_12,width_12,height_12,&pvStack_708);
              pPVar48 = extraout_r0_38;
              if (unaff_r10 == (Player *)0x0) break;
              pPVar48 = (Player *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_59,pvStack_708);
              if ((UINumeric *)pPVar40->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->mSpine,1,(void *)0x0);
              pUVar43 = (UINumeric *)pPVar40->mSpine;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar47);
              pNVar23 = (NetStatisticsUIForCTFTDM *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              pvVar28 = (void *)GetTotalScore(pNVar23,(Player *)pNVar23,method_22);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_23);
              if (pUVar43 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar39,3,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar40->mSpine;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_728 + 0x10),(UIImage *)pPVar45->mSpine)
              ;
              pvStack_5f8 = (void *)auStack_728._16_4_;
              pvStack_5f4 = pvStack_714;
              pUStack_5f0 = pUStack_710;
              pUStack_5ec = pUStack_70c;
              __this_60.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5f8);
              __this_60.m_YMin = (float)extraout_var_59._0_4_;
              __this_60.m_Width = (float)extraout_var_59._4_4_;
              __this_60.m_Height = (float)extraout_var_59._8_4_;
              UnityEngine.Rect::get_y(__this_60,(Player *)&pvStack_578);
              if ((UIImage *)pPVar45->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_728,(UIImage *)pPVar45->mSpine);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              pvStack_608 = (void *)auStack_728._0_4_;
              pvStack_604 = (void *)auStack_728._4_4_;
              pUStack_600 = (UnityEngine_GameObject *)auStack_728._8_4_;
              pUStack_5fc = (UnityEngine_Transform *)auStack_728._12_4_;
              __this_61.m_XMin = UnityEngine.Rect::get_width(UVar57,&pvStack_608);
              __this_61.m_YMin = (float)extraout_var_60._0_4_;
              __this_61.m_Width = (float)extraout_var_60._4_4_;
              __this_61.m_Height = (float)extraout_var_60._8_4_;
              __this_62.m_XMin = UnityEngine.Rect::get_height(__this_61,(Player *)&pvStack_578);
              __this_62.m_YMin = (float)extraout_var_61._0_4_;
              __this_62.m_Width = (float)extraout_var_61._4_4_;
              __this_62.m_Height = (float)extraout_var_61._8_4_;
              pvStack_738 = pvVar36;
              pvStack_734 = pvVar27;
              pUStack_730 = pUVar62;
              pUStack_72c = pUVar64;
              UnityEngine.Rect::_ctor(__this_62,left_13,top_13,width_13,height_13,&pvStack_738);
              pPVar48 = extraout_r0_40;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_62,pvStack_738);
              unaff_r10 = (Player *)0x0;
              pPVar48 = pPVar45;
              pPVar54 = (Player *)&pUStack_568;
              if ((UINumeric *)pPVar40->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar40->mWeapon,1,(void *)0x0);
              pPVar54 = (Player *)pPVar40->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_568,0x1f,pPVar47);
              pPVar25 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar49);
              if (pPVar25 == (Player *)0x0) break;
              pPVar20 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar20 == (PlayerVSStatistics *)0x0) break;
              pvVar28 = (void *)PlayerVSStatistics::get_CashReward(pPVar20,(void *)0x0);
              pSVar19 = UIConstant::FormatNum(pvVar28,(int)pvVar28,method_24);
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar54,(UnitUI *)pPVar39,3,pSVar19,(void *)0x0);
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              pPVar54 = (Player *)pPVar40->mWeapon;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_758 + 0x10),(UIImage *)pPVar45->mWeapon
                                        );
              pvStack_618 = (void *)auStack_758._16_4_;
              pvStack_614 = pvStack_744;
              pUStack_610 = pUStack_740;
              pUStack_60c = pUStack_73c;
              __this_63.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_618);
              __this_63.m_YMin = (float)extraout_var_62._0_4_;
              __this_63.m_Width = (float)extraout_var_62._4_4_;
              __this_63.m_Height = (float)extraout_var_62._8_4_;
              UnityEngine.Rect::get_y(__this_63,(Player *)&pvStack_578);
              unaff_r10 = pPVar45;
              if ((UIImage *)pPVar45->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_758,(UIImage *)pPVar45->mWeapon);
              unaff_d13 = FloatVectorSub(unaff_d14,unaff_d10,2,0x20);
              lStack_628 = auStack_758._0_8_;
              uStack_620 = auStack_758._8_8_;
              __this_64.m_XMin = UnityEngine.Rect::get_width(UVar57,&lStack_628);
              __this_64.m_YMin = (float)extraout_var_63._0_4_;
              __this_64.m_Width = (float)extraout_var_63._4_4_;
              __this_64.m_Height = (float)extraout_var_63._8_4_;
              __this_65.m_XMin = UnityEngine.Rect::get_height(__this_64,(Player *)&pvStack_578);
              __this_65.m_YMin = (float)extraout_var_64._0_4_;
              __this_65.m_Width = (float)extraout_var_64._4_4_;
              __this_65.m_Height = (float)extraout_var_64._8_4_;
              pvStack_768 = pvVar36;
              pvStack_764 = pvVar27;
              pUStack_760 = pUVar62;
              pUStack_75c = pUVar64;
              UnityEngine.Rect::_ctor(__this_65,left_14,top_14,width_14,height_14,&pvStack_768);
              pPVar48 = extraout_r0_42;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_65,pvStack_768);
              fVar58 = __this_65.m_XMin;
            }
            if (!bVar7) {
              NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar40,fVar58,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pPVar40,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_568,0xe,pPVar40);
            (*(code *)*puStack_564)(pUStack_568);
            Add((NetStatisticsUIForCTFTDM *)pPVar45,
                (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)pPVar40,method_25);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar49 = (Player *)((int)&pPVar49->klass + 1);
            if (3 < (int)pPVar49) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar66 = func_0x00e899f0();
  cVar9 = cRam0141eb58;
  iStack_8fc = (int)((ulonglong)uVar66 >> 0x20);
  __this_08 = (undefined4 *)uVar66;
  uStack_814 = 0x250f6f;
  puStack_87c = (undefined1 *)&pPStack_900;
  puStack_88c = PTR____gxx_personality_sj0_0127c070;
  puStack_888 = &UNK_0125b994;
  puStack_880 = &UNK_002511dd;
  pppUStack_884 = &ppUStack_818;
  pvStack_870 = pvVar36;
  pvStack_86c = pvVar27;
  pUStack_868 = pUVar62;
  pUStack_864 = pUVar64;
  uStack_860 = unaff_d10;
  uStack_858 = unaff_d11;
  uStack_850 = unaff_d12;
  uStack_848 = unaff_d13;
  uStack_840 = unaff_d14;
  ppUStack_818 = &pUStack_508;
  __Unwind_SjLj_Register(auStack_8a4);
  if (cVar9 == '\0') {
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar12;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar12;
    cRam0141eb58 = '\x01';
  }
  puVar50 = &uStack_8d0;
  uVar12 = 0xffffffff;
  uStack_8d0 = 0;
  uStack_8cc = 0;
  uStack_8c8 = 0;
  uStack_8c4 = 0;
  puStack_8a0 = (undefined4 *)0xffffffff;
  pvStack_8a8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_8a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_8a8,*(void **)PTR_DAT_0127df04);
  puVar3 = __this_08 + 0xd;
  if ((void *)*puVar3 == (void *)0x0) {
    puStack_8a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_08 = &uStack_8e0;
    puStack_8a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_08,(void *)*puVar3);
    uStack_8d0 = uStack_8e0;
    uStack_8cc = uStack_8dc;
    uStack_8c8 = uStack_8d8;
    uStack_8c4 = uStack_8d4;
    puStack_8f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_8f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_8a0 = (undefined4 *)0xb;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_8d0,(void *)*puStack_8f4);
      if (!bVar7) break;
      puStack_8a0 = (undefined4 *)0xc;
      pPVar48 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_8d0,(void *)*puStack_8f8);
      if (iStack_8fc == 0) {
        if (pPVar48 == (Player *)0x0) {
          puStack_8a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar48 = extraout_r2_13;
        }
        puStack_8a0 = (undefined4 *)0x7;
        pPStack_900 = pPVar48;
        bVar8 = Player::GetSeatID(pPVar48,(void *)0x0);
        if (3 < bVar8) {
          if (pvStack_8a8 == (void *)0x0) {
            puStack_8a0 = (undefined4 *)0x8;
            func_0x00e899f0();
          }
          puStack_8a0 = (undefined4 *)0x9;
          func_0x00e97d5c(&uStack_8b8,0x16,pvStack_8a8);
          puStack_8a0 = (undefined4 *)0xa;
          (*(code *)*puStack_8b4)(uStack_8b8,pPStack_900);
        }
      }
      else {
        if (pPVar48 == (Player *)0x0) {
          puStack_8a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar48 = extraout_r2_12;
        }
        puStack_8a0 = (undefined4 *)0x2;
        pPStack_900 = pPVar48;
        bVar8 = Player::GetSeatID(pPVar48,(void *)0x0);
        if (bVar8 < 4) {
          if (pvStack_8a8 == (void *)0x0) {
            puStack_8a0 = (undefined4 *)0x3;
            func_0x00e899f0();
          }
          puStack_8a0 = (undefined4 *)0x4;
          func_0x00e97d5c(&uStack_8c0,0x16,pvStack_8a8);
          puStack_8a0 = (undefined4 *)0x5;
          (*(code *)*puStack_8bc)(uStack_8c0,pPStack_900);
        }
      }
    }
    pPVar48 = (Player *)0x0;
    uVar12 = 1;
    uStack_8f0 = CONCAT44(uStack_8cc,uStack_8d0);
    auVar4._8_4_ = uStack_8c8;
    auVar4._0_8_ = uStack_8f0;
    auVar4._12_4_ = uStack_8c4;
    puVar50 = (undefined4 *)0xffffffff;
    uStack_8e8 = auVar4._8_8_;
    puStack_8a0 = (undefined4 *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar16 != 0) {
      puStack_8a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_8b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_8a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_8ac)(uStack_8b0);
      __Unwind_SjLj_Unregister(auStack_8a4);
      return;
    }
  }
  puStack_8a0 = puVar50;
  func_0x00e899f0();
  puStack_8a0 = (undefined4 *)0xffffffff;
  func_0x00237844(pPVar48);
  puStack_8a0 = (undefined4 *)0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_904 = 0x2512b7;
  pcVar42 = &cRam0141eb70;
  puStack_914 = __this_08;
  uStack_910 = uVar12;
  puStack_90c = puVar50;
  pppUStack_908 = &ppUStack_818;
  if (cRam0141eb70 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd,(Player *)&pUStack_558,extraout_r3 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb70 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 != (GameApp *)0x0) &&
     (pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
    bVar7 = GameWorld::get_Exit(pGVar15,(void *)0x0);
    puVar50 = (undefined4 *)(uint)bVar7;
    if (((Player *)&pUStack_558 != (Player *)0x0) &&
       (pPVar20 = Player::get_VSStatistics((Player *)&pUStack_558,(void *)0x0),
       pPVar20 != (PlayerVSStatistics *)0x0)) {
      pcVar42 = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
      if (puVar50 != (undefined4 *)0x0) {
        return;
      }
      pPVar20 = Player::get_VSStatistics((Player *)&pUStack_558,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
        return;
      }
    }
  }
  uVar66 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
  score = (char *)uVar66;
  uStack_918 = 0x25135d;
  pPStack_924 = (Player *)&pUStack_558;
  pcStack_920 = pcVar42;
  ppppUStack_91c = &pppUStack_908;
  if ((__this_07 != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_92c,0x16);
    (*(code *)*puStack_928)(uStack_92c,__this_07);
    return;
  }
  pcVar29 = (char *)func_0x00e899f0();
  uStack_930 = 0x25138d;
  pcVar42 = &cRam0141eb5c;
  pPStack_94c = pPVar48;
  pPStack_948 = unaff_r10;
  pPStack_944 = pPVar54;
  puStack_938 = puVar50;
  pppppUStack_934 = &ppppUStack_91c;
  if (cRam0141eb5c == '\0') {
    pNStack_940 = __this_07;
    pcStack_93c = score;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    uVar66 = CONCAT44(pNStack_940,pcStack_93c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb5c = '\x01';
  }
  pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
  pcStack_93c = (char *)uVar66;
  uStack_958 = 0;
  uStack_95c = 0;
  cVar9 = pcVar29[0x2c];
  if (cVar9 == '\x02') {
    if (pcVar29[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar66 = CONCAT44(pNStack_940,pcStack_93c);
      }
      pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
      pcStack_93c = (char *)uVar66;
      pPVar48 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_968,(void *)0x0,(void *)0x0);
      pcVar42 = *(char **)(pcVar29 + 0x74);
      d1.kind = SStack_968.kind;
      d1.ticks._ticks = SStack_968.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_970,(void *)0x0,d1,*(System_DateTime *)(pcVar29 + 0x6c),(void *)0x0);
      uStack_958 = SStack_970._ticks._4_4_;
      uStack_95c = (undefined4)SStack_970._ticks;
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pcVar42 = pRVar13->vUI;
      }
      score = (char *)SStack_968.kind;
      if (pRVar13 == (Res2DManager *)0x0 || pcVar42 == (char *)0x0) goto LAB_002517d8;
      pvVar28 = extraout_r2_14;
      if (*(int *)(pcVar42 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar28 = extraout_r2_15;
      }
      pPVar48 = *(Player **)(pcVar42 + 0x10);
      if (pPVar48 != (Player *)0x0) {
        __this_69._ticks._4_4_ = 0;
        __this_69._ticks._0_4_ = &uStack_95c;
        System.TimeSpan::get_TotalSeconds(__this_69,pvVar28);
        puVar33 = PTR_DAT_0127ee7c;
        iVar16 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar33;
        }
        unaff_r10 = (Player *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_43),
                               **(int **)(iVar16 + 0x50),(void *)0x0);
        pUVar43 = *(UINumeric **)(pcVar29 + 100);
        iVar16 = **(int **)(*(int *)puVar33 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar19 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r10,(void *)0x0);
        pcVar42 = (char *)0x0;
        if (pUVar43 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar43,(UnitUI *)pPVar48,0,pSVar19,(void *)0x0);
        pvVar28 = extraout_r2_16;
      }
      __this_70._ticks._4_4_ = 0;
      __this_70._ticks._0_4_ = &uStack_95c;
      System.TimeSpan::get_TotalSeconds(__this_70,pvVar28);
      pcVar42 = PTR_DAT_0127ee7c;
      iVar16 = *(int *)PTR_DAT_0127ee7c;
      pvVar28 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar28 = *(void **)(iVar16 + 0x60), pvVar28 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)pcVar42;
        pvVar28 = extraout_r1_02;
      }
      uVar66 = CONCAT44(pNStack_940,pcStack_93c);
      dVar65 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_70._ticks._4_4_;
      pPVar48 = extraout_r0_44;
      if (dVar65 <= (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_44)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar16 + 0x50),pvVar28);
        uVar66 = CONCAT44(pNStack_940,pcStack_93c);
        pcVar29[0x78] = '\0';
      }
    }
    pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_93c = (char *)uVar66;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar66 = CONCAT44(pNStack_940,pcStack_93c);
    }
    pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_93c = (char *)uVar66;
    pvVar28 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar28 != (void *)0x0) {
      pPVar54 = (Player *)((int)pvVar28 + 0x2c);
      pPVar48 = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar28 + 0xc) <= (int)pPVar48) {
          return;
        }
        if (*(Player **)((int)pvVar28 + 0xc) <= pPVar48) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar29 + 8) == 0) break;
        auVar5 = *(undefined1 (*) [12])((int)&pPVar54[-1].<AngleV>k__BackingField + 1);
        pvVar10 = pPVar54->klass;
        pauVar2 = (undefined1 (*) [16])((int)&pPVar54[-1].<Team>k__BackingField + 1);
        unaff_r10 = *(Player **)*pauVar2;
        pcVar42 = *(char **)((int)&pPVar54[-1].<VSStatistics>k__BackingField + 1);
        score = *(char **)((int)&pPVar54[-1].<SlowEffect>k__BackingField + 1);
        auVar4 = *pauVar2;
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar29 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar7) {
          iVar16 = *(int *)(pcVar29 + 8);
          pUVar34 = (UIManager *)0x0;
          if (iVar16 != 0) {
            pUVar34 = *(UIManager **)(iVar16 + 0x24);
          }
          if (iVar16 == 0 || pUVar34 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar10;
          touch._12_16_ = auVar4;
          touch._0_12_ = auVar5;
          UIManager::HandleInput(pUVar34,touch,(void *)0x0);
        }
        pPVar54 = (Player *)&pPVar54->weaponList;
        pPVar48 = (Player *)((int)&pPVar48->klass + 1);
      } while( true );
    }
  }
  else if (cVar9 == '\x01') {
    func_0x00e97d5c(&uStack_954,10,pcVar29);
    (*(code *)*puStack_950)(uStack_954);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 != (GameApp *)0x0) {
      pUVar35 = GameApp::GetUserState(pGVar14,(void *)0x0);
      if (pUVar35 != (UserState *)0x0) {
        pcVar42 = UserState::GetBattleStates(pUVar35,(void *)0x0);
        if (pcVar42 != (char *)0x0) {
          if (*(uint *)(pcVar42 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pPVar48 = (Player *)
                    func_0x00239d48(*(undefined4 *)(pcVar42 + 0x14),*(undefined4 *)PTR_DAT_0127df5c)
          ;
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
            if (pGVar15 != (GameWorld *)0x0) {
              bVar7 = GameWorld::get_Exit(pGVar15,(void *)0x0);
              pcVar42 = (char *)(uint)bVar7;
              if (*(Player **)(pcVar29 + 0xc) != (Player *)0x0) {
                pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar29 + 0xc),(void *)0x0);
                if (pPVar20 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
                  if (pcVar42 == (char *)0x1) {
                    if (pPVar48 != (Player *)0x0) {
LAB_002517bc:
                      TDMState::AddTotalScore((TDMState *)pPVar48,(int)score,(void *)0x0);
                      pcVar29[0x5c] = '\0';
                      cVar9 = '\x02';
LAB_002517ca:
                      pcVar29[0x2c] = cVar9;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar29 + 0xc) != (Player *)0x0) {
                    pPVar20 = Player::get_VSStatistics(*(Player **)(pcVar29 + 0xc),(void *)0x0);
                    if (pPVar20 != (PlayerVSStatistics *)0x0) {
                      iVar16 = PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
                      if (pPVar48 != (Player *)0x0) {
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
    if (cVar9 != '\0') {
      return;
    }
    pcVar29[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar66 = CONCAT44(pNStack_940,pcStack_93c);
    }
    pNStack_940 = (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_93c = (char *)uVar66;
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 != (GameApp *)0x0) {
      pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
      if (pGVar15 != (GameWorld *)0x0) {
        pLVar30 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
        *(LocalPlayer **)(pcVar29 + 0xc) = pLVar30;
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 != (GameApp *)0x0) {
          pUVar35 = GameApp::GetUserState(pGVar14,(void *)0x0);
          *(UserState **)(pcVar29 + 0x10) = pUVar35;
          cVar9 = '\x01';
          goto LAB_002517ca;
        }
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  uStack_9a4 = 0x2517dd;
  ppcVar55 = &pcStack_9ac;
  __this_09 = (ReStartGameRequest *)&cRam0141eb64;
  pcStack_9ac = pcVar42;
  ppppppUStack_9a8 = &pppppUStack_934;
  if (cRam0141eb64 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb64 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar31 != (Lobby *)0x0) {
    bVar7 = Lobby::get_IsMasterPlayer(pLVar31,(void *)0x0);
    if (!bVar7) {
      return;
    }
    __this_09 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_09,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (pNVar32 = GameApp::GetNetworkManager(pGVar14,(void *)0x0), pNVar32 != (NetworkManager *)0x0)
       ) {
      pvVar28 = (void *)0x0;
      pcStack_9b0 = (code *)pcStack_9ac;
      __this_00 = pNVar32->sendPacketCache;
      pcStack_9ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar28 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_09,pvVar28);
      pppppppUStack_9b4 = (UnityEngine_GameObject *******)pcStack_9b0;
      pcStack_9b0 = (code *)pcStack_9ac;
      pcStack_9ac = pcVar29;
      pPStack_9c0 = pPVar48;
      pPStack_9bc = unaff_r10;
      pPStack_9b8 = pPVar54;
      if (cRam0141dd30 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        uVar12 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
        uVar12 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
        uVar12 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar12;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar12;
      }
      puVar33 = PTR_DAT_0127e81c;
      uStack_9cc = 0;
      uStack_9d0 = 0;
      pNVar32->packetNum = pNVar32->packetNum + 1;
      iVar17 = pNVar32->byteNum;
      iVar16 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar33);
      if (iVar16 != 0) {
        uVar12 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar33);
        func_0x00e97d5c(&uStack_9c8,4,uVar12);
        iVar16 = (*(code *)*puStack_9c4)(uStack_9c8);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar33 = PTR_DAT_0127c1ec;
          pNVar32->byteNum = iVar17 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar33;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_9dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_9dc.kind;
          d1_00.ticks._ticks = SStack_9dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_9e4,(void *)0x0,d1_00,pNVar32->lastTime,(void *)0x0);
          uStack_9cc = SStack_9e4._ticks._4_4_;
          uStack_9d0 = (undefined4)SStack_9e4._ticks;
          __this_66._ticks._4_4_ = 0;
          __this_66._ticks._0_4_ = &uStack_9d0;
          System.TimeSpan::get_TotalSeconds(__this_66,method_04);
          puVar6 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_66._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar16 = pNVar32->packetNum;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_9d0;
          System.TimeSpan::get_TotalSeconds(__this_67,method_05);
          if (pGVar14 != (GameApp *)0x0) {
            uVar66 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar14->AverageSendPacket =
                 (float)uVar66 / (float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0_00);
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar32->byteNum;
            __this_68._ticks._4_4_ = 0;
            __this_68._ticks._0_4_ = &uStack_9d0;
            System.TimeSpan::get_TotalSeconds(__this_68,method_06);
            if (pGVar14 != (GameApp *)0x0) {
              uVar66 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar14->AverageSendByte =
                   (float)uVar66 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_01);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) {
                if (50.0 < pGVar14->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_9e8 = pGVar14->AverageSendPacket;
                  pvVar36 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_9e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar36,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar19,(void *)0x0);
                }
                pNVar32->packetNum = 0;
                pNVar32->byteNum = 0;
                iVar16 = *(int *)puVar33;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_9f4,(void *)0x0,(void *)0x0);
                (pNVar32->lastTime).kind = SStack_9f4.kind;
                (pNVar32->lastTime).ticks._ticks = SStack_9f4.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar16 = -(int)extraout_r1;
      uStack_a0c = 0x1a2943;
      puVar33 = extraout_r1;
      pppppppUStack_a10 = &ppppppUStack_9a8;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar33 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar16 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
          bVar7 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar33);
          cVar9 = bVar7;
          if (!bVar7) {
            cVar9 = *(char *)(iVar16 + 0x40);
          }
          if (bVar7 || cVar9 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
            pvVar28 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_00);
            pvVar28 = (void *)func_0x001a2a3c(pvVar28,*(undefined4 *)PTR_DAT_0127e81c);
            cVar9 = cRam0141dd74;
            pvVar10 = *(void **)(iVar16 + 0x18);
            if (pvVar10 != (void *)0x0) {
              pppppppuStack_a84 = &pppppppUStack_a10;
              puStack_a7c = auStackY_b60 + 0x80;
              puStack_a8c = PTR____gxx_personality_sj0_0127c070;
              puStack_a88 = &UNK_0125aa84;
              puStack_a80 = &UNK_001a2d6d;
              pvStack_a70 = pvVar36;
              pvStack_a6c = pvVar27;
              pUStack_a68 = pUVar62;
              pUStack_a64 = pUVar64;
              uStack_a60 = unaff_d10;
              uStack_a58 = unaff_d11;
              uStack_a50 = unaff_d12;
              uStack_a48 = unaff_d13;
              uStack_a40 = unaff_d14;
              __Unwind_SjLj_Register(auStack_aa4);
              if (cVar9 == '\0') {
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_aa0 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar28 == (void *)0x0) {
                uStack_aa0 = 1;
                func_0x00e899f0();
              }
              uStack_aa0 = 2;
              func_0x00e97d5c(&uStack_ab4,4,pvVar28);
              uStack_aa0 = 3;
              iVar16 = (*(code *)*puStack_ab0)(uStack_ab4);
              iVar17 = *(int *)((int)pvVar10 + 0x30);
              if (iVar17 == 0) {
                uStack_aa0 = 4;
                iVar17 = func_0x00e899f0();
                iVar16 = extraout_r2_00;
              }
              if (iVar16 == 0) {
                uStack_aa0 = 5;
                iVar17 = func_0x00e899f0();
                iVar16 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar17 + 0xc);
              pvVar36 = *(void **)PTR_DAT_0127e82c;
              uStack_aa0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_aa0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar10,pvVar36,(void *)0x0);
              iVar17 = *(int *)((int)pvVar10 + 0x30);
              if (iVar17 == 0) {
                uStack_aa0 = 8;
                func_0x00e899f0();
                iVar16 = extraout_r1_00;
                iVar17 = extraout_r2_02;
              }
              uVar66 = CONCAT44(iVar16,iVar11);
              if (iVar11 == 0) {
                uStack_aa0 = 9;
                uVar66 = func_0x00e899f0();
                iVar17 = extraout_r2_03;
              }
              pvVar36 = (void *)((ulonglong)uVar66 >> 0x20);
              uStack_aa0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar66,pvVar36,0,*(int *)((int)pvVar36 + 0xc),
                         0,__this_01,*(void **)(iVar17 + 0xc),(void *)0x0);
              uStack_aa0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar28,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_aa4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_9b0 = Exit + 1;
  pppppppUStack_9b4 = &ppppppUStack_9a8;
  pPStack_9bc = (Player *)__this_09;
  pPStack_9b8 = (Player *)score;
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
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 == (GameApp *)0x0) {
    pGVar14 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar14,(void *)0x0);
  pPVar39 = pPStack_9bc;
  pPVar45 = pPStack_9b8;
  pppppppUVar52 = pppppppUStack_9b4;
  pcVar46 = pcStack_9b0;
  do {
    ppcVar55[-1] = (char *)pcVar46;
    ppcVar55[-2] = (char *)pppppppUVar52;
    ppcVar55[-3] = pcVar29;
    ppcVar55[-4] = (char *)pPVar45;
    ppcVar55[-5] = (char *)pPVar39;
    pcVar42 = &cRam0141eb68;
    if (cRam0141eb68 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar12;
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
      uVar12 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar12;
      cRam0141eb68 = '\x01';
    }
    puVar33 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar14 != (GameApp *)0x0) {
      pNVar32 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar32 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar55 + -7,7);
          (**(code **)ppcVar55[-6])(ppcVar55[-7]);
LAB_00251ad2:
          ppuVar18 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar18,(void *)0x0);
          return;
        }
      }
      else {
        bVar7 = NetworkManager::IsConnected(pNVar32,(void *)0x0);
        pcVar42 = (char *)(uint)bVar7;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar55 + -7,7);
          (**(code **)ppcVar55[-6])(ppcVar55[-7]);
          if (pcVar42 != (char *)0x1) goto LAB_00251ad2;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar16 = *(int *)puVar33;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pNVar32 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
            if (pNVar32 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar32,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar31 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar31,false,(void *)0x0);
                pLVar31 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar31 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar31,-1,(void *)0x0);
                  ppuVar18 = &PTR_DAT_0127ea10;
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar55[-8] = (char *)(HandleEvent + 1);
    ppcVar55[-9] = (char *)(ppcVar55 + -2);
    ppcVar55[-10] = puVar33;
    ppcVar55[-0xb] = pcVar42;
    ppcVar55[-0xc] = (char *)__this_04;
    ppcVar55[-0xd] = (char *)pPVar48;
    pvVar36 = extraout_r3_00;
    fVar58 = extraout_s0_08;
    fVar59 = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb6c = '\x01';
      pvVar36 = extraout_r3_01;
      fVar58 = extraout_s0_09;
      fVar59 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,fVar58,fVar59,pvVar36);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_00251b7c:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar51 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        __this_06 = (UIPanelX *)func_0x00e899f0();
        ppcVar55[-0x10] = (char *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar55[-0x11] = (char *)(ppcVar55 + -9);
        ppcVar55[-0x12] = (char *)piVar51;
        ppcVar55[-0x13] = (char *)0x0;
        ppcVar55[-0x14] = &cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_06,(void *)0x0);
        puVar33 = PTR_DAT_0127d3a0;
        pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar44,(void *)0x0);
        __this_06[1].klass = pUVar44;
        pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar44,(void *)0x0);
        __this_06[1].m_Rect.m_Width = (float)pUVar44;
        pUVar44 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar33);
        UIImage::_ctor(pUVar44,(void *)0x0);
        __this_06[1].monitor = pUVar44;
        puVar33 = PTR_DAT_0127d3ac;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Parent = pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Id = (int)pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_XMin = (float)pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_YMin = (float)pUVar43;
        pUVar43 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar33);
        UINumeric::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_Height = (float)pUVar43;
        return;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar51 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar51 + 0x50),(void *)0x0);
    pPVar48 = (Player *)ppcVar55[-0xd];
    pPVar39 = (Player *)ppcVar55[-0xc];
    pPVar45 = (Player *)ppcVar55[-0xb];
    pcVar29 = ppcVar55[-10];
    pppppppUVar52 = (UnityEngine_GameObject *******)ppcVar55[-9];
    pcVar46 = (code *)ppcVar55[-8];
    ppcVar55 = ppcVar55 + -7;
  } while( true );
}
