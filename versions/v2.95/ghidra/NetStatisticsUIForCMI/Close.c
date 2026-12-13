// NetStatisticsUIForCMI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCMI__Close (NetStatisticsUIForCMI_o* __this, const MethodInfo* method);
// RVA 0x2448f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCMI::Close(NetStatisticsUIForCMI *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  undefined4 *puVar2;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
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
  GameApp *pGVar13;
  GameWorld *pGVar14;
  int iVar15;
  int iVar16;
  undefined **ppuVar17;
  System_String *pSVar18;
  PlayerVSStatistics *pPVar19;
  UnityEngine_GUILayoutEntry *pUVar20;
  UIStateManager *pUVar21;
  NetStatisticsUIForCMI *pNVar22;
  UnitUI *pUVar23;
  Player *pPVar24;
  undefined4 extraout_r0_02;
  Player *__this_02;
  Player *pPVar25;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  Player *extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  Player *extraout_r0_11;
  void *pvVar26;
  Player *extraout_r0_12;
  UnityEngine_GameObject *extraout_r0_13;
  Player *extraout_r0_14;
  Player *extraout_r0_15;
  UnityEngine_GameObject *extraout_r0_16;
  Player *extraout_r0_17;
  Player *extraout_r0_18;
  UnityEngine_GameObject *extraout_r0_19;
  Player *extraout_r0_20;
  Player *extraout_r0_21;
  UnityEngine_GameObject *extraout_r0_22;
  Player *extraout_r0_23;
  Player *extraout_r0_24;
  UnityEngine_GameObject *extraout_r0_25;
  Player *extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  Player *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  Player *extraout_r0_33;
  void *pvVar27;
  UnityEngine_GameObject *extraout_r0_34;
  UnityEngine_GameObject *extraout_r0_35;
  Player *extraout_r0_36;
  UnityEngine_GameObject *extraout_r0_37;
  Player *extraout_r0_38;
  UnityEngine_GameObject *extraout_r0_39;
  Player *extraout_r0_40;
  UnityEngine_GameObject *extraout_r0_41;
  Player *extraout_r0_42;
  char *pcVar28;
  char *score;
  undefined4 extraout_r0_43;
  Player *extraout_r0_44;
  LocalPlayer *pLVar29;
  Lobby *pLVar30;
  NetworkManager *pNVar31;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  AudioManager *__this_05;
  UIPanelX *__this_06;
  undefined *extraout_r1;
  undefined *puVar32;
  void *method_00;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  void *method_01;
  void *method_02;
  AlphaAnimationScript *method_03;
  NetStatisticsUIForCMI_UIPlayerScoreIcon *__this_07;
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
  UIManager *pUVar33;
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
  uint extraout_r3;
  uint extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  UserState *pUVar34;
  void *pvVar35;
  UINumeric *pUVar36;
  MessageBoxUI *pMVar37;
  Player *pPVar38;
  Player *pPVar39;
  Player *pPVar40;
  char *pcVar41;
  undefined4 *__this_08;
  ReStartGameRequest *__this_09;
  UINumeric *pUVar42;
  UIImage *pUVar43;
  Player *pPVar44;
  code *pcVar45;
  Player *pPVar46;
  UIClickButton *__this_10;
  Player *unaff_r6;
  Player *pPVar47;
  Player *pPVar48;
  undefined4 *puVar49;
  uint uVar50;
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
  NetStatisticsUIForCMI_UIPlayerScoreIcon *pNStack_940;
  char *pcStack_93c;
  uint uStack_938;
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
  uint uStack_90c;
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
  void *pvStack_504;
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
  UnityEngine_CharacterController *pUStack_2f8;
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
  UINumeric *pUStack_1c0;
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
  NetStatisticsUIForCMI *pNStack_b8;
  undefined1 auStack_b4 [4];
  Player *pPStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  Timer *pTStack_94;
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
  pNStack_b8 = (NetStatisticsUIForCMI *)func_0x00e899f0();
  uStack_18 = 0x24892d;
  uStack_80 = in_q4._0_8_;
  uStack_78 = in_q4._8_8_;
  puStack_8c = auStack_168 + -0x48;
  pUVar42 = (UINumeric *)(uint)bRam0141eaf0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b928;
  puStack_90 = &UNK_00249619;
  pTStack_94 = (Timer *)&piStack_1c;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  puVar32 = extraout_r1_01;
  if (pUVar42 == (UINumeric *)0x0) {
    pUVar42 = (UINumeric *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x43e);
    *(undefined4 *)PTR_DAT_0127f36c = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023e);
    *(undefined4 *)PTR_DAT_0127f3f4 = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023f);
    *(undefined4 *)PTR_DAT_0127f31c = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e864(0x80000240);
    *(undefined4 *)PTR_DAT_0127f2cc = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar11;
    pPStack_b0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x54c);
    puVar32 = PTR_DAT_0127f668;
    *(undefined4 *)PTR_DAT_0127f668 = uVar11;
    bRam0141eaf0 = 1;
  }
  auStack_e8._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_e8._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_e8._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar34 = (UserState *)0xffffffff;
  auStack_e8._16_4_ = (Timer *)0x0;
  pPStack_b0 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)pNStack_b8,puVar32);
  pPStack_b0 = (Player *)0xffffffff;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 == (Res2DManager *)0x0) goto LAB_0024972e;
  pvVar35 = pRVar12->vUI;
  pUVar34 = (UserState *)0x0;
  if (pvVar35 == (void *)0x0) goto LAB_00249724;
  if (*(uint *)((int)pvVar35 + 0xc) < 0x10) {
    pUVar42 = (UINumeric *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  unaff_r10 = *(Player **)((int)pvVar35 + 0x4c);
  pUVar34 = (UserState *)0xffffffff;
  pPStack_b0 = (Player *)0xffffffff;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 == (Res2DManager *)0x0) goto LAB_0024972e;
  if (pRVar12->vUI == (void *)0x0) goto LAB_00249724;
  if (*(uint *)((int)pRVar12->vUI + 0xc) < 0x1c) {
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89b48();
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e89944();
  }
  pUVar34 = (UserState *)0xffffffff;
  pPStack_b0 = (Player *)0xffffffff;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 == (Res2DManager *)0x0) goto LAB_0024972e;
  pvVar35 = pRVar12->vUI;
  pUVar34 = (UserState *)0x0;
  if (pvVar35 == (void *)0x0) {
LAB_00249724:
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e899f0();
LAB_0024972e:
    pPStack_b0 = (Player *)pUVar34;
    func_0x00e899f0();
LAB_00249734:
    pPStack_b0 = (Player *)pUVar42;
    func_0x00e899f0();
  }
  else {
    if (*(int *)((int)pvVar35 + 0xc) == 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (float *)PTR_DAT_0127d3a0;
    pPVar47 = *(Player **)((int)pvVar35 + 0x10);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar42,(void *)0x0);
    puVar32 = PTR_DAT_0127cb14;
    pNStack_b8->rankingTitleImg = (UIImage *)pUVar42;
    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar34 = (UserState *)0xffffffff;
    unaff_r6 = pPVar47;
    unaff_r11 = (Timer *)puVar32;
    if (pGVar13 == (GameApp *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
    if (pGVar14 == (GameWorld *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    iVar15 = GameWorld::get_State(pGVar14,(void *)0x0);
    puVar5 = PTR_DAT_0127ee74;
    unaff_r6 = (Player *)pNStack_b8->rankingTitleImg;
    iVar16 = *(int *)PTR_DAT_0127ee74;
    pUVar34 = (UserState *)puVar5;
    if (iVar15 != 2) {
      if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      if (unaff_r6 == (Player *)0x0) goto LAB_00249724;
      unaff_r11 = (Timer *)0x0;
      pUVar34 = (UserState *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,0xe,
                         *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 8),(void *)0x0);
      pUVar43 = pNStack_b8->rankingTitleImg;
      pUVar42 = (UINumeric *)0x0;
      if (pUVar43 != (UIImage *)0x0) {
        pPStack_b0 = (Player *)0xffffffff;
        UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_108 + 0x10),pUVar43);
        pPStack_b0 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar43,UVar57,(void *)auStack_108._16_4_);
        ppuVar17 = &PTR_DAT_0127f668;
        goto LAB_00248d02;
      }
      goto LAB_0024972e;
    }
    if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    if (unaff_r6 == (Player *)0x0) goto LAB_00249724;
    unaff_r11 = (Timer *)0x0;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)unaff_r10,0xe,
                       *(void **)(*(int *)(*(int *)puVar5 + 0x50) + 4),(void *)0x0);
    pUVar43 = pNStack_b8->rankingTitleImg;
    pUVar42 = (UINumeric *)0x0;
    if (pUVar43 == (UIImage *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar43);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect(pUVar43,UVar57,(void *)auStack_e8._0_4_);
    ppuVar17 = &PTR_DAT_0127cef0;
LAB_00248d02:
    unaff_r11 = (Timer *)0x0;
    pPStack_b0 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,*(void **)*ppuVar17,(void *)0x0);
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pUVar42 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r6 = (Player *)0x0;
    UIImage::_ctor((UIImage *)pUVar42,(void *)0x0);
    pNStack_b8->killsTitleImg = (UIImage *)pUVar42;
    if (pUVar42 == (UINumeric *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar42,(UnitUI *)unaff_r10,0xe,0x20,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->killsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_108,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_108._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar42 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar42,(void *)0x0);
    pNStack_b8->deathsTitleImg = (UIImage *)pUVar42;
    if (pUVar42 == (UINumeric *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar42,(UnitUI *)unaff_r10,0xe,0x21,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->deathsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_128 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_128._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar42 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar42,(void *)0x0);
    pNStack_b8->assistsTitleImg = (UIImage *)pUVar42;
    if (pUVar42 == (UINumeric *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar42,(UnitUI *)unaff_r10,0xe,0x22,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->assistsTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_128,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_128._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar42 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar42,(void *)0x0);
    pNStack_b8->scoreTitleImg = (UIImage *)pUVar42;
    if (pUVar42 == (UINumeric *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar42,(UnitUI *)unaff_r10,0xe,0x23,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->scoreTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_148 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_148._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar42 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar42,(void *)0x0);
    pNStack_b8->cashTitleImg = (UIImage *)pUVar42;
    if (pUVar42 == (UINumeric *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar42,(UnitUI *)unaff_r10,0xe,0x2a,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->cashTitleImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_148,unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_148._0_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar42 = (UINumeric *)func_0x00e919f4(*unaff_r8);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::_ctor((UIImage *)pUVar42,(void *)0x0);
    pNStack_b8->nextRoundImg = (UIImage *)pUVar42;
    if (pUVar42 == (UINumeric *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::AddObject((UIImage *)pUVar42,(UnitUI *)unaff_r10,0xe,0x28,(void *)0x0);
    unaff_r6 = (Player *)pNStack_b8->nextRoundImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_168 + 0x10),unaff_r6);
    pPStack_b0 = (Player *)0xffffffff;
    UIImage::set_Rect((UIImage *)unaff_r6,UVar57,(void *)auStack_168._16_4_);
    pPStack_b0 = (Player *)0xffffffff;
    pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
    pPStack_b0 = (Player *)0xffffffff;
    fVar58 = extraout_s0;
    UINumeric::_ctor(pUVar42,(void *)0x0);
    pNStack_b8->m_waitingTimeNum = pUVar42;
    if (pUVar42 == (UINumeric *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_AlignStyle(pUVar42,0,(void *)0x0);
    if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_00249724;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_SpacingOffsetX(pNStack_b8->m_waitingTimeNum,fVar58,(void *)0x3f800000);
    unaff_r6 = (Player *)pNStack_b8->m_waitingTimeNum;
    iVar15 = *(int *)puVar5;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
      iVar15 = *(int *)puVar5;
    }
    pUVar42 = (UINumeric *)**(undefined4 **)(iVar15 + 0x50);
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r8 = (float *)0x0;
    pSVar18 = System.Convert::ToString((void *)0x0,(int)pUVar42,(void *)0x0);
    if (unaff_r6 == (Player *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,(UnitUI *)pPVar47,0,pSVar18,(void *)0x0);
    if (unaff_r10 == (Player *)0x0) goto LAB_00249724;
    pUVar42 = pNStack_b8->m_waitingTimeNum;
    pUVar34 = (UserState *)0xffffffff;
    unaff_r11 = (Timer *)0x0;
    pPStack_b0 = (Player *)0xffffffff;
    UVar57 = UnitUI::GetModulePositionRect((UnitUI *)auStack_168,(int)unaff_r10,0,0xe,(void *)0x29);
    if (pUVar42 == (UINumeric *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UINumeric::set_Rect(pUVar42,UVar57,(void *)auStack_168._0_4_);
    unaff_r10 = (Player *)auStack_168._12_4_;
    if (pNStack_b8->players == (void *)0x0) goto LAB_00249724;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,0x17);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0);
    pPStack_b0 = (Player *)0xffffffff;
    Sort(pNStack_b8,pNStack_b8->player,method_07);
    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar34 = (UserState *)0xffffffff;
    unaff_r10 = (Player *)puVar32;
    if (pGVar13 == (GameApp *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
    if (pGVar14 != (GameWorld *)0x0) {
      pPStack_b0 = (Player *)0xffffffff;
      pUVar34 = GameWorld::GetRemotePlayers(pGVar14,(void *)0x0);
      if (pUVar34 == (UserState *)0x0) goto LAB_00249724;
      unaff_r8 = &fStack_c0;
      pUVar42 = (UINumeric *)0x0;
      unaff_r6 = (Player *)0xffffffff;
      while( true ) {
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14,pUVar34);
        pPStack_b0 = (Player *)0xffffffff;
        iVar15 = (*(code *)*puStack_bc)(fStack_c0);
        if (iVar15 <= (int)pUVar42) break;
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f,pUVar34);
        pPStack_b0 = (Player *)0xffffffff;
        pPVar47 = (Player *)(*(code *)*puStack_bc)(fStack_c0,pUVar42);
        pPStack_b0 = (Player *)0xffffffff;
        Sort(pNStack_b8,pPVar47,method_08);
        pUVar42 = (UINumeric *)((int)&pUVar42->klass + 1);
      }
    }
    if (pNStack_b8->playerScore == (void *)0x0) goto LAB_00249724;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,0x17);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0);
    pPStack_b0 = (Player *)0xffffffff;
    InitBluePlayers(pNStack_b8,method_01);
    pPStack_b0 = (Player *)0xffffffff;
    InitRedPlayers(pNStack_b8,method_02);
    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_b0 = (Player *)0xffffffff;
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar34 = (UserState *)0xffffffff;
    if (pGVar13 == (GameApp *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
    if (pGVar14 == (GameWorld *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    bVar6 = GameWorld::get_Exit(pGVar14,(void *)0x0);
    puVar32 = PTR_DAT_0127c1ec;
    if (bVar6) {
      pUVar34 = pNStack_b8->userState;
      if (pNStack_b8->player == (Player *)0x0) goto LAB_00249724;
      pUVar42 = (UINumeric *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      pPVar19 = Player::get_VSStatistics(pNStack_b8->player,(void *)0x0);
      if (pPVar19 != (PlayerVSStatistics *)0x0) {
        pPStack_b0 = (Player *)0xffffffff;
        iVar15 = PlayerVSStatistics::get_CashReward(pPVar19,(void *)0x0);
        if (pUVar34 != (UserState *)0x0) {
          pUVar42 = (UINumeric *)0xffffffff;
          pPStack_b0 = (Player *)0xffffffff;
          UserState::AddCash(pUVar34,iVar15,(void *)0x0);
          if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_00249734;
          pPStack_b0 = (Player *)0xffffffff;
          UIControl::set_Visible((UIControl *)pNStack_b8->continueBtn,true,(void *)0x0);
          if (pNStack_b8->nextRoundImg != (UIImage *)0x0) {
            pUVar34 = (UserState *)0xffffffff;
            pPStack_b0 = (Player *)0xffffffff;
            UIControl::set_Visible((UIControl *)pNStack_b8->nextRoundImg,false,(void *)0x0);
            if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_0024972e;
            pPStack_b0 = (Player *)0xffffffff;
            pUVar34 = (UserState *)0x0;
            UIControl::set_Visible((UIControl *)pNStack_b8->m_waitingTimeNum,false,(void *)0x0);
            if (pNStack_b8->continueBtn != (UIClickButton *)0x0) {
              pPStack_b0 = (Player *)0xffffffff;
              UIControl::set_Enable((UIControl *)pNStack_b8->continueBtn,true,(void *)0x0);
              pNStack_b8->isRestartedGame = false;
              goto LAB_002492e0;
            }
          }
        }
        goto LAB_00249724;
      }
      goto LAB_00249734;
    }
    pNStack_b8->isRestartedGame = true;
    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    System.DateTime::get_Now((System_DateTime *)&pTStack_174,(void *)0x0,(void *)0x0);
    (pNStack_b8->m_time).kind = (int)pTStack_16c;
    *(Timer **)&(pNStack_b8->m_time).ticks._ticks = pTStack_174;
    *(Timer **)((int)&(pNStack_b8->m_time).ticks._ticks + 4) = pTStack_170;
    if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Enable((UIControl *)pNStack_b8->continueBtn,false,(void *)0x0);
    if (pNStack_b8->continueBtn == (UIClickButton *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->continueBtn,false,(void *)0x0);
    if (pNStack_b8->nextRoundImg == (UIImage *)0x0) goto LAB_0024972e;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->nextRoundImg,true,(void *)0x0);
    if (pNStack_b8->m_waitingTimeNum == (UINumeric *)0x0) goto LAB_00249724;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->m_waitingTimeNum,true,(void *)0x0);
LAB_002492e0:
    if (pNStack_b8->skipBtn == (UIClickButton *)0x0) goto LAB_00249724;
    pUVar34 = (UserState *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    UIControl::set_Visible((UIControl *)pNStack_b8->skipBtn,false,(void *)0x0);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_0024972e;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->shadowImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->navigationBar;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->statisticsImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->statisticsBGImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->continueBtn;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->killsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->deathsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->assistsTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->scoreTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->rankingTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->cashTitleImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar34 = (UserState *)pNStack_b8->nextRoundImg;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar34);
    if (pNStack_b8->stateMgr == (UIStateManager *)0x0) goto LAB_00249734;
    if (pNStack_b8->stateMgr->m_UIManager == (UIManager *)0x0) goto LAB_00249724;
    pUVar42 = (UINumeric *)0xffffffff;
    pUVar36 = pNStack_b8->m_waitingTimeNum;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e97d5c(&fStack_c0,6);
    pPStack_b0 = (Player *)0xffffffff;
    (*(code *)*puStack_bc)(fStack_c0,pUVar36);
    if (pNStack_b8->playerScore == (void *)0x0) goto LAB_00249734;
    pPStack_b0 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pTStack_184,pNStack_b8->playerScore);
    puVar5 = PTR_DAT_0127f31c;
    puVar32 = PTR_DAT_0127f2cc;
    auStack_e8._16_4_ = pTStack_184;
    auStack_e8._20_4_ = pTStack_180;
    auStack_e8._24_4_ = pTStack_17c;
    auStack_e8._28_4_ = pTStack_178;
    while( true ) {
      pPStack_b0 = (Player *)0x5;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (auStack_e8 + 0x10,*(void **)puVar32);
      if (!bVar6) break;
      pPStack_b0 = (Player *)0x6;
      pUVar20 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (auStack_e8 + 0x10,*(void **)puVar5);
      uVar66 = CONCAT44(pNStack_b8->stateMgr,pUVar20);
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
    pUVar42 = (UINumeric *)0x1;
    unaff_r6 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f36c);
    if (iVar15 != 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e97d9c(&fStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      pPStack_b0 = (Player *)0xffffffff;
      (*(code *)*puStack_bc)(fStack_c0);
      pUVar21 = pNStack_b8->stateMgr;
      pUVar33 = extraout_r2_04;
      if (pUVar21 != (UIStateManager *)0x0) {
        pUVar33 = pUVar21->m_UIPopupManager;
      }
      pUVar34 = (UserState *)0x1;
      if (pUVar21 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
        pUVar42 = (UINumeric *)0xffffffff;
        pMVar37 = pNStack_b8->msgUI;
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e97d5c(&fStack_c0,6);
        pPStack_b0 = (Player *)0xffffffff;
        (*(code *)*puStack_bc)(fStack_c0,pMVar37);
        pUVar34 = (UserState *)pNStack_b8->ipadImg;
        if (pUVar34 == (UserState *)0x0) {
LAB_00249700:
          __Unwind_SjLj_Unregister(auStack_b4);
          return;
        }
        pUVar21 = pNStack_b8->stateMgr;
        pUVar33 = extraout_r2_05;
        if (pUVar21 != (UIStateManager *)0x0) {
          pUVar33 = pUVar21->m_UIPopupManager;
        }
        if (pUVar21 != (UIStateManager *)0x0 && pUVar33 != (UIManager *)0x0) {
          pPStack_b0 = (Player *)0xffffffff;
          func_0x00e97d5c(&fStack_c0,6);
          pPStack_b0 = (Player *)0xffffffff;
          (*(code *)*puStack_bc)(fStack_c0,pUVar34);
          goto LAB_00249700;
        }
      }
      goto LAB_00249724;
    }
  }
  pPStack_b0 = unaff_r6;
  func_0x00e899f0();
  pPStack_b0 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_b0 = (Player *)0xffffffff;
  iVar15 = __Unwind_SjLj_Resume();
  pPVar47 = (Player *)(iVar15 << 4);
  fStack_1c4 = (float)(extraout_r3 >> 0x12);
  uStack_1b4 = 3.360368e-39;
  uStack_1d8 = in_q4._0_8_;
  pfStack_1d0 = unaff_r8;
  pPStack_1cc = unaff_r10;
  pTStack_1c8 = unaff_r11;
  pUStack_1c0 = pUVar42;
  pPStack_1bc = unaff_r6;
  pTStack_1b8 = (Timer *)&piStack_1c;
  if (*(int *)(iVar15 + 0x34) != 0) {
    func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x14);
    pNVar22 = (NetStatisticsUIForCMI *)
              (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1e8.m_UnityRuntimeReferenceData.instanceID);
    if (pNVar22 == (NetStatisticsUIForCMI *)0x0) {
      if (*(int *)(iVar15 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x16);
        (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                  (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,pPVar47);
        return;
      }
    }
    else {
      iVar16 = GetTotalScore(pNVar22,pPVar47,method_09);
      in_q4._4_4_ = iVar16;
      in_q4._0_4_ = iVar16;
      if (*(int *)(iVar15 + 0x34) != 0) {
        func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x14);
        unaff_r6 = (Player *)
                   (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                             (UStack_1e8.m_UnityRuntimeReferenceData.instanceID);
        if (*(int *)(iVar15 + 0x34) != 0) {
          func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
          pNVar22 = (NetStatisticsUIForCMI *)
                    (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                              (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,0);
          iVar16 = GetTotalScore(pNVar22,(Player *)pNVar22,method_10);
          if (*(int *)(iVar15 + 0x34) != 0) {
            in_q4._0_8_ = FixedToFP(in_q4._0_8_,0,0,0,0x20);
            uVar66 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            uVar50 = in_fpscr & 0xfffffff | (uint)((float)in_q4._0_8_ < (float)uVar66) << 0x1f;
            uVar56 = uVar50 | (uint)(NAN((float)in_q4._0_8_) || NAN((float)uVar66)) << 0x1c;
            if ((byte)(uVar50 >> 0x1f) == ((byte)(uVar56 >> 0x1c) & 1)) {
              func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
              (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                        (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,0,pPVar47);
              return;
            }
            pPVar38 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
            pNVar22 = (NetStatisticsUIForCMI *)
                      (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                                (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,pPVar38);
            iVar16 = GetTotalScore(pNVar22,(Player *)pNVar22,method_11);
            uVar66 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            uVar50 = uVar56 & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar66) << 0x1e;
            in_fpscr = uVar50 | (uint)((float)uVar66 <= in_q4._0_4_) << 0x1d;
            unaff_r10 = pPVar38;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar50 >> 0x1e,0)) {
              if (*(int *)(iVar15 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
                pcVar45 = *(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
                goto LAB_002498dc;
              }
            }
            else {
              if ((int)pPVar38 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar44 = (Player *)0x0;
                do {
                  if (*(int *)(iVar15 + 0x34) == 0) goto LAB_002498ee;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1f);
                  pNVar22 = (NetStatisticsUIForCMI *)
                            (**(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr)
                                      (UStack_1e8.m_UnityRuntimeReferenceData.instanceID,unaff_r6);
                  iVar16 = GetTotalScore(pNVar22,(Player *)pNVar22,method_12);
                  uVar66 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q4._0_4_ == (float)uVar66) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar66 <= in_q4._0_4_) {
                    pPVar38 = unaff_r6;
                  }
                  else {
                    pPVar44 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar44->klass + (int)pPVar38);
                  unaff_r6 = pPVar44;
                } while (1 < (int)pPVar38 - (int)pPVar44);
              }
              if (*(int *)(iVar15 + 0x34) != 0) {
                func_0x00e97d5c(&UStack_1e8.m_UnityRuntimeReferenceData,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar45 = *(code **)UStack_1e8.m_UnityRuntimeReferenceData.cachedPtr;
LAB_002498dc:
                (*pcVar45)(UStack_1e8.m_UnityRuntimeReferenceData.instanceID,unaff_r6,pPVar47);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_002498ee:
  pPVar44 = (Player *)func_0x00e899f0();
  UStack_1e8.monitor = (void *)0x2498f3;
  uStack_240 = in_q4._0_8_;
  uStack_238 = in_q4._8_8_;
  pPVar38 = (Player *)&cRam0141eaf4;
  UStack_1e8.klass = (UnityEngine_GameObject *)&pTStack_1b8;
  if (cRam0141eaf4 == '\0') {
    uVar11 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141eaf4 = '\x01';
  }
  pAVar60 = (AlphaAnimationScript *)0x0;
  pWVar61 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar34 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar63 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_268 = ZEXT48(pWVar61) << 0x20;
  uStack_260 = CONCAT44(pWVar63,pUVar34);
  pTStack_278 = (Timer *)0x0;
  pUStack_288 = (UnityEngine_GameObject *)0x0;
  pvStack_298 = (void *)0x0;
  pTStack_2a8 = (Timer *)0x0;
  pUStack_2b8 = (UnityEngine_GameObject *)0x0;
  pIStack_2c8 = (IK1JointAnalytic *)0x0;
  pvStack_2d8 = (void *)0x0;
  pvStack_2e8 = (void *)0x0;
  pUStack_2f8 = (UnityEngine_CharacterController *)0x0;
  lStack_308 = ZEXT48(pWVar61) << 0x20;
  pWStack_2fc = pWVar63;
  pUStack_300 = pUVar34;
  pvStack_258 = (void *)0x0;
  pWStack_2f4 = pWVar61;
  pUStack_2f0 = pUVar34;
  pWStack_2ec = pWVar63;
  pWStack_2e4 = pWVar61;
  pUStack_2e0 = pUVar34;
  pWStack_2dc = pWVar63;
  pWStack_2d4 = pWVar61;
  pUStack_2d0 = pUVar34;
  pWStack_2cc = pWVar63;
  pWStack_2c4 = pWVar61;
  pUStack_2c0 = pUVar34;
  pWStack_2bc = pWVar63;
  pWStack_2b4 = pWVar61;
  pUStack_2b0 = pUVar34;
  pWStack_2ac = pWVar63;
  pWStack_2a4 = pWVar61;
  pUStack_2a0 = pUVar34;
  pWStack_29c = pWVar63;
  pWStack_294 = pWVar61;
  pUStack_290 = pUVar34;
  pWStack_28c = pWVar63;
  pWStack_284 = pWVar61;
  pUStack_280 = pUVar34;
  pWStack_27c = pWVar63;
  pWStack_274 = pWVar61;
  pUStack_270 = pUVar34;
  pWStack_26c = pWVar63;
  pWStack_254 = pWVar61;
  pUStack_250 = pUVar34;
  pWStack_24c = pWVar63;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pPVar38 = pRVar12->vUI;
  }
  pPVar46 = pPVar44;
  pPVar54 = (Player *)&pvStack_258;
  if (pRVar12 != (Res2DManager *)0x0 && pPVar38 != (Player *)0x0) {
    if ((Player *)pPVar38->playerTransform < (Player *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar48 = (Player *)pPVar38->speedBooth;
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pPVar38 = pRVar12->vUI;
    }
    unaff_r6 = pPVar48;
    if (pRVar12 != (Res2DManager *)0x0 && pPVar38 != (Player *)0x0) {
      pvVar35 = extraout_r2_06;
      if ((Player *)pPVar38->playerTransform < (Player *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar35 = extraout_r2_07;
      }
      pUVar23 = (UnitUI *)pPVar38->pickupCash;
      pPVar24 = GetPlayers((NetStatisticsUIForCMI *)pPVar44,true,pvVar35);
      unaff_r10 = pPVar24;
      if (pPVar24 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_248,0x14,pPVar24);
        (*(code *)*puStack_244)(pUStack_248);
        if (pPVar48 != (Player *)0x0) {
          UVar57 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_328 + 0x10),(int)pPVar48,0,0xe,(void *)0x24);
          pvStack_258 = (void *)auStack_328._16_4_;
          pWStack_254 = pWStack_314;
          pUStack_250 = pUStack_310;
          pWStack_24c = pWStack_30c;
          UnityEngine.Rect::get_height(UVar57,(Player *)&pvStack_258);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_328,(int)pPVar48,0,0xe,(void *)0x18);
          puVar5 = PTR_DAT_0127f598;
          puVar32 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0000000c0000000,2);
          unaff_d10._0_1_ = 0;
          unaff_d10._1_3_ = 0;
          unaff_d10._4_4_ = (Weapon *)0x0;
          pPVar39 = (Player *)0x0;
          lStack_268 = auStack_328._0_8_;
          uStack_260 = auStack_328._8_8_;
          unaff_d11._0_4_ = (void *)0x42700000;
          do {
            pPVar46 = (Player *)&pUStack_248;
            unaff_r10 = (Player *)0x0;
            uVar66 = func_0x00e919f4(*(undefined4 *)puVar5);
            __this_02 = (Player *)uVar66;
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCMI_UIPlayerScoreIcon *)__this_02,
                       (void *)((ulonglong)uVar66 >> 0x20));
            func_0x00e97d5c(pPVar46,0x14,pPVar24);
            pPVar25 = (Player *)(*(code *)*puStack_244)(pUStack_248);
            UVar57.m_YMin = (float)extraout_var._0_4_;
            UVar57.m_Width = (float)extraout_var._4_4_;
            UVar57.m_Height = (float)extraout_var._8_4_;
            UVar57.m_XMin = extraout_s0_00;
            pPVar47 = unaff_r10;
            pPVar53 = pPVar24;
            pPVar38 = pPVar39;
            unaff_r6 = __this_02;
            pPVar54 = pPVar44;
            if ((int)pPVar39 < (int)pPVar25) {
              pPVar40 = (Player *)pPVar44->playerTransform;
              func_0x00e97d5c(pPVar46,0x1f,pPVar24);
              pPVar25 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar39);
              UVar57.m_YMin = (float)extraout_var_00._0_4_;
              UVar57.m_Width = (float)extraout_var_00._4_4_;
              UVar57.m_Height = (float)extraout_var_00._8_4_;
              UVar57.m_XMin = extraout_s0_01;
              pPVar47 = pPVar39;
              pPVar53 = unaff_r10;
              if (pPVar40 != pPVar25) goto LAB_00249ae8;
              if (__this_02 != (Player *)0x0) {
                pPVar25 = __this_02->defentScript;
              }
              if (__this_02 == (Player *)0x0 || pPVar25 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar25,(UnitUI *)pPVar48,0xe,0x25,(void *)0x0);
              bVar6 = true;
            }
            else {
LAB_00249ae8:
              if (__this_02 != (Player *)0x0) {
                pPVar25 = __this_02->defentScript;
              }
              unaff_r10 = pPVar53;
              if (__this_02 == (Player *)0x0 || pPVar25 == (Player *)0x0) break;
              bVar6 = false;
              UIImage::AddObject((UIImage *)pPVar25,(UnitUI *)pPVar48,0xe,0x24,(void *)0x0);
            }
            if (__this_02 == (Player *)0x0) break;
            pPVar46 = __this_02->defentScript;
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
            pUStack_330 = pUVar34;
            pWStack_32c = pWVar63;
            UnityEngine.Rect::_ctor(__this_14,left,top,width,height,&pAStack_338);
            pPVar38 = (Player *)&pvStack_258;
            pPVar47 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            pPVar54 = (Player *)0x0;
            if (pPVar46 == (Player *)0x0) break;
            UIImage::set_Rect((UIImage *)pPVar46,__this_14,pAStack_338);
            pPVar47 = extraout_r0_05;
            unaff_r10 = extraout_r0_03;
            if ((UIImage *)__this_02->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)__this_02->mHead,(UnitUI *)pPVar48,0xe,
                               (int)&pPVar39->seatID,(void *)0x0);
            pUVar43 = (UIImage *)__this_02->mHead;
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
            pUStack_340 = pUVar34;
            pWStack_33c = pWVar63;
            UnityEngine.Rect::_ctor(__this_18,left_00,top_00,width_00,height_00,&pAStack_348);
            pPVar38 = (Player *)0x0;
            pPVar46 = (Player *)0x0;
            unaff_r6 = extraout_r0_08;
            pPVar47 = __this_02;
            unaff_r10 = extraout_r0_06;
            pPVar54 = pPVar39;
            if (pUVar43 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar43,__this_18,pAStack_348);
            func_0x00e97d5c(&pUStack_248,0x14,pPVar24);
            iVar15 = (*(code *)*puStack_244)(pUStack_248);
            fVar58 = extraout_s0_02;
            if ((int)pPVar39 < iVar15) {
              pPVar38 = __this_02->defentOnebyOneScript;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar24);
              pPVar25 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar39);
              __this_19.m_YMin = (float)extraout_var_09._0_4_;
              __this_19.m_Width = (float)extraout_var_09._4_4_;
              __this_19.m_Height = (float)extraout_var_09._8_4_;
              __this_19.m_XMin = extraout_s0_03;
              pPVar46 = pPVar39;
              unaff_r6 = __this_02;
              unaff_r10 = pPVar24;
              pPVar54 = pPVar44;
              if (pPVar25 == (Player *)0x0) break;
              bVar7 = Player::GetSeatID(pPVar25,(void *)0x0);
              unaff_r10 = (Player *)0x0;
              if (pPVar38 == (Player *)0x0) break;
              UIImage::AddObject((UIImage *)pPVar38,pUVar23,1,(uint)bVar7,(void *)0x0);
              pPVar46 = __this_02->defentOnebyOneScript;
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
              pUStack_350 = pUVar34;
              pWStack_34c = pWVar63;
              UnityEngine.Rect::_ctor(__this_22,left_01,top_01,width_01,height_01,&pAStack_358);
              pPVar54 = (Player *)0x0;
              pPVar38 = extraout_r0_11;
              pPVar47 = pPVar44;
              if (pPVar46 == (Player *)0x0) break;
              UIImage::set_Rect((UIImage *)pPVar46,__this_22,pAStack_358);
              unaff_r10 = __this_02->defentOnebyOneScript;
              iVar15 = *(int *)puVar32;
              if (bVar6) {
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_13._0_4_;
                  __this_22.m_Width = (float)extraout_var_13._4_4_;
                  __this_22.m_Height = (float)extraout_var_13._8_4_;
                  iVar15 = *(int *)puVar32;
                }
                pPVar38 = *(Player **)(*(int *)(iVar15 + 0x50) + 600);
                if (pPVar38 == (Player *)0x0) break;
                if ((Player *)pPVar38->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_14._0_4_;
                  __this_22.m_Width = (float)extraout_var_14._4_4_;
                  __this_22.m_Height = (float)extraout_var_14._8_4_;
                }
                if (unaff_r10 == (Player *)0x0) break;
                method_03 = (AlphaAnimationScript *)((UnityEngine_Rect *)&pPVar38->cc)->m_XMin;
              }
              else {
                fVar58 = extraout_s4;
                fVar59 = extraout_s5;
                b = extraout_s6;
                a = extraout_s7;
                if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  __this_22.m_XMin = (float)func_0x00e97f1c();
                  __this_22.m_YMin = (float)extraout_var_15._0_4_;
                  __this_22.m_Width = (float)extraout_var_15._4_4_;
                  __this_22.m_Height = (float)extraout_var_15._8_4_;
                  iVar15 = *(int *)puVar32;
                  fVar58 = extraout_s4_00;
                  fVar59 = extraout_s5_00;
                  b = extraout_s6_00;
                  a = extraout_s7_00;
                }
                pPVar46 = *(Player **)(*(int *)(iVar15 + 0x50) + 600);
                pPVar38 = extraout_r0_11;
                if (pPVar46 == (Player *)0x0) break;
                pPVar38 = pPVar46;
                if ((Player *)pPVar46->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_16._0_4_;
                  __this_22.m_Width = (float)extraout_var_16._4_4_;
                  __this_22.m_Height = (float)extraout_var_16._8_4_;
                  pPVar38 = *(Player **)(*(int *)(*(int *)puVar32 + 0x50) + 600);
                  fVar58 = extraout_s4_01;
                  fVar59 = extraout_s5_01;
                  b = extraout_s6_01;
                  a = extraout_s7_01;
                  if (pPVar38 == (Player *)0x0) break;
                }
                unaff_d14._0_4_ =
                     (UnityEngine_GameObject *)((UnityEngine_Rect *)&pPVar46->cc)->m_XMin;
                pPVar25 = pPVar38;
                if ((Player *)pPVar38->playerTransform == (Player *)0x0) {
                  func_0x00e89b48();
                  __this_22.m_XMin = (float)func_0x00e89944();
                  __this_22.m_YMin = (float)extraout_var_17._0_4_;
                  __this_22.m_Width = (float)extraout_var_17._4_4_;
                  __this_22.m_Height = (float)extraout_var_17._8_4_;
                  pPVar25 = *(Player **)(*(int *)(*(int *)puVar32 + 0x50) + 600);
                  fVar58 = extraout_s4_02;
                  fVar59 = extraout_s5_02;
                  b = extraout_s6_02;
                  a = extraout_s7_02;
                }
                pPVar46 = (Player *)0x0;
                if (pPVar25 == (Player *)0x0) break;
                unaff_d13._0_4_ = (NavigationBarUI *)pPVar38->userID;
                if ((Player *)pPVar25->playerTransform == (Player *)0x0) {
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
                pPVar46 = (Player *)0x3ecccccd;
                pAStack_368 = pAVar60;
                pWStack_364 = pWVar61;
                pUStack_360 = pUVar34;
                pWStack_35c = pWVar63;
                UnityEngine.Color::_ctor
                          ((UnityEngine_Color)__this_22,fVar58,fVar59,b,a,&pAStack_368);
                if (unaff_r10 == (Player *)0x0) break;
                method_03 = pAStack_368;
              }
              UIImage::SetColor((UIImage *)unaff_r10,(UnityEngine_Color)__this_22,method_03);
              pPVar38 = pPVar24;
              if ((UINumeric *)__this_02->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->showDefentTimer,1,(void *)0x0);
              pPVar46 = (Player *)__this_02->showDefentTimer;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar24);
              pPVar25 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar39);
              if (pPVar25 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pPVar38 = (Player *)PlayerVSStatistics::get_CMIGiftHit(pPVar19,(void *)0x0);
              pvVar26 = *(void **)puVar32;
              pvVar35 = extraout_r2_08;
              if (((*(byte *)((int)pvVar26 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar26 + 0x60) == 0)) {
                pvVar26 = (void *)func_0x00e97f1c();
                pvVar35 = extraout_r2_09;
              }
              pSVar18 = UIConstant::FormatNum(pvVar26,(int)pPVar38,pvVar35);
              if (pPVar46 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar46,(UnitUI *)pPVar48,4,pSVar18,(void *)0x0);
              pPVar46 = pPVar44;
              if ((UIImage *)pPVar44->showDefentTimer == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->showDefentTimer;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_388 + 0x10),
                                         (UIImage *)pPVar44->showDefentTimer);
              pTStack_278 = (Timer *)auStack_388._16_4_;
              pWStack_274 = pWStack_374;
              pUStack_270 = pUStack_370;
              pWStack_26c = pWStack_36c;
              __this_23.m_XMin = UnityEngine.Rect::get_x(UVar57,&pTStack_278);
              __this_23.m_YMin = (float)extraout_var_19._0_4_;
              __this_23.m_Width = (float)extraout_var_19._4_4_;
              __this_23.m_Height = (float)extraout_var_19._8_4_;
              UnityEngine.Rect::get_y(__this_23,(Player *)&pvStack_258);
              pPVar38 = extraout_r0_12;
              pPVar47 = __this_02;
              unaff_r10 = (Player *)&pvStack_258;
              if ((UIImage *)pPVar44->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_13;
              unaff_d14._0_4_ = extraout_r0_13;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_388,(UIImage *)pPVar44->showDefentTimer)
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
              pUStack_390 = pUVar34;
              pWStack_38c = pWVar63;
              UnityEngine.Rect::_ctor(__this_25,left_02,top_02,width_02,height_02,&pAStack_398);
              pPVar38 = extraout_r0_12;
              pPVar46 = (Player *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_25,pAStack_398);
              pPVar38 = pPVar39;
              unaff_r6 = extraout_r0_14;
              if ((UINumeric *)__this_02->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->playerSkill,1,(void *)0x0);
              pPVar46 = (Player *)__this_02->playerSkill;
              func_0x00e97d5c(&pUStack_248,0x1f,pPVar24);
              pPVar25 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar39);
              unaff_r6 = extraout_r0_14;
              if (pPVar25 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              pPVar38 = (Player *)0x0;
              unaff_r6 = extraout_r0_14;
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar35 = (void *)PlayerVSStatistics::get_Kills(pPVar19,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar35,(int)pvVar35,method_13);
              unaff_r6 = extraout_r0_14;
              if (pPVar46 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar46,(UnitUI *)pPVar48,3,pSVar18,(void *)0x0);
              pPVar46 = pPVar44;
              unaff_r6 = extraout_r0_14;
              if ((UIImage *)pPVar44->playerSkill == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->playerSkill;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_3b8 + 0x10),
                                         (UIImage *)pPVar44->playerSkill);
              pvStack_298 = (void *)auStack_3b8._16_4_;
              pWStack_294 = pWStack_3a4;
              pUStack_290 = pUStack_3a0;
              pWStack_28c = pWStack_39c;
              __this_26.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_298);
              __this_26.m_YMin = (float)extraout_var_22._0_4_;
              __this_26.m_Width = (float)extraout_var_22._4_4_;
              __this_26.m_Height = (float)extraout_var_22._8_4_;
              UnityEngine.Rect::get_y(__this_26,(Player *)&pvStack_258);
              pPVar38 = extraout_r0_15;
              unaff_r6 = (Player *)&pvStack_258;
              if ((UIImage *)pPVar44->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_16;
              unaff_d14._0_4_ = extraout_r0_16;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_3b8,(UIImage *)pPVar44->playerSkill);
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
              pUStack_3c0 = pUVar34;
              pWStack_3bc = pWVar63;
              UnityEngine.Rect::_ctor(__this_28,left_03,top_03,width_03,height_03,&pAStack_3c8);
              pPVar38 = extraout_r0_15;
              pPVar46 = (Player *)0x0;
              unaff_r10 = extraout_r0_17;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_28,pAStack_3c8);
              pPVar38 = extraout_r0_15;
              pPVar46 = pPVar24;
              if ((UINumeric *)__this_02->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->speedBooth,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->speedBooth;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar24);
              pPVar25 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar39);
              pPVar38 = (Player *)&pUStack_248;
              if (pPVar25 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              pPVar38 = (Player *)0x0;
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar35 = (void *)PlayerVSStatistics::get_Death(pPVar19,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar35,(int)pvVar35,method_14);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar48,4,pSVar18,(void *)0x0);
              pPVar46 = pPVar44;
              if ((UIImage *)pPVar44->speedBooth == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->speedBooth;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_3e8 + 0x10),
                                         (UIImage *)pPVar44->speedBooth);
              pUStack_2b8 = (UnityEngine_GameObject *)auStack_3e8._16_4_;
              pWStack_2b4 = pWStack_3d4;
              pUStack_2b0 = pUStack_3d0;
              pWStack_2ac = pWStack_3cc;
              __this_29.m_XMin = UnityEngine.Rect::get_x(UVar57,&pUStack_2b8);
              __this_29.m_YMin = (float)extraout_var_25._0_4_;
              __this_29.m_Width = (float)extraout_var_25._4_4_;
              __this_29.m_Height = (float)extraout_var_25._8_4_;
              UnityEngine.Rect::get_y(__this_29,(Player *)&pvStack_258);
              pPVar38 = extraout_r0_18;
              if ((UIImage *)pPVar44->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_19;
              unaff_d14._0_4_ = extraout_r0_19;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_3e8,(UIImage *)pPVar44->speedBooth);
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
              pUStack_3f0 = pUVar34;
              pWStack_3ec = pWVar63;
              UnityEngine.Rect::_ctor(__this_31,left_04,top_04,width_04,height_04,&pAStack_3f8);
              pPVar38 = extraout_r0_18;
              pPVar46 = (Player *)0x0;
              unaff_r10 = extraout_r0_20;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_31,pAStack_3f8);
              pPVar38 = __this_02;
              pPVar47 = pPVar24;
              if ((UINumeric *)__this_02->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mSpine,1,(void *)0x0);
              unaff_r10 = (Player *)__this_02->mSpine;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar24);
              pNVar22 = (NetStatisticsUIForCMI *)(*(code *)*puStack_244)(pUStack_248,pPVar39);
              pvVar35 = (void *)GetTotalScore(pNVar22,(Player *)pNVar22,method_15);
              pSVar18 = UIConstant::FormatNum(pvVar35,(int)pvVar35,method_16);
              pPVar46 = (Player *)&pUStack_248;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)unaff_r10,(UnitUI *)pPVar48,3,pSVar18,(void *)0x0);
              pPVar46 = pPVar44;
              if ((UIImage *)pPVar44->mSpine == (UIImage *)0x0) break;
              pPVar54 = (Player *)__this_02->mSpine;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_418 + 0x10),(UIImage *)pPVar44->mSpine)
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
              pPVar38 = extraout_r0_21;
              pPVar47 = __this_02;
              if ((UIImage *)pPVar44->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_22;
              unaff_d14._0_4_ = extraout_r0_22;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_418,(UIImage *)pPVar44->mSpine);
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
              pUStack_420 = pUVar34;
              pWStack_41c = pWVar63;
              UnityEngine.Rect::_ctor(__this_34,left_05,top_05,width_05,height_05,&pAStack_428);
              pPVar38 = extraout_r0_21;
              pPVar46 = (Player *)0x0;
              unaff_r10 = extraout_r0_23;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_34,pAStack_428);
              pPVar38 = pPVar24;
              if ((UINumeric *)__this_02->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)__this_02->mWeapon,1,(void *)0x0);
              pPVar46 = (Player *)__this_02->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_248,0x1f,pPVar24);
              pPVar25 = (Player *)(*(code *)*puStack_244)(pUStack_248,pPVar39);
              pPVar47 = (Player *)&pUStack_248;
              if (pPVar25 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar25,(void *)0x0);
              pPVar38 = (Player *)0x0;
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar35 = (void *)PlayerVSStatistics::get_CashReward(pPVar19,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar35,(int)pvVar35,method_17);
              if (pPVar46 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar46,(UnitUI *)pPVar48,3,pSVar18,(void *)0x0);
              pPVar46 = pPVar44;
              if ((UIImage *)pPVar44->mWeapon == (UIImage *)0x0) break;
              pPVar47 = (Player *)__this_02->mWeapon;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_448 + 0x10),(UIImage *)pPVar44->mWeapon
                                        );
              pUStack_2f8 = (UnityEngine_CharacterController *)auStack_448._16_4_;
              pWStack_2f4 = pWStack_434;
              pUStack_2f0 = pUStack_430;
              pWStack_2ec = pWStack_42c;
              __this_35.m_XMin = UnityEngine.Rect::get_x(UVar57,&pUStack_2f8);
              __this_35.m_YMin = (float)extraout_var_31._0_4_;
              __this_35.m_Width = (float)extraout_var_31._4_4_;
              __this_35.m_Height = (float)extraout_var_31._8_4_;
              UnityEngine.Rect::get_y(__this_35,(Player *)&pvStack_258);
              pPVar38 = extraout_r0_24;
              pPVar54 = pPVar44;
              if ((UIImage *)pPVar44->mWeapon == (UIImage *)0x0) break;
              pPVar46 = (Player *)auStack_448;
              unaff_d14._4_4_ = extraout_r0_25;
              unaff_d14._0_4_ = extraout_r0_25;
              UVar57 = UIImage::get_Rect((UIImage *)pPVar46,(UIImage *)pPVar44->mWeapon);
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
              pUStack_450 = pUVar34;
              pWStack_44c = pWVar63;
              UnityEngine.Rect::_ctor(__this_37,left_06,top_06,width_06,height_06,&pAStack_458);
              pPVar38 = extraout_r0_24;
              unaff_r6 = (Player *)0x0;
              unaff_r10 = extraout_r0_26;
              if (pPVar47 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar47,__this_37,pAStack_458);
              fVar58 = __this_37.m_XMin;
            }
            if (!bVar6) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCMI_UIPlayerScoreIcon *)__this_02,fVar58,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)__this_02,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_248,0xe,__this_02);
            (*(code *)*puStack_244)(pUStack_248);
            Add((NetStatisticsUIForCMI *)pPVar44,
                (NetStatisticsUIForCMI_UIPlayerScoreIcon *)__this_02,method_18);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar39 = (Player *)((int)&pPVar39->klass + 1);
            if (3 < (int)pPVar39) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  pPVar44 = (Player *)func_0x00e899f0();
  pvStack_504 = (void *)0x24a347;
  pcVar41 = &cRam0141eaf8;
  pAStack_560 = pAVar60;
  pWStack_55c = pWVar61;
  pUStack_558 = pUVar34;
  pWStack_554 = pWVar63;
  uStack_550 = unaff_d10;
  uStack_548 = unaff_d11;
  uStack_540 = unaff_d12;
  uStack_538 = unaff_d13;
  uStack_530 = unaff_d14;
  pPStack_520 = pPVar47;
  pPStack_51c = unaff_r10;
  pPStack_518 = pPVar54;
  pPStack_514 = pPVar38;
  pPStack_510 = pPVar46;
  pPStack_50c = unaff_r6;
  pUStack_508 = &UStack_1e8;
  if (cRam0141eaf8 == '\0') {
    uVar11 = func_0x00e8e7f8(0x43c);
    *(undefined4 *)PTR_DAT_0127f598 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    cRam0141eaf8 = '\x01';
  }
  pvVar35 = (void *)0x0;
  pvVar26 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar62 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar64 = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_588 = ZEXT48(pvVar26) << 0x20;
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
  lStack_628 = ZEXT48(pvVar26) << 0x20;
  uStack_620 = CONCAT44(pUVar64,pUVar62);
  pvStack_578 = (void *)0x0;
  pvStack_614 = pvVar26;
  pUStack_610 = pUVar62;
  pUStack_60c = pUVar64;
  pvStack_604 = pvVar26;
  pUStack_600 = pUVar62;
  pUStack_5fc = pUVar64;
  pvStack_5f4 = pvVar26;
  pUStack_5f0 = pUVar62;
  pUStack_5ec = pUVar64;
  pvStack_5e4 = pvVar26;
  pUStack_5e0 = pUVar62;
  pUStack_5dc = pUVar64;
  pvStack_5d4 = pvVar26;
  pUStack_5d0 = pUVar62;
  pUStack_5cc = pUVar64;
  pvStack_5c4 = pvVar26;
  pUStack_5c0 = pUVar62;
  pUStack_5bc = pUVar64;
  pvStack_5b4 = pvVar26;
  pUStack_5b0 = pUVar62;
  pUStack_5ac = pUVar64;
  pvStack_5a4 = pvVar26;
  pUStack_5a0 = pUVar62;
  pUStack_59c = pUVar64;
  pvStack_594 = pvVar26;
  pUStack_590 = pUVar62;
  pUStack_58c = pUVar64;
  pvStack_574 = pvVar26;
  pUStack_570 = pUVar62;
  pUStack_56c = pUVar64;
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pcVar41 = pRVar12->vUI;
  }
  if (pRVar12 != (Res2DManager *)0x0 && pcVar41 != (char *)0x0) {
    if (*(uint *)(pcVar41 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar38 = *(Player **)(pcVar41 + 0x4c);
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pcVar41 = pRVar12->vUI;
    }
    pPVar47 = pPVar38;
    if (pRVar12 != (Res2DManager *)0x0 && pcVar41 != (char *)0x0) {
      pvVar27 = extraout_r2_10;
      if (*(uint *)(pcVar41 + 0xc) < 0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar27 = extraout_r2_11;
      }
      pUVar23 = *(UnitUI **)(pcVar41 + 0x7c);
      pPVar46 = GetPlayers((NetStatisticsUIForCMI *)pPVar44,false,pvVar27);
      pPVar54 = (Player *)&pvStack_578;
      if (pPVar46 != (Player *)0x0) {
        func_0x00e97d5c(&pUStack_568,0x14);
        (*(code *)*puStack_564)(pUStack_568);
        if (pPVar38 != (Player *)0x0) {
          unaff_r10 = (Player *)0x0;
          UVar57 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_648 + 0x10),(int)pPVar38,0,0xe,(void *)0x26);
          pvStack_578 = (void *)auStack_648._16_4_;
          pvStack_574 = pvStack_634;
          pUStack_570 = pUStack_630;
          pUStack_56c = pUStack_62c;
          UnityEngine.Rect::get_height(UVar57,(Player *)&pvStack_578);
          UnitUI::GetModulePositionRect((UnitUI *)auStack_648,(int)pPVar38,0,0xe,(void *)0x18);
          puVar5 = PTR_DAT_0127f598;
          puVar32 = PTR_DAT_0127ccd8;
          unaff_d12 = FloatVectorAdd(CONCAT44(extraout_r0_27,extraout_r0_27),0xc0000000c0000000,2);
          unaff_d10._0_1_ = 0;
          unaff_d10._1_3_ = 0;
          unaff_d10._4_4_ = (Weapon *)0x0;
          pPVar48 = (Player *)0x0;
          lStack_588 = auStack_648._0_8_;
          uStack_580 = auStack_648._8_8_;
          unaff_d11._0_4_ = (void *)0x42700000;
          do {
            uVar66 = func_0x00e919f4(*(undefined4 *)puVar5);
            pPVar39 = (Player *)uVar66;
            NetStatisticsUIForCMI.UIPlayerScoreIcon::_ctor
                      ((NetStatisticsUIForCMI_UIPlayerScoreIcon *)pPVar39,
                       (void *)((ulonglong)uVar66 >> 0x20));
            func_0x00e97d5c(&pUStack_568,0x14,pPVar46);
            pPVar24 = (Player *)(*(code *)*puStack_564)(pUStack_568);
            __this_38.m_YMin = (float)extraout_var_34._0_4_;
            __this_38.m_Width = (float)extraout_var_34._4_4_;
            __this_38.m_Height = (float)extraout_var_34._8_4_;
            __this_38.m_XMin = extraout_s0_04;
            pPVar47 = pPVar48;
            pPVar54 = pPVar39;
            if ((int)pPVar48 < (int)pPVar24) {
              pPVar25 = (Player *)pPVar44->playerTransform;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar46);
              pPVar24 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar48);
              __this_38.m_YMin = (float)extraout_var_35._0_4_;
              __this_38.m_Width = (float)extraout_var_35._4_4_;
              __this_38.m_Height = (float)extraout_var_35._8_4_;
              __this_38.m_XMin = extraout_s0_05;
              if (pPVar25 != pPVar24) goto LAB_0024a538;
              if ((pPVar39 == (Player *)0x0) || (pPVar39->defentScript == (UIClickButton *)0x0))
              break;
              UIImage::AddObject((UIImage *)pPVar39->defentScript,(UnitUI *)pPVar38,0xe,0x27,
                                 (void *)0x0);
              bVar6 = true;
            }
            else {
LAB_0024a538:
              if (pPVar39 != (Player *)0x0) {
                pPVar24 = pPVar39->defentScript;
              }
              if (pPVar39 == (Player *)0x0 || pPVar24 == (Player *)0x0) break;
              bVar6 = false;
              UIImage::AddObject((UIImage *)pPVar24,(UnitUI *)pPVar38,0xe,0x26,(void *)0x0);
            }
            unaff_r10 = pPVar48;
            if (pPVar39 == (Player *)0x0) break;
            __this_10 = pPVar39->defentScript;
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
            pvStack_658 = pvVar35;
            pvStack_654 = pvVar26;
            pUStack_650 = pUVar62;
            pUStack_64c = pUVar64;
            UnityEngine.Rect::_ctor(__this_42,left_07,top_07,width_07,height_07,&pvStack_658);
            pPVar47 = (Player *)0x0;
            if (__this_10 == (UIClickButton *)0x0) break;
            UIImage::set_Rect((UIImage *)__this_10,__this_42,pvStack_658);
            if ((UIImage *)pPVar39->mHead == (UIImage *)0x0) break;
            UIImage::AddObject((UIImage *)pPVar39->mHead,(UnitUI *)pPVar38,0xe,(int)&pPVar48->seatID
                               ,(void *)0x0);
            pUVar43 = (UIImage *)pPVar39->mHead;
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
            pvStack_668 = pvVar35;
            pvStack_664 = pvVar26;
            pUStack_660 = pUVar62;
            pUStack_65c = pUVar64;
            UnityEngine.Rect::_ctor(__this_46,left_08,top_08,width_08,height_08,&pvStack_668);
            pPVar47 = extraout_r0_29;
            if (pUVar43 == (UIImage *)0x0) break;
            UIImage::set_Rect(pUVar43,__this_46,pvStack_668);
            func_0x00e97d5c(&pUStack_568,0x14,pPVar46);
            iVar15 = (*(code *)*puStack_564)(pUStack_568);
            fVar58 = extraout_s0_06;
            if ((int)pPVar48 < iVar15) {
              pUVar43 = pPVar39->defentOnebyOneScript;
              func_0x00e97d5c((Player *)&pUStack_568,0x1f,pPVar46);
              pPVar24 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar48);
              __this_47.m_YMin = (float)extraout_var_44._0_4_;
              __this_47.m_Width = (float)extraout_var_44._4_4_;
              __this_47.m_Height = (float)extraout_var_44._8_4_;
              __this_47.m_XMin = extraout_s0_07;
              pPVar47 = pPVar48;
              pPVar54 = pPVar46;
              if (pPVar24 == (Player *)0x0) break;
              bVar7 = Player::GetSeatID(pPVar24,(void *)0x0);
              pPVar54 = (Player *)&pUStack_568;
              if (pUVar43 == (UIImage *)0x0) break;
              UIImage::AddObject(pUVar43,pUVar23,1,(uint)bVar7,(void *)0x0);
              pUVar43 = pPVar39->defentOnebyOneScript;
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
              pvStack_678 = pvVar35;
              pvStack_674 = pvVar26;
              pUStack_670 = pUVar62;
              pUStack_66c = pUVar64;
              UnityEngine.Rect::_ctor(__this_50,left_09,top_09,width_09,height_09,&pvStack_678);
              unaff_r10 = extraout_r0_33;
              if (pUVar43 == (UIImage *)0x0) break;
              UIImage::set_Rect(pUVar43,__this_50,pvStack_678);
              pUVar43 = pPVar39->defentOnebyOneScript;
              iVar15 = *(int *)puVar32;
              if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                __this_50.m_XMin = (float)func_0x00e97f1c();
                __this_50.m_YMin = (float)extraout_var_48._0_4_;
                __this_50.m_Width = (float)extraout_var_48._4_4_;
                __this_50.m_Height = (float)extraout_var_48._8_4_;
                iVar15 = *(int *)puVar32;
              }
              iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 600);
              unaff_r10 = pPVar38;
              if (iVar15 == 0) break;
              if (*(uint *)(iVar15 + 0xc) < 2) {
                func_0x00e89b48();
                __this_50.m_XMin = (float)func_0x00e89944();
                __this_50.m_YMin = (float)extraout_var_49._0_4_;
                __this_50.m_Width = (float)extraout_var_49._4_4_;
                __this_50.m_Height = (float)extraout_var_49._8_4_;
              }
              if (pUVar43 == (UIImage *)0x0) break;
              UIImage::SetColor(pUVar43,(UnityEngine_Color)__this_50,*(void **)(iVar15 + 0x20));
              if ((UINumeric *)pPVar39->showDefentTimer == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar39->showDefentTimer,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar39->showDefentTimer;
              func_0x00e97d5c((Player *)&pUStack_568,0x1f,pPVar46);
              pPVar24 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar48);
              if (pPVar24 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar24,(void *)0x0);
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar27 = (void *)PlayerVSStatistics::get_CMIGiftHit(pPVar19,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar27,(int)pvVar27,method_19);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar38,4,pSVar18,(void *)0x0);
              if ((UIImage *)pPVar44->showDefentTimer == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar39->showDefentTimer;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_698 + 0x10),
                                         (UIImage *)pPVar44->showDefentTimer);
              pvStack_598 = (void *)auStack_698._16_4_;
              pvStack_594 = pvStack_684;
              pUStack_590 = pUStack_680;
              pUStack_58c = pUStack_67c;
              __this_51.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_598);
              __this_51.m_YMin = (float)extraout_var_50._0_4_;
              __this_51.m_Width = (float)extraout_var_50._4_4_;
              __this_51.m_Height = (float)extraout_var_50._8_4_;
              UnityEngine.Rect::get_y(__this_51,(Player *)&pvStack_578);
              pPVar47 = (Player *)&pvStack_578;
              pPVar54 = pPVar39;
              if ((UIImage *)pPVar44->showDefentTimer == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_34;
              unaff_d14._0_4_ = extraout_r0_34;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_698,(UIImage *)pPVar44->showDefentTimer)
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
              pvStack_6a8 = pvVar35;
              pvStack_6a4 = pvVar26;
              pUStack_6a0 = pUVar62;
              pUStack_69c = pUVar64;
              UnityEngine.Rect::_ctor(__this_53,left_10,top_10,width_10,height_10,&pvStack_6a8);
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_53,pvStack_6a8);
              unaff_r10 = (Player *)0x0;
              if ((UINumeric *)pPVar39->playerSkill == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar39->playerSkill,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar39->playerSkill;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar46);
              pPVar24 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar48);
              if (pPVar24 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar24,(void *)0x0);
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar27 = (void *)PlayerVSStatistics::get_Kills(pPVar19,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar27,(int)pvVar27,method_20);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar38,3,pSVar18,(void *)0x0);
              if ((UIImage *)pPVar44->playerSkill == (UIImage *)0x0) break;
              pUVar42 = (UINumeric *)pPVar39->playerSkill;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_6c8 + 0x10),
                                         (UIImage *)pPVar44->playerSkill);
              pvStack_5b8 = (void *)auStack_6c8._16_4_;
              pvStack_5b4 = pvStack_6b4;
              pUStack_5b0 = pUStack_6b0;
              pUStack_5ac = pUStack_6ac;
              __this_54.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5b8);
              __this_54.m_YMin = (float)extraout_var_53._0_4_;
              __this_54.m_Width = (float)extraout_var_53._4_4_;
              __this_54.m_Height = (float)extraout_var_53._8_4_;
              UnityEngine.Rect::get_y(__this_54,(Player *)&pvStack_578);
              unaff_r10 = pPVar44;
              pPVar54 = (Player *)&pvStack_578;
              if ((UIImage *)pPVar44->playerSkill == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_35;
              unaff_d14._0_4_ = extraout_r0_35;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_6c8,(UIImage *)pPVar44->playerSkill);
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
              pvStack_6d8 = pvVar35;
              pvStack_6d4 = pvVar26;
              pUStack_6d0 = pUVar62;
              pUStack_6cc = pUVar64;
              UnityEngine.Rect::_ctor(__this_56,left_11,top_11,width_11,height_11,&pvStack_6d8);
              pPVar47 = extraout_r0_36;
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::set_Rect(pUVar42,__this_56,pvStack_6d8);
              pPVar47 = pPVar44;
              if ((UINumeric *)pPVar39->speedBooth == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar39->speedBooth,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar39->speedBooth;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar46);
              pPVar24 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar48);
              if ((pPVar24 == (Player *)0x0) ||
                 (pPVar19 = Player::get_VSStatistics(pPVar24,(void *)0x0),
                 pPVar19 == (PlayerVSStatistics *)0x0)) break;
              pvVar27 = (void *)PlayerVSStatistics::get_Death(pPVar19,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar27,(int)pvVar27,method_21);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar38,4,pSVar18,(void *)0x0);
              if ((UIImage *)pPVar44->speedBooth == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar39->speedBooth;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_6f8 + 0x10),
                                         (UIImage *)pPVar44->speedBooth);
              pvStack_5d8 = (void *)auStack_6f8._16_4_;
              pvStack_5d4 = pvStack_6e4;
              pUStack_5d0 = pUStack_6e0;
              pUStack_5cc = pUStack_6dc;
              __this_57.m_XMin = UnityEngine.Rect::get_x(UVar57,&pvStack_5d8);
              __this_57.m_YMin = (float)extraout_var_56._0_4_;
              __this_57.m_Width = (float)extraout_var_56._4_4_;
              __this_57.m_Height = (float)extraout_var_56._8_4_;
              UnityEngine.Rect::get_y(__this_57,(Player *)&pvStack_578);
              pPVar54 = pPVar44;
              if ((UIImage *)pPVar44->speedBooth == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_37;
              unaff_d14._0_4_ = extraout_r0_37;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_6f8,(UIImage *)pPVar44->speedBooth);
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
              pvStack_708 = pvVar35;
              pvStack_704 = pvVar26;
              pUStack_700 = pUVar62;
              pUStack_6fc = pUVar64;
              UnityEngine.Rect::_ctor(__this_59,left_12,top_12,width_12,height_12,&pvStack_708);
              pPVar47 = extraout_r0_38;
              if (unaff_r10 == (Player *)0x0) break;
              pPVar47 = (Player *)0x0;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_59,pvStack_708);
              if ((UINumeric *)pPVar39->mSpine == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar39->mSpine,1,(void *)0x0);
              pUVar42 = (UINumeric *)pPVar39->mSpine;
              func_0x00e97d5c(&pUStack_568,0x1f,pPVar46);
              pNVar22 = (NetStatisticsUIForCMI *)(*(code *)*puStack_564)(pUStack_568,pPVar48);
              pvVar27 = (void *)GetTotalScore(pNVar22,(Player *)pNVar22,method_22);
              pSVar18 = UIConstant::FormatNum(pvVar27,(int)pvVar27,method_23);
              if (pUVar42 == (UINumeric *)0x0) break;
              UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar38,3,pSVar18,(void *)0x0);
              if ((UIImage *)pPVar44->mSpine == (UIImage *)0x0) break;
              unaff_r10 = (Player *)pPVar39->mSpine;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_728 + 0x10),(UIImage *)pPVar44->mSpine)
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
              if ((UIImage *)pPVar44->mSpine == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_39;
              unaff_d14._0_4_ = extraout_r0_39;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_728,(UIImage *)pPVar44->mSpine);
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
              pvStack_738 = pvVar35;
              pvStack_734 = pvVar26;
              pUStack_730 = pUVar62;
              pUStack_72c = pUVar64;
              UnityEngine.Rect::_ctor(__this_62,left_13,top_13,width_13,height_13,&pvStack_738);
              pPVar47 = extraout_r0_40;
              if (unaff_r10 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)unaff_r10,__this_62,pvStack_738);
              unaff_r10 = (Player *)0x0;
              pPVar47 = pPVar44;
              pPVar54 = (Player *)&pUStack_568;
              if ((UINumeric *)pPVar39->mWeapon == (UINumeric *)0x0) break;
              UINumeric::set_AlignStyle((UINumeric *)pPVar39->mWeapon,1,(void *)0x0);
              pPVar54 = (Player *)pPVar39->mWeapon;
              func_0x00e97d5c((Player *)&pUStack_568,0x1f,pPVar46);
              pPVar24 = (Player *)(*(code *)*puStack_564)(pUStack_568,pPVar48);
              if (pPVar24 == (Player *)0x0) break;
              pPVar19 = Player::get_VSStatistics(pPVar24,(void *)0x0);
              if (pPVar19 == (PlayerVSStatistics *)0x0) break;
              pvVar27 = (void *)PlayerVSStatistics::get_CashReward(pPVar19,(void *)0x0);
              pSVar18 = UIConstant::FormatNum(pvVar27,(int)pvVar27,method_24);
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::SetNumeric((UINumeric *)pPVar54,(UnitUI *)pPVar38,3,pSVar18,(void *)0x0);
              if ((UIImage *)pPVar44->mWeapon == (UIImage *)0x0) break;
              pPVar54 = (Player *)pPVar39->mWeapon;
              UVar57 = UIImage::get_Rect((UIImage *)(auStack_758 + 0x10),(UIImage *)pPVar44->mWeapon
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
              unaff_r10 = pPVar44;
              if ((UIImage *)pPVar44->mWeapon == (UIImage *)0x0) break;
              unaff_d14._4_4_ = extraout_r0_41;
              unaff_d14._0_4_ = extraout_r0_41;
              UVar57 = UIImage::get_Rect((UIImage *)auStack_758,(UIImage *)pPVar44->mWeapon);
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
              pvStack_768 = pvVar35;
              pvStack_764 = pvVar26;
              pUStack_760 = pUVar62;
              pUStack_75c = pUVar64;
              UnityEngine.Rect::_ctor(__this_65,left_14,top_14,width_14,height_14,&pvStack_768);
              pPVar47 = extraout_r0_42;
              if (pPVar54 == (Player *)0x0) break;
              UINumeric::set_Rect((UINumeric *)pPVar54,__this_65,pvStack_768);
              fVar58 = __this_65.m_XMin;
            }
            if (!bVar6) {
              NetStatisticsUIForCMI.UIPlayerScoreIcon::SetAlpha
                        ((NetStatisticsUIForCMI_UIPlayerScoreIcon *)pPVar39,fVar58,
                         (void *)0x3ecccccd);
            }
            UIControl::set_Enable((UIControl *)pPVar39,false,(void *)0x0);
            func_0x00e97d5c(&pUStack_568,0xe,pPVar39);
            (*(code *)*puStack_564)(pUStack_568);
            Add((NetStatisticsUIForCMI *)pPVar44,(NetStatisticsUIForCMI_UIPlayerScoreIcon *)pPVar39,
                method_25);
            unaff_d10 = FloatVectorAdd(unaff_d12,unaff_d10,2);
            pPVar48 = (Player *)((int)&pPVar48->klass + 1);
            if (3 < (int)pPVar48) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar66 = func_0x00e899f0();
  cVar8 = cRam0141eafc;
  iStack_8fc = (int)((ulonglong)uVar66 >> 0x20);
  __this_08 = (undefined4 *)uVar66;
  uStack_814 = 0x24ace7;
  puStack_87c = (undefined1 *)&pPStack_900;
  puStack_88c = PTR____gxx_personality_sj0_0127c070;
  puStack_888 = &UNK_0125b940;
  puStack_880 = &UNK_0024af55;
  pppUStack_884 = &ppUStack_818;
  pvStack_870 = pvVar35;
  pvStack_86c = pvVar26;
  pUStack_868 = pUVar62;
  pUStack_864 = pUVar64;
  uStack_860 = unaff_d10;
  uStack_858 = unaff_d11;
  uStack_850 = unaff_d12;
  uStack_848 = unaff_d13;
  uStack_840 = unaff_d14;
  ppUStack_818 = &pUStack_508;
  __Unwind_SjLj_Register(auStack_8a4);
  if (cVar8 == '\0') {
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar11;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar11;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar11;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar11;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar11;
    puStack_8a0 = (undefined4 *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar11;
    cRam0141eafc = '\x01';
  }
  puVar49 = &uStack_8d0;
  uVar11 = 0xffffffff;
  uStack_8d0 = 0;
  uStack_8cc = 0;
  uStack_8c8 = 0;
  uStack_8c4 = 0;
  puStack_8a0 = (undefined4 *)0xffffffff;
  pvStack_8a8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  puStack_8a0 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvStack_8a8,*(void **)PTR_DAT_0127df04);
  puVar2 = __this_08 + 0xd;
  if ((void *)*puVar2 == (void *)0x0) {
    puStack_8a0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    __this_08 = &uStack_8e0;
    puStack_8a0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_08,(void *)*puVar2);
    uStack_8d0 = uStack_8e0;
    uStack_8cc = uStack_8dc;
    uStack_8c8 = uStack_8d8;
    uStack_8c4 = uStack_8d4;
    puStack_8f4 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_8f8 = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      puStack_8a0 = (undefined4 *)0xb;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_8d0,(void *)*puStack_8f4);
      if (!bVar6) break;
      puStack_8a0 = (undefined4 *)0xc;
      pPVar47 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_8d0,(void *)*puStack_8f8);
      if (iStack_8fc == 0) {
        if (pPVar47 == (Player *)0x0) {
          puStack_8a0 = (undefined4 *)0x6;
          func_0x00e899f0();
          pPVar47 = extraout_r2_13;
        }
        puStack_8a0 = (undefined4 *)0x7;
        pPStack_900 = pPVar47;
        bVar7 = Player::GetSeatID(pPVar47,(void *)0x0);
        if (3 < bVar7) {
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
        if (pPVar47 == (Player *)0x0) {
          puStack_8a0 = (undefined4 *)0x1;
          func_0x00e899f0();
          pPVar47 = extraout_r2_12;
        }
        puStack_8a0 = (undefined4 *)0x2;
        pPStack_900 = pPVar47;
        bVar7 = Player::GetSeatID(pPVar47,(void *)0x0);
        if (bVar7 < 4) {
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
    pPVar47 = (Player *)0x0;
    uVar11 = 1;
    uStack_8f0 = CONCAT44(uStack_8cc,uStack_8d0);
    auVar3._8_4_ = uStack_8c8;
    auVar3._0_8_ = uStack_8f0;
    auVar3._12_4_ = uStack_8c4;
    puVar49 = (undefined4 *)0xffffffff;
    uStack_8e8 = auVar3._8_8_;
    puStack_8a0 = (undefined4 *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar15 != 0) {
      puStack_8a0 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_8b0,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_8a0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_8ac)(uStack_8b0);
      __Unwind_SjLj_Unregister(auStack_8a4);
      return;
    }
  }
  puStack_8a0 = puVar49;
  func_0x00e899f0();
  puStack_8a0 = (undefined4 *)0xffffffff;
  func_0x00237844(pPVar47);
  puStack_8a0 = (undefined4 *)0xffffffff;
  iVar15 = __Unwind_SjLj_Resume();
  uVar50 = extraout_r3_00 >> 0x10;
  pPVar38 = (Player *)(iVar15 << 4);
  uStack_904 = 0x24b02f;
  pcVar41 = &cRam0141eb14;
  puStack_914 = __this_08;
  uStack_910 = uVar11;
  uStack_90c = uVar50;
  pppUStack_908 = &ppUStack_818;
  if (cRam0141eb14 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd,pPVar38,extraout_r3_00 << 8);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb14 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 != (GameApp *)0x0) &&
     (pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar14 != (GameWorld *)0x0)) {
    bVar6 = GameWorld::get_Exit(pGVar14,(void *)0x0);
    uVar50 = (uint)bVar6;
    if ((pPVar38 != (Player *)0x0) &&
       (pPVar19 = Player::get_VSStatistics(pPVar38,(void *)0x0),
       pPVar19 != (PlayerVSStatistics *)0x0)) {
      pcVar41 = (char *)PlayerVSStatistics::get_Score(pPVar19,(void *)0x0);
      if (uVar50 != 0) {
        return;
      }
      pPVar19 = Player::get_VSStatistics(pPVar38,(void *)0x0);
      if (pPVar19 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar19,(void *)0x0);
        return;
      }
    }
  }
  uVar66 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
  score = (char *)uVar66;
  uStack_918 = 0x24b0d5;
  pPStack_924 = pPVar38;
  pcStack_920 = pcVar41;
  ppppUStack_91c = &pppUStack_908;
  if ((__this_07 != (NetStatisticsUIForCMI_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCMI.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_92c,0x16);
    (*(code *)*puStack_928)(uStack_92c,__this_07);
    return;
  }
  pcVar28 = (char *)func_0x00e899f0();
  uStack_930 = 0x24b105;
  pcVar41 = &cRam0141eb00;
  pPStack_94c = pPVar47;
  pPStack_948 = unaff_r10;
  pPStack_944 = pPVar54;
  uStack_938 = uVar50;
  pppppUStack_934 = &ppppUStack_91c;
  if (cRam0141eb00 == '\0') {
    pNStack_940 = __this_07;
    pcStack_93c = score;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x256);
    *(undefined4 *)PTR_DAT_0127de04 = uVar11;
    uVar11 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar11;
    uVar11 = func_0x00e8e7f8(0x3e2);
    *(undefined4 *)PTR_DAT_0127ee74 = uVar11;
    uVar11 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar11;
    uVar11 = func_0x00e8e7f8(0x182);
    uVar66 = CONCAT44(pNStack_940,pcStack_93c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar11;
    cRam0141eb00 = '\x01';
  }
  pNStack_940 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
  pcStack_93c = (char *)uVar66;
  uStack_958 = 0;
  uStack_95c = 0;
  cVar8 = pcVar28[0x2c];
  if (cVar8 == '\x02') {
    if (pcVar28[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar66 = CONCAT44(pNStack_940,pcStack_93c);
      }
      pNStack_940 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
      pcStack_93c = (char *)uVar66;
      pPVar47 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_968,(void *)0x0,(void *)0x0);
      pcVar41 = *(char **)(pcVar28 + 0x74);
      d1.kind = SStack_968.kind;
      d1.ticks._ticks = SStack_968.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_970,(void *)0x0,d1,*(System_DateTime *)(pcVar28 + 0x6c),(void *)0x0);
      uStack_958 = SStack_970._ticks._4_4_;
      uStack_95c = (undefined4)SStack_970._ticks;
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar12 != (Res2DManager *)0x0) {
        pcVar41 = pRVar12->vUI;
      }
      score = (char *)SStack_968.kind;
      if (pRVar12 == (Res2DManager *)0x0 || pcVar41 == (char *)0x0) goto LAB_0024b550;
      pvVar27 = extraout_r2_14;
      if (*(int *)(pcVar41 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar27 = extraout_r2_15;
      }
      pPVar47 = *(Player **)(pcVar41 + 0x10);
      if (pPVar47 != (Player *)0x0) {
        __this_69._ticks._4_4_ = 0;
        __this_69._ticks._0_4_ = &uStack_95c;
        System.TimeSpan::get_TotalSeconds(__this_69,pvVar27);
        puVar32 = PTR_DAT_0127ee74;
        iVar15 = *(int *)PTR_DAT_0127ee74;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar32;
        }
        unaff_r10 = (Player *)
                    UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_69._ticks._4_4_,extraout_r0_43),
                               **(int **)(iVar15 + 0x50),(void *)0x0);
        pUVar42 = *(UINumeric **)(pcVar28 + 100);
        iVar15 = **(int **)(*(int *)puVar32 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar18 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r10,(void *)0x0);
        pcVar41 = (char *)0x0;
        if (pUVar42 == (UINumeric *)0x0) goto LAB_0024b550;
        UINumeric::SetNumeric(pUVar42,(UnitUI *)pPVar47,0,pSVar18,(void *)0x0);
        pvVar27 = extraout_r2_16;
      }
      __this_70._ticks._4_4_ = 0;
      __this_70._ticks._0_4_ = &uStack_95c;
      System.TimeSpan::get_TotalSeconds(__this_70,pvVar27);
      pcVar41 = PTR_DAT_0127ee74;
      iVar15 = *(int *)PTR_DAT_0127ee74;
      pvVar27 = (void *)(uint)*(byte *)(iVar15 + 0xad);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
         (pvVar27 = *(void **)(iVar15 + 0x60), pvVar27 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)pcVar41;
        pvVar27 = extraout_r1_02;
      }
      uVar66 = CONCAT44(pNStack_940,pcStack_93c);
      dVar65 = (double)VectorSignedToFloat((*(NetStatisticsUIForCMI **)(iVar15 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_70._ticks._4_4_;
      pPVar47 = extraout_r0_44;
      if (dVar65 <= (double)CONCAT44(__this_70._ticks._4_4_,extraout_r0_44)) {
        RestartGame(*(NetStatisticsUIForCMI **)(iVar15 + 0x50),pvVar27);
        uVar66 = CONCAT44(pNStack_940,pcStack_93c);
        pcVar28[0x78] = '\0';
      }
    }
    pNStack_940 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_93c = (char *)uVar66;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar66 = CONCAT44(pNStack_940,pcStack_93c);
    }
    pNStack_940 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_93c = (char *)uVar66;
    pvVar27 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar27 != (void *)0x0) {
      pPVar54 = (Player *)((int)pvVar27 + 0x2c);
      pPVar47 = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar27 + 0xc) <= (int)pPVar47) {
          return;
        }
        if (*(Player **)((int)pvVar27 + 0xc) <= pPVar47) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar28 + 8) == 0) break;
        auVar4 = *(undefined1 (*) [12])((int)&pPVar54[-1].<AngleV>k__BackingField + 1);
        pvVar9 = pPVar54->klass;
        pauVar1 = (undefined1 (*) [16])((int)&pPVar54[-1].<Team>k__BackingField + 1);
        unaff_r10 = *(Player **)*pauVar1;
        pcVar41 = *(char **)((int)&pPVar54[-1].<VSStatistics>k__BackingField + 1);
        score = *(char **)((int)&pPVar54[-1].<SlowEffect>k__BackingField + 1);
        auVar3 = *pauVar1;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar28 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          iVar15 = *(int *)(pcVar28 + 8);
          pUVar33 = (UIManager *)0x0;
          if (iVar15 != 0) {
            pUVar33 = *(UIManager **)(iVar15 + 0x24);
          }
          if (iVar15 == 0 || pUVar33 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar9;
          touch._12_16_ = auVar3;
          touch._0_12_ = auVar4;
          UIManager::HandleInput(pUVar33,touch,(void *)0x0);
        }
        pPVar54 = (Player *)&pPVar54->weaponList;
        pPVar47 = (Player *)((int)&pPVar47->klass + 1);
      } while( true );
    }
  }
  else if (cVar8 == '\x01') {
    func_0x00e97d5c(&uStack_954,10,pcVar28);
    (*(code *)*puStack_950)(uStack_954);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 != (GameApp *)0x0) {
      pUVar34 = GameApp::GetUserState(pGVar13,(void *)0x0);
      if (pUVar34 != (UserState *)0x0) {
        pcVar41 = UserState::GetBattleStates(pUVar34,(void *)0x0);
        if (pcVar41 != (char *)0x0) {
          if (*(uint *)(pcVar41 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pPVar47 = (Player *)
                    func_0x00239d48(*(undefined4 *)(pcVar41 + 0x20),*(undefined4 *)PTR_DAT_0127de04)
          ;
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
            if (pGVar14 != (GameWorld *)0x0) {
              bVar6 = GameWorld::get_Exit(pGVar14,(void *)0x0);
              pcVar41 = (char *)(uint)bVar6;
              if (*(Player **)(pcVar28 + 0xc) != (Player *)0x0) {
                pPVar19 = Player::get_VSStatistics(*(Player **)(pcVar28 + 0xc),(void *)0x0);
                if (pPVar19 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar19,(void *)0x0);
                  if (pcVar41 == (char *)0x1) {
                    if (pPVar47 != (Player *)0x0) {
LAB_0024b534:
                      CMIState::AddTotalScore((CMIState *)pPVar47,(int)score,(void *)0x0);
                      pcVar28[0x5c] = '\0';
                      cVar8 = '\x02';
LAB_0024b542:
                      pcVar28[0x2c] = cVar8;
                      return;
                    }
                  }
                  else if (*(Player **)(pcVar28 + 0xc) != (Player *)0x0) {
                    pPVar19 = Player::get_VSStatistics(*(Player **)(pcVar28 + 0xc),(void *)0x0);
                    if (pPVar19 != (PlayerVSStatistics *)0x0) {
                      iVar15 = PlayerVSStatistics::get_Bonus(pPVar19,(void *)0x0);
                      if (pPVar47 != (Player *)0x0) {
                        score = score + iVar15;
                        goto LAB_0024b534;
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
    pcVar28[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar66 = CONCAT44(pNStack_940,pcStack_93c);
    }
    pNStack_940 = (NetStatisticsUIForCMI_UIPlayerScoreIcon *)((ulonglong)uVar66 >> 0x20);
    pcStack_93c = (char *)uVar66;
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 != (GameApp *)0x0) {
      pGVar14 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
      if (pGVar14 != (GameWorld *)0x0) {
        pLVar29 = GameWorld::GetPlayer(pGVar14,(void *)0x0);
        *(LocalPlayer **)(pcVar28 + 0xc) = pLVar29;
        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar13 != (GameApp *)0x0) {
          pUVar34 = GameApp::GetUserState(pGVar13,(void *)0x0);
          *(UserState **)(pcVar28 + 0x10) = pUVar34;
          cVar8 = '\x01';
          goto LAB_0024b542;
        }
      }
    }
  }
LAB_0024b550:
  func_0x00e899f0();
  uStack_9a4 = 0x24b555;
  ppcVar55 = &pcStack_9ac;
  __this_09 = (ReStartGameRequest *)&cRam0141eb08;
  pcStack_9ac = pcVar41;
  ppppppUStack_9a8 = &pppppUStack_934;
  if (cRam0141eb08 == '\0') {
    uVar11 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141eb08 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar30 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar30,(void *)0x0);
    if (!bVar6) {
      return;
    }
    __this_09 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_09,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar31 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar31 != (NetworkManager *)0x0)
       ) {
      pvVar27 = (void *)0x0;
      pcStack_9b0 = (code *)pcStack_9ac;
      __this_00 = pNVar31->sendPacketCache;
      pcStack_9ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar27 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_09,pvVar27);
      pppppppUStack_9b4 = (UnityEngine_GameObject *******)pcStack_9b0;
      pcStack_9b0 = (code *)pcStack_9ac;
      pcStack_9ac = pcVar28;
      pPStack_9c0 = pPVar47;
      pPStack_9bc = unaff_r10;
      pPStack_9b8 = pPVar54;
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
      uStack_9cc = 0;
      uStack_9d0 = 0;
      pNVar31->packetNum = pNVar31->packetNum + 1;
      iVar16 = pNVar31->byteNum;
      iVar15 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar32);
      if (iVar15 != 0) {
        uVar11 = func_0x001a2a3c(__this_09,*(undefined4 *)puVar32);
        func_0x00e97d5c(&uStack_9c8,4,uVar11);
        iVar15 = (*(code *)*puStack_9c4)(uStack_9c8);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar32 = PTR_DAT_0127c1ec;
          pNVar31->byteNum = iVar16 + (uint)*(byte *)(iVar15 + 0x11) + 2;
          iVar15 = *(int *)puVar32;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_9dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_9dc.kind;
          d1_00.ticks._ticks = SStack_9dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_9e4,(void *)0x0,d1_00,pNVar31->lastTime,(void *)0x0);
          uStack_9cc = SStack_9e4._ticks._4_4_;
          uStack_9d0 = (undefined4)SStack_9e4._ticks;
          __this_66._ticks._4_4_ = 0;
          __this_66._ticks._0_4_ = &uStack_9d0;
          System.TimeSpan::get_TotalSeconds(__this_66,method_04);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_66._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar15 = pNVar31->packetNum;
          __this_67._ticks._4_4_ = 0;
          __this_67._ticks._0_4_ = &uStack_9d0;
          System.TimeSpan::get_TotalSeconds(__this_67,method_05);
          if (pGVar13 != (GameApp *)0x0) {
            uVar66 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar66 / (float)(double)CONCAT44(__this_67._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar15 = pNVar31->byteNum;
            __this_68._ticks._4_4_ = 0;
            __this_68._ticks._0_4_ = &uStack_9d0;
            System.TimeSpan::get_TotalSeconds(__this_68,method_06);
            if (pGVar13 != (GameApp *)0x0) {
              uVar66 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar66 / (float)(double)CONCAT44(__this_68._ticks._4_4_,extraout_r0_01);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_9e8 = pGVar13->AverageSendPacket;
                  pvVar35 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_9e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar18 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar35,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar18,(void *)0x0);
                }
                pNVar31->packetNum = 0;
                pNVar31->byteNum = 0;
                iVar15 = *(int *)puVar32;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_9f4,(void *)0x0,(void *)0x0);
                (pNVar31->lastTime).kind = SStack_9f4.kind;
                (pNVar31->lastTime).ticks._ticks = SStack_9f4.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar15 = -(int)extraout_r1;
      uStack_a0c = 0x1a2943;
      puVar32 = extraout_r1;
      pppppppUStack_a10 = &ppppppUStack_9a8;
      if (cRam0141dd28 == '\0') {
        uVar11 = func_0x00e8e7f8(0x2f2);
        puVar32 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar11;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar15 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar15 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar15 + 0x38),puVar32);
          cVar8 = bVar6;
          if (!bVar6) {
            cVar8 = *(char *)(iVar15 + 0x40);
          }
          if (bVar6 || cVar8 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
            pvVar27 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar15 + 0x38),method_00);
            pvVar27 = (void *)func_0x001a2a3c(pvVar27,*(undefined4 *)PTR_DAT_0127e81c);
            cVar8 = cRam0141dd74;
            pvVar9 = *(void **)(iVar15 + 0x18);
            if (pvVar9 != (void *)0x0) {
              pppppppuStack_a84 = &pppppppUStack_a10;
              puStack_a7c = auStackY_b60 + 0x80;
              puStack_a8c = PTR____gxx_personality_sj0_0127c070;
              puStack_a88 = &UNK_0125aa84;
              puStack_a80 = &UNK_001a2d6d;
              pvStack_a70 = pvVar35;
              pvStack_a6c = pvVar26;
              pUStack_a68 = pUVar62;
              pUStack_a64 = pUVar64;
              uStack_a60 = unaff_d10;
              uStack_a58 = unaff_d11;
              uStack_a50 = unaff_d12;
              uStack_a48 = unaff_d13;
              uStack_a40 = unaff_d14;
              __Unwind_SjLj_Register(auStack_aa4);
              if (cVar8 == '\0') {
                uStack_aa0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar11;
                uStack_aa0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar11;
                uStack_aa0 = 0xffffffff;
                uVar11 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar11;
                uStack_aa0 = 0xffffffff;
                uVar11 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar11;
                uStack_aa0 = 0xffffffff;
                uVar11 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar11;
              }
              if (pvVar27 == (void *)0x0) {
                uStack_aa0 = 1;
                func_0x00e899f0();
              }
              uStack_aa0 = 2;
              func_0x00e97d5c(&uStack_ab4,4,pvVar27);
              uStack_aa0 = 3;
              iVar15 = (*(code *)*puStack_ab0)(uStack_ab4);
              iVar16 = *(int *)((int)pvVar9 + 0x30);
              if (iVar16 == 0) {
                uStack_aa0 = 4;
                iVar16 = func_0x00e899f0();
                iVar15 = extraout_r2_00;
              }
              if (iVar15 == 0) {
                uStack_aa0 = 5;
                iVar16 = func_0x00e899f0();
                iVar15 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar16 + 0xc);
              pvVar35 = *(void **)PTR_DAT_0127e82c;
              uStack_aa0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_aa0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,pvVar35,(void *)0x0);
              iVar16 = *(int *)((int)pvVar9 + 0x30);
              if (iVar16 == 0) {
                uStack_aa0 = 8;
                func_0x00e899f0();
                iVar15 = extraout_r1_00;
                iVar16 = extraout_r2_02;
              }
              uVar66 = CONCAT44(iVar15,iVar10);
              if (iVar10 == 0) {
                uStack_aa0 = 9;
                uVar66 = func_0x00e899f0();
                iVar16 = extraout_r2_03;
              }
              pvVar35 = (void *)((ulonglong)uVar66 >> 0x20);
              uStack_aa0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar66,pvVar35,0,*(int *)((int)pvVar35 + 0xc),
                         0,__this_01,*(void **)(iVar16 + 0xc),(void *)0x0);
              uStack_aa0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar27,(void *)0x0);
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
  if (cRam0141eb04 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb04 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pPVar38 = pPStack_9bc;
  pPVar44 = pPStack_9b8;
  pppppppUVar52 = pppppppUStack_9b4;
  pcVar45 = pcStack_9b0;
  do {
    ppcVar55[-1] = (char *)pcVar45;
    ppcVar55[-2] = (char *)pppppppUVar52;
    ppcVar55[-3] = pcVar28;
    ppcVar55[-4] = (char *)pPVar44;
    ppcVar55[-5] = (char *)pPVar38;
    pcVar41 = &cRam0141eb0c;
    if (cRam0141eb0c == '\0') {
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
      cRam0141eb0c = '\x01';
    }
    puVar32 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar31 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar31 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar55 + -7,7);
          (**(code **)ppcVar55[-6])(ppcVar55[-7]);
LAB_0024b84a:
          ppuVar17 = &PTR_DAT_0127e700;
LAB_0024b854:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar17,(void *)0x0);
          return;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar31,(void *)0x0);
        pcVar41 = (char *)(uint)bVar6;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar55 + -7,7);
          (**(code **)ppcVar55[-6])(ppcVar55[-7]);
          if (pcVar41 != (char *)0x1) goto LAB_0024b84a;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar15 = *(int *)puVar32;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar31 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar31 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar31,__this_04,(void *)0x0);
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
                  ppuVar17 = &PTR_DAT_0127ea10;
                  goto LAB_0024b854;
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
    ppcVar55[-10] = puVar32;
    ppcVar55[-0xb] = pcVar41;
    ppcVar55[-0xc] = (char *)__this_04;
    ppcVar55[-0xd] = (char *)pPVar47;
    pvVar35 = extraout_r3_01;
    fVar58 = extraout_s0_08;
    fVar59 = extraout_s1;
    if (cRam0141eb10 == '\0') {
      uVar11 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar11;
      cRam0141eb10 = '\x01';
      pvVar35 = extraout_r3_02;
      fVar58 = extraout_s0_09;
      fVar59 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,fVar58,fVar59,pvVar35);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_0024b8f4:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar51 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        __this_06 = (UIPanelX *)func_0x00e899f0();
        ppcVar55[-0x10] = (char *)(NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::_ctor + 1);
        ppcVar55[-0x11] = (char *)(ppcVar55 + -9);
        ppcVar55[-0x12] = (char *)piVar51;
        ppcVar55[-0x13] = (char *)0x0;
        ppcVar55[-0x14] = &cRam0141eb10;
        if (cRam0141eb18 == '\0') {
          uVar11 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
          uVar11 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar11;
          cRam0141eb18 = '\x01';
        }
        UIPanelX::_ctor(__this_06,(void *)0x0);
        puVar32 = PTR_DAT_0127d3a0;
        pUVar43 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar43,(void *)0x0);
        __this_06[1].klass = pUVar43;
        pUVar43 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar32);
        UIImage::_ctor(pUVar43,(void *)0x0);
        __this_06[1].m_Rect.m_Width = (float)pUVar43;
        pUVar43 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar32);
        UIImage::_ctor(pUVar43,(void *)0x0);
        __this_06[1].monitor = pUVar43;
        puVar32 = PTR_DAT_0127d3ac;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_06[1].m_Parent = pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_06[1].m_Id = (int)pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_06[1].m_Rect.m_XMin = (float)pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_06[1].m_Rect.m_YMin = (float)pUVar42;
        pUVar42 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar32);
        UINumeric::_ctor(pUVar42,(void *)0x0);
        __this_06[1].m_Rect.m_Height = (float)pUVar42;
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
        goto LAB_0024b8f4;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar51 + 0x50),(void *)0x0);
    pPVar47 = (Player *)ppcVar55[-0xd];
    pPVar38 = (Player *)ppcVar55[-0xc];
    pPVar44 = (Player *)ppcVar55[-0xb];
    pcVar28 = ppcVar55[-10];
    pppppppUVar52 = (UnityEngine_GameObject *******)ppcVar55[-9];
    pcVar45 = (code *)ppcVar55[-8];
    ppcVar55 = ppcVar55 + -7;
  } while( true );
}
