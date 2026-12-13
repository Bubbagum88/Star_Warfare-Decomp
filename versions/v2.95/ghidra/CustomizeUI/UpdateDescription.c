// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__UpdateDescription (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1d68c8

/* WARNING: Removing unreachable block (ram,0x001dc9aa) */
/* WARNING: Removing unreachable block (ram,0x001dc9b2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::UpdateDescription(CustomizeUI *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Camera **ppUVar2;
  ThirdPersonStandardCameraScript **ppTVar3;
  undefined1 uVar4;
  char cVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined *puVar29;
  undefined *puVar30;
  undefined *puVar31;
  undefined *puVar32;
  undefined *puVar33;
  undefined *puVar34;
  undefined *puVar35;
  byte bVar36;
  undefined4 uVar37;
  Res2DManager *pRVar38;
  int *piVar39;
  UIControl *pUVar40;
  FrUIText *pFVar41;
  UserState *pUVar42;
  UIImage *pUVar43;
  GameApp *pGVar44;
  UserState *pUVar45;
  Weapon *pWVar46;
  WeaponUpgrade *pWVar47;
  undefined4 *puVar48;
  UserState *pUVar49;
  float extraout_r0;
  undefined4 extraout_r0_00;
  void **ppvVar50;
  Armor *pAVar51;
  void *method_00;
  undefined4 extraout_r0_01;
  UserState *extraout_r0_02;
  float x;
  UIDialogButton *pUVar52;
  UIClickButton *__this_00;
  ArmorRewards *__this_01;
  UnityEngine_GUILayoutEntry *pUVar53;
  PlayerSkill *pPVar54;
  CustomizeUI *pCVar55;
  undefined4 extraout_r0_03;
  UserState *extraout_r0_04;
  UserState *extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 uVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  System_String *pSVar59;
  NavigationBarUI *__this_02;
  NavigationMenuUI *__this_03;
  UITextImage *__this_04;
  int iVar60;
  RefuelUI *__this_05;
  RefuelUI *__this_06;
  UITextButton *pUVar61;
  MessageBoxUI *__this_07;
  uint uVar62;
  void *pvVar63;
  void *method_01;
  UIDialog *extraout_r0_12;
  float x_00;
  UnityEngine_GUILayoutEntry *pUVar64;
  float extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  int extraout_r1_01;
  undefined *puVar65;
  float *method_02;
  System_String *extraout_r2;
  float *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  float fVar66;
  System_String *extraout_r2_04;
  System_String *extraout_r2_05;
  int extraout_r2_06;
  void *method_03;
  void *method_04;
  undefined1 extraout_r3;
  UnityEngine_GUILayoutEntry *extraout_r3_00;
  System_String *format;
  UserState *pUVar67;
  void *pvVar68;
  UITextButton *pUVar69;
  undefined *puVar70;
  UIDialog *pUVar71;
  UIDialog *pUVar72;
  UserState *pUVar73;
  System_String *msg;
  UserState *pUVar74;
  int iVar75;
  int iVar76;
  UnitUI *ui;
  UserState *unaff_r8;
  UserState *unaff_r10;
  UserState *unaff_r11;
  UserState *pUVar77;
  bool bVar78;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar87 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color clr;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar79 [16];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  UnityEngine_Color color_00;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  undefined1 extraout_var_51 [12];
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  undefined1 extraout_var_56 [12];
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_59 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_60 [12];
  UnityEngine_Color color_02;
  float extraout_s0_11;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 auVar82 [16];
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  undefined1 extraout_var_66 [12];
  undefined1 extraout_var_67 [12];
  undefined1 extraout_var_68 [12];
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  undefined1 extraout_var_73 [12];
  undefined1 extraout_var_74 [12];
  undefined1 extraout_var_75 [12];
  UnityEngine_Rect UVar83;
  undefined1 extraout_var_76 [12];
  undefined1 auVar84 [16];
  UnityEngine_Color color_03;
  UnityEngine_Color UVar85;
  undefined1 extraout_var_77 [12];
  undefined1 extraout_var_78 [12];
  undefined1 extraout_var_79 [12];
  undefined1 extraout_var_80 [12];
  undefined1 extraout_var_81 [12];
  undefined1 extraout_var_82 [12];
  undefined1 extraout_var_83 [12];
  undefined1 extraout_var_84 [12];
  undefined1 extraout_var_85 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_86 [12];
  undefined1 extraout_var_87 [12];
  undefined1 extraout_var_88 [12];
  undefined1 extraout_var_89 [12];
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  undefined1 extraout_var_92 [12];
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  UnityEngine_Color color_05;
  undefined1 extraout_var_95 [12];
  undefined1 extraout_var_96 [12];
  undefined1 extraout_var_97 [12];
  undefined1 extraout_var_98 [12];
  undefined1 auVar86 [16];
  undefined1 extraout_var_99 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_x00100 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_x00101 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_x00102 [12];
  UnityEngine_Color color_06;
  undefined1 extraout_var_x00103 [12];
  undefined8 unaff_d8;
  undefined8 uVar88;
  undefined8 uVar89;
  undefined8 uVar90;
  undefined8 uVar91;
  undefined8 uVar92;
  undefined8 uVar93;
  undefined8 uVar94;
  undefined8 uVar95;
  System_DateTime __this_13;
  System_DateTime aSStackY_ab0 [128];
  void *in_stack_fffffb50;
  undefined8 uStack_4a4;
  undefined4 uStack_49c;
  UIDialog *pUStack_498;
  UserState *pUStack_494;
  undefined4 *******pppppppuStack_490;
  undefined4 uStack_48c;
  undefined1 auStack_46c [32];
  undefined1 auStack_44c [20];
  void *pvStack_438;
  byte bStack_434;
  void *pvStack_430;
  void *pvStack_42c;
  void *pvStack_428;
  Anim *pAStack_424;
  Frame *pFStack_420;
  undefined4 uStack_41c;
  undefined4 *puStack_418;
  int iStack_414;
  undefined *puStack_410;
  UserState *pUStack_40c;
  undefined *puStack_408;
  UserState *pUStack_404;
  MessageBoxUI *pMStack_400;
  void *******pppppppvStack_3fc;
  undefined4 uStack_3f8;
  void *in_stack_fffffc0c;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  System_String *pSStack_3e8;
  RefuelUI *pRStack_3e4;
  int iStack_3e0;
  UserState *pUStack_3dc;
  MessageBoxUI *pMStack_3d8;
  undefined1 ******ppppppuStack_3d4;
  undefined4 uStack_3d0;
  void *in_stack_fffffc34;
  undefined4 uStack_3c8;
  undefined4 *puStack_3c4;
  System_String *pSStack_3c0;
  RefuelUI *pRStack_3bc;
  UITextButton *pUStack_3b8;
  System_String *pSStack_3b4;
  MessageBoxUI *pMStack_3b0;
  undefined1 *****pppppuStack_3ac;
  undefined4 uStack_3a8;
  void *in_stack_fffffc5c;
  int iStack_3a0;
  undefined4 uStack_39c;
  undefined4 *puStack_398;
  UserState *pUStack_394;
  UITextButton *pUStack_390;
  Weapon *pWStack_38c;
  UserState *pUStack_388;
  undefined1 ****ppppuStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  undefined4 uStack_378;
  undefined4 *puStack_374;
  UserState *pUStack_370;
  int iStack_36c;
  UserState *pUStack_368;
  CustomizeUI *pCStack_364;
  Weapon *pWStack_360;
  UserState *pUStack_35c;
  undefined1 ***pppuStack_358;
  undefined4 uStack_354;
  int iStack_350;
  undefined4 uStack_34c;
  undefined1 auStack_348 [36];
  CustomizeUI *pCStack_324;
  Weapon *pWStack_320;
  UserState *pUStack_31c;
  undefined1 **ppuStack_318;
  code *pcStack_314;
  UserState *pUStack_310;
  undefined4 uStack_30c;
  float fStack_308;
  undefined4 uStack_304;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  void *pvStack_2f0;
  void *apvStack_2ec [3];
  UserState *pUStack_2e0;
  CustomizeUI *pCStack_2dc;
  void *apvStack_2d8 [3];
  UserState *pUStack_2cc;
  int iStack_2c8;
  void *apvStack_2c4 [3];
  UserState *pUStack_2b8;
  CustomizeUI *pCStack_2b4;
  void *apvStack_2b0 [3];
  UserState *pUStack_2a4;
  int iStack_2a0;
  void *apvStack_29c [3];
  UserState *pUStack_290;
  UserState *pUStack_28c;
  void *apvStack_288 [3];
  UserState *pUStack_27c;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  Promotion *pPStack_258;
  UnityEngine_GameObject *pUStack_254;
  undefined8 uStack_250;
  undefined1 *puStack_1f8;
  undefined4 uStack_1f4;
  System_String *pSStack_1cc;
  WeaponUpgrade *pWStack_1b8;
  System_String *pSStack_1ac;
  UserState *pUStack_19c;
  undefined1 auStack_198 [32];
  UnitUI UStack_178;
  void *pvStack_160;
  void *pvStack_15c;
  float fStack_158;
  void *pvStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  undefined1 auStack_144 [4];
  undefined4 uStack_140;
  int iStack_13c;
  byte abStack_138 [4];
  void *pvStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  float fStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  void *pvStack_d4;
  undefined4 *puStack_d0;
  CustomizeUI *pCStack_cc;
  UnitUI *pUStack_c8;
  byte bStack_c4;
  WeaponUpgrade *pWStack_c0;
  UserState *pUStack_bc;
  System_String *pSStack_b8;
  char cStack_b4;
  UserState *pUStack_b0;
  WeaponUpgrade *pWStack_ac;
  WeaponUpgrade *pWStack_a8;
  System_String *pSStack_a4;
  char cStack_a0;
  UserState *pUStack_9c;
  UserState *pUStack_98;
  undefined1 auStack_94 [4];
  UserState *pUStack_90;
  float fStack_8c;
  int iStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_198 + -0x58;
  pUVar73 = (UserState *)(uint)bRam0141e348;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b0b8;
  puStack_70 = &UNK_001dc8b5;
  pCStack_cc = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  auVar87 = extraout_var;
  if (pUVar73 == (UserState *)0x0) {
    pUStack_90 = (UserState *)0xffffffff;
    pUVar73 = (UserState *)0x1;
    uVar37 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b1);
    *(undefined4 *)PTR_DAT_0127f0a0 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x8c);
    *(undefined4 *)PTR_DAT_0127c930 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b2);
    *(undefined4 *)PTR_DAT_0127f0a4 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b5);
    *(undefined4 *)PTR_DAT_0127f0b0 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x1a0);
    *(undefined4 *)PTR_DAT_0127d91c = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b6);
    *(undefined4 *)PTR_DAT_0127f0b4 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b7);
    *(undefined4 *)PTR_DAT_0127f0b8 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x447);
    *(undefined4 *)PTR_DAT_0127ea8c = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b8);
    *(undefined4 *)PTR_DAT_0127f0bc = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4b9);
    *(undefined4 *)PTR_DAT_0127f0c0 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4ba);
    *(undefined4 *)PTR_DAT_0127f0c4 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar37;
    pUStack_90 = (UserState *)0xffffffff;
    uVar37 = func_0x00e8f1d0(0x4bd);
    bRam0141e348 = 1;
    *(undefined4 *)PTR_DAT_0127f0d0 = uVar37;
    auVar87 = extraout_var_00;
  }
  auVar24._12_4_ = 0;
  auVar24._0_12_ = auVar87;
  UVar85 = (UnityEngine_Color)(auVar24 << 0x20);
  pvStack_f8 = (void *)0x0;
  pvStack_f4 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pvStack_ec = (void *)0x0;
  uStack_e4._0_4_ = (void *)0x0;
  uStack_e4._4_4_ = (void *)0x0;
  uStack_dc._0_4_ = (void *)0x0;
  uStack_dc._4_1_ = false;
  uStack_dc._5_3_ = 0;
  pvStack_e8 = (void *)0x0;
  uStack_108._0_4_ = (void *)0x0;
  uStack_108._4_4_ = (void *)0x0;
  uStack_100._0_4_ = (void *)0x0;
  uStack_100._4_4_ = (void *)0x0;
  iStack_10c = 0;
  uStack_110 = 0;
  if (pCStack_cc->mNeedUpdateDescrition == false) goto LAB_001dc5ac;
  pUVar67 = (UserState *)0xffffffff;
  pUStack_90 = (UserState *)0xffffffff;
  pRVar38 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar74 = unaff_r10;
  if (pRVar38 == (Res2DManager *)0x0) goto LAB_001dc9d4;
  pvVar68 = pRVar38->vUI;
  pUVar67 = (UserState *)0x0;
  pUVar77 = unaff_r10;
  pUVar49 = unaff_r11;
  if (pvVar68 == (void *)0x0) goto LAB_001dc9ca;
  if (*(uint *)((int)pvVar68 + 0xc) < 0xb) {
    pUStack_90 = (UserState *)0xffffffff;
    func_0x00e89b48();
    pUStack_90 = (UserState *)0xffffffff;
    func_0x00e89944();
    auVar6._12_4_ = 0;
    auVar6._0_12_ = extraout_var_01;
    UVar85 = (UnityEngine_Color)(auVar6 << 0x20);
  }
  pUStack_c8 = *(UnitUI **)((int)pvVar68 + 0x38);
  pUVar74 = (UserState *)(uint)pCStack_cc->curTag;
  if (pUVar74 < (UserState *)0x4) {
    pUVar73 = pCStack_cc->userState;
    pUVar67 = pCStack_cc->m_equipSel;
    if (pUVar67 == (UserState *)0x0) {
LAB_001dc9ca:
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e899f0();
      pUVar74 = pUVar77;
      unaff_r11 = pUVar49;
LAB_001dc9d4:
      pUStack_90 = pUVar67;
      func_0x00e899f0();
      goto LAB_001dc9da;
    }
    pUVar42 = unaff_r8;
    if (pUVar67->serverVersion <= pUVar74) {
      pUVar42 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e89944();
      auVar7._12_4_ = 0;
      auVar7._0_12_ = extraout_var_02;
      UVar85 = (UnityEngine_Color)(auVar7 << 0x20);
    }
    unaff_r8 = pUVar42;
    if (pUVar73 == (UserState *)0x0) goto LAB_001dc9ca;
    unaff_r11 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    pAVar51 = UserState::GetArmor(pUVar73,(int)pUVar74,
                                  (int)(&((UnityEngine_Rect *)&pUVar67->advertVersion)->m_XMin)
                                       [(int)pUVar74],(void *)0x0);
    if (pAVar51 != (Armor *)0x0) {
      pUStack_90 = (UserState *)0xffffffff;
      pUVar74 = (UserState *)0x0;
      bVar36 = Armor::GetArmorGroupID(pAVar51,(void *)0x0);
      unaff_r8 = (UserState *)(uint)bVar36;
      pUVar73 = (UserState *)0x0;
      do {
        pUVar42 = pCStack_cc->userState;
        pUVar67 = pCStack_cc->m_equipSel;
        pUVar77 = pUVar74;
        pUVar49 = unaff_r11;
        if (pUVar67 == (UserState *)0x0) goto LAB_001dc9ca;
        if (pUVar67->serverVersion <= pUVar73) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e89944();
          auVar8._12_4_ = 0;
          auVar8._0_12_ = extraout_var_03;
          UVar85 = (UnityEngine_Color)(auVar8 << 0x20);
        }
        if (pUVar42 == (UserState *)0x0) goto LAB_001dc9ca;
        pUStack_90 = (UserState *)0xffffffff;
        pAVar51 = UserState::GetArmor(pUVar42,(int)pUVar73,
                                      (int)(&((UnityEngine_Rect *)&pUVar67->advertVersion)->m_XMin)
                                           [(int)pUVar73],(void *)0x0);
        if (pAVar51 == (Armor *)0x0) goto LAB_001dc9ca;
        pUStack_90 = (UserState *)0xffffffff;
        bVar36 = Armor::GetArmorGroupID(pAVar51,(void *)0x0);
        piVar39 = (int *)pCStack_cc->mSuitIcon;
        pUVar40 = (UIControl *)0x0;
        if (piVar39 != (int *)0x0) {
          pUVar40 = *(UIControl **)((int)piVar39 + *(int *)(*piVar39 + 0x80) * (int)pUVar73 + 0x10);
        }
        if (piVar39 == (int *)0x0 || pUVar40 == (UIControl *)0x0) goto LAB_001dc9ca;
        if ((UserState *)(uint)bVar36 == unaff_r8) {
          pUStack_90 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar40,false,(void *)0x0);
          piVar39 = (int *)pCStack_cc->mSuitIcon;
          pUVar40 = (UIControl *)0x0;
          if (piVar39 != (int *)0x0) {
            pUVar40 = *(UIControl **)
                       ((int)piVar39 +
                       ((int)&pUVar73->klass + *(int *)(piVar39[2] + 8)) * *(int *)(*piVar39 + 0x80)
                       + 0x10);
          }
          if (piVar39 == (int *)0x0 || pUVar40 == (UIControl *)0x0) goto LAB_001dc9ca;
          pUStack_90 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar40,true,(void *)0x0);
        }
        else {
          pUStack_90 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar40,true,(void *)0x0);
          piVar39 = (int *)pCStack_cc->mSuitIcon;
          pUVar40 = (UIControl *)0x0;
          if (piVar39 != (int *)0x0) {
            pUVar40 = *(UIControl **)
                       ((int)piVar39 +
                       ((int)&pUVar73->klass + *(int *)(piVar39[2] + 8)) * *(int *)(*piVar39 + 0x80)
                       + 0x10);
          }
          if (piVar39 == (int *)0x0 || pUVar40 == (UIControl *)0x0) goto LAB_001dc9ca;
          pUStack_90 = (UserState *)0xffffffff;
          UIControl::set_Visible(pUVar40,false,(void *)0x0);
          pUVar74 = (UserState *)0x1;
        }
        pUVar73 = (UserState *)((int)&pUVar73->klass + 1);
      } while ((int)pUVar73 < 4);
      goto LAB_001dae3e;
    }
LAB_001dbf38:
    pUStack_90 = unaff_r11;
    func_0x00e899f0();
    if (iStack_88 == 1) {
      puVar48 = (undefined4 *)___cxa_begin_catch(fStack_8c);
      pUVar74 = (UserState *)*puVar48;
      pUStack_90 = (UserState *)0xffffffff;
      ___cxa_end_catch();
      pUVar67 = (UserState *)0x0;
      unaff_r8 = pUVar42;
LAB_001dbf60:
      pUVar73 = (UserState *)0xffffffff;
      pvStack_134 = (void *)uStack_e4;
      pvStack_130 = uStack_e4._4_4_;
      pvStack_12c = (void *)uStack_dc;
      pvStack_128 = uStack_dc._4_4_;
      pUStack_90 = (UserState *)0xffffffff;
      iVar75 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
      if (iVar75 == 0) goto LAB_001dc9da;
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97d9c(&pvStack_d4,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UserState *)0xffffffff;
      color_01.r = (float)(*(code *)*puStack_d0)(pvStack_d4);
      color_01.g = (float)extraout_var_52._0_4_;
      color_01.b = (float)extraout_var_52._4_4_;
      color_01.a = (float)extraout_var_52._8_4_;
      pUVar49 = (UserState *)0x0;
      if ((pUVar67 == (UserState *)0x319) || (pUVar49 = pUVar67, pUVar74 == (UserState *)0x0)) {
        pUVar67 = (UserState *)0x0;
        pUVar73 = (UserState *)0xffffffff;
        do {
          iVar75 = 0;
          do {
            piVar39 = (int *)pCStack_cc->mLevelIcon;
            pUVar40 = (UIControl *)0x0;
            if (piVar39 != (int *)0x0) {
              pUVar40 = *(UIControl **)
                         ((int)piVar39 +
                         ((int)pUVar67 * *(int *)(piVar39[2] + 8) + iVar75) *
                         *(int *)(*piVar39 + 0x80) + 0x10);
            }
            pUVar77 = pUVar74;
            if (piVar39 == (int *)0x0 || pUVar40 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_90 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar40,false,(void *)0x0);
            iVar75 = iVar75 + 1;
          } while (iVar75 < 7);
          pUVar67 = (UserState *)((int)&pUVar67->klass + 1);
        } while ((int)pUVar67 < 2);
        if (pCStack_cc->mGunIcon != (UIImage *)0x0) {
          pUStack_90 = (UserState *)0xffffffff;
          UIControl::set_Visible((UIControl *)pCStack_cc->mGunIcon,false,(void *)0x0);
          pSStack_1ac = pSStack_b8;
          pWStack_a8 = pWStack_c0;
          pWStack_1b8 = pWStack_c0;
          cStack_a0 = cStack_b4;
          goto LAB_001dc026;
        }
        goto LAB_001dc9ca;
      }
      goto LAB_001dc9e0;
    }
  }
  else {
    pUVar67 = (UserState *)0x0;
    pUVar73 = (UserState *)0xffffffff;
    do {
      iVar75 = 0;
      do {
        piVar39 = (int *)pCStack_cc->mSuitIcon;
        pUVar40 = (UIControl *)0x0;
        if (piVar39 != (int *)0x0) {
          pUVar40 = *(UIControl **)
                     ((int)piVar39 +
                     ((int)pUVar67 * *(int *)(piVar39[2] + 8) + iVar75) * *(int *)(*piVar39 + 0x80)
                     + 0x10);
        }
        if (piVar39 == (int *)0x0 || pUVar40 == (UIControl *)0x0) goto LAB_001dc9ca;
        pUStack_90 = (UserState *)0xffffffff;
        UIControl::set_Visible(pUVar40,false,(void *)0x0);
        iVar75 = iVar75 + 1;
      } while (iVar75 < 4);
      pUVar67 = (UserState *)((int)&pUVar67->klass + 1);
    } while ((int)pUVar67 < 2);
    pUVar74 = (UserState *)0x0;
LAB_001dae3e:
    unaff_r11 = (UserState *)PTR_DAT_0127c380;
    bStack_c4 = (byte)pUVar74;
    iVar75 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97f1c();
      auVar9._12_4_ = 0;
      auVar9._0_12_ = extraout_var_04;
      UVar85 = (UnityEngine_Color)(auVar9 << 0x20);
      iVar75 = *(int *)unaff_r11;
    }
    pWStack_c0 = (WeaponUpgrade *)**(undefined4 **)(iVar75 + 0x50);
    pvVar68 = pCStack_cc->m_equipSel;
    pUVar67 = (UserState *)0x0;
    pUVar77 = pUVar74;
    pUVar49 = unaff_r11;
    if (pvVar68 == (void *)0x0) goto LAB_001dc9ca;
    bVar36 = pCStack_cc->curTag;
    if (*(uint *)((int)pvVar68 + 0xc) <= (uint)bVar36) {
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e89944();
      auVar10._12_4_ = 0;
      auVar10._0_12_ = extraout_var_05;
      UVar85 = (UnityEngine_Color)(auVar10 << 0x20);
    }
    pUVar67 = (UserState *)0x0;
    pUVar73 = (UserState *)0xffffffff;
    pUStack_bc = *(UserState **)((int)pvVar68 + (uint)bVar36 * 4 + 0x10);
    do {
      pvVar68 = pCStack_cc->mPropertiesTexts;
      if (pvVar68 == (void *)0x0) goto LAB_001dc9ca;
      if (*(UserState **)((int)pvVar68 + 0xc) <= pUVar67) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
        auVar11._12_4_ = 0;
        auVar11._0_12_ = extraout_var_06;
        UVar85 = (UnityEngine_Color)(auVar11 << 0x20);
      }
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97f1c();
        auVar12._12_4_ = 0;
        auVar12._0_12_ = extraout_var_07;
        UVar85 = (UnityEngine_Color)(auVar12 << 0x20);
      }
      pFVar41 = *(FrUIText **)((int)pvVar68 + (int)pUVar67 * 4 + 0x10);
      if (pFVar41 == (FrUIText *)0x0) goto LAB_001dc9ca;
      pUStack_90 = (UserState *)0xffffffff;
      FrUIText::SetText(pFVar41,(System_String *)**(undefined4 **)(*(int *)unaff_r11 + 0x50),
                        (void *)0x0);
      pUVar67 = (UserState *)((int)&pUVar67->klass + 1);
    } while ((int)pUVar67 < 4);
    pUVar42 = pCStack_cc->userState;
    if (4 < pCStack_cc->curTag) {
      if (pUVar42 != (UserState *)0x0) {
        pUVar67 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        pvVar68 = UserState::GetWeapons(pUVar42,(void *)0x0);
        if (pvVar68 == (void *)0x0) goto LAB_001dc9d4;
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97d5c(&pvStack_d4,0x1f);
        pUStack_90 = (UserState *)0xffffffff;
        pUVar73 = (UserState *)(*(code *)*puStack_d0)(pvStack_d4,pUStack_bc);
        if (pUVar73 != (UserState *)0x0) {
          pUVar67 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pSStack_1ac = Weapon::get_Name((Weapon *)pUVar73,(void *)0x0);
          if (pCStack_cc->mGunIcon == (UIImage *)0x0) goto LAB_001dc9d4;
          pUStack_90 = (UserState *)0xffffffff;
          UIControl::set_Visible((UIControl *)pCStack_cc->mGunIcon,true,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_d4,6,pUVar73);
          pUStack_90 = (UserState *)0xffffffff;
          iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
          pUVar42 = pUVar73;
          pUStack_19c = unaff_r11;
          if (iVar75 == 7) {
            pUVar43 = pCStack_cc->mGunIcon;
            if (pUVar43 != (UIImage *)0x0) {
              iVar75 = 0;
              goto LAB_001db156;
            }
          }
          else {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_d4,6,pUVar73);
            pUStack_90 = (UserState *)0xffffffff;
            iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
            if (iVar75 != 5) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97d5c(&pvStack_d4,6,pUVar73);
              pUStack_90 = (UserState *)0xffffffff;
              iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
              if (iVar75 != 8) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                pUStack_90 = (UserState *)0xffffffff;
                iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                if (iVar75 != 0xf) {
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                  pUStack_90 = (UserState *)0xffffffff;
                  iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                  if (iVar75 != 3) {
                    pUStack_90 = (UserState *)0xffffffff;
                    func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                    pUStack_90 = (UserState *)0xffffffff;
                    iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                    if (iVar75 != 4) {
                      pUStack_90 = (UserState *)0xffffffff;
                      func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                      pUStack_90 = (UserState *)0xffffffff;
                      iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                      if (iVar75 != 0x18) {
                        pUStack_90 = (UserState *)0xffffffff;
                        func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                        pUStack_90 = (UserState *)0xffffffff;
                        iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                        if (iVar75 != 9) {
                          pUStack_90 = (UserState *)0xffffffff;
                          func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                          pUStack_90 = (UserState *)0xffffffff;
                          iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                          if (iVar75 != 10) {
                            pUStack_90 = (UserState *)0xffffffff;
                            func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                            pUStack_90 = (UserState *)0xffffffff;
                            iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                            if (iVar75 != 0xe) {
                              pUStack_90 = (UserState *)0xffffffff;
                              func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                              pUStack_90 = (UserState *)0xffffffff;
                              iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                              if (iVar75 != 0xd) {
                                pUStack_90 = (UserState *)0xffffffff;
                                func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                                pUStack_90 = (UserState *)0xffffffff;
                                iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                                if (iVar75 != 0x2a) {
                                  pUStack_90 = (UserState *)0xffffffff;
                                  func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                                  pUStack_90 = (UserState *)0xffffffff;
                                  iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                                  if (iVar75 != 0x2b) {
                                    pUVar67 = (UserState *)0xffffffff;
                                    pUStack_90 = (UserState *)0xffffffff;
                                    func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                                    pUStack_90 = (UserState *)0xffffffff;
                                    iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                                    if (iVar75 != 0xc) {
                                      pUStack_90 = (UserState *)0xffffffff;
                                      func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                                      pUStack_90 = (UserState *)0xffffffff;
                                      iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                                      if (iVar75 != 0x10) {
                                        pUStack_90 = (UserState *)0xffffffff;
                                        func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                                        pUStack_90 = (UserState *)0xffffffff;
                                        iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                                        if (iVar75 != 0x11) {
                                          pUStack_90 = (UserState *)0xffffffff;
                                          func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                                          pUStack_90 = (UserState *)0xffffffff;
                                          iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                                          if (iVar75 != 0x12) {
                                            pUVar67 = (UserState *)0xffffffff;
                                            pUStack_90 = (UserState *)0xffffffff;
                                            func_0x00e97d5c(&pvStack_d4,6,pUVar73);
                                            pUStack_90 = (UserState *)0xffffffff;
                                            iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
                                            if (iVar75 != 0x29) goto LAB_001dbeb2;
                                          }
                                        }
                                        pUVar67 = (UserState *)0xffffffff;
                                        pUVar43 = pCStack_cc->mGunIcon;
                                        if (pUVar43 != (UIImage *)0x0) {
                                          iVar75 = 10;
                                          goto LAB_001db156;
                                        }
                                        goto LAB_001dc9ca;
                                      }
                                    }
                                    pUVar43 = pCStack_cc->mGunIcon;
                                    if (pUVar43 != (UIImage *)0x0) {
                                      iVar75 = 8;
                                      goto LAB_001db156;
                                    }
                                    goto LAB_001dc9ca;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  pUVar67 = (UserState *)0xffffffff;
                  pUVar43 = pCStack_cc->mGunIcon;
                  if (pUVar43 != (UIImage *)0x0) {
                    iVar75 = 4;
                    goto LAB_001db156;
                  }
                  goto LAB_001dc9ca;
                }
              }
            }
            pUVar67 = (UserState *)0xffffffff;
            pUVar43 = pCStack_cc->mGunIcon;
            if (pUVar43 != (UIImage *)0x0) {
              iVar75 = 2;
              goto LAB_001db156;
            }
          }
        }
      }
      goto LAB_001dc9ca;
    }
    if (pUVar42 == (UserState *)0x0) goto LAB_001dc9ca;
    pUVar73 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    pUVar67 = (UserState *)
              UserState::GetArmor(pUVar42,(uint)pCStack_cc->curTag,(int)pUStack_bc,(void *)0x0);
    if (pUVar67 == (UserState *)0x0) goto LAB_001dc9da;
    pUStack_90 = (UserState *)0xffffffff;
    pSStack_b8 = Armor::get_Name((Armor *)pUVar67,(void *)0x0);
    if (pCStack_cc->userState == (UserState *)0x0) goto LAB_001dc9ca;
    pUStack_90 = (UserState *)0xffffffff;
    pvVar68 = UserState::GetAvatar(pCStack_cc->userState,(void *)0x0);
    pUVar73 = (UserState *)0x0;
    unaff_r10 = pUVar74;
    if (pvVar68 != (void *)0x0) {
      bVar36 = pCStack_cc->curTag;
      if (*(uint *)((int)pvVar68 + 0xc) <= (uint)bVar36) {
        unaff_r8 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
        auVar13._12_4_ = 0;
        auVar13._0_12_ = extraout_var_08;
        UVar85 = (UnityEngine_Color)(auVar13 << 0x20);
      }
      pUStack_19c = unaff_r11;
      pUVar73 = (UserState *)0xffffffff;
      cStack_b4 = *(UserState **)((int)pvVar68 + (uint)bVar36 * 4 + 0x10) == pUStack_bc;
      pUStack_90 = (UserState *)0xffffffff;
      pvVar68 = Armor::GetSkills((Armor *)pUVar67,(void *)0x0);
      if (pvVar68 != (void *)0x0) {
        pUStack_90 = (UserState *)0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_120,pvVar68);
        puVar35 = PTR_DAT_0127f0a0;
        puVar34 = PTR_DAT_0127f09c;
        puVar33 = PTR_DAT_0127f07c;
        puVar32 = PTR_DAT_0127ccd8;
        puVar31 = PTR_DAT_0127cae4;
        puVar30 = PTR_DAT_0127cad0;
        puVar29 = PTR_DAT_0127c930;
        puVar70 = PTR_DAT_0127c910;
        puVar65 = PTR_DAT_0127c378;
        uStack_e4._4_4_ = pvStack_11c;
        uStack_e4._0_4_ = pvStack_120;
        uStack_dc._4_4_ = pvStack_114;
        uStack_dc._0_4_ = pvStack_118;
        pSStack_1ac = (System_String *)0x0;
        while( true ) {
          pUStack_90 = (UserState *)0x20;
          bVar78 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                             (&uStack_e4,*(void **)puVar30);
          if (!bVar78) break;
          pUStack_90 = (UserState *)0x21;
          pUVar53 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_e4,*(void **)puVar31);
          iVar75 = *(int *)unaff_r11;
          if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0x1;
            func_0x00e97f1c();
            auVar14._12_4_ = 0;
            auVar14._0_12_ = extraout_var_35;
            UVar85 = (UnityEngine_Color)(auVar14 << 0x20);
            iVar75 = *(int *)unaff_r11;
          }
          if (pUVar53 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStack_90 = (UserState *)0x2;
            iVar75 = func_0x00e899f0();
            auVar15._12_4_ = 0;
            auVar15._0_12_ = extraout_var_36;
            UVar85 = (UnityEngine_Color)(auVar15 << 0x20);
            pUVar53 = extraout_r3_00;
          }
          fVar66 = pUVar53->minWidth;
          if (((int)fVar66 < 4) && (UVar85.r = pUVar53->maxWidth, UVar85.r != 0.0)) {
            pSStack_1cc = (System_String *)**(undefined4 **)(iVar75 + 0x50);
            pPVar54 = pCStack_cc->playerSkill;
            if (pPVar54 == (PlayerSkill *)0x0) {
              pUStack_90 = (UserState *)0x3;
              pPVar54 = (PlayerSkill *)func_0x00e899f0();
              UVar85.g = (float)extraout_var_46._0_4_;
              UVar85.b = (float)extraout_var_46._4_4_;
              UVar85.a = (float)extraout_var_46._8_4_;
              UVar85.r = extraout_s0_05;
              fVar66 = extraout_r1;
              pSStack_1cc = extraout_r2;
            }
            pUStack_90 = (UserState *)0x4;
            bVar78 = PlayerSkill::HasSign(pPVar54,(int)fVar66,(void *)0x0);
            method_02 = &pUVar53->maxWidth;
            if ((bVar78) && (UVar85.r = *method_02, 0.0 < UVar85.r)) {
              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0x5;
                UVar85.r = (float)func_0x00e97f1c();
                UVar85.g = (float)extraout_var_37._0_4_;
                UVar85.b = (float)extraout_var_37._4_4_;
                UVar85.a = (float)extraout_var_37._8_4_;
              }
              pUStack_90 = (UserState *)0x6;
              pSStack_1cc = System.String::Concat
                                      ((void *)0x0,pSStack_1cc,*(System_String **)puVar34,
                                       (void *)0x0);
            }
            pPVar54 = pCStack_cc->playerSkill;
            pUVar64 = pUVar53;
            if (pPVar54 == (PlayerSkill *)0x0) {
              pUStack_90 = (UserState *)0x7;
              pPVar54 = (PlayerSkill *)func_0x00e899f0();
              UVar85.g = (float)extraout_var_47._0_4_;
              UVar85.b = (float)extraout_var_47._4_4_;
              UVar85.a = (float)extraout_var_47._8_4_;
              UVar85.r = extraout_s0_06;
              pUVar64 = extraout_r1_00;
              method_02 = extraout_r2_00;
            }
            pUStack_90 = (UserState *)0x8;
            bVar78 = PlayerSkill::IsPercetage(pPVar54,(int)pUVar64->minWidth,(void *)0x0);
            if (bVar78) {
              fStack_124 = *method_02;
              pUStack_90 = (UserState *)0x9;
              pvVar68 = (void *)func_0x00e91990(*(undefined4 *)puVar65,&fStack_124);
              UVar85.g = (float)extraout_var_38._0_4_;
              UVar85.b = (float)extraout_var_38._4_4_;
              UVar85.a = (float)extraout_var_38._8_4_;
              UVar85.r = extraout_s0_04;
              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xa;
                UVar85.r = (float)func_0x00e97f1c();
                UVar85.g = (float)extraout_var_39._0_4_;
                UVar85.b = (float)extraout_var_39._4_4_;
                UVar85.a = (float)extraout_var_39._8_4_;
              }
              pUStack_90 = (UserState *)0xb;
              pSVar59 = System.String::Format
                                  ((void *)0x0,*(System_String **)puVar35,pvVar68,(void *)0x0);
              pUStack_90 = (UserState *)0xc;
              pSStack_1cc = System.String::Concat((void *)0x0,pSStack_1cc,pSVar59,(void *)0x0);
            }
            else {
              pUStack_90 = (UserState *)0xd;
              pSVar59 = System.Single::ToString(UVar85.r,method_02);
              if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xe;
                UVar85.r = (float)func_0x00e97f1c();
                UVar85.g = (float)extraout_var_40._0_4_;
                UVar85.b = (float)extraout_var_40._4_4_;
                UVar85.a = (float)extraout_var_40._8_4_;
              }
              pUStack_90 = (UserState *)0xf;
              pSStack_1cc = System.String::Concat((void *)0x0,pSStack_1cc,pSVar59,(void *)0x0);
            }
            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0x10;
              UVar85.r = (float)func_0x00e97f1c();
              UVar85.g = (float)extraout_var_41._0_4_;
              UVar85.b = (float)extraout_var_41._4_4_;
              UVar85.a = (float)extraout_var_41._8_4_;
            }
            pUStack_90 = (UserState *)0x11;
            pSVar59 = System.String::Concat
                                ((void *)0x0,pSStack_1cc,*(System_String **)puVar29,(void *)0x0);
            iVar75 = *(int *)puVar32;
            if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0x12;
              UVar85.r = (float)func_0x00e97f1c();
              UVar85.g = (float)extraout_var_42._0_4_;
              UVar85.b = (float)extraout_var_42._4_4_;
              UVar85.a = (float)extraout_var_42._8_4_;
              iVar75 = *(int *)puVar32;
            }
            iVar75 = *(int *)(*(int *)(iVar75 + 0x50) + 0x290);
            pUVar64 = pUVar53;
            if (iVar75 == 0) {
              pUStack_90 = (UserState *)0x13;
              iVar75 = func_0x00e899f0();
              UVar85.g = (float)extraout_var_48._0_4_;
              UVar85.b = (float)extraout_var_48._4_4_;
              UVar85.a = (float)extraout_var_48._8_4_;
              UVar85.r = extraout_s0_07;
              pUVar64 = extraout_r2_01;
            }
            fVar66 = pUVar64->minWidth;
            if ((uint)*(float *)(iVar75 + 0xc) <= (uint)fVar66) {
              pUStack_90 = (UserState *)0x14;
              func_0x00e89b48();
              pUStack_90 = (UserState *)0x15;
              UVar85.r = (float)func_0x00e89944();
              UVar85.g = (float)extraout_var_43._0_4_;
              UVar85.b = (float)extraout_var_43._4_4_;
              UVar85.a = (float)extraout_var_43._8_4_;
            }
            pUStack_90 = (UserState *)0x16;
            pSVar59 = System.String::Concat
                                ((void *)0x0,pSVar59,
                                 *(System_String **)(iVar75 + (int)fVar66 * 4 + 0x10),(void *)0x0);
            pUStack_90 = (UserState *)0x17;
            pSVar59 = System.String::Concat
                                ((void *)0x0,pSVar59,*(System_String **)puVar70,(void *)0x0);
            pvVar68 = pCStack_cc->mPropertiesTexts;
            pUVar64 = pUVar53;
            if (pvVar68 == (void *)0x0) {
              pUStack_90 = (UserState *)0x18;
              pvVar68 = (void *)func_0x00e899f0();
              UVar85.g = (float)extraout_var_49._0_4_;
              UVar85.b = (float)extraout_var_49._4_4_;
              UVar85.a = (float)extraout_var_49._8_4_;
              UVar85.r = extraout_s0_08;
              pUVar64 = extraout_r2_02;
            }
            if (*(uint *)((int)pvVar68 + 0xc) <= pSStack_1ac) {
              pUStack_90 = (UserState *)0x19;
              func_0x00e89b48();
              pUStack_90 = (UserState *)0x1a;
              UVar85.r = (float)func_0x00e89944();
              UVar85.g = (float)extraout_var_44._0_4_;
              UVar85.b = (float)extraout_var_44._4_4_;
              UVar85.a = (float)extraout_var_44._8_4_;
              pUVar64 = pUVar53;
            }
            iVar75 = *(int *)(*(int *)(*(int *)puVar32 + 0x50) + 0x298);
            if (iVar75 == 0) {
              pUStack_90 = (UserState *)0x1b;
              iVar75 = func_0x00e899f0();
              UVar85.g = (float)extraout_var_50._0_4_;
              UVar85.b = (float)extraout_var_50._4_4_;
              UVar85.a = (float)extraout_var_50._8_4_;
              UVar85.r = extraout_s0_09;
              pUVar64 = extraout_r2_03;
            }
            fVar66 = pUVar64->minWidth;
            if ((uint)*(float *)(iVar75 + 0xc) <= (uint)fVar66) {
              pUStack_90 = (UserState *)0x1c;
              func_0x00e89b48();
              pUStack_90 = (UserState *)0x1d;
              UVar85.r = (float)func_0x00e89944();
              UVar85.g = (float)extraout_var_45._0_4_;
              UVar85.b = (float)extraout_var_45._4_4_;
              UVar85.a = (float)extraout_var_45._8_4_;
            }
            pFVar41 = *(FrUIText **)((int)pvVar68 + (int)pSStack_1ac * 4 + 0x10);
            if (pFVar41 == (FrUIText *)0x0) {
              pUStack_90 = (UserState *)0x1e;
              pFVar41 = (FrUIText *)func_0x00e899f0();
              UVar85.g = (float)extraout_var_51._0_4_;
              UVar85.b = (float)extraout_var_51._4_4_;
              UVar85.a = (float)extraout_var_51._8_4_;
              UVar85.r = extraout_s0_10;
            }
            pUStack_90 = (UserState *)0x1f;
            FrUIText::Set(pFVar41,*(System_String **)puVar33,pSVar59,UVar85,
                          *(void **)(iVar75 + (int)fVar66 * 0x10 + 0x10));
            pSStack_1ac = (System_String *)((int)pSStack_1ac + 1);
          }
        }
        pUVar74 = (UserState *)0x0;
        pUVar67 = (UserState *)0x319;
        goto LAB_001dbf60;
      }
      goto LAB_001dc9da;
    }
    do {
      do {
        do {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e899f0();
          pUVar74 = unaff_r10;
          unaff_r11 = pUVar49;
LAB_001dbeb2:
          pUStack_90 = pUVar67;
          func_0x00e97d5c(&pvStack_d4,6,pUVar73);
          pUStack_90 = pUVar67;
          iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
          pUVar42 = pUVar73;
          pUStack_19c = unaff_r11;
          if (iVar75 == 0x14) {
            pUVar43 = pCStack_cc->mGunIcon;
            pUVar77 = pUVar74;
            pUVar49 = unaff_r11;
            if (pUVar43 == (UIImage *)0x0) goto LAB_001dc9ca;
            iVar75 = 0xe;
          }
          else {
            pUVar67 = (UserState *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_d4,6,pUVar73);
            pUStack_90 = (UserState *)0xffffffff;
            iVar75 = (*(code *)*puStack_d0)(pvStack_d4);
            pUVar43 = pCStack_cc->mGunIcon;
            if (pUVar43 == (UIImage *)0x0) goto LAB_001dc9d4;
            if (iVar75 == 0x13) {
              iVar75 = 0xc;
            }
            else {
              iVar75 = 6;
            }
          }
LAB_001db156:
          pUStack_90 = (UserState *)0xffffffff;
          UIImage::SetTexture(pUVar43,pUStack_c8,1,iVar75,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUVar67 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUVar73 = pUVar42;
          unaff_r11 = pUStack_19c;
          if (pGVar44 == (GameApp *)0x0) goto LAB_001dc9d4;
          pUStack_90 = (UserState *)0xffffffff;
          pUVar45 = GameApp::GetUserState(pGVar44,(void *)0x0);
          pUVar77 = pUVar74;
          pUVar49 = pUStack_19c;
          if (pUVar45 == (UserState *)0x0) goto LAB_001dc9ca;
          pUVar67 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pvVar68 = UserState::GetBattleWeapons(pUVar45,(void *)0x0);
          if (pvVar68 == (void *)0x0) goto LAB_001dc9d4;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_d4,0x1f);
          pUStack_90 = (UserState *)0xffffffff;
          pWVar46 = (Weapon *)(*(code *)*puStack_d0)(pvStack_d4,0);
          unaff_r8 = (UserState *)0x0;
          if (pWVar46 == (Weapon *)0x0) goto LAB_001dc9ca;
          pUStack_90 = (UserState *)0xffffffff;
          pUVar67 = (UserState *)Weapon::get_GunID(pWVar46,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pUVar73 = (UserState *)Weapon::get_GunID((Weapon *)pUVar42,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          abStack_138[0] = Weapon::get_Level((Weapon *)pUVar42,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pvVar68 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_138);
          clr.g = (float)extraout_var_09._0_4_;
          clr.b = (float)extraout_var_09._4_4_;
          clr.a = (float)extraout_var_09._8_4_;
          clr.r = extraout_s0;
          bVar78 = pUVar67 == pUVar73;
          if (((*(byte *)((int)pUStack_19c->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_19c->klass + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            clr.r = (float)func_0x00e97f1c();
            clr.g = (float)extraout_var_10._0_4_;
            clr.b = (float)extraout_var_10._4_4_;
            clr.a = (float)extraout_var_10._8_4_;
          }
          pUStack_90 = (UserState *)0xffffffff;
          pWVar47 = (WeaponUpgrade *)
                    System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127f0a4,pvVar68,(void *)0x0);
          unaff_r10 = (UserState *)PTR_DAT_0127ccd8;
          pUVar67 = (UserState *)pCStack_cc->mLevelText;
          iVar75 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            clr.r = (float)func_0x00e97f1c();
            clr.g = (float)extraout_var_11._0_4_;
            clr.b = (float)extraout_var_11._4_4_;
            clr.a = (float)extraout_var_11._8_4_;
            iVar75 = *(int *)unaff_r10;
          }
          unaff_r8 = pUVar42;
          pUVar77 = unaff_r10;
          if (pUVar67 == (UserState *)0x0) goto LAB_001dc9ca;
          pUVar73 = (UserState *)0xffffffff;
          iVar76 = 0;
          pUStack_90 = (UserState *)0xffffffff;
          FrUIText::SetColor((FrUIText *)pUVar67,clr,*(void **)(*(int *)(iVar75 + 0x50) + 0x134));
          while( true ) {
            pUStack_90 = (UserState *)0xffffffff;
            bVar36 = Weapon::get_Level((Weapon *)pUVar42,(void *)0x0);
            if ((int)(bVar36 - 1) <= iVar76) break;
            piVar39 = (int *)pCStack_cc->mLevelIcon;
            pUVar40 = (UIControl *)0x0;
            if (piVar39 != (int *)0x0) {
              pUVar40 = *(UIControl **)((int)piVar39 + *(int *)(*piVar39 + 0x80) * iVar76 + 0x10);
            }
            if (piVar39 == (int *)0x0 || pUVar40 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_90 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar40,false,(void *)0x0);
            piVar39 = (int *)pCStack_cc->mLevelIcon;
            pUVar40 = (UIControl *)0x0;
            if (piVar39 != (int *)0x0) {
              pUVar40 = *(UIControl **)
                         ((int)piVar39 +
                         (*(int *)(piVar39[2] + 8) + iVar76) * *(int *)(*piVar39 + 0x80) + 0x10);
            }
            if (piVar39 == (int *)0x0 || pUVar40 == (UIControl *)0x0) goto LAB_001dc9ca;
            pUStack_90 = (UserState *)0xffffffff;
            UIControl::set_Visible(pUVar40,true,(void *)0x0);
            iVar76 = iVar76 + 1;
          }
          pUStack_90 = (UserState *)0xffffffff;
          bVar36 = Weapon::get_Level((Weapon *)pUVar42,(void *)0x0);
          if (bVar36 < 8) {
            pUVar73 = (UserState *)(bVar36 - 1);
            do {
              piVar39 = (int *)pCStack_cc->mLevelIcon;
              pUVar40 = (UIControl *)0x0;
              if (piVar39 != (int *)0x0) {
                pUVar40 = *(UIControl **)
                           ((int)piVar39 + *(int *)(*piVar39 + 0x80) * (int)pUVar73 + 0x10);
              }
              pUVar67 = (UserState *)0xffffffff;
              if (piVar39 == (int *)0x0 || pUVar40 == (UIControl *)0x0) goto LAB_001dc9ca;
              pUStack_90 = (UserState *)0xffffffff;
              UIControl::set_Visible(pUVar40,true,(void *)0x0);
              piVar39 = (int *)pCStack_cc->mLevelIcon;
              pUVar40 = (UIControl *)0x0;
              if (piVar39 != (int *)0x0) {
                pUVar40 = *(UIControl **)
                           ((int)piVar39 +
                           ((int)&pUVar73->klass + *(int *)(piVar39[2] + 8)) *
                           *(int *)(*piVar39 + 0x80) + 0x10);
              }
              if (piVar39 == (int *)0x0 || pUVar40 == (UIControl *)0x0) goto LAB_001dc9ca;
              pUStack_90 = (UserState *)0xffffffff;
              UIControl::set_Visible(pUVar40,false,(void *)0x0);
              pUVar73 = (UserState *)((int)&pUVar73->klass + 1);
            } while ((int)pUVar73 < 7);
          }
          if (((*(byte *)((int)pUStack_19c->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_19c->klass + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d5c(&pvStack_d4,0xe,pUVar42);
          pUStack_90 = (UserState *)0xffffffff;
          uVar37 = (*(code *)*puStack_d0)(pvStack_d4);
          color._8_8_ = extraout_var_12._4_8_;
          color._0_8_ = FPToFixed(CONCAT44(uVar37,uVar37),0,0,3,0x20);
          pvStack_e8 = (void *)color._0_8_;
          pUStack_90 = (UserState *)0xffffffff;
          pUVar67 = (UserState *)System.Int32::ToString((int)&pvStack_e8,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          bVar36 = Weapon::get_Level((Weapon *)pUVar42,(void *)0x0);
          puVar65 = PTR_DAT_0127cb44;
          iVar75 = *(int *)PTR_DAT_0127cb44;
          if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var_13._0_4_;
            color.b = (float)extraout_var_13._4_4_;
            color.a = (float)extraout_var_13._8_4_;
            iVar75 = *(int *)puVar65;
          }
          if ((int)(uint)bVar36 < *(int *)(*(int *)(iVar75 + 0x50) + 0x84)) {
            pUStack_90 = (UserState *)0xffffffff;
            iStack_13c = Weapon::GetDamageUpgradePrice((Weapon *)pUVar42,(void *)0x0);
            puVar65 = PTR_DAT_0127c318;
            pUStack_90 = (UserState *)0xffffffff;
            pvVar68 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_13c);
            if (((*(byte *)((int)pUStack_19c->klass + 0xad) & 1) != 0) &&
               (*(int *)((int)pUStack_19c->klass + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_90 = (UserState *)0xffffffff;
            pSVar59 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar68,(void *)0x0
                                );
            pUStack_90 = (UserState *)0xffffffff;
            pWStack_1b8 = (WeaponUpgrade *)
                          System.String::Concat
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar59,
                                     (void *)0x0);
            pUVar73 = *(UserState **)PTR_DAT_0127c370;
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e87108(pUVar73);
            pUStack_90 = (UserState *)0xffffffff;
            piVar39 = (int *)func_0x00e860a0(pUVar73,4);
            pUVar77 = (UserState *)0xffffffff;
            pUVar49 = unaff_r10;
            if (piVar39 == (int *)0x0) goto LAB_001dc9ca;
            if (piVar39[3] == 0) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r11 = unaff_r10;
            if (pUVar67 != (UserState *)0x0) {
              pUStack_90 = (UserState *)0xffffffff;
              iVar75 = func_0x00e87760(*(undefined4 *)(*piVar39 + 0x18),pUVar67->klass);
              if (iVar75 != 0) goto LAB_001db51c;
LAB_001dbf2c:
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e89c8c();
              pUStack_90 = (UserState *)0xffffffff;
              func_0x001c50f0();
              goto LAB_001dbf38;
            }
LAB_001db51c:
            piVar39[4] = (int)pUVar67;
            if ((uint)piVar39[3] < 2) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e89944();
            }
            puVar70 = PTR_DAT_0127f0b0;
            if (*(undefined4 **)PTR_DAT_0127f0b0 == (undefined4 *)0x0) {
              iVar75 = 0;
            }
            else {
              pUStack_90 = (UserState *)0xffffffff;
              iVar75 = func_0x00e87760(*(undefined4 *)(*piVar39 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127f0b0);
              if (iVar75 != 1) goto LAB_001dbf2c;
              iVar75 = *(int *)puVar70;
            }
            piVar39[5] = iVar75;
            pUStack_90 = (UserState *)0xffffffff;
            bVar36 = Weapon::get_Level((Weapon *)pUVar42,(void *)0x0);
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97d5c(&pvStack_d4,0xf,pUVar42);
            pUStack_90 = (UserState *)0xffffffff;
            uVar37 = (*(code *)*puStack_d0)(pvStack_d4,bVar36 + 1);
            auVar79._4_12_ = extraout_var_14;
            auVar79._0_4_ = pvStack_e8;
            uVar95 = FixedToFP(auVar79._0_8_,0,0,0,0x20);
            uVar95 = FloatVectorSub(CONCAT44(uVar37,uVar37),uVar95,2,0x20);
            uVar95 = FPToFixed(uVar95,0,0,3,0x20);
            uStack_140 = (undefined4)uVar95;
            pUStack_90 = (UserState *)0xffffffff;
            puVar48 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar65,&uStack_140);
            color.g = (float)extraout_var_15._0_4_;
            color.b = (float)extraout_var_15._4_4_;
            color.a = (float)extraout_var_15._8_4_;
            color.r = extraout_s0_00;
            if ((uint)piVar39[3] < 3) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_90 = (UserState *)0xffffffff;
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_16._0_4_;
              color.b = (float)extraout_var_16._4_4_;
              color.a = (float)extraout_var_16._8_4_;
            }
            if (puVar48 != (undefined4 *)0x0) {
              pUStack_90 = (UserState *)0xffffffff;
              iVar75 = func_0x00e87760(*(undefined4 *)(*piVar39 + 0x18),*puVar48);
              color.g = (float)extraout_var_17._0_4_;
              color.b = (float)extraout_var_17._4_4_;
              color.a = (float)extraout_var_17._8_4_;
              color.r = extraout_s0_01;
              unaff_r11 = pUStack_19c;
              if (iVar75 == 0) goto LAB_001dbf2c;
            }
            piVar39[6] = (int)puVar48;
            if ((uint)piVar39[3] < 4) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e89b48();
              pUStack_90 = (UserState *)0xffffffff;
              color.r = (float)func_0x00e89944();
              color.g = (float)extraout_var_18._0_4_;
              color.b = (float)extraout_var_18._4_4_;
              color.a = (float)extraout_var_18._8_4_;
            }
            puVar65 = PTR_DAT_0127d91c;
            if (*(undefined4 **)PTR_DAT_0127d91c == (undefined4 *)0x0) {
              iVar75 = 0;
            }
            else {
              pUStack_90 = (UserState *)0xffffffff;
              iVar75 = func_0x00e87760(*(undefined4 *)(*piVar39 + 0x18),
                                       **(undefined4 **)PTR_DAT_0127d91c);
              color.g = (float)extraout_var_19._0_4_;
              color.b = (float)extraout_var_19._4_4_;
              color.a = (float)extraout_var_19._8_4_;
              color.r = extraout_s0_02;
              unaff_r11 = pUStack_19c;
              if (iVar75 != 1) goto LAB_001dbf2c;
              iVar75 = *(int *)puVar65;
            }
            piVar39[7] = iVar75;
            pUStack_90 = (UserState *)0xffffffff;
            pUVar67 = (UserState *)System.String::Concat((void *)0x0,piVar39,(void *)0x0);
          }
          else {
            pWStack_1b8 = pWStack_c0;
          }
          if (((*(byte *)((int)pUStack_19c->klass + 0xad) & 1) != 0) &&
             (*(int *)((int)pUStack_19c->klass + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            color.r = (float)func_0x00e97f1c();
            color.g = (float)extraout_var_20._0_4_;
            color.b = (float)extraout_var_20._4_4_;
            color.a = (float)extraout_var_20._8_4_;
          }
          pUStack_90 = (UserState *)0xffffffff;
          pUVar49 = (UserState *)
                    System.String::Concat
                              ((void *)0x0,*(System_String **)PTR_DAT_0127f0b4,
                               (System_String *)pUVar67,(void *)0x0);
          pUVar73 = pCStack_cc->mPropertiesTexts;
        } while (pUVar73 == (UserState *)0x0);
        if (pUVar73->serverVersion == (void *)0x0) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_21._0_4_;
          color.b = (float)extraout_var_21._4_4_;
          color.a = (float)extraout_var_21._8_4_;
        }
        iVar75 = *(int *)unaff_r10;
        if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e97f1c();
          color.g = (float)extraout_var_22._0_4_;
          color.b = (float)extraout_var_22._4_4_;
          color.a = (float)extraout_var_22._8_4_;
          iVar75 = *(int *)unaff_r10;
        }
        iVar75 = *(int *)(*(int *)(iVar75 + 0x50) + 0x298);
        pUVar77 = unaff_r10;
        if (iVar75 == 0) goto LAB_001dc9ca;
        if (*(uint *)(iVar75 + 0xc) < 2) {
          pUVar67 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UserState *)0xffffffff;
          color.r = (float)func_0x00e89944();
          color.g = (float)extraout_var_23._0_4_;
          color.b = (float)extraout_var_23._4_4_;
          color.a = (float)extraout_var_23._8_4_;
        }
        pUVar74 = (UserState *)PTR_DAT_0127f07c;
        if (pUVar73->advertVersion == (FrUIText *)0x0) goto LAB_001dc9ca;
        pUVar67 = *(UserState **)(iVar75 + 0x2c);
        pUStack_90 = (UserState *)0xffffffff;
        FrUIText::Set(pUVar73->advertVersion,*(System_String **)PTR_DAT_0127f07c,
                      (System_String *)pUVar49,color,*(void **)(iVar75 + 0x20));
        pUStack_90 = (UserState *)0xffffffff;
        Weapon::get_AttackFrequency((Weapon *)pUVar42,(void *)0x0);
        pUStack_90 = (UserState *)0xffffffff;
        pvVar68 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_144);
        color_00.g = (float)extraout_var_24._0_4_;
        color_00.b = (float)extraout_var_24._4_4_;
        color_00.a = (float)extraout_var_24._8_4_;
        color_00.r = extraout_s0_03;
        pUStack_90 = (UserState *)0xffffffff;
        pSVar59 = System.String::Format
                            ((void *)0x0,*(System_String **)PTR_DAT_0127ea8c,pvVar68,(void *)0x0);
        pUStack_90 = (UserState *)0xffffffff;
        pUVar49 = (UserState *)
                  System.String::Concat
                            ((void *)0x0,*(System_String **)PTR_DAT_0127f0b8,pSVar59,(void *)0x0);
        pUVar73 = pCStack_cc->mPropertiesTexts;
      } while (pUVar73 == (UserState *)0x0);
      if (pUVar73->serverVersion < (void *)0x2) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        color_00.r = (float)func_0x00e89944();
        color_00.g = (float)extraout_var_25._0_4_;
        color_00.b = (float)extraout_var_25._4_4_;
        color_00.a = (float)extraout_var_25._8_4_;
      }
      iVar75 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x298);
      if (iVar75 == 0) goto LAB_001dc9ca;
      if (*(uint *)(iVar75 + 0xc) < 2) {
        pUVar67 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        color_00.r = (float)func_0x00e89944();
        color_00.g = (float)extraout_var_26._0_4_;
        color_00.b = (float)extraout_var_26._4_4_;
        color_00.a = (float)extraout_var_26._8_4_;
      }
      if (pUVar73->displayVersion == (FrUIText *)0x0) goto LAB_001dc9ca;
      pUStack_90 = (UserState *)0xffffffff;
      FrUIText::Set(pUVar73->displayVersion,pUVar74->klass,(System_String *)pUVar49,color_00,
                    *(void **)(iVar75 + 0x20));
      pUStack_90 = (UserState *)0xffffffff;
      iStack_10c = Weapon::get_EnegyConsume((Weapon *)pUVar42,(void *)0x0);
      pUStack_90 = (UserState *)0xffffffff;
      pSVar59 = System.Int32::ToString((int)&iStack_10c,(void *)0x0);
      pUStack_90 = (UserState *)0xffffffff;
      unaff_r11 = (UserState *)
                  System.String::Concat
                            ((void *)0x0,*(System_String **)PTR_DAT_0127f0bc,pSVar59,(void *)0x0);
      pUVar73 = pCStack_cc->mPropertiesTexts;
      pUVar67 = unaff_r11;
    } while (pUVar73 == (UserState *)0x0);
    if (pUVar73->serverVersion < (void *)0x3) {
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_90 = (UserState *)0xffffffff;
      color_00.r = (float)func_0x00e89944();
      color_00.g = (float)extraout_var_27._0_4_;
      color_00.b = (float)extraout_var_27._4_4_;
      color_00.a = (float)extraout_var_27._8_4_;
    }
    iVar75 = *(int *)(*(int *)(*(int *)unaff_r10 + 0x50) + 0x298);
    if (iVar75 == 0) goto LAB_001dc9ca;
    if (*(uint *)(iVar75 + 0xc) < 2) {
      pUVar67 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_90 = (UserState *)0xffffffff;
      color_00.r = (float)func_0x00e89944();
      color_00.g = (float)extraout_var_28._0_4_;
      color_00.b = (float)extraout_var_28._4_4_;
      color_00.a = (float)extraout_var_28._8_4_;
    }
    ppUVar2 = &pUVar73->key;
    pUVar49 = unaff_r11;
    if ((FrUIText *)*ppUVar2 == (FrUIText *)0x0) goto LAB_001dc9ca;
    pUStack_90 = (UserState *)0xffffffff;
    pUVar73 = (UserState *)0x0;
    pUVar67 = (UserState *)0xffffffff;
    FrUIText::Set((FrUIText *)*ppUVar2,pUVar74->klass,(System_String *)unaff_r11,color_00,
                  *(void **)(iVar75 + 0x20));
    pUStack_90 = (UserState *)0xffffffff;
    Weapon::GetSpeedDrag((Weapon *)pUVar42,(void *)0x0);
    color_01._8_8_ = extraout_var_29._4_8_;
    color_01.g = extraout_r0;
    color_01.r = extraout_r0;
    if (extraout_r0 != 0.0) {
      pUStack_90 = (UserState *)0xffffffff;
      color_01.r = Weapon::GetSpeedDrag((Weapon *)pUVar42,(void *)0x0);
      color_01.g = (float)extraout_var_30._0_4_;
      color_01.b = (float)extraout_var_30._4_4_;
      color_01.a = (float)extraout_var_30._8_4_;
      pUStack_90 = (UserState *)0xffffffff;
      uStack_110 = extraout_r0_00;
      pSVar59 = System.Single::ToString(color_01.r,&uStack_110);
      if (((*(byte *)((int)pUStack_19c->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)pUStack_19c->klass + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_31._0_4_;
        color_01.b = (float)extraout_var_31._4_4_;
        color_01.a = (float)extraout_var_31._8_4_;
      }
      pUVar73 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      unaff_r8 = (UserState *)
                 System.String::Concat
                           ((void *)0x0,*(System_String **)PTR_DAT_0127f0c0,pSVar59,(void *)0x0);
      pvVar68 = pCStack_cc->mPropertiesTexts;
      if (pvVar68 == (void *)0x0) goto LAB_001dc9da;
      if (*(uint *)((int)pvVar68 + 0xc) < 4) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e89944();
        color_01.g = (float)extraout_var_32._0_4_;
        color_01.b = (float)extraout_var_32._4_4_;
        color_01.a = (float)extraout_var_32._8_4_;
      }
      iVar75 = *(int *)unaff_r10;
      if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_33._0_4_;
        color_01.b = (float)extraout_var_33._4_4_;
        color_01.a = (float)extraout_var_33._8_4_;
        iVar75 = *(int *)unaff_r10;
      }
      pUVar73 = *(UserState **)(*(int *)(iVar75 + 0x50) + 0x298);
      pUVar67 = unaff_r10;
      pUVar77 = pUVar74;
      if (pUVar73 != (UserState *)0x0) {
        if (pUVar73->serverVersion < (void *)0x2) {
          unaff_r10 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e89b48();
          pUStack_90 = (UserState *)0xffffffff;
          color_01.r = (float)func_0x00e89944();
          color_01.g = (float)extraout_var_34._0_4_;
          color_01.b = (float)extraout_var_34._4_4_;
          color_01.a = (float)extraout_var_34._8_4_;
        }
        pUVar67 = unaff_r10;
        if (*(FrUIText **)((int)pvVar68 + 0x1c) != (FrUIText *)0x0) {
          ppTVar3 = (ThirdPersonStandardCameraScript **)&pUVar73->bInit;
          pUVar67 = (UserState *)0xffffffff;
          pUVar49 = (UserState *)0x0;
          pUVar73 = pUVar73->itemList;
          pUStack_90 = (UserState *)0xffffffff;
          FrUIText::Set(*(FrUIText **)((int)pvVar68 + 0x1c),pUVar74->klass,(System_String *)unaff_r8
                        ,color_01,*ppTVar3);
          pUVar74 = (UserState *)0x0;
          pWStack_a8 = pWVar47;
          cStack_a0 = bVar78;
          goto LAB_001dc026;
        }
      }
      goto LAB_001dc9ca;
    }
    pUVar74 = (UserState *)0x0;
    pUVar49 = (UserState *)0x0;
    pWStack_a8 = pWVar47;
    cStack_a0 = bVar78;
LAB_001dc026:
    bVar36 = pCStack_cc->curTag;
    unaff_r11 = pUStack_19c;
    pUVar77 = pUVar74;
    pUStack_b0 = pUVar49;
    pWStack_ac = pWStack_1b8;
    pSStack_a4 = pSStack_1ac;
    if (bVar36 == 5) {
      ppvVar50 = &pCStack_cc->mWeaponDescriptions;
LAB_001dc060:
      pUVar49 = *ppvVar50;
      pUVar67 = pUVar49;
      if ((pUVar49 == (UserState *)0x0) || ((int)pUVar49->serverVersion <= (int)pUStack_bc))
      goto LAB_001dc202;
      if (pUVar49->serverVersion <= pUStack_bc) {
        pUVar73 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e89944();
        color_01.g = (float)extraout_var_53._0_4_;
        color_01.b = (float)extraout_var_53._4_4_;
        color_01.a = (float)extraout_var_53._8_4_;
      }
      if (((*(byte *)((int)pUStack_19c->klass + 0xad) & 1) != 0) &&
         (*(int *)((int)pUStack_19c->klass + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        color_01.r = (float)func_0x00e97f1c();
        color_01.g = (float)extraout_var_54._0_4_;
        color_01.b = (float)extraout_var_54._4_4_;
        color_01.a = (float)extraout_var_54._8_4_;
      }
      pUVar67 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      pSVar59 = System.String::Concat
                          ((void *)0x0,(System_String *)pWStack_c0,
                           (System_String *)
                           (&((UnityEngine_Rect *)&pUVar49->advertVersion)->m_XMin)[(int)pUStack_bc]
                           ,(void *)0x0);
      if (pSVar59 != (System_String *)0x0) {
        pUStack_90 = (UserState *)0xffffffff;
        pSVar59 = System.String::Replace
                            (pSVar59,*(System_String **)PTR_DAT_0127f0c4,
                             (System_String *)**(undefined4 **)((int)pUStack_19c->klass + 0x50),
                             (void *)0x0);
        pUVar49 = pUStack_19c;
        if (pSVar59 == (System_String *)0x0) goto LAB_001dc9ca;
        pUStack_90 = (UserState *)0xffffffff;
        pUVar42 = (UserState *)
                  System.String::Replace
                            (pSVar59,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        uVar62 = (uint)pCStack_cc->curTag;
        if (uVar62 < 5) {
          pUVar45 = pCStack_cc->userState;
          pUVar49 = pUStack_19c;
          if (pUVar45 != (UserState *)0x0) {
            if (uVar62 < 4) {
              pUVar67 = (UserState *)0xffffffff;
              pUStack_90 = (UserState *)0xffffffff;
              pvVar68 = UserState::GetArmorRewards(pUVar45,(void *)0x0);
              pUVar73 = (UserState *)&pvStack_f8;
              if (pvVar68 == (void *)0x0) goto LAB_001dc9d4;
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97d5c(&pvStack_d4,0x1f);
              pUStack_90 = (UserState *)0xffffffff;
              __this_01 = (ArmorRewards *)(*(code *)*puStack_d0)(pvStack_d4,pUStack_bc);
              color_01.g = (float)extraout_var_63._0_4_;
              color_01.b = (float)extraout_var_63._4_4_;
              color_01.a = (float)extraout_var_63._8_4_;
              color_01.r = extraout_s0_11;
              pUVar49 = pUStack_19c;
              if (__this_01 != (ArmorRewards *)0x0) {
                pUStack_90 = (UserState *)0xffffffff;
                pvVar68 = ArmorRewards::GetSkills(__this_01,(void *)0x0);
LAB_001dc60c:
                pUVar73 = (UserState *)&pvStack_f8;
                pUVar67 = (UserState *)0xffffffff;
                pUVar49 = pUStack_19c;
                if (pvVar68 != (void *)0x0) {
                  pUStack_90 = (UserState *)0xffffffff;
                  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_154,pvVar68);
                  puVar32 = PTR_DAT_0127f0cc;
                  puVar31 = PTR_DAT_0127f09c;
                  puVar30 = PTR_DAT_0127ccd8;
                  puVar29 = PTR_DAT_0127cae4;
                  puVar70 = PTR_DAT_0127cad0;
                  puVar65 = PTR_DAT_0127c378;
                  pvStack_f8 = pvStack_154;
                  pvStack_f4 = pvStack_150;
                  pvStack_f0 = pvStack_14c;
                  pvStack_ec = pvStack_148;
                  unaff_d8._0_4_ = (UnityEngine_Camera *)0x42c80000;
                  while( true ) {
                    pUStack_90 = (UserState *)0x36;
                    pUStack_9c = pUVar42;
                    bVar78 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                       (&pvStack_f8,*(void **)puVar70);
                    pUVar42 = pUStack_9c;
                    if (!bVar78) break;
                    pUStack_90 = (UserState *)0x37;
                    pUVar53 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                              get_Current(&pvStack_f8,*(void **)puVar29);
                    pvVar68 = pUStack_19c->klass;
                    if (((*(byte *)((int)pvVar68 + 0xad) & 1) != 0) &&
                       (*(int *)((int)pvVar68 + 0x60) == 0)) {
                      pUStack_90 = (UserState *)0x22;
                      color_01.r = (float)func_0x00e97f1c();
                      color_01.g = (float)extraout_var_64._0_4_;
                      color_01.b = (float)extraout_var_64._4_4_;
                      color_01.a = (float)extraout_var_64._8_4_;
                      pvVar68 = pUStack_19c->klass;
                    }
                    pSStack_1ac = (System_String *)**(undefined4 **)((int)pvVar68 + 0x50);
                    pCVar55 = pCStack_cc;
                    if (pUVar53 == (UnityEngine_GUILayoutEntry *)0x0) {
                      pUStack_98 = pUStack_9c;
                      pUStack_90 = (UserState *)0x23;
                      pCVar55 = (CustomizeUI *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_71._0_4_;
                      color_01.b = (float)extraout_var_71._4_4_;
                      color_01.a = (float)extraout_var_71._8_4_;
                      color_01.r = extraout_s0_13;
                      pSStack_1ac = extraout_r2_04;
                    }
                    pPVar54 = pCVar55->playerSkill;
                    if (pPVar54 == (PlayerSkill *)0x0) {
                      pUStack_98 = pUStack_9c;
                      pUStack_90 = (UserState *)0x24;
                      pPVar54 = (PlayerSkill *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_72._0_4_;
                      color_01.b = (float)extraout_var_72._4_4_;
                      color_01.a = (float)extraout_var_72._8_4_;
                      color_01.r = extraout_s0_14;
                      pSStack_1ac = extraout_r2_05;
                    }
                    pUStack_90 = (UserState *)0x25;
                    bVar78 = PlayerSkill::HasSign(pPVar54,(int)pUVar53->minWidth,(void *)0x0);
                    if ((bVar78) && (color_01.r = pUVar53->maxWidth, 0.0 < color_01.r)) {
                      if (((*(byte *)((int)pUStack_19c->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_19c->klass + 0x60) == 0)) {
                        pUStack_90 = (UserState *)0x26;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_65._0_4_;
                        color_01.b = (float)extraout_var_65._4_4_;
                        color_01.a = (float)extraout_var_65._8_4_;
                      }
                      pUStack_90 = (UserState *)0x27;
                      pSStack_1ac = System.String::Concat
                                              ((void *)0x0,pSStack_1ac,*(System_String **)puVar31,
                                               (void *)0x0);
                    }
                    pPVar54 = pCStack_cc->playerSkill;
                    if (pPVar54 == (PlayerSkill *)0x0) {
                      pUStack_98 = pUStack_9c;
                      pUStack_90 = (UserState *)0x28;
                      pPVar54 = (PlayerSkill *)func_0x00e899f0();
                      color_01.g = (float)extraout_var_73._0_4_;
                      color_01.b = (float)extraout_var_73._4_4_;
                      color_01.a = (float)extraout_var_73._8_4_;
                      color_01.r = extraout_s0_15;
                    }
                    pUStack_90 = (UserState *)0x29;
                    bVar78 = PlayerSkill::IsPercetage(pPVar54,(int)pUVar53->minWidth,(void *)0x0);
                    if (bVar78) {
                      auVar82._4_12_ = color_01._4_12_;
                      auVar82._0_4_ = pUVar53->maxWidth;
                      uVar95 = FloatVectorMult(auVar82._0_8_,unaff_d8,2,0x20);
                      fStack_158 = (float)uVar95;
                      pUStack_90 = (UserState *)0x2a;
                      pvVar68 = (void *)func_0x00e91990(*(undefined4 *)puVar65,&fStack_158);
                      color_01.g = (float)extraout_var_66._0_4_;
                      color_01.b = (float)extraout_var_66._4_4_;
                      color_01.a = (float)extraout_var_66._8_4_;
                      color_01.r = extraout_s0_12;
                      if (((*(byte *)((int)pUStack_19c->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_19c->klass + 0x60) == 0)) {
                        pUStack_90 = (UserState *)0x2b;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_67._0_4_;
                        color_01.b = (float)extraout_var_67._4_4_;
                        color_01.a = (float)extraout_var_67._8_4_;
                      }
                      pUStack_90 = (UserState *)0x2c;
                      pSStack_1ac = System.String::Concat
                                              ((void *)0x0,pSStack_1ac,pvVar68,*(void **)puVar32,
                                               (void *)0x0);
                    }
                    else {
                      pUStack_90 = (UserState *)0x2d;
                      pSVar59 = System.Single::ToString(color_01.r,&pUVar53->maxWidth);
                      if (((*(byte *)((int)pUStack_19c->klass + 0xad) & 1) != 0) &&
                         (*(int *)((int)pUStack_19c->klass + 0x60) == 0)) {
                        pUStack_90 = (UserState *)0x2e;
                        color_01.r = (float)func_0x00e97f1c();
                        color_01.g = (float)extraout_var_68._0_4_;
                        color_01.b = (float)extraout_var_68._4_4_;
                        color_01.a = (float)extraout_var_68._8_4_;
                      }
                      pUStack_90 = (UserState *)0x2f;
                      pSStack_1ac = System.String::Concat
                                              ((void *)0x0,pSStack_1ac,pSVar59,(void *)0x0);
                    }
                    iVar75 = *(int *)puVar30;
                    if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
                      pUStack_90 = (UserState *)0x30;
                      color_01.r = (float)func_0x00e97f1c();
                      color_01.g = (float)extraout_var_69._0_4_;
                      color_01.b = (float)extraout_var_69._4_4_;
                      color_01.a = (float)extraout_var_69._8_4_;
                      iVar75 = *(int *)puVar30;
                    }
                    iVar75 = *(int *)(*(int *)(iVar75 + 0x50) + 0x2a0);
                    if (iVar75 == 0) {
                      pUStack_98 = pUStack_9c;
                      pUStack_90 = (UserState *)0x31;
                      color_01.r = (float)func_0x00e899f0();
                      color_01.g = (float)extraout_var_74._0_4_;
                      color_01.b = (float)extraout_var_74._4_4_;
                      color_01.a = (float)extraout_var_74._8_4_;
                      iVar75 = extraout_r1_01;
                    }
                    fVar66 = pUVar53->minWidth;
                    if ((uint)*(float *)(iVar75 + 0xc) <= (uint)fVar66) {
                      pUStack_90 = (UserState *)0x32;
                      func_0x00e89b48();
                      pUStack_90 = (UserState *)0x33;
                      color_01.r = (float)func_0x00e89944();
                      color_01.g = (float)extraout_var_70._0_4_;
                      color_01.b = (float)extraout_var_70._4_4_;
                      color_01.a = (float)extraout_var_70._8_4_;
                    }
                    if (pUStack_9c == (UserState *)0x0) {
                      pUStack_98 = (UserState *)0x0;
                      pUStack_90 = (UserState *)0x34;
                      color_01.r = (float)func_0x00e899f0();
                      color_01.g = (float)extraout_var_75._0_4_;
                      color_01.b = (float)extraout_var_75._4_4_;
                      color_01.a = (float)extraout_var_75._8_4_;
                    }
                    pUStack_90 = (UserState *)0x35;
                    pUVar42 = (UserState *)
                              System.String::Replace
                                        ((System_String *)pUStack_9c,
                                         *(System_String **)(iVar75 + (int)fVar66 * 4 + 0x10),
                                         pSStack_1ac,(void *)0x0);
                  }
                  pUVar67 = (UserState *)0x9b7;
                  pUVar73 = (UserState *)0xffffffff;
                  UStack_178.vModule = pvStack_f8;
                  UStack_178.sDibInfo = pvStack_f4;
                  pvStack_160 = pvStack_f0;
                  pvStack_15c = pvStack_ec;
                  pUStack_90 = (UserState *)0xffffffff;
                  iVar75 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
                  unaff_r8 = pUVar74;
                  if (iVar75 == 0) goto LAB_001dc9da;
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e97d9c(&pvStack_d4,0,*(undefined4 *)PTR_DAT_0127c314);
                  pUStack_90 = (UserState *)0xffffffff;
                  (*(code *)*puStack_d0)(pvStack_d4);
                  goto LAB_001dc210;
                }
              }
            }
            else {
              pUStack_90 = (UserState *)0xffffffff;
              pAVar51 = UserState::GetArmor(pUVar45,uVar62,(int)pUStack_bc,(void *)0x0);
              pUVar67 = (UserState *)PTR_DAT_0127ccd8;
              iVar75 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                color_01.r = (float)func_0x00e97f1c();
                color_01.g = (float)extraout_var_55._0_4_;
                color_01.b = (float)extraout_var_55._4_4_;
                color_01.a = (float)extraout_var_55._8_4_;
                iVar75 = *(int *)pUVar67;
              }
              pUVar73 = (UserState *)0x0;
              pUVar49 = pUStack_19c;
              if (pAVar51 != (Armor *)0x0) {
                unaff_r8 = *(UserState **)(*(int *)(iVar75 + 0x50) + 0x29c);
                pUStack_90 = (UserState *)0xffffffff;
                bVar36 = Armor::get_BagNum(pAVar51,(void *)0x0);
                pUVar73 = (UserState *)(uint)bVar36;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                  pUStack_90 = (UserState *)0xffffffff;
                  color_01.r = (float)func_0x00e97f1c();
                  color_01.g = (float)extraout_var_56._0_4_;
                  color_01.b = (float)extraout_var_56._4_4_;
                  color_01.a = (float)extraout_var_56._8_4_;
                }
                pUStack_90 = (UserState *)0xffffffff;
                pSVar59 = System.Convert::ToString((void *)0x0,bVar36,(void *)0x0);
                pUVar67 = (UserState *)0xffffffff;
                pUVar49 = pUStack_19c;
                if (pUVar42 != (UserState *)0x0) {
                  pUVar73 = (UserState *)0xffffffff;
                  pUStack_90 = (UserState *)0xffffffff;
                  pUVar42 = (UserState *)
                            System.String::Replace
                                      ((System_String *)pUVar42,(System_String *)unaff_r8,pSVar59,
                                       (void *)0x0);
                  if (pCStack_cc->userState == (UserState *)0x0) goto LAB_001dc9da;
                  pUStack_90 = (UserState *)0xffffffff;
                  pAVar51 = UserState::GetArmor(pCStack_cc->userState,(uint)pCStack_cc->curTag,
                                                (int)pUStack_bc,(void *)0x0);
                  pUVar49 = pUStack_19c;
                  if (pAVar51 != (Armor *)0x0) {
                    pUStack_90 = (UserState *)0xffffffff;
                    pvVar68 = Armor::GetSkills(pAVar51,(void *)0x0);
                    goto LAB_001dc60c;
                  }
                }
              }
            }
          }
          goto LAB_001dc9ca;
        }
        goto LAB_001dc210;
      }
      goto LAB_001dc9d4;
    }
    if (bVar36 == 4) {
      ppvVar50 = &pCStack_cc->mPackDescriptions;
      goto LAB_001dc060;
    }
    if (bVar36 < 4) {
      ppvVar50 = &pCStack_cc->mBonusDescriptions;
      goto LAB_001dc060;
    }
LAB_001dc202:
    pUVar42 = *(UserState **)PTR_DAT_0127f0d0;
LAB_001dc210:
    pUVar49 = pUStack_19c;
    if (pCStack_cc->mTitleText == (FrUIText *)0x0) goto LAB_001dc9ca;
    pUVar67 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    FrUIText::SetText(pCStack_cc->mTitleText,pSStack_a4,(void *)0x0);
    if (pCStack_cc->mLevelText == (FrUIText *)0x0) goto LAB_001dc9d4;
    pUStack_90 = (UserState *)0xffffffff;
    FrUIText::SetText(pCStack_cc->mLevelText,(System_String *)pWStack_a8,(void *)0x0);
    pUVar49 = (UserState *)0x0;
    if (pUStack_c8 == (UnitUI *)0x0) goto LAB_001dc9ca;
    pUVar73 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    UVar83 = UnitUI::GetModulePositionRect(&UStack_178,(int)pUStack_c8,0,0,(void *)0x32);
    pUVar74 = (UserState *)&uStack_108;
    uStack_108._4_4_ = UStack_178.monitor;
    uStack_108._0_4_ = UStack_178.klass;
    uStack_100._4_4_ = UStack_178.vFrame;
    uStack_100._0_4_ = UStack_178.vAnim;
    unaff_r8 = (UserState *)(uint)pCStack_cc->curTag;
    pUVar67 = (UserState *)pCStack_cc->mDescription;
    pUStack_90 = (UserState *)0xffffffff;
    UVar83.m_XMin = UnityEngine.Rect::get_x(UVar83,pUVar74);
    UVar83.m_YMin = (float)extraout_var_57._0_4_;
    UVar83.m_Width = (float)extraout_var_57._4_4_;
    UVar83.m_Height = (float)extraout_var_57._8_4_;
    pUStack_90 = (UserState *)0xffffffff;
    __this_08.m_XMin = UnityEngine.Rect::get_y(UVar83,pUVar74);
    __this_08.m_YMin = (float)extraout_var_58._0_4_;
    __this_08.m_Width = (float)extraout_var_58._4_4_;
    __this_08.m_Height = (float)extraout_var_58._8_4_;
    pUStack_90 = (UserState *)0xffffffff;
    __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,pUVar74);
    __this_09.m_YMin = (float)extraout_var_59._0_4_;
    __this_09.m_Width = (float)extraout_var_59._4_4_;
    __this_09.m_Height = (float)extraout_var_59._8_4_;
    pUStack_90 = (UserState *)0xffffffff;
    UnityEngine.Rect::get_height(__this_09,pUVar74);
    unaff_r11 = extraout_r0_02;
    if (pUVar67 != (UserState *)0x0) {
      color_02._8_8_ = extraout_var_60._4_8_;
      color_02._0_8_ = CONCAT44(x,x);
      auVar80._12_4_ = extraout_var_60._8_4_;
      pUVar77 = pUVar42;
      if (unaff_r8 < (UserState *)0x5) {
        auVar80._8_4_ = 0xc2680000;
        auVar80._0_8_ = color_02._0_8_;
        pUVar73 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        uVar95 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),auVar80._8_8_,2);
        auVar81._12_4_ = (float)((ulonglong)uVar95 >> 0x20);
        auVar81._8_4_ = 0x42680000;
        auVar81._0_8_ = color_02._0_8_;
        color_02._8_8_ = auVar81._8_8_;
        color_02._0_8_ = FloatVectorAdd(color_02._0_8_,color_02._8_8_,2);
        UIDialog::SetTextShowRect
                  ((UIDialog *)pUVar67,(float)color_02._0_8_,
                   (float)((ulonglong)color_02._0_8_ >> 0x20),58.0,auVar81._12_4_,method_00);
        if (pCStack_cc->mDescription != (UIDialog *)0x0) {
          pUVar52 = pCStack_cc->mDescription->m_ownBtn;
          pUVar49 = extraout_r0_02;
          if (pUVar52 != (UIDialogButton *)0x0) {
            bVar78 = false;
            goto LAB_001dc354;
          }
          goto LAB_001dc9ca;
        }
      }
      else {
        pUVar73 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        UIDialog::SetTextShowRect
                  ((UIDialog *)pUVar67,x,x,extraout_var_60._4_4_,auVar80._12_4_,method_00);
        if (pCStack_cc->mDescription != (UIDialog *)0x0) {
          pUVar52 = pCStack_cc->mDescription->m_ownBtn;
          pUVar49 = extraout_r0_02;
          if (pUVar52 != (UIDialogButton *)0x0) {
            bVar78 = true;
LAB_001dc354:
            pUStack_90 = (UserState *)0xffffffff;
            UIDialogButton::SetVisible(pUVar52,0,bVar78,(void *)0x0);
            pUVar67 = (UserState *)PTR_DAT_0127ccd8;
            pUVar73 = (UserState *)pCStack_cc->mDescription;
            iVar75 = *(int *)PTR_DAT_0127ccd8;
            unaff_r8 = *(UserState **)PTR_DAT_0127f07c;
            if (bStack_c4 == 0) {
              if (((*(ushort *)(iVar75 + 0xac) & 0x100) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_62._0_4_;
                color_02.b = (float)extraout_var_62._4_4_;
                color_02.a = (float)extraout_var_62._8_4_;
                iVar75 = *(int *)pUVar67;
              }
              puVar48 = (undefined4 *)(*(int *)(iVar75 + 0x50) + 0x158);
              piVar39 = (int *)(*(int *)(iVar75 + 0x50) + 0x154);
            }
            else {
              if (((*(ushort *)(iVar75 + 0xac) & 0x100) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                color_02.r = (float)func_0x00e97f1c();
                color_02.g = (float)extraout_var_61._0_4_;
                color_02.b = (float)extraout_var_61._4_4_;
                color_02.a = (float)extraout_var_61._8_4_;
                iVar75 = *(int *)pUVar67;
              }
              puVar48 = (undefined4 *)(*(int *)(iVar75 + 0x50) + 0x168);
              piVar39 = (int *)(*(int *)(iVar75 + 0x50) + 0x164);
            }
            pUVar49 = extraout_r0_02;
            if (pUVar73 != (UserState *)0x0) {
              pUVar67 = (UserState *)0xffffffff;
              pUStack_90 = (UserState *)0xffffffff;
              UIDialog::SetText((UIDialog *)pUVar73,(System_String *)unaff_r8,
                                (System_String *)pUVar42,color_02,*piVar39,(void *)*puVar48);
              pUStack_90 = (UserState *)0xffffffff;
              pRVar38 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              pUVar74 = pUVar42;
              if (pRVar38 == (Res2DManager *)0x0) goto LAB_001dc9d4;
              pvVar68 = pRVar38->vUI;
              pUVar67 = (UserState *)0x0;
              pUVar49 = extraout_r0_02;
              if (pvVar68 != (void *)0x0) {
                if (*(uint *)((int)pvVar68 + 0xc) < 0x12) {
                  pUVar73 = (UserState *)0xffffffff;
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e89b48();
                  pUStack_90 = (UserState *)0xffffffff;
                  func_0x00e89944();
                }
                pUVar67 = *(UserState **)((int)pvVar68 + 0x54);
                pUVar49 = extraout_r0_02;
                if (pWStack_ac != (WeaponUpgrade *)0x0) {
                  pUStack_90 = (UserState *)0xffffffff;
                  iVar75 = System.String::get_Length((System_String *)pWStack_ac,(void *)0x0);
                  if (iVar75 < 1) {
                    pUVar49 = extraout_r0_02;
                    if (pCStack_cc->upPriceNum != (UINumeric *)0x0) {
                      pUVar67 = (UserState *)0xffffffff;
                      pUStack_90 = (UserState *)0xffffffff;
                      UIControl::set_Visible((UIControl *)pCStack_cc->upPriceNum,false,(void *)0x0);
                      if (pCStack_cc->mDescription == (UIDialog *)0x0) goto LAB_001dc9d4;
                      pUVar52 = pCStack_cc->mDescription->m_ownBtn;
                      pUVar49 = extraout_r0_02;
                      if (pUVar52 != (UIDialogButton *)0x0) {
                        pUStack_90 = (UserState *)0xffffffff;
                        UIDialogButton::SetEnable(pUVar52,0,false,(void *)0x0);
                        goto LAB_001dc4f0;
                      }
                    }
                  }
                  else {
                    pUVar71 = pCStack_cc->mDescription;
                    pUVar52 = (UIDialogButton *)0x0;
                    if (pUVar71 != (UIDialog *)0x0) {
                      pUVar52 = pUVar71->m_ownBtn;
                    }
                    pUVar49 = extraout_r0_02;
                    if (pUVar71 != (UIDialog *)0x0 && pUVar52 != (UIDialogButton *)0x0) {
                      pUVar73 = (UserState *)0xffffffff;
                      pUStack_90 = (UserState *)0xffffffff;
                      UIDialogButton::SetEnable(pUVar52,0,true,(void *)0x0);
                      if (pCStack_cc->upPriceNum == (UINumeric *)0x0) goto LAB_001dc9da;
                      pUStack_90 = (UserState *)0xffffffff;
                      pUVar73 = (UserState *)0x0;
                      UIControl::set_Visible((UIControl *)pCStack_cc->upPriceNum,true,(void *)0x0);
                      pUVar49 = extraout_r0_02;
                      if (pCStack_cc->upPriceNum != (UINumeric *)0x0) {
                        pUStack_90 = (UserState *)0xffffffff;
                        UINumeric::SetNumeric
                                  (pCStack_cc->upPriceNum,(UnitUI *)pUVar67,0,
                                   (System_String *)pWStack_ac,(void *)0x0);
LAB_001dc4f0:
                        __this_00 = pCStack_cc->equipBtn;
                        pUVar49 = extraout_r0_02;
                        if (__this_00 != (UIClickButton *)0x0) {
                          pUVar67 = (UserState *)0xffffffff;
                          if (cStack_a0 == '\x01') {
                            pUStack_90 = (UserState *)0xffffffff;
                            pUVar73 = (UserState *)0x0;
                            UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
                            if (pCStack_cc->equipBGImg != (UIImage *)0x0) {
                              pUStack_90 = (UserState *)0xffffffff;
                              UIImage::SetTexture(pCStack_cc->equipBGImg,pUStack_c8,0,0x4c,
                                                  (void *)0x0);
                              pUVar43 = pCStack_cc->equipBGImg;
                              pUVar67 = (UserState *)0x0;
                              pUVar49 = extraout_r0_02;
                              if (pUVar43 != (UIImage *)0x0) {
                                pUStack_90 = (UserState *)0xffffffff;
                                UVar83 = UIImage::GetObjectRect
                                                   ((UIImage *)(auStack_198 + 0x10),pUVar43);
                                puVar48 = (undefined4 *)(auStack_198 + 0x10);
LAB_001dc594:
                                pUStack_90 = (UserState *)0xffffffff;
                                UIImage::set_Rect(pUVar43,UVar83,(void *)*puVar48);
                                pCStack_cc->mNeedUpdateDescrition = false;
LAB_001dc5ac:
                                __Unwind_SjLj_Unregister(auStack_94);
                                return;
                              }
                              goto LAB_001dc9ca;
                            }
                          }
                          else {
                            pUStack_90 = (UserState *)0xffffffff;
                            pUVar73 = (UserState *)0x0;
                            UIControl::set_Enable((UIControl *)__this_00,true,(void *)0x0);
                            if (pCStack_cc->equipBGImg != (UIImage *)0x0) {
                              pUStack_90 = (UserState *)0xffffffff;
                              UIImage::SetTexture(pCStack_cc->equipBGImg,pUStack_c8,0,0x4b,
                                                  (void *)0x0);
                              pUVar43 = pCStack_cc->equipBGImg;
                              pUVar67 = (UserState *)0x0;
                              pUVar49 = extraout_r0_02;
                              if (pUVar43 != (UIImage *)0x0) {
                                pUStack_90 = (UserState *)0xffffffff;
                                UVar83 = UIImage::GetObjectRect((UIImage *)auStack_198,pUVar43);
                                puVar48 = (undefined4 *)auStack_198;
                                goto LAB_001dc594;
                              }
                              goto LAB_001dc9ca;
                            }
                          }
                          goto LAB_001dc9d4;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_001dc9ca;
        }
      }
    }
LAB_001dc9da:
    pUStack_90 = pUVar73;
    func_0x00e899f0();
    pUVar67 = unaff_r11;
LAB_001dc9e0:
    pUStack_90 = (UserState *)0xffffffff;
    func_0x001c50f0(pUVar74);
    pUVar42 = unaff_r8;
    unaff_r10 = pUVar74;
    unaff_r11 = pUVar67;
  }
  pUStack_90 = (UserState *)0xffffffff;
  uVar95 = __Unwind_SjLj_Resume();
  puVar65 = (undefined *)((ulonglong)uVar95 >> 0x20);
  pUVar73 = (UserState *)uVar95;
  uStack_1f4 = (void *)0x1dc9f7;
  uStack_250 = unaff_d8;
  puStack_1f8 = puVar1;
  if (cRam0141e34c == '\0') {
    uVar37 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar37;
    uVar37 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar37;
    uVar37 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar37;
    uVar37 = func_0x00e8f1d0(0x402);
    *(undefined4 *)PTR_DAT_0127e978 = uVar37;
    uVar37 = func_0x00e8f1d0(0x4b0);
    puVar65 = PTR_DAT_0127f09c;
    cRam0141e34c = '\x01';
    *(undefined4 *)PTR_DAT_0127f09c = uVar37;
  }
  pWVar46 = (Weapon *)auStack_268;
  auStack_268._0_4_ = (void *)0x0;
  auStack_268._4_4_ = (void *)0x0;
  auStack_268[8] = false;
  auStack_268._9_3_ = 0;
  auStack_268._12_4_ = 0.0;
  piVar39 = (int *)pUVar73->soundVolume;
  if (piVar39 != (int *)0x0) {
    puVar65 = *(undefined **)((int)piVar39 + *(int *)(*piVar39 + 0x80) + 0x10);
  }
  pUVar67 = pUVar73;
  pUVar74 = (UserState *)0x141e34c;
  if (piVar39 == (int *)0x0 || puVar65 == (undefined *)0x0) {
LAB_001dd464:
    func_0x00e899f0();
    pUVar73 = pUVar42;
LAB_001dd468:
    func_0x00e899f0();
    pUStack_2b8 = unaff_r10;
LAB_001dd46c:
    func_0x00e899f0();
    auStack_348._28_4_ = pUStack_2b8;
  }
  else {
    UVar83 = UIImage::get_Rect((UIImage *)auStack_278,puVar65);
    auStack_268._0_8_ = auStack_278._0_8_;
    auStack_268._8_8_ = auStack_278._8_8_;
    UnityEngine.Rect::get_width(UVar83,pWVar46);
    pUVar74 = (UserState *)auStack_278;
    if (*(PlayerSkill **)&pUVar73->bFirstLunchApp == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(*(PlayerSkill **)&pUVar73->bFirstLunchApp,0,(void *)0x0);
    pUVar42 = extraout_r0_04;
    if (pUVar73->battleStates == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(pUVar73->battleStates,0,(void *)0x0);
    pUVar42 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if (pUVar73->serverVersion == (UserState *)0x0) goto LAB_001dd464;
    pWVar46 = UserState::GetWeapons(pUVar73->serverVersion,(void *)0x0);
    pUVar74 = *(UserState **)((int)&pUVar73->bossDate + 4);
    pUVar42 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if (pUVar74 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar74->serverVersion < (UserState *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar42 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if (pWVar46 == (Weapon *)0x0) goto LAB_001dd464;
    pUVar74 = (UserState *)((UnityEngine_Rect *)&pUVar74->avatar)->m_XMin;
    func_0x00e97d5c(&pPStack_258,0x1f,pWVar46);
    pWVar46 = (Weapon *)(*pUStack_254->klass)(pPStack_258,pUVar74);
    pUVar42 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if (pWVar46 == (Weapon *)0x0) goto LAB_001dd464;
    uVar37._0_1_ = pUVar73->bFirstLunchApp;
    uVar37._1_1_ = pUVar73->deadTimer;
    uVar37._2_2_ = pUVar73->completedLevelId;
    func_0x00e97d5c(&pPStack_258,0x10,pWVar46);
    pUVar74 = (UserState *)(*pUStack_254->klass)(pPStack_258,uVar37);
    pUVar42 = extraout_r0_04;
    unaff_r10 = extraout_r0_05;
    if ((pUVar73->serverVersion == (UserState *)0x0) ||
       (pvVar68 = UserState::GetBattleWeapons(pUVar73->serverVersion,(void *)0x0),
       pUVar42 = extraout_r0_04, unaff_r10 = extraout_r0_05, pvVar68 == (void *)0x0))
    goto LAB_001dd464;
    uStack_300 = CONCAT44(uStack_300._4_4_,extraout_r0_05);
    uStack_2f8 = CONCAT44(uStack_2f8._4_4_,pUVar74);
    func_0x00e97d5c(&pPStack_258,0x1f);
    pUVar42 = (UserState *)(*pUStack_254->klass)(pPStack_258,0);
    unaff_r10 = extraout_r0_05;
    unaff_r11 = extraout_r0_04;
    if (pUVar42 == (UserState *)0x0) goto LAB_001dd464;
    pUVar74 = pUVar73->battleStates;
    func_0x00e97d5c(&pPStack_258,0x10,pUVar42);
    pUVar67 = (UserState *)(*pUStack_254->klass)(pPStack_258,pUVar74);
    unaff_r10 = pUVar73;
    if (*(PlayerSkill **)&pUVar73->bFirstLunchApp == (PlayerSkill *)0x0) goto LAB_001dd464;
    PlayerSkill::GetSkill(*(PlayerSkill **)&pUVar73->bFirstLunchApp,2,(void *)0x0);
    uVar95 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x40e0000040e00000,2);
    Weapon::GetSpeedDrag(pWVar46,(void *)0x0);
    uVar95 = FloatVectorAdd(uVar95,CONCAT44(extraout_r0_07,extraout_r0_07),2);
    UnityEngine.Mathf::Max
              ((void *)0x0,(float)uVar95,(float)((ulonglong)uVar95 >> 0x20),(void *)0x40600000);
    if (pUVar73->battleStates == (PlayerSkill *)0x0) goto LAB_001dd464;
    fVar66 = (float)uStack_300;
    uVar89 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0xc1200000c1200000,2);
    uVar88 = CONCAT44(extraout_r0_08,extraout_r0_08);
    uVar91 = CONCAT44((float)uStack_300,(float)uStack_300);
    uVar92 = CONCAT44(pUVar67,pUVar67);
    uVar90 = CONCAT44((undefined4)uStack_2f8,(undefined4)uStack_2f8);
    PlayerSkill::GetSkill(pUVar73->battleStates,2,(void *)0x0);
    uVar95 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),0x40e0000040e00000,2);
    Weapon::GetSpeedDrag((Weapon *)pUVar42,(void *)0x0);
    uVar95 = FloatVectorAdd(uVar95,CONCAT44(extraout_r0_10,extraout_r0_10),2);
    UnityEngine.Mathf::Max
              ((void *)0x0,(float)uVar95,(float)((ulonglong)uVar95 >> 0x20),(void *)0x40600000);
    pWVar46 = (Weapon *)0x3e4ccccd;
    uVar95 = FloatVectorMult(uVar89,uVar88,2,0x20);
    uVar89 = FloatVectorMult(uVar89,CONCAT44(extraout_r0_11,extraout_r0_11),2,0x20);
    uVar91 = FloatVectorSub(uVar91,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
    uStack_300 = CONCAT44((int)((ulonglong)uVar95 >> 0x20),(float)uVar95 / 15.0);
    fStack_308 = (float)uVar89 / 15.0;
    uVar95 = FPToFixed(uVar91,0,0,3,0x20);
    uStack_304 = 0x41700000;
    unaff_r11 = (UserState *)uVar95;
    uVar37 = _powf(fVar66 / 10.0,0x3e4ccccd);
    uVar56 = _powf((float)extraout_r0_04 / 10.0,0x3e4ccccd);
    uVar57 = _powf(pUVar67,0x3e4ccccd);
    uVar58 = _powf((undefined4)uStack_2f8,0x3e4ccccd);
    auVar84._4_12_ = extraout_var_76;
    auVar84._0_4_ = 0x42340000;
    color_03.a = extraout_var_76._8_4_;
    color_03._0_8_ = auVar84._0_8_;
    color_03.b = -73.0;
    pUVar67 = *(UserState **)&pUVar73->timeSpan;
    uVar89 = FloatVectorMult(CONCAT44(uVar58,uVar58),color_03._0_8_,2,0x20);
    uVar91 = FloatVectorMult(CONCAT44(uVar57,uVar57),color_03._0_8_,2,0x20);
    uVar93 = FloatVectorMult(CONCAT44(uVar56,uVar56),color_03._0_8_,2,0x20);
    uVar94 = FloatVectorMult(CONCAT44(uVar37,uVar37),color_03._0_8_,2,0x20);
    uVar95 = color_03._8_8_;
    uStack_2f8 = FloatVectorAdd(uVar89,uVar95,2);
    uVar89 = FloatVectorAdd(uVar91,uVar95,2);
    uVar91 = FloatVectorAdd(uVar93,uVar95,2);
    uVar95 = FloatVectorAdd(uVar94,uVar95,2);
    pUVar42 = pUVar73;
    pUVar74 = unaff_r11;
    if (0 < (int)unaff_r11) {
      if (pUVar67 != (UserState *)0x0) {
        if (((CustomizeUI *)pUVar67)->userState == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pWVar46 = (Weapon *)0x0;
        UVar85 = UnityEngine.Color::get_red(apvStack_288,(void *)0x0);
        if (((CustomizeUI *)pUVar67)->navigationBar != (NavigationBarUI *)0x0) {
          pUStack_310 = pUStack_27c;
          uStack_30c = 0;
          UITextImage::SetTextColor
                    ((UITextImage *)((CustomizeUI *)pUVar67)->navigationBar,UVar85,apvStack_288[0]);
          pUVar67 = *(UserState **)&pUVar73->timeSpan;
          if (pUVar67 != (UserState *)0x0) {
            if (((CustomizeUI *)pUVar67)->userState == (UserState *)0x0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUStack_28c = unaff_r11;
            pWVar46 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_28c);
            auVar25._12_4_ = 0;
            auVar25._0_12_ = extraout_var_77;
            color_03 = (UnityEngine_Color)(auVar25 << 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar16._12_4_ = 0;
              auVar16._0_12_ = extraout_var_78;
              color_03 = (UnityEngine_Color)(auVar16 << 0x20);
            }
            pSVar59 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar46,(void *)0x0);
            __this_02 = ((CustomizeUI *)pUVar67)->navigationBar;
            if (__this_02 == (NavigationBarUI *)0x0) {
              color_03.r = (float)func_0x00e899f0();
              color_03.g = (float)extraout_var_79._0_4_;
              color_03.b = (float)extraout_var_79._4_4_;
              color_03.a = (float)extraout_var_79._8_4_;
              goto LAB_001dcdb0;
            }
            goto LAB_001dcef2;
          }
        }
      }
      goto LAB_001dd464;
    }
LAB_001dcdb0:
    if (pUVar67 == (UserState *)0x0) goto LAB_001dd464;
    if ((int)unaff_r11 < 0) {
      if (((CustomizeUI *)pUVar67)->userState == (UserState *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pWVar46 = (Weapon *)0x0;
      UVar85 = UnityEngine.Color::get_green(apvStack_29c,(void *)0x0);
      if (((CustomizeUI *)pUVar67)->navigationBar == (NavigationBarUI *)0x0) goto LAB_001dd464;
      pUStack_310 = pUStack_290;
      uStack_30c = 0;
      UITextImage::SetTextColor
                ((UITextImage *)((CustomizeUI *)pUVar67)->navigationBar,UVar85,apvStack_29c[0]);
      pUVar67 = *(UserState **)&pUVar73->timeSpan;
      if (pUVar67 == (UserState *)0x0) goto LAB_001dd464;
      if (((CustomizeUI *)pUVar67)->userState == (UserState *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_2a0 = -(int)unaff_r11;
      pWVar46 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2a0);
      auVar26._12_4_ = 0;
      auVar26._0_12_ = extraout_var_84;
      color_03 = (UnityEngine_Color)(auVar26 << 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar19._12_4_ = 0;
        auVar19._0_12_ = extraout_var_85;
        color_03 = (UnityEngine_Color)(auVar19 << 0x20);
      }
      pSVar59 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar46,(void *)0x0);
      __this_02 = ((CustomizeUI *)pUVar67)->navigationBar;
      if (__this_02 != (NavigationBarUI *)0x0) goto LAB_001dcef2;
      goto LAB_001dd468;
    }
    if (((CustomizeUI *)pUVar67)->userState == (UserState *)0x0) {
      func_0x00e89b48();
      color_03.r = (float)func_0x00e89944();
      color_03.g = (float)extraout_var_80._0_4_;
      color_03.b = (float)extraout_var_80._4_4_;
      color_03.a = (float)extraout_var_80._8_4_;
    }
    pWVar46 = (Weapon *)PTR_DAT_0127ccd8;
    iVar75 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
      color_03.r = (float)func_0x00e97f1c();
      color_03.g = (float)extraout_var_81._0_4_;
      color_03.b = (float)extraout_var_81._4_4_;
      color_03.a = (float)extraout_var_81._8_4_;
      iVar75 = *(int *)pWVar46;
    }
    pUVar74 = (UserState *)((CustomizeUI *)pUVar67)->navigationBar;
    if (pUVar74 == (UserState *)0x0) goto LAB_001dd464;
    pUStack_310 = *(UserState **)(*(int *)(iVar75 + 0x50) + 0x160);
    uStack_30c = 0;
    UITextImage::SetTextColor
              ((UITextImage *)pUVar74,color_03,*(void **)(*(int *)(iVar75 + 0x50) + 0x154));
    pUVar67 = *(UserState **)&pUVar73->timeSpan;
    if (pUVar67 == (UserState *)0x0) goto LAB_001dd464;
    if (((CustomizeUI *)pUVar67)->userState == (UserState *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar17._12_4_ = 0;
      auVar17._0_12_ = extraout_var_82;
      color_03 = (UnityEngine_Color)(auVar17 << 0x20);
    }
    pWVar46 = (Weapon *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar18._12_4_ = 0;
      auVar18._0_12_ = extraout_var_83;
      color_03 = (UnityEngine_Color)(auVar18 << 0x20);
    }
    __this_02 = ((CustomizeUI *)pUVar67)->navigationBar;
    if (__this_02 == (NavigationBarUI *)0x0) goto LAB_001dd464;
    pSVar59 = (System_String *)**(undefined4 **)(*(int *)pWVar46 + 0x50);
LAB_001dcef2:
    UITextImage::SetText((UITextImage *)__this_02,pSVar59,(void *)0x0);
    uVar92 = FloatVectorSub(uVar92,uVar90,2,0x20);
    pWVar46 = *(Weapon **)&pUVar73->timeSpan;
    color_04._8_8_ = color_03._8_8_;
    color_04._0_8_ = FPToFixed(uVar92,0,0,3,0x20);
    pUVar67 = (UserState *)color_04._0_8_;
    if (0 < (int)pUVar67) {
      if (pWVar46 != (Weapon *)0x0) {
        if ((uint)pWVar46->lastAttackTime < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = (UserState *)0x0;
        UVar85 = UnityEngine.Color::get_red(apvStack_2b0,(void *)0x0);
        if ((UITextImage *)pWVar46->projectile != (UITextImage *)0x0) {
          pUStack_310 = pUStack_2a4;
          uStack_30c = 0;
          UITextImage::SetTextColor((UITextImage *)pWVar46->projectile,UVar85,apvStack_2b0[0]);
          pUVar74 = *(UserState **)&pUVar73->timeSpan;
          unaff_r10 = pUStack_2a4;
          if (pUVar74 != (UserState *)0x0) {
            if (pUVar74->serverVersion < (UserState *)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pCStack_2b4 = (CustomizeUI *)pUVar67;
            pWVar46 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pCStack_2b4);
            auVar27._12_4_ = 0;
            auVar27._0_12_ = extraout_var_86;
            color_04 = (UnityEngine_Color)(auVar27 << 0x20);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar20._12_4_ = 0;
              auVar20._0_12_ = extraout_var_87;
              color_04 = (UnityEngine_Color)(auVar20 << 0x20);
            }
            pSVar59 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar46,(void *)0x0);
            __this_03 = pUVar74->displayVersion;
            if (__this_03 == (NavigationMenuUI *)0x0) {
              color_04.r = (float)func_0x00e899f0();
              color_04.g = (float)extraout_var_88._0_4_;
              color_04.b = (float)extraout_var_88._4_4_;
              color_04.a = (float)extraout_var_88._8_4_;
              goto LAB_001dcfbe;
            }
            goto LAB_001dd118;
          }
        }
      }
      goto LAB_001dd464;
    }
LAB_001dcfbe:
    if (pWVar46 == (Weapon *)0x0) goto LAB_001dd464;
    if ((int)pUVar67 < 0) {
      if ((uint)pWVar46->lastAttackTime < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r11 = (UserState *)0x0;
      UVar85 = UnityEngine.Color::get_green(apvStack_2c4,(void *)0x0);
      if ((UITextImage *)pWVar46->projectile == (UITextImage *)0x0) goto LAB_001dd464;
      pUStack_310 = pUStack_2b8;
      uStack_30c = 0;
      UITextImage::SetTextColor((UITextImage *)pWVar46->projectile,UVar85,apvStack_2c4[0]);
      pUVar74 = *(UserState **)&pUVar73->timeSpan;
      unaff_r10 = pUStack_2b8;
      if (pUVar74 == (UserState *)0x0) goto LAB_001dd464;
      if (pUVar74->serverVersion < (UserState *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iStack_2c8 = -(int)pUVar67;
      pWVar46 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c8);
      auVar28._12_4_ = 0;
      auVar28._0_12_ = extraout_var_93;
      color_04 = (UnityEngine_Color)(auVar28 << 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar23._12_4_ = 0;
        auVar23._0_12_ = extraout_var_94;
        color_04 = (UnityEngine_Color)(auVar23 << 0x20);
      }
      pSVar59 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar46,(void *)0x0);
      __this_03 = pUVar74->displayVersion;
      unaff_r10 = pUStack_2b8;
      if (__this_03 != (NavigationMenuUI *)0x0) goto LAB_001dd118;
      goto LAB_001dd46c;
    }
    if ((uint)pWVar46->lastAttackTime < 2) {
      func_0x00e89b48();
      color_04.r = (float)func_0x00e89944();
      color_04.g = (float)extraout_var_89._0_4_;
      color_04.b = (float)extraout_var_89._4_4_;
      color_04.a = (float)extraout_var_89._8_4_;
    }
    pUVar67 = (UserState *)PTR_DAT_0127ccd8;
    iVar75 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
      color_04.r = (float)func_0x00e97f1c();
      color_04.g = (float)extraout_var_90._0_4_;
      color_04.b = (float)extraout_var_90._4_4_;
      color_04.a = (float)extraout_var_90._8_4_;
      iVar75 = *(int *)pUVar67;
    }
    pUVar74 = (UserState *)pWVar46->projectile;
    if (pUVar74 == (UserState *)0x0) goto LAB_001dd464;
    pUStack_310 = *(UserState **)(*(int *)(iVar75 + 0x50) + 0x160);
    uStack_30c = 0;
    UITextImage::SetTextColor
              ((UITextImage *)pUVar74,color_04,*(void **)(*(int *)(iVar75 + 0x50) + 0x154));
    pUVar67 = *(UserState **)&pUVar73->timeSpan;
    if (pUVar67 == (UserState *)0x0) goto LAB_001dd464;
    if (((CustomizeUI *)pUVar67)->userState < (UserState *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar21._12_4_ = 0;
      auVar21._0_12_ = extraout_var_91;
      color_04 = (UnityEngine_Color)(auVar21 << 0x20);
    }
    pWVar46 = (Weapon *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar22._12_4_ = 0;
      auVar22._0_12_ = extraout_var_92;
      color_04 = (UnityEngine_Color)(auVar22 << 0x20);
    }
    __this_03 = ((CustomizeUI *)pUVar67)->navigationMenu;
    if (__this_03 == (NavigationMenuUI *)0x0) goto LAB_001dd464;
    pSVar59 = (System_String *)**(undefined4 **)(*(int *)pWVar46 + 0x50);
LAB_001dd118:
    UITextImage::SetText((UITextImage *)__this_03,pSVar59,(void *)0x0);
    uVar92 = FloatVectorSub(CONCAT44(extraout_r0_11,extraout_r0_11),uVar88,2,0x20);
    pWVar46 = *(Weapon **)&pUVar73->timeSpan;
    color_05._8_8_ = color_04._8_8_;
    color_05._0_8_ = FPToFixed(uVar92,0,0,3,0x20);
    pUVar67 = (UserState *)color_05._0_8_;
    if (0 < (int)pUVar67) {
      if (pWVar46 != (Weapon *)0x0) {
        if ((uint)pWVar46->lastAttackTime < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r11 = (UserState *)0x0;
        UVar85 = UnityEngine.Color::get_red(apvStack_2d8,(void *)0x0);
        if ((UITextImage *)pWVar46->cameraComponent != (UITextImage *)0x0) {
          pUStack_310 = pUStack_2cc;
          uStack_30c = 0;
          UITextImage::SetTextColor((UITextImage *)pWVar46->cameraComponent,UVar85,apvStack_2d8[0]);
          pUVar74 = *(UserState **)&pUVar73->timeSpan;
          unaff_r10 = pUStack_2cc;
          if (pUVar74 != (UserState *)0x0) {
            if (pUVar74->serverVersion < (UserState *)0x3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pCStack_2dc = (CustomizeUI *)pUVar67;
            pWVar46 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pCStack_2dc);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar59 = System.String::Concat
                                ((void *)0x0,*(void **)PTR_DAT_0127e978,pWVar46,(void *)0x0);
            __this_04 = pUVar74->key;
            unaff_r10 = pUStack_2cc;
            if (__this_04 == (UITextImage *)0x0) {
              color_05.r = (float)func_0x00e899f0();
              color_05.g = (float)extraout_var_95._0_4_;
              color_05.b = (float)extraout_var_95._4_4_;
              color_05.a = (float)extraout_var_95._8_4_;
              goto LAB_001dd1e4;
            }
            goto LAB_001dd334;
          }
        }
      }
      goto LAB_001dd464;
    }
LAB_001dd1e4:
    if (pWVar46 == (Weapon *)0x0) goto LAB_001dd464;
    if (-1 < (int)pUVar67) {
      if ((uint)pWVar46->lastAttackTime < 3) {
        func_0x00e89b48();
        color_05.r = (float)func_0x00e89944();
        color_05.g = (float)extraout_var_96._0_4_;
        color_05.b = (float)extraout_var_96._4_4_;
        color_05.a = (float)extraout_var_96._8_4_;
      }
      pUVar67 = (UserState *)PTR_DAT_0127ccd8;
      iVar75 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
        color_05.r = (float)func_0x00e97f1c();
        color_05.g = (float)extraout_var_97._0_4_;
        color_05.b = (float)extraout_var_97._4_4_;
        color_05.a = (float)extraout_var_97._8_4_;
        iVar75 = *(int *)pUVar67;
      }
      pUVar74 = (UserState *)pWVar46->cameraComponent;
      if (pUVar74 != (UserState *)0x0) {
        pUStack_310 = *(UserState **)(*(int *)(iVar75 + 0x50) + 0x160);
        uStack_30c = 0;
        UITextImage::SetTextColor
                  ((UITextImage *)pUVar74,color_05,*(void **)(*(int *)(iVar75 + 0x50) + 0x154));
        pUVar67 = *(UserState **)&pUVar73->timeSpan;
        if (pUVar67 != (UserState *)0x0) {
          if (((CustomizeUI *)pUVar67)->userState < (UserState *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pWVar46 = (Weapon *)PTR_DAT_0127c380;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_04 = (UITextImage *)((CustomizeUI *)pUVar67)->customizeImg;
          if (__this_04 != (UITextImage *)0x0) {
            pSVar59 = (System_String *)**(undefined4 **)(*(int *)pWVar46 + 0x50);
            goto LAB_001dd334;
          }
        }
      }
      goto LAB_001dd464;
    }
    if ((uint)pWVar46->lastAttackTime < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r11 = (UserState *)0x0;
    UVar85 = UnityEngine.Color::get_green(apvStack_2ec,(void *)0x0);
    if ((UITextImage *)pWVar46->cameraComponent == (UITextImage *)0x0) goto LAB_001dd464;
    pUStack_310 = pUStack_2e0;
    uStack_30c = 0;
    UITextImage::SetTextColor((UITextImage *)pWVar46->cameraComponent,UVar85,apvStack_2ec[0]);
    pUVar74 = *(UserState **)&pUVar73->timeSpan;
    unaff_r10 = pUStack_2e0;
    if (pUVar74 == (UserState *)0x0) goto LAB_001dd464;
    if (pUVar74->serverVersion < (UserState *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvStack_2f0 = (void *)-(int)pUVar67;
    pWVar46 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_2f0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar59 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f09c,pWVar46,(void *)0x0);
    __this_04 = pUVar74->key;
    auStack_348._28_4_ = pUStack_2e0;
    unaff_r10 = pUStack_2e0;
    if (__this_04 != (UITextImage *)0x0) {
LAB_001dd334:
      UITextImage::SetText(__this_04,pSVar59,(void *)0x0);
      pUVar67 = *(UserState **)&pUVar73->succBossStageGetMithril;
      if (pUVar67 != (UserState *)0x0) {
        if (((CustomizeUI *)pUVar67)->userState == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar92 = FPToFixed(CONCAT44(extraout_r0_04,extraout_r0_04),0,0,3,0x20);
        pSVar59 = UIConstant::FormatNum((void *)0x0,(int)uVar92,(void *)0x0);
        if (((CustomizeUI *)pUVar67)->navigationBar != (NavigationBarUI *)0x0) {
          FrUIText::SetText((FrUIText *)((CustomizeUI *)pUVar67)->navigationBar,pSVar59,(void *)0x0)
          ;
          pUVar67 = *(UserState **)&pUVar73->succBossStageGetMithril;
          if (pUVar67 != (UserState *)0x0) {
            if (((CustomizeUI *)pUVar67)->userState < (UserState *)0x2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar90 = FPToFixed(uVar90,0,0,3,0x20);
            pSVar59 = UIConstant::FormatNum((void *)0x0,(int)uVar90,(void *)0x0);
            if (((CustomizeUI *)pUVar67)->navigationMenu != (NavigationMenuUI *)0x0) {
              FrUIText::SetText((FrUIText *)((CustomizeUI *)pUVar67)->navigationMenu,pSVar59,
                                (void *)0x0);
              pUVar67 = *(UserState **)&pUVar73->succBossStageGetMithril;
              if (pUVar67 != (UserState *)0x0) {
                if (((CustomizeUI *)pUVar67)->userState < (UserState *)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uVar88 = FPToFixed(uVar88,0,0,3,0x20);
                pSVar59 = UIConstant::FormatNum((void *)0x0,(int)uVar88,(void *)0x0);
                if ((FrUIText *)((CustomizeUI *)pUVar67)->customizeImg != (FrUIText *)0x0) {
                  FrUIText::SetText((FrUIText *)((CustomizeUI *)pUVar67)->customizeImg,pSVar59,
                                    (void *)0x0);
                  uVar95 = FloatVectorAdd(uVar95,0x4120000041200000,2);
                  FloatVectorAdd(uVar91,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar73,0,(float)uVar95,
                                 (float)((ulonglong)uVar95 >> 0x20),(void *)(float)uVar95);
                  uVar95 = FloatVectorAdd(uVar89,0x4120000041200000,2);
                  FloatVectorAdd(uStack_2f8,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar73,1,(float)uVar95,
                                 (float)((ulonglong)uVar95 >> 0x20),(void *)(float)uVar95);
                  uVar95 = FloatVectorAdd(CONCAT44(uStack_304,fStack_308),0x4120000041200000,2);
                  FloatVectorAdd(uStack_300,0x4120000041200000,2);
                  DrawComparsion((CustomizeUI *)pUVar73,2,(float)uVar95,
                                 (float)((ulonglong)uVar95 >> 0x20),(void *)(float)uVar95);
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_001dd464;
    }
  }
  iVar75 = func_0x00e899f0();
  pcStack_314 = UpdateAvatarNav + 1;
  iVar76 = *(int *)(iVar75 + 0x68);
  pUVar77 = unaff_r11;
  auStack_348._24_4_ = pUVar73;
  auStack_348._32_4_ = unaff_r11;
  pCStack_324 = (CustomizeUI *)pUVar67;
  pWStack_320 = pWVar46;
  pUStack_31c = pUVar74;
  ppuStack_318 = &puStack_1f8;
  if (iVar76 != 0) {
    pUVar77 = (UserState *)0x0;
    pUVar73 = (UserState *)(auStack_348 + 0x10);
    while (*(int *)(iVar76 + 0x3c) != 0) {
      func_0x00e97d5c(pUVar73,0x14);
      iVar76 = (**(code **)auStack_348._20_4_)(auStack_348._16_4_);
      if (iVar76 <= (int)pUVar77) {
        return;
      }
      iVar60 = *(int *)(iVar75 + 0x68);
      iVar76 = extraout_r2_06;
      if (iVar60 != 0) {
        iVar76 = *(int *)(iVar60 + 0x3c);
      }
      if (iVar60 == 0 || iVar76 == 0) break;
      func_0x00e97d5c(pUVar73,0x1f);
      pUVar40 = (UIControl *)(**(code **)auStack_348._20_4_)(auStack_348._16_4_,pUVar77);
      if (pUVar40 == (UIControl *)0x0) break;
      pUVar74 = (UserState *)UIControl::get_Id(pUVar40,(void *)0x0);
      pWVar46 = *(Weapon **)(iVar75 + 0x7c);
      if (pWVar46 == (Weapon *)0x0) break;
      pUVar67 = (UserState *)(uint)*(byte *)(iVar75 + 0x79);
      if ((CustomizeUI *)pWVar46->lastAttackTime <= pUVar67) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pUVar74 ==
          (UserState *)(&((UnityEngine_Rect *)&pWVar46->hitParticles)->m_XMin)[(int)pUVar67]) {
        if (*(int *)(iVar75 + 0x94) != 0) {
          pUVar73 = *(UserState **)(iVar75 + 0x98);
          uVar4 = *(undefined1 *)(iVar75 + 0x79);
          func_0x00e97d5c(auStack_348 + 0x10,0x1f);
          pUVar74 = (UserState *)(**(code **)auStack_348._20_4_)(auStack_348._16_4_,uVar4);
          if (*(int *)(iVar75 + 0x94) != 0) {
            pWVar46 = (Weapon *)(uint)*(byte *)(iVar75 + 0x79);
            func_0x00e97d5c(auStack_348 + 0x10,0x1f);
            iVar76 = (**(code **)auStack_348._20_4_)(auStack_348._16_4_,pWVar46);
            if (iVar76 != 0) {
              func_0x00e97d5c(auStack_348 + 0x10,0x14);
              pWVar46 = (Weapon *)(**(code **)auStack_348._20_4_)(auStack_348._16_4_);
              if (pUVar74 != (UserState *)0x0) {
                func_0x00e97d5c(auStack_348 + 0x10,0x1f,pUVar74);
                uVar37 = ___modsi3(pUVar77,pWVar46);
                pvVar68 = (void *)(**(code **)auStack_348._20_4_)(auStack_348._16_4_,uVar37);
                if (pvVar68 != (void *)0x0) {
                  pWVar46 = (Weapon *)0x0;
                  UVar83 = UIImage::get_Rect((UIImage *)auStack_348,pvVar68);
                  if (pUVar73 != (UserState *)0x0) {
                    iStack_350 = auStack_348._12_4_;
                    uStack_34c = 0;
                    UIImage::set_Rect((UIImage *)pUVar73,UVar83,(void *)auStack_348._0_4_);
                    return;
                  }
                }
              }
            }
          }
        }
        break;
      }
      iVar76 = *(int *)(iVar75 + 0x68);
      pUVar77 = (UserState *)((int)&pUVar77->klass + 1);
      if (iVar76 == 0) break;
    }
  }
  __this_05 = (RefuelUI *)func_0x00e899f0();
  uStack_354 = 0x1dd5b5;
  pUVar69 = (UITextButton *)0x141e580;
  pUStack_370 = pUVar73;
  iStack_36c = iVar75;
  pUStack_368 = pUVar77;
  pCStack_364 = (CustomizeUI *)pUVar67;
  pWStack_360 = pWVar46;
  pUStack_35c = pUVar74;
  pppuStack_358 = &ppuStack_318;
  if (cRam0141e580 == '\0') {
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar37;
    uVar37 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar37;
    uVar37 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar37;
    uVar37 = func_0x00e8e7f8(0xd);
    pWVar46 = (Weapon *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar37;
    uVar37 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar37;
    uVar37 = func_0x00e8f1d0(0x4f0);
    *(undefined4 *)PTR_DAT_0127f19c = uVar37;
    uVar37 = func_0x00e8f1d0(0x84);
    cRam0141e580 = '\x01';
    *(undefined4 *)PTR_DAT_0127c910 = uVar37;
  }
  if (__this_05->energySlider == (UISliderCustomize *)0x0) {
LAB_001dd9c8:
    func_0x00e899f0();
LAB_001dd9cc:
    func_0x00e89c8c();
    func_0x001c50f0();
  }
  else {
    bVar78 = UISliderCustomize::GetScrollerMoving(__this_05->energySlider,(void *)0x0);
    if (bVar78) {
      if (__this_05->energySlider == (UISliderCustomize *)0x0) goto LAB_001dd9c8;
      UISliderCustomize::GetScrollerPos(__this_05->energySlider,(void *)0x0);
      auVar86._0_4_ = __this_05->energyFactor;
      auVar86._4_12_ = extraout_var_98;
      uVar95 = FloatVectorMult(CONCAT44(__this_06,__this_06),auVar86._0_8_,2,0x20);
      uVar95 = FPToFixed(uVar95,0,0,3,0x20);
      iVar75 = (int)uVar95;
      __this_05->energy = iVar75;
      __this_05->cash = iVar75;
      pSVar59 = RefuelUI::FormatNum(__this_06,iVar75,method_03);
      __this_05->strEnergy = pSVar59;
    }
    puVar65 = PTR_DAT_0127cb14;
    pWVar46 = (Weapon *)__this_05->cashTxt;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar73 = (UserState *)puVar65;
    if ((pGVar44 == (GameApp *)0x0) ||
       (pUVar67 = GameApp::GetUserState(pGVar44,(void *)0x0), pUVar67 == (UserState *)0x0))
    goto LAB_001dd9c8;
    pUVar69 = (UITextButton *)UserState::GetCash(pUVar67,(void *)0x0);
    pUVar77 = (UserState *)PTR_DAT_0127ca98;
    pUVar74 = (UserState *)__this_05->cash;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar59 = System.Convert::ToString((void *)0x0,(int)pUVar69 - (int)pUVar74,(void *)0x0);
    if (pWVar46 == (Weapon *)0x0) goto LAB_001dd9c8;
    FrUIText::SetText((FrUIText *)pWVar46,pSVar59,(void *)0x0);
    pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar44 == (GameApp *)0x0) ||
        (pUVar67 = GameApp::GetUserState(pGVar44,(void *)0x0), pUVar67 == (UserState *)0x0)) ||
       (pvVar68 = UserState::GetBattleWeapons(pUVar67,(void *)0x0), pvVar68 == (void *)0x0))
    goto LAB_001dd9c8;
    func_0x00e97d5c(&uStack_378,0x1f);
    pWVar46 = (Weapon *)(*(code *)*puStack_374)(uStack_378,0);
    if (pWVar46 == (Weapon *)0x0) goto LAB_001dd9c8;
    pUVar69 = (UITextButton *)__this_05->gunId;
    pUVar61 = (UITextButton *)Weapon::get_GunID(pWVar46,(void *)0x0);
    if (pUVar69 != pUVar61) {
      iVar75 = Weapon::get_GunID(pWVar46,(void *)0x0);
      __this_05->gunId = iVar75;
      RefuelUI::ChangeWeapon(__this_05,iVar75,method_04);
    }
    pUVar73 = *(UserState **)PTR_DAT_0127f19c;
    iVar75 = Weapon::get_EnegyConsume(pWVar46,(void *)0x0);
    if (iVar75 != 0) {
      if (((*(byte *)(*(int *)puVar65 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar65 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar74 = (UserState *)puVar65;
      if ((pGVar44 == (GameApp *)0x0) ||
         (pUVar67 = GameApp::GetUserState(pGVar44,(void *)0x0), pUVar67 == (UserState *)0x0))
      goto LAB_001dd9c8;
      iVar75 = UserState::get_Enegy(pUVar67,(void *)0x0);
      iVar76 = __this_05->energy;
      pUVar69 = (UITextButton *)Weapon::get_EnegyConsume(pWVar46,(void *)0x0);
      if (((*(byte *)(*(int *)pUVar77 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar77 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      iVar75 = ___divsi3(iVar76 + iVar75,pUVar69);
      pUVar73 = (UserState *)System.Convert::ToString((void *)0x0,iVar75,(void *)0x0);
    }
    __this_05 = (RefuelUI *)__this_05->costTxtImg;
    uVar37 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar37);
    pUVar74 = (UserState *)func_0x00e860a0(uVar37,5);
    pUVar77 = (UserState *)PTR_DAT_0127ccd8;
    iVar75 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar75 = *(int *)pUVar77;
    }
    if (pUVar74 == (UserState *)0x0) goto LAB_001dd9c8;
    pUVar69 = *(UITextButton **)(*(int *)(iVar75 + 0x50) + 0x7c);
    if (pUVar74->serverVersion == (UserState *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar69 != (UITextButton *)0x0) &&
       (iVar75 = func_0x00e87760(*(undefined4 *)((int)pUVar74->klass + 0x18),pUVar69->klass),
       iVar75 == 0)) goto LAB_001dd9cc;
    ((UnityEngine_Rect *)&pUVar74->advertVersion)->m_XMin = (float)pUVar69;
    iStack_37c = Weapon::get_EnegyConsume(pWVar46,(void *)0x0);
    pWVar46 = (Weapon *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_37c);
    if (pUVar74->serverVersion < (UserState *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pWVar46 != (Weapon *)0x0) &&
       (iVar75 = func_0x00e87760(*(undefined4 *)((int)pUVar74->klass + 0x18),pWVar46->klass),
       iVar75 == 0)) goto LAB_001dd9cc;
    pUVar74->displayVersion = pWVar46;
    if (pUVar74->serverVersion < (UserState *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar69 = (UITextButton *)PTR_DAT_0127c910;
    if (*(undefined4 **)PTR_DAT_0127c910 == (undefined4 *)0x0) {
      pUVar43 = (UIImage *)0x0;
    }
    else {
      iVar75 = func_0x00e87760(*(undefined4 *)((int)pUVar74->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c910);
      if (iVar75 != 1) goto LAB_001dd9cc;
      pUVar43 = pUVar69->klass;
    }
    pUVar74->key = pUVar43;
    pUVar69 = *(UITextButton **)(*(int *)(*(int *)pUVar77 + 0x50) + 0x80);
    if (pUVar74->serverVersion < (UserState *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar69 != (UITextButton *)0x0) &&
       (iVar75 = func_0x00e87760(*(undefined4 *)((int)pUVar74->klass + 0x18),pUVar69->klass),
       iVar75 == 0)) goto LAB_001dd9cc;
    pUVar74->md5Key = pUVar69;
    if (pUVar74->serverVersion < (UserState *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar73 != (UserState *)0x0) &&
       (iVar75 = func_0x00e87760(*(undefined4 *)((int)pUVar74->klass + 0x18),pUVar73->klass),
       iVar75 == 0)) goto LAB_001dd9cc;
    *(UserState **)&pUVar74->bInit = pUVar73;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar59 = System.String::Concat((void *)0x0,pUVar74,(void *)0x0);
    if (__this_05 != (RefuelUI *)0x0) {
      UITextImage::SetText((UITextImage *)__this_05,pSVar59,(void *)0x0);
      return;
    }
  }
  pSVar59 = (System_String *)func_0x00e899f0();
  uStack_380 = 0x1dd9d9;
  msg = (System_String *)0x141e35c;
  pUStack_394 = pUVar73;
  pUStack_390 = pUVar69;
  pWStack_38c = pWVar46;
  pUStack_388 = pUVar74;
  ppppuStack_384 = &pppuStack_358;
  if (cRam0141e35c == '\0') {
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar37;
    uVar37 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar37;
    uVar37 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar37;
    uVar37 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar37;
    uVar37 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar37;
    uVar37 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar37;
    uVar37 = func_0x00e8f1d0(0x7a);
    cRam0141e35c = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar37;
  }
  __this_07 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar44 == (GameApp *)0x0) ||
     (pUVar73 = GameApp::GetUserState(pGVar44,(void *)0x0), pUVar73 == (UserState *)0x0)) {
LAB_001ddd0a:
    func_0x00e899f0();
  }
  else {
    if (pUVar73->showRewardMsg == false) {
      return;
    }
    pUVar40 = *(UIControl **)((int)&pSVar59[0xd].length + 2);
    if (pUVar40 == (UIControl *)0x0) goto LAB_001ddd0a;
    bVar78 = UIControl::get_Visible(pUVar40,(void *)0x0);
    if (bVar78) {
      return;
    }
    uVar37 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar37);
    msg = (System_String *)func_0x00e860a0(uVar37,5);
    if (msg == (System_String *)0x0) goto LAB_001ddd0a;
    if (*(int *)&msg->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar69 = (UITextButton *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar37 = 0;
    }
    else {
      iVar75 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar75 != 1) goto LAB_001ddd12;
      uVar37 = pUVar69->klass;
    }
    *(undefined4 *)((int)&msg[1].klass + 2) = uVar37;
    if (((*(byte *)(*(int *)__this_07 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)__this_07 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar44 == (GameApp *)0x0) ||
       (pUVar73 = GameApp::GetUserState(pGVar44,(void *)0x0), pUVar73 == (UserState *)0x0))
    goto LAB_001ddd0a;
    iStack_3a0 = pUVar73->rewardNumber;
    __this_07 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3a0);
    if (*(uint *)&msg->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_07 != (MessageBoxUI *)0x0) &&
       (iVar75 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_07->klass),
       iVar75 == 0)) goto LAB_001ddd12;
    *(MessageBoxUI **)((int)&msg[1].monitor + 2) = __this_07;
    if (*(uint *)&msg->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar69 = (UITextButton *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar37 = 0;
    }
    else {
      iVar75 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar75 != 1) goto LAB_001ddd12;
      uVar37 = pUVar69->klass;
    }
    *(undefined4 *)((int)&msg[1].length + 2) = uVar37;
    pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar44 == (GameApp *)0x0) ||
       (pUVar73 = GameApp::GetUserState(pGVar44,(void *)0x0), pUVar73 == (UserState *)0x0))
    goto LAB_001ddd0a;
    __this_07 = pUVar73->rewardAdsName;
    if (*(uint *)&msg->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((__this_07 != (MessageBoxUI *)0x0) &&
       (iVar75 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),__this_07->klass),
       iVar75 == 0)) goto LAB_001ddd12;
    msg[2].klass = __this_07;
    if (*(uint *)&msg->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar69 = (UITextButton *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar68 = (void *)0x0;
    }
    else {
      iVar75 = func_0x00e87760(*(undefined4 *)((int)msg->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar75 != 1) goto LAB_001ddd12;
      pvVar68 = pUVar69->klass;
    }
    msg[2].monitor = pvVar68;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    msg = System.String::Concat((void *)0x0,msg,(void *)0x0);
    pUVar69 = (UITextButton *)PTR_DAT_0127e7f0;
    __this_07 = *(MessageBoxUI **)((int)&pSVar59[0xd].length + 2);
    iVar75 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar75 = *(int *)pUVar69;
    }
    if ((__this_07 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (__this_07,msg,*(byte *)(*(int *)(iVar75 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar75 + 0x50) + 0x1c),in_stack_fffffc5c),
       *(int *)((int)&pSVar59[0xd].length + 2) != 0)) {
      func_0x00e97d5c(&uStack_39c,0xe);
      (*(code *)*puStack_398)(uStack_39c);
      pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar44 != (GameApp *)0x0) {
        pUVar69 = (UITextButton *)0x0;
        pUVar73 = GameApp::GetUserState(pGVar44,(void *)0x0);
        if (pUVar73 != (UserState *)0x0) {
          pUVar73->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001ddd12:
  func_0x00e89c8c();
  iVar75 = func_0x001c50f0();
  uStack_3a8 = 0x1ddd1b;
  pUVar73 = (UserState *)0x141e344;
  pSStack_3c0 = pSVar59;
  pRStack_3bc = __this_05;
  pUStack_3b8 = pUVar69;
  pSStack_3b4 = msg;
  pMStack_3b0 = __this_07;
  pppppuStack_3ac = &ppppuStack_384;
  if (cRam0141e344 == '\0') {
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar37;
    cRam0141e344 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar44 != (GameApp *)0x0) {
    pUVar73 = GameApp::GetUserState(pGVar44,(void *)0x0);
    cVar5 = '\0';
    if (pUVar73 != (UserState *)0x0) {
      cVar5 = pUVar73->showPromotion;
    }
    if (pUVar73 == (UserState *)0x0 || cVar5 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar75 + 0xc0) != (UIControl *)0x0) {
      bVar78 = UIControl::get_Visible(*(UIControl **)(iVar75 + 0xc0),(void *)0x0);
      puVar65 = PTR_DAT_0127e7f0;
      if (bVar78) {
        return;
      }
      if (pUVar73->m_promotion != (Promotion *)0x0) {
        __this_05 = *(RefuelUI **)(iVar75 + 0xc0);
        pSVar59 = pUVar73->m_promotion->m_msg;
        iVar76 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar76 = *(int *)puVar65;
        }
        __this_07 = (MessageBoxUI *)puVar65;
        if ((__this_05 != (RefuelUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      ((MessageBoxUI *)__this_05,pSVar59,*(byte *)(*(int *)(iVar76 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar76 + 0x50) + 0x20),in_stack_fffffc34),
           *(int *)(iVar75 + 0xc0) != 0)) {
          func_0x00e97d5c(&uStack_3c8,0xe);
          (*(code *)*puStack_3c4)(uStack_3c8);
          pUVar73->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar76 = func_0x00e899f0();
  uStack_3d0 = 0x1dde27;
  pSStack_3e8 = pSVar59;
  pRStack_3e4 = __this_05;
  iStack_3e0 = iVar75;
  pUStack_3dc = pUVar73;
  pMStack_3d8 = __this_07;
  ppppppuStack_3d4 = &pppppuStack_3ac;
  if (cRam0141e33c == '\0') {
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar37;
    uVar37 = func_0x00e8f1d0(0x4ae);
    *(undefined4 *)PTR_DAT_0127f094 = uVar37;
    cRam0141e33c = '\x01';
  }
  puVar65 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar70 = (undefined *)0x141e33c;
  if ((pGVar44 != (GameApp *)0x0) &&
     (pUVar67 = GameApp::GetUserState(pGVar44,(void *)0x0), puVar29 = PTR_DAT_0127e7f0,
     pUVar67 != (UserState *)0x0)) {
    if (pUVar67->showmovie == false) {
      return;
    }
    __this_07 = *(MessageBoxUI **)(iVar76 + 0xc0);
    pUVar73 = *(UserState **)PTR_DAT_0127f094;
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar70 = puVar29;
    if ((__this_07 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirmMovie
                  (__this_07,(System_String *)pUVar73,0,
                   *(byte *)(*(int *)(*(int *)puVar29 + 0x50) + 0x1e),in_stack_fffffc0c),
       *(int *)(iVar76 + 0xc0) != 0)) {
      func_0x00e97d5c(&uStack_3f0,0xe);
      (*(code *)*puStack_3ec)(uStack_3f0);
      iVar75 = *(int *)puVar65;
      if (((*(byte *)(iVar75 + 0xad) & 1) != 0) && (*(int *)(iVar75 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar44 != (GameApp *)0x0) {
        puVar70 = (undefined *)0x0;
        pUVar67 = GameApp::GetUserState(pGVar44,(void *)0x0);
        if (pUVar67 != (UserState *)0x0) {
          pUVar67->showmovie = false;
          return;
        }
      }
    }
  }
  uVar95 = func_0x00e899f0();
  iVar75 = (int)uVar95;
  uStack_3f8 = 0x1ddf63;
  puStack_410 = puVar65;
  pUVar71 = (UIDialog *)0x141e438;
  iStack_414 = iVar76;
  pUStack_40c = pUVar77;
  puStack_408 = puVar70;
  pUStack_404 = pUVar73;
  pMStack_400 = __this_07;
  pppppppvStack_3fc = &ppppppuStack_3d4;
  if (cRam0141e438 == '\0') {
    uVar37 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar37;
    uVar37 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar37;
    uVar37 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar37;
    uVar37 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar37;
    uVar37 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar37;
    cRam0141e438 = '\x01';
  }
  pvStack_428 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_424 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_420 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_42c = (void *)0x0;
  if (*(UIPanelX **)(iVar75 + 0x48) != (UIPanelX *)0x0) {
    pUVar71 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar75 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar75 + 0x48) = 0;
  }
  pRVar38 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar38 != (Res2DManager *)0x0) {
    pUVar71 = pRVar38->vUI;
  }
  if (pRVar38 != (Res2DManager *)0x0 && pUVar71 != (UIDialog *)0x0) {
    if ((uint)pUVar71->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(pUVar71->m_textShowRect).m_Height;
    pUVar73 = *(UserState **)(iVar75 + 0x3c);
    pUVar71 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar71,(UIStateManager *)pUVar73,2,(void *)0x0);
    *(UIDialog **)(iVar75 + 0x48) = pUVar71;
    if (pUVar71 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar71,(void *)0x0);
      *(undefined1 *)(iVar75 + 0x4c) = extraout_r3;
      if (*(int *)(iVar75 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_41c,0xe);
        (*(code *)*puStack_418)(uStack_41c);
        pUVar71 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar73 = *(UserState **)(iVar75 + 0x48);
        iVar76 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar76 + 0xad) & 1) != 0) && (*(int *)(iVar76 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar76 = *(int *)pUVar71;
        }
        if ((pUVar73 != (UserState *)0x0) &&
           (UIDialog::AddBGFrame
                      ((UIDialog *)pUVar73,ui,0,*(byte *)(*(int *)(iVar76 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar76 + 0x50) + 0x2b),(void *)0x0), ui != (UnitUI *)0x0))
        {
          pUVar73 = *(UserState **)(iVar75 + 0x48);
          UVar83 = UnitUI::GetModulePositionRect
                             ((UnitUI *)(auStack_44c + 0x10),(int)ui,0,0,(void *)0x3);
          if (pUVar73 != (UserState *)0x0) {
            UIDialog::AddBGImage
                      ((UIDialog *)pUVar73,UVar83,(UnitUI *)auStack_44c._16_4_,(int)pvStack_438,
                       bStack_434,pvStack_430);
            puVar65 = PTR_DAT_0127ca38;
            pUVar71 = *(UIDialog **)PTR_DAT_0127ca38;
            func_0x00e87108(pUVar71);
            pvVar68 = (void *)func_0x00e860a0(pUVar71,2);
            if (pvVar68 != (void *)0x0) {
              uVar62 = *(uint *)((int)pvVar68 + 0xc);
              if (uVar62 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar62 = *(uint *)((int)pvVar68 + 0xc);
              }
              *(undefined1 *)((int)pvVar68 + 0x10) = 1;
              if (uVar62 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)((int)pvVar68 + 0x11) = 5;
              pUVar71 = *(UIDialog **)puVar65;
              func_0x00e87108(pUVar71);
              pUVar73 = (UserState *)func_0x00e860a0(pUVar71,2);
              if (pUVar73 != (UserState *)0x0) {
                pvVar63 = pUVar73->serverVersion;
                if (pvVar63 == (void *)0x0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar63 = pUVar73->serverVersion;
                }
                *(undefined1 *)&pUVar73->advertVersion = 2;
                if (pvVar63 < (void *)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)&pUVar73->advertVersion + 1) = 6;
                if (*(UIDialog **)(iVar75 + 0x48) != (UIDialog *)0x0) {
                  pUVar71 = (UIDialog *)0x2;
                  UIDialog::AddButton(*(UIDialog **)(iVar75 + 0x48),0,0,ui,2,pvVar68,(void *)0x0);
                  if (*(UIDialog **)(iVar75 + 0x48) != (UIDialog *)0x0) {
                    UIDialog::AddButton(*(UIDialog **)(iVar75 + 0x48),0,1,ui,2,pUVar73,(void *)0x0);
                    pUVar72 = *(UIDialog **)(iVar75 + 0x48);
                    UVar83 = UnitUI::GetModulePositionRect
                                       ((UnitUI *)auStack_44c,(int)ui,0,0,(void *)0x5);
                    pUVar71 = (UIDialog *)0x0;
                    if (pUVar72 != (UIDialog *)0x0) {
                      UIDialog::SetButtonPosition(pUVar72,0,UVar83,(void *)auStack_44c._0_4_);
                      pUVar71 = *(UIDialog **)puVar65;
                      func_0x00e87108(pUVar71);
                      pvVar68 = (void *)func_0x00e860a0(pUVar71,2);
                      if (pvVar68 != (void *)0x0) {
                        if (*(uint *)((int)pvVar68 + 0xc) < 2) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        *(undefined1 *)((int)pvVar68 + 0x11) = 3;
                        pUVar71 = *(UIDialog **)puVar65;
                        func_0x00e87108(pUVar71);
                        pUVar73 = (UserState *)func_0x00e860a0(pUVar71,2);
                        if (pUVar73 != (UserState *)0x0) {
                          pvVar63 = pUVar73->serverVersion;
                          if (pvVar63 == (void *)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            pvVar63 = pUVar73->serverVersion;
                          }
                          *(undefined1 *)&pUVar73->advertVersion = 2;
                          if (pvVar63 < (void *)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)&pUVar73->advertVersion + 1) = 4;
                          if (*(UIDialog **)(iVar75 + 0x48) != (UIDialog *)0x0) {
                            pUVar71 = (UIDialog *)0x2;
                            UIDialog::AddButton(*(UIDialog **)(iVar75 + 0x48),1,0,ui,2,pvVar68,
                                                (void *)0x0);
                            if (*(UIDialog **)(iVar75 + 0x48) != (UIDialog *)0x0) {
                              UIDialog::AddButton(*(UIDialog **)(iVar75 + 0x48),1,1,ui,2,pUVar73,
                                                  (void *)0x0);
                              pUVar72 = *(UIDialog **)(iVar75 + 0x48);
                              UVar83 = UnitUI::GetModulePositionRect
                                                 ((UnitUI *)(auStack_46c + 0x10),(int)ui,0,0,
                                                  (void *)0x6);
                              pUVar71 = (UIDialog *)0x0;
                              if (pUVar72 != (UIDialog *)0x0) {
                                UIDialog::SetButtonPosition
                                          (pUVar72,1,UVar83,(void *)auStack_46c._16_4_);
                                UVar83 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_46c,(int)ui,0,0,(void *)0x4);
                                pvStack_42c = (void *)auStack_46c._0_4_;
                                pvStack_428 = (void *)auStack_46c._4_4_;
                                pAStack_424 = (Anim *)auStack_46c._8_4_;
                                pFStack_420 = (Frame *)auStack_46c._12_4_;
                                pUVar72 = *(UIDialog **)(iVar75 + 0x48);
                                __this_10.m_XMin = UnityEngine.Rect::get_x(UVar83,&pvStack_42c);
                                __this_10.m_YMin = (float)extraout_var_99._0_4_;
                                __this_10.m_Width = (float)extraout_var_99._4_4_;
                                __this_10.m_Height = (float)extraout_var_99._8_4_;
                                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,&pvStack_42c);
                                __this_11.m_YMin = (float)extraout_var_x00100._0_4_;
                                __this_11.m_Width = (float)extraout_var_x00100._4_4_;
                                __this_11.m_Height = (float)extraout_var_x00100._8_4_;
                                __this_12.m_XMin =
                                     UnityEngine.Rect::get_width(__this_11,&pvStack_42c);
                                __this_12.m_YMin = (float)extraout_var_x00101._0_4_;
                                __this_12.m_Width = (float)extraout_var_x00101._4_4_;
                                __this_12.m_Height = (float)extraout_var_x00101._8_4_;
                                UnityEngine.Rect::get_height(__this_12,&pvStack_42c);
                                pUVar73 = (UserState *)0x0;
                                pUVar71 = extraout_r0_12;
                                if (pUVar72 != (UIDialog *)0x0) {
                                  color_06._8_8_ = extraout_var_x00102._4_8_;
                                  color_06.g = x_00;
                                  color_06.r = x_00;
                                  UIDialog::SetTextShowRect
                                            (pUVar72,x_00,x_00,extraout_var_x00102._4_4_,
                                             extraout_var_x00102._8_4_,method_01);
                                  pUVar71 = (UIDialog *)PTR_DAT_0127ccd8;
                                  pUVar73 = *(UserState **)(iVar75 + 0x48);
                                  iVar76 = *(int *)PTR_DAT_0127ccd8;
                                  if (((*(byte *)(iVar76 + 0xad) & 1) != 0) &&
                                     (*(int *)(iVar76 + 0x60) == 0)) {
                                    color_06.r = (float)func_0x00e97f1c();
                                    color_06.g = (float)extraout_var_x00103._0_4_;
                                    color_06.b = (float)extraout_var_x00103._4_4_;
                                    color_06.a = (float)extraout_var_x00103._8_4_;
                                    iVar76 = *(int *)pUVar71;
                                  }
                                  if (pUVar73 != (UserState *)0x0) {
                                    pUVar71 = (UIDialog *)0x0;
                                    UIDialog::SetText((UIDialog *)pUVar73,
                                                      *(System_String **)PTR_DAT_0127d408,
                                                      (System_String *)((ulonglong)uVar95 >> 0x20),
                                                      color_06,*(int *)(*(int *)(iVar76 + 0x50) +
                                                                       0x154),
                                                      *(void **)(*(int *)(iVar76 + 0x50) + 0x158));
                                    if (*(UIDialog **)(iVar75 + 0x48) != (UIDialog *)0x0) {
                                      UIDialog::SetBlock(*(UIDialog **)(iVar75 + 0x48),false,
                                                         (void *)0x0);
                                      uVar37 = *(undefined4 *)(iVar75 + 0x48);
                                      func_0x00e97d5c(&uStack_41c,0xf,iVar75);
                                      (*(code *)*puStack_418)(uStack_41c,uVar37);
                                      return;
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
      }
    }
  }
  iVar75 = func_0x00e899f0();
  uStack_48c = 0x1de3e3;
  pUStack_498 = pUVar71;
  pUStack_494 = pUVar73;
  pppppppuStack_490 = &pppppppvStack_3fc;
  if (cRam0141e340 == '\0') {
    uVar37 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar37;
    uVar37 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar37;
    uVar37 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar37;
    uVar37 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar37;
    cRam0141e340 = '\x01';
  }
  uStack_4a4 = 0;
  uStack_49c = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar73 = *(UserState **)(iVar75 + 0xc);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(aSStackY_ab0 + 0x80,(void *)0x0,(void *)0x0);
  __this_13.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_13.ticks._ticks._0_4_ = &uStack_4a4;
  __this_13.kind = 0;
  pSVar59 = System.DateTime::ToString(__this_13,format,in_stack_fffffb50);
  if (pUVar73 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar73,pSVar59,(void *)0x0);
    if (*(UserState **)(iVar75 + 0xc) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar75 + 0xc),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar44 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar44 != (GameApp *)0x0) {
        GameApp::Save(pGVar44,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
