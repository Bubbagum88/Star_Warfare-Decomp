// CustomizeUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CustomizeUI__Create (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x1cc538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::Create(CustomizeUI *__this,void *method)

{
  bool *pbVar1;
  NavigationMenuUI **ppNVar2;
  UIImage **ppUVar3;
  UnityEngine_Vector3 pos;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Color pressedColor_01;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  byte bVar14;
  undefined4 uVar15;
  UIStateManager *pUVar16;
  UIManager *pUVar17;
  Res2DManager *pRVar18;
  UserState *ui;
  UIImage *pUVar19;
  int iVar20;
  void *pvVar21;
  UserState *pUVar22;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UITextButton *__this_00;
  CustomizeUI *pCVar23;
  CustomizeUI *__this_01;
  CustomizeUI *__this_02;
  CustomizeUI *__this_03;
  CustomizeUI *__this_04;
  CustomizeUI *__this_05;
  CustomizeUI *__this_06;
  CustomizeUI *__this_07;
  CustomizeUI *__this_08;
  CustomizeUI *__this_09;
  UITextImage *pUVar24;
  UserState *extraout_r0_03;
  undefined4 extraout_r0_04;
  UserState *extraout_r0_05;
  undefined4 extraout_r0_06;
  UserState *extraout_r0_07;
  undefined4 extraout_r0_08;
  UserState *extraout_r0_09;
  undefined4 extraout_r0_10;
  UserState *extraout_r0_11;
  undefined4 extraout_r0_12;
  UserState *extraout_r0_13;
  undefined4 extraout_r0_14;
  FrUIText *pFVar25;
  UserState *extraout_r0_15;
  UserState *extraout_r0_16;
  UserState *extraout_r0_17;
  UserState *extraout_r0_18;
  UserState *extraout_r0_19;
  UserState *extraout_r0_20;
  UserState *extraout_r0_21;
  UserState *extraout_r0_22;
  UserState *extraout_r0_23;
  UserState *extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  UIControl *pUVar26;
  UserState *extraout_r0_28;
  void *pvVar27;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  UserState *extraout_r0_31;
  UserState *extraout_r0_32;
  UISliderAvatar *__this_10;
  UserState *method_00;
  UserState *extraout_r0_33;
  UserState *extraout_r0_34;
  float x;
  UINumeric *__this_11;
  UIClickButton *pUVar28;
  UnityEngine_Object *__this_12;
  UnityEngine_GameObject *pUVar29;
  UnityEngine_Transform *pUVar30;
  void *pvVar31;
  GameApp *pGVar32;
  Weapon *__this_13;
  PlayerSkill *pPVar33;
  void *method_01;
  void *method_02;
  int extraout_r1;
  int extraout_r1_00;
  void **ppvVar34;
  void **extraout_r1_01;
  void **ppvVar35;
  void *extraout_r1_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  int *extraout_r2;
  void *method_13;
  int extraout_r2_00;
  void *method_14;
  int iVar36;
  void *method_15;
  void *method_16;
  int extraout_r2_01;
  void *method_17;
  void *method_18;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  System_String *text;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  void *extraout_r2_11;
  void **extraout_r2_12;
  void *extraout_r2_13;
  int extraout_r2_14;
  int extraout_r2_15;
  int extraout_r2_16;
  int extraout_r2_17;
  int extraout_r2_18;
  int extraout_r2_19;
  int extraout_r2_20;
  int extraout_r2_21;
  int extraout_r2_22;
  int extraout_r2_23;
  int extraout_r2_24;
  int extraout_r2_25;
  int extraout_r2_26;
  int extraout_r2_27;
  int extraout_r2_28;
  int extraout_r2_29;
  int extraout_r2_30;
  int extraout_r2_31;
  void *method_19;
  int extraout_r2_32;
  int extraout_r2_33;
  void *method_20;
  int extraout_r2_34;
  void *extraout_r2_35;
  void *extraout_r2_36;
  void *method_21;
  int extraout_r3;
  uint uVar37;
  int extraout_r3_00;
  UserState *pUVar38;
  int *piVar39;
  int *piVar40;
  WeaponUpgrade *pWVar41;
  undefined4 uVar42;
  UserState *unaff_r5;
  UserState *pUVar43;
  UserState *pUVar44;
  UserState *pUVar45;
  UnityEngine_Rect *pUVar46;
  UserState *unaff_r8;
  UserState *unaff_r10;
  UserState *unaff_r11;
  bool bVar47;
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
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  float extraout_s0_18;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_04 [12];
  undefined1 auVar49 [16];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_21 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_33 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_45 [12];
  UnityEngine_Color color_05;
  undefined1 extraout_var_46 [12];
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_51 [12];
  UnityEngine_Color color_06;
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_57 [12];
  UnityEngine_Color color_07;
  undefined1 extraout_var_58 [12];
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_63 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_64 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_65 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_66 [12];
  UnityEngine_Color color_08;
  undefined1 extraout_var_67 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_68 [12];
  UnityEngine_Color color_09;
  UnityEngine_Rect value_01;
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  undefined1 extraout_var_73 [12];
  UnityEngine_Color color_10;
  undefined1 extraout_var_74 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_75 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_76 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_77 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_78 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_79 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_80 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_81 [12];
  undefined1 extraout_var_82 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_83 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_84 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_85 [12];
  UnityEngine_Color color_11;
  undefined1 extraout_var_86 [12];
  undefined1 extraout_var_87 [12];
  undefined1 auVar52 [16];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_88 [12];
  undefined4 extraout_s4;
  float left;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float left_00;
  float left_01;
  float left_02;
  float extraout_s4_02;
  float extraout_s4_03;
  float left_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float left_04;
  float extraout_s4_06;
  float extraout_s4_07;
  float fVar53;
  float left_05;
  float width;
  float width_00;
  float width_01;
  float left_06;
  float y;
  float y_00;
  float y_01;
  undefined4 extraout_s4_08;
  float y_02;
  undefined4 extraout_s4_09;
  float y_03;
  float y_04;
  float y_05;
  float y_06;
  float left_07;
  undefined4 extraout_s5;
  float top;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float z;
  float z_00;
  float z_01;
  undefined4 extraout_s5_02;
  float z_02;
  undefined4 extraout_s5_03;
  float z_03;
  float z_04;
  float z_05;
  float z_06;
  float top_07;
  undefined4 extraout_s6;
  float width_02;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float extraout_s6_02;
  undefined4 extraout_s6_03;
  float width_10;
  float extraout_s7;
  float height;
  float extraout_s7_00;
  float extraout_s7_01;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  undefined4 extraout_s7_02;
  float height_07;
  undefined4 extraout_s8;
  float extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s11;
  float extraout_s12;
  AchievementState *pAVar54;
  Anim *pAVar55;
  UserState *pUVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 rotation_00;
  undefined4 uStackY_5f4;
  undefined4 *puStackY_5f0;
  UserState *pUStackY_5ec;
  UserState *pUStackY_5e8;
  UserState *pUStackY_5e4;
  UserState *pUStackY_5e0;
  UserState *pUStackY_5dc;
  undefined1 *puStackY_5d8;
  undefined4 uStackY_5d4;
  void *pvStack_570;
  AchievementState *pAStack_56c;
  Anim *pAStack_568;
  UserState *pUStack_564;
  void *pvStack_560;
  AchievementState *pAStack_55c;
  Anim *pAStack_558;
  UserState *pUStack_554;
  void *pvStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  void *pvStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  void *pvStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  void *pvStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined1 auStack_520 [8];
  UserState *pUStack_518;
  UserState *pUStack_514;
  void *pvStack_510;
  undefined4 uStack_50c;
  UserState *pUStack_508;
  undefined1 auStack_504 [28];
  UserState *pUStack_4e8;
  undefined1 auStack_4e4 [32];
  void *pvStack_4c4;
  float fStack_4c0;
  void *pvStack_4bc;
  undefined4 uStack_4b8;
  void *pvStack_4b4;
  undefined4 uStack_4b0;
  void *pvStack_4ac;
  undefined4 uStack_4a8;
  undefined1 auStack_4a4 [28];
  UserState *pUStack_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  UserState *pUStack_470;
  float afStack_46c [3];
  undefined1 auStack_460 [28];
  UserState *pUStack_444;
  void *pvStack_440;
  AchievementState *pAStack_43c;
  Anim *pAStack_438;
  UserState *pUStack_434;
  undefined1 auStack_430 [32];
  undefined1 auStack_410 [32];
  void *pvStack_3f0;
  int iStack_3ec;
  undefined1 auStack_3e8 [32];
  undefined1 auStack_3c8 [48];
  System_TimeSpan SStack_398;
  float fStack_390;
  float fStack_38c;
  UnityEngine_Vector2 UStack_388;
  void *pvStack_380;
  int iStack_37c;
  void *pvStack_378;
  AchievementState *pAStack_374;
  Anim *pAStack_370;
  UserState *pUStack_36c;
  undefined1 auStack_368 [32];
  UnityEngine_Vector2 UStack_348;
  longlong lStack_340;
  void *pvStack_338;
  AchievementState *pAStack_334;
  Anim *pAStack_330;
  UserState *pUStack_32c;
  UnityEngine_Vector2 UStack_328;
  float fStack_320;
  float fStack_31c;
  undefined1 auStack_318 [32];
  void *pvStack_2f8;
  AchievementState *pAStack_2f4;
  Anim *pAStack_2f0;
  UserState *pUStack_2ec;
  UnityEngine_Vector2 UStack_2e8;
  void *pvStack_2e0;
  void *pvStack_2dc;
  void *pvStack_2d8;
  AchievementState *pAStack_2d4;
  Anim *pAStack_2d0;
  UserState *pUStack_2cc;
  UnityEngine_Vector2 UStack_2c8;
  void *pvStack_2c0;
  void *pvStack_2bc;
  void *pvStack_2b8;
  AchievementState *pAStack_2b4;
  Anim *pAStack_2b0;
  UserState *pUStack_2ac;
  UnityEngine_Vector2 UStack_2a8;
  void *pvStack_2a0;
  void *pvStack_29c;
  undefined1 auStack_298 [28];
  UserState *pUStack_27c;
  undefined1 auStack_278 [28];
  UserState *pUStack_25c;
  undefined1 auStack_258 [28];
  UserState *pUStack_23c;
  undefined1 auStack_238 [28];
  UserState *pUStack_21c;
  undefined1 auStack_218 [28];
  UserState *pUStack_1fc;
  undefined1 auStack_1f8 [32];
  undefined1 auStack_1d8 [32];
  undefined1 auStack_1b8 [32];
  undefined1 auStack_198 [32];
  undefined1 auStack_178 [48];
  UnityEngine_Vector2 UStack_148;
  Anim *pAStack_140;
  UserState *pUStack_13c;
  longlong lStack_138;
  Anim *pAStack_130;
  UserState *pUStack_12c;
  longlong lStack_128;
  Anim *pAStack_120;
  UserState *pUStack_11c;
  UnityEngine_Vector2 UStack_118;
  undefined8 uStack_110;
  UnityEngine_Vector2 UStack_108;
  Anim *pAStack_100;
  UserState *pUStack_fc;
  longlong lStack_f8;
  Anim *pAStack_f0;
  UserState *pUStack_ec;
  longlong lStack_e8;
  Anim *pAStack_e0;
  UserState *pUStack_dc;
  longlong lStack_d8;
  Anim *pAStack_d0;
  UserState *pUStack_cc;
  longlong lStack_c8;
  Anim *pAStack_c0;
  UserState *pUStack_bc;
  longlong lStack_b8;
  Anim *pAStack_b0;
  UserState *pUStack_ac;
  longlong lStack_a8;
  Anim *pAStack_a0;
  UserState *pUStack_9c;
  longlong lStack_98;
  Anim *pAStack_90;
  UserState *pUStack_8c;
  longlong lStack_88;
  Anim *pAStack_80;
  UserState *pUStack_7c;
  UnityEngine_Vector2 UStack_78;
  Anim *pAStack_70;
  UserState *pUStack_6c;
  UnityEngine_Vector2 UStack_68;
  undefined8 uStack_60;
  void *pvStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  pUVar38 = (UserState *)0x141e31c;
  if (cRam0141e31c == '\0') {
    uVar15 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x389);
    *(undefined4 *)PTR_DAT_0127ed1c = uVar15;
    uVar15 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar15;
    uVar15 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar15;
    uVar15 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar15;
    uVar15 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar15;
    uVar15 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar15;
    uVar15 = func_0x00e8e7f8(0x38c);
    *(undefined4 *)PTR_DAT_0127ef90 = uVar15;
    uVar15 = func_0x00e8e7f8(0x38d);
    *(undefined4 *)PTR_DAT_0127eff4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x37c);
    unaff_r5 = (UserState *)0x1;
    *(undefined4 *)PTR_DAT_0127d3cc = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8e7f8(0x38e);
    *(undefined4 *)PTR_DAT_0127ed90 = uVar15;
    uVar15 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar15;
    uVar15 = func_0x00e8e7f8(0x38f);
    *(undefined4 *)PTR_DAT_0127ef68 = uVar15;
    uVar15 = func_0x00e8e7f8(0x390);
    *(undefined4 *)PTR_DAT_0127efb8 = uVar15;
    uVar15 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar15;
    uVar15 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar15;
    uVar15 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar15;
    uVar15 = func_0x00e8e7f8(0x393);
    *(undefined4 *)PTR_DAT_0127d3c4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar15;
    uVar15 = func_0x00e8e7f8(0x395);
    *(undefined4 *)PTR_DAT_0127eeb8 = uVar15;
    uVar15 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar15;
    uVar15 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4a2);
    *(undefined4 *)PTR_DAT_0127f06c = uVar15;
    uVar15 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4a3);
    *(undefined4 *)PTR_DAT_0127f070 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4a4);
    *(undefined4 *)PTR_DAT_0127f074 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4a5);
    *(undefined4 *)PTR_DAT_0127f078 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar15;
    uVar15 = func_0x00e8f1d0(0x4a7);
    *(undefined4 *)PTR_DAT_0127f080 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4a8);
    *(undefined4 *)PTR_DAT_0127f084 = uVar15;
    uVar15 = func_0x00e8f1d0(0x32c);
    *(undefined4 *)PTR_DAT_0127e4c0 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4a9);
    *(undefined4 *)PTR_DAT_0127f088 = uVar15;
    uVar15 = func_0x00e8f1d0(0x4aa);
    *(undefined4 *)PTR_DAT_0127f08c = uVar15;
    uVar15 = func_0x00e8f1d0(0x4ab);
    method = PTR_DAT_0127f090;
    cRam0141e31c = '\x01';
    *(undefined4 *)PTR_DAT_0127f090 = uVar15;
  }
  pvVar31 = (void *)0x0;
  pAVar54 = *(AchievementState **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar55 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar56 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_68 = (UnityEngine_Vector2)(ZEXT48(pAVar54) << 0x20);
  uStack_60 = CONCAT44(pUVar56,pAVar55);
  UStack_78 = (UnityEngine_Vector2)(ZEXT48(pAVar54) << 0x20);
  pUStack_6c = pUVar56;
  pAStack_70 = pAVar55;
  lStack_88 = ZEXT48(pAVar54) << 0x20;
  pUStack_7c = pUVar56;
  pAStack_80 = pAVar55;
  lStack_98 = ZEXT48(pAVar54) << 0x20;
  pUStack_8c = pUVar56;
  pAStack_90 = pAVar55;
  lStack_a8 = ZEXT48(pAVar54) << 0x20;
  pUStack_9c = pUVar56;
  pAStack_a0 = pAVar55;
  lStack_b8 = ZEXT48(pAVar54) << 0x20;
  pUStack_ac = pUVar56;
  pAStack_b0 = pAVar55;
  lStack_c8 = ZEXT48(pAVar54) << 0x20;
  pUStack_bc = pUVar56;
  pAStack_c0 = pAVar55;
  lStack_d8 = ZEXT48(pAVar54) << 0x20;
  pUStack_cc = pUVar56;
  pAStack_d0 = pAVar55;
  lStack_e8 = ZEXT48(pAVar54) << 0x20;
  pUStack_dc = pUVar56;
  pAStack_e0 = pAVar55;
  lStack_f8 = ZEXT48(pAVar54) << 0x20;
  pUStack_ec = pUVar56;
  pAStack_f0 = pAVar55;
  UStack_108 = (UnityEngine_Vector2)(ZEXT48(pAVar54) << 0x20);
  pUStack_fc = pUVar56;
  pAStack_100 = pAVar55;
  UStack_118 = (UnityEngine_Vector2)(ZEXT48(pAVar54) << 0x20);
  uStack_110 = CONCAT44(pUVar56,pAVar55);
  lStack_128 = ZEXT48(pAVar54) << 0x20;
  pUStack_11c = pUVar56;
  pAStack_120 = pAVar55;
  lStack_138 = ZEXT48(pAVar54) << 0x20;
  pUStack_12c = pUVar56;
  pAStack_130 = pAVar55;
  UStack_148 = (UnityEngine_Vector2)(ZEXT48(pAVar54) << 0x20);
  pUStack_13c = pUVar56;
  pAStack_140 = pAVar55;
  auStack_178._32_8_ = ZEXT48(pAVar54) << 0x20;
  auStack_178._44_4_ = pUVar56;
  auStack_178._40_4_ = pAVar55;
  auStack_178._16_8_ = ZEXT48(pAVar54) << 0x20;
  auStack_178._28_4_ = pUVar56;
  auStack_178._24_4_ = pAVar55;
  pUVar16 = __this->stateMgr;
  pUVar17 = (UIManager *)0x0;
  if (pUVar16 != (UIStateManager *)0x0) {
    pUVar17 = pUVar16->m_UIManager;
  }
  uVar57 = CONCAT44(method,pUVar17);
  pUVar45 = (UserState *)__this;
  if (pUVar16 == (UIStateManager *)0x0 || pUVar17 == (UIManager *)0x0) {
LAB_001d3c32:
    func_0x00e899f0((int)uVar57,(int)((ulonglong)uVar57 >> 0x20));
LAB_001d3c36:
    func_0x00e899f0();
    pUVar44 = unaff_r8;
LAB_001d3c3a:
    __this = (CustomizeUI *)unaff_r5;
    func_0x00e899f0();
LAB_001d3c3e:
    func_0x00e899f0();
    pUVar43 = (UserState *)__this;
LAB_001d3c42:
    pUVar22 = pUVar43;
    func_0x00e899f0();
LAB_001d3c46:
    func_0x00e899f0();
    pUVar43 = pUVar22;
LAB_001d3c4a:
    pUVar22 = pUVar43;
    func_0x00e899f0();
LAB_001d3c4e:
    func_0x00e899f0();
    pUVar43 = pUVar22;
LAB_001d3c52:
    pUVar22 = pUVar43;
    func_0x00e899f0();
LAB_001d3c56:
    func_0x00e899f0();
    pUVar43 = pUVar22;
  }
  else {
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    pUVar16 = __this->stateMgr;
    pUVar17 = (UIManager *)0x0;
    if (pUVar16 != (UIStateManager *)0x0) {
      pUVar17 = pUVar16->m_UIPopupManager;
    }
    if (pUVar16 == (UIStateManager *)0x0 || pUVar17 == (UIManager *)0x0) goto LAB_001d3c36;
    UIManager::RemoveAll(pUVar17,(void *)0x0);
    CreateClone(__this,method_01);
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pUVar38 = pRVar18->vUI;
    }
    pUVar44 = unaff_r8;
    if (pRVar18 == (Res2DManager *)0x0 || pUVar38 == (UserState *)0x0) goto LAB_001d3c3a;
    if (pUVar38->serverVersion < (UserState *)0xb) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127d3a0;
    ui = pUVar38->mithril;
    pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar19,(void *)0x0);
    __this->customizeImg = pUVar19;
    puVar11 = PTR_DAT_0127ed1c;
    if (((*(byte *)(*(int *)PTR_DAT_0127ed1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ed1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = (UserState *)0x0;
    pUVar38 = (UserState *)puVar11;
    if (pUVar19 == (UIImage *)0x0) {
LAB_001d3b3a:
      func_0x00e899f0();
      pUVar44 = (UserState *)__this;
LAB_001d3b3e:
      func_0x00e899f0();
LAB_001d3b42:
      func_0x00e899f0();
LAB_001d3b46:
      func_0x00e899f0();
LAB_001d3b4a:
      func_0x00e899f0();
LAB_001d3b4e:
      func_0x00e899f0();
LAB_001d3b52:
      ui = pUVar44;
      func_0x00e899f0();
      pUVar44 = unaff_r8;
LAB_001d3b56:
      __this = (CustomizeUI *)unaff_r11;
      func_0x00e899f0();
LAB_001d3b5a:
      func_0x00e899f0();
LAB_001d3b5e:
      func_0x00e899f0();
      pUVar22 = ui;
LAB_001d3b62:
      ui = (UserState *)__this;
      func_0x00e899f0();
LAB_001d3b66:
      func_0x00e899f0();
LAB_001d3b6a:
      func_0x00e899f0();
LAB_001d3b6e:
      func_0x00e899f0();
      unaff_r11 = ui;
LAB_001d3b72:
      ui = pUVar22;
      func_0x00e899f0();
LAB_001d3b76:
      func_0x00e899f0();
      pUVar22 = ui;
LAB_001d3b7a:
      func_0x00e899f0();
LAB_001d3b7e:
      func_0x00e899f0();
LAB_001d3b82:
      __this = (CustomizeUI *)pUVar22;
      func_0x00e899f0();
LAB_001d3b86:
      func_0x00e899f0();
LAB_001d3b8a:
      func_0x00e899f0();
LAB_001d3b8e:
      func_0x00e899f0();
LAB_001d3b92:
      func_0x00e899f0();
LAB_001d3b96:
      func_0x00e899f0();
      pUVar45 = (UserState *)__this;
LAB_001d3b9a:
      func_0x00e899f0();
LAB_001d3b9e:
      func_0x00e899f0();
LAB_001d3ba2:
      func_0x00e899f0();
LAB_001d3ba6:
      func_0x00e899f0();
LAB_001d3baa:
      ui = unaff_r5;
      func_0x00e899f0();
LAB_001d3bae:
      func_0x00e899f0();
      pUVar22 = pUVar44;
LAB_001d3bb2:
      pUVar44 = ui;
      func_0x00e899f0();
LAB_001d3bb6:
      func_0x00e899f0();
      unaff_r5 = pUVar44;
      pUVar44 = pUVar22;
LAB_001d3bba:
      func_0x00e899f0();
LAB_001d3bbe:
      ui = pUVar45;
      func_0x00e899f0();
LAB_001d3bc2:
      func_0x00e899f0();
      pUVar45 = ui;
LAB_001d3bc6:
      func_0x00e899f0();
LAB_001d3bca:
      func_0x00e899f0();
LAB_001d3bce:
      func_0x00e899f0();
      unaff_r8 = pUVar44;
LAB_001d3bd2:
      func_0x00e899f0();
LAB_001d3bd6:
      ui = pUVar45;
      func_0x00e899f0();
LAB_001d3bda:
      func_0x00e899f0();
      __this = (CustomizeUI *)ui;
      pUVar45 = unaff_r8;
LAB_001d3bde:
      unaff_r8 = unaff_r11;
      func_0x00e899f0();
LAB_001d3be2:
      func_0x00e899f0();
LAB_001d3be6:
      func_0x00e899f0();
      pUVar22 = unaff_r8;
LAB_001d3bea:
      func_0x00e899f0();
      pUVar44 = unaff_r10;
LAB_001d3bee:
      func_0x00e899f0();
LAB_001d3bf2:
      func_0x00e899f0();
      unaff_r8 = pUVar45;
LAB_001d3bf6:
      func_0x00e899f0();
LAB_001d3bfa:
      func_0x00e899f0();
LAB_001d3bfe:
      func_0x00e899f0();
      pUVar43 = pUVar22;
LAB_001d3c02:
      func_0x00e899f0();
      unaff_r10 = pUVar44;
LAB_001d3c06:
      func_0x00e899f0();
LAB_001d3c0a:
      func_0x00e899f0();
LAB_001d3c0e:
      func_0x00e899f0();
LAB_001d3c12:
      func_0x00e899f0();
LAB_001d3c16:
      func_0x00e899f0();
LAB_001d3c1a:
      func_0x00e899f0();
LAB_001d3c1e:
      func_0x00e899f0();
LAB_001d3c22:
      func_0x00e899f0();
      pUStack_514 = unaff_r5;
      pUStack_518 = (UserState *)__this;
LAB_001d3c26:
      *(UserState **)((int)&(pUVar43->soloSuccBossTime).ticks._ticks + 4) = unaff_r10;
      unaff_r5 = pUStack_514;
      pUVar45 = pUStack_518;
LAB_001d3c2a:
      func_0x00e899f0();
LAB_001d3c2e:
      uVar57 = func_0x00e899f0();
      goto LAB_001d3c32;
    }
    unaff_r11 = (UserState *)0x0;
    UIImage::AddObject(pUVar19,(UnitUI *)ui,0,(void *)**(undefined4 **)(*(int *)puVar11 + 0x50),
                       (void *)0x0);
    pUVar19 = __this->customizeImg;
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b3a;
    UVar48 = UIImage::GetObjectRect((UIImage *)auStack_178,pUVar19);
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_178._0_4_);
    unaff_r5 = (UserState *)__this->stateMgr;
    pUVar38 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
    UIPanelX::_ctor((UIPanelX *)pUVar38,(void *)0x0);
    pUVar38->cash = unaff_r5;
    __this->navigationBar = (NavigationBarUI *)pUVar38;
    pUVar44 = (UserState *)__this;
    unaff_r8 = (UserState *)__this;
    unaff_r10 = (UserState *)auStack_178._12_4_;
    if (pUVar38 == (UserState *)0x0) goto LAB_001d3b3e;
    NavigationBarUI::Create((NavigationBarUI *)pUVar38,method_02);
    pUVar44 = ui;
    if (__this->navigationBar == (NavigationBarUI *)0x0) goto LAB_001d3b3e;
    NavigationBarUI::SetTitle(__this->navigationBar,*(System_String **)PTR_DAT_0127f06c,method_08);
    if (__this->navigationBar == (NavigationBarUI *)0x0) goto LAB_001d3b42;
    func_0x00e97d5c(&pvStack_58,0xe);
    (*(code *)*puStack_54)(pvStack_58);
    puVar9 = PTR_DAT_0127d3c8;
    unaff_r5 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
    color.r = extraout_s0;
    unaff_r11 = (UserState *)0x0;
    UITextButton::_ctor((UITextButton *)unaff_r5,(void *)0x0);
    __this->refuelTxtBtn = (UITextButton *)unaff_r5;
    if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b42;
    pUVar38 = (UserState *)0x31;
    UIButtonBase::AddObject((UIButtonBase *)unaff_r5,0,(UnitUI *)ui,0,0x31,(void *)0x0);
    if (__this->refuelTxtBtn == (UITextButton *)0x0) goto LAB_001d3b46;
    unaff_r5 = (UserState *)0x0;
    UIButtonBase::AddObject((UIButtonBase *)__this->refuelTxtBtn,1,(UnitUI *)ui,0,0x31,(void *)0x0);
    puVar7 = PTR_DAT_0127ccd8;
    unaff_r11 = (UserState *)__this->refuelTxtBtn;
    iVar20 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_00._0_4_;
      color.b = (float)extraout_var_00._4_4_;
      color.a = (float)extraout_var_00._8_4_;
      iVar20 = *(int *)puVar7;
    }
    puVar8 = PTR_DAT_0127d408;
    unaff_r10 = ui;
    if (unaff_r11 == (UserState *)0x0) goto LAB_001d3b46;
    iVar20 = *(int *)(iVar20 + 0x50);
    pUVar44 = *(UserState **)(iVar20 + 0xf8);
    pUVar38 = *(UserState **)(iVar20 + 0xfc);
    UITextButton::SetText
              ((UITextButton *)unaff_r11,*(System_String **)PTR_DAT_0127d408,
               *(System_String **)PTR_DAT_0127f070,color,*(void **)(iVar20 + 0xf4));
    unaff_r5 = (UserState *)puVar8;
    if (__this->refuelTxtBtn == (UITextButton *)0x0) goto LAB_001d3b4a;
    pUVar38 = (UserState *)0x0;
    UITextButton::SetTextOffset(__this->refuelTxtBtn,color.r,color.g,(void *)0x0);
    unaff_r5 = (UserState *)__this->refuelTxtBtn;
    if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b4a;
    UVar48 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_198 + 0x10),(int)unaff_r5,(void *)0x0);
    UITextButton::set_Rect((UITextButton *)unaff_r5,UVar48,(void *)auStack_198._16_4_);
    if (__this->refuelTxtBtn == (UITextButton *)0x0) goto LAB_001d3b4e;
    unaff_r5 = (UserState *)0x0;
    pUVar44 = *(UserState **)(*(int *)(*(int *)puVar7 + 0x50) + 0x100);
    pressedColor.g = (float)extraout_s5;
    pressedColor.r = (float)extraout_s4;
    pressedColor.b = (float)extraout_s6;
    pressedColor.a = extraout_s7;
    UITextButton::SetTextColor
              (__this->refuelTxtBtn,(UnityEngine_Color)UVar48,pressedColor,
               *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0xf4));
    pUVar38 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIImage::_ctor((UIImage *)pUVar38,(void *)0x0);
    __this->refuelFlagImg = (UIImage *)pUVar38;
    if (pUVar38 == (UserState *)0x0) goto LAB_001d3b4e;
    UIImage::AddObject((UIImage *)pUVar38,(UnitUI *)ui,0,0x53,(void *)0x0);
    unaff_r5 = (UserState *)__this->refuelFlagImg;
    if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b52;
    UVar48 = UIImage::GetObjectRect((UIImage *)auStack_198,unaff_r5);
    UIImage::set_Rect((UIImage *)unaff_r5,UVar48,(void *)auStack_198._0_4_);
    pUVar38 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIImage::_ctor((UIImage *)pUVar38,(void *)0x0);
    __this->equipBGImg = (UIImage *)pUVar38;
    pUVar44 = (UserState *)0x0;
    if (pUVar38 == (UserState *)0x0) goto LAB_001d3b52;
    UIImage::AddObject((UIImage *)pUVar38,(UnitUI *)ui,0,0x4b,(void *)0x0);
    pUVar19 = __this->equipBGImg;
    unaff_r5 = (UserState *)0x0;
    pUVar44 = (UserState *)__this;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b56;
    UVar48 = UIImage::GetObjectRect((UIImage *)(auStack_1b8 + 0x10),pUVar19);
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_1b8._16_4_);
    puVar5 = PTR_DAT_0127ca38;
    pUVar38 = *(UserState **)PTR_DAT_0127ca38;
    func_0x00e87108(pUVar38);
    unaff_r5 = (UserState *)func_0x00e860a0(pUVar38,2);
    if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b56;
    pUVar38 = unaff_r5->serverVersion;
    if (pUVar38 == (UserState *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar38 = unaff_r5->serverVersion;
    }
    *(undefined1 *)&((UnityEngine_Rect *)&unaff_r5->advertVersion)->m_XMin = 0x4f;
    if (pUVar38 < (UserState *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)((int)&((UnityEngine_Rect *)&unaff_r5->advertVersion)->m_XMin + 1) = 0x50;
    pUVar38 = *(UserState **)puVar5;
    func_0x00e87108(pUVar38);
    unaff_r10 = (UserState *)func_0x00e860a0(pUVar38,2);
    if (unaff_r10 == (UserState *)0x0) goto LAB_001d3b5a;
    pvVar21 = unaff_r10->serverVersion;
    if (pvVar21 == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar21 = unaff_r10->serverVersion;
    }
    *(undefined1 *)&((UnityEngine_Rect *)&unaff_r10->advertVersion)->m_XMin = 0x4d;
    if (pvVar21 < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)((int)&((UnityEngine_Rect *)&unaff_r10->advertVersion)->m_XMin + 1) = 0x50;
    pUVar38 = *(UserState **)puVar5;
    func_0x00e87108(pUVar38);
    pUVar44 = (UserState *)func_0x00e860a0(pUVar38,2);
    if (pUVar44 == (UserState *)0x0) goto LAB_001d3b5a;
    pUVar22 = pUVar44->serverVersion;
    if (pUVar22 == (UserState *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar22 = pUVar44->serverVersion;
    }
    *(bool *)&((UnityEngine_Rect *)&pUVar44->advertVersion)->m_XMin = true;
    if (pUVar22 < (UserState *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(bool *)((int)&((UnityEngine_Rect *)&pUVar44->advertVersion)->m_XMin + 1) = true;
    if (ui == (UserState *)0x0) goto LAB_001d3b5e;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_1d8 + 0x20),(int)ui,0,0,(void *)0x4f);
    puVar10 = PTR_DAT_0127d890;
    UStack_68.x = (float)auStack_1b8._0_4_;
    UStack_68.y = (float)auStack_1b8._4_4_;
    uStack_60 = auStack_1b8._8_8_;
    pUVar38 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UVar48.m_YMin = (float)extraout_var_01._0_4_;
    UVar48.m_Width = (float)extraout_var_01._4_4_;
    UVar48.m_Height = (float)extraout_var_01._8_4_;
    UVar48.m_XMin = extraout_s0_00;
    UIClickButton::_ctor((UIClickButton *)pUVar38,(void *)0x0);
    __this->equipBtn = (UIClickButton *)pUVar38;
    if (pUVar38 == (UserState *)0x0) goto LAB_001d3b5e;
    UIButtonBase::AddObject((UIButtonBase *)pUVar38,0,(UnitUI *)ui,0,unaff_r5,(void *)0x0);
    unaff_r5 = ui;
    pUVar22 = ui;
    if (__this->equipBtn == (UIClickButton *)0x0) goto LAB_001d3b62;
    pUVar38 = (UserState *)0x0;
    UIButtonBase::AddObject((UIButtonBase *)__this->equipBtn,1,(UnitUI *)ui,0,unaff_r10,(void *)0x0)
    ;
    unaff_r10 = (UserState *)__this;
    if (__this->equipBtn == (UIClickButton *)0x0) goto LAB_001d3b62;
    UIButtonBase::AddObject((UIButtonBase *)__this->equipBtn,2,(UnitUI *)ui,0,pUVar44,(void *)0x0);
    pUVar22 = (UserState *)&UStack_68;
    unaff_r5 = (UserState *)__this->equipBtn;
    __this_14.m_XMin = UnityEngine.Rect::get_x(UVar48,pUVar22);
    __this_14.m_YMin = (float)extraout_var_02._0_4_;
    __this_14.m_Width = (float)extraout_var_02._4_4_;
    __this_14.m_Height = (float)extraout_var_02._8_4_;
    __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,pUVar22);
    __this_15.m_YMin = (float)extraout_var_03._0_4_;
    __this_15.m_Width = (float)extraout_var_03._4_4_;
    __this_15.m_Height = (float)extraout_var_03._8_4_;
    UnityEngine.Rect::get_width(__this_15,pUVar22);
    auVar49._4_12_ = extraout_var_04;
    auVar49._0_4_ = 0xc2200000;
    FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),auVar49._0_8_,2);
    __this_16.m_YMin = (float)extraout_var_04._0_4_;
    __this_16.m_Width = (float)extraout_var_04._4_4_;
    __this_16.m_Height = (float)extraout_var_04._8_4_;
    __this_16.m_XMin = 80.0;
    FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0xc1800000c1800000,2);
    FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),__this_16._0_8_,2);
    UnityEngine.Rect::get_height(__this_16,pUVar22);
    __this_17._8_8_ = extraout_var_05._4_8_;
    __this_17._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x4200000042000000,2);
    auStack_1d8._16_4_ = pvVar31;
    auStack_1d8._20_4_ = pAVar54;
    auStack_1d8._24_4_ = pAVar55;
    auStack_1d8._28_4_ = pUVar56;
    UnityEngine.Rect::_ctor(__this_17,left,top,width_02,height,auStack_1d8 + 0x10);
    if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b66;
    pUVar22 = (UserState *)0x0;
    UIClickButton::set_Rect((UIClickButton *)unaff_r5,__this_17,(void *)auStack_1d8._16_4_);
    __this_00 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar9);
    color_00.g = (float)extraout_var_06._0_4_;
    color_00.b = (float)extraout_var_06._4_4_;
    color_00.a = (float)extraout_var_06._8_4_;
    color_00.r = extraout_s0_01;
    UITextButton::_ctor(__this_00,(void *)0x0);
    __this->packTxtBtn = __this_00;
    pUVar38 = (UserState *)0x0;
    if (__this_00 == (UITextButton *)0x0) goto LAB_001d3b66;
    pUVar44 = (UserState *)0x30;
    UIButtonBase::AddObject((UIButtonBase *)__this_00,0,(UnitUI *)ui,0,0x30,(void *)0x0);
    pUVar38 = ui;
    if (__this->packTxtBtn == (UITextButton *)0x0) goto LAB_001d3b6a;
    UIButtonBase::AddObject((UIButtonBase *)__this->packTxtBtn,1,(UnitUI *)ui,0,0x30,(void *)0x0);
    if (__this->packTxtBtn == (UITextButton *)0x0) goto LAB_001d3b6a;
    pUVar44 = (UserState *)0x0;
    UITextButton::SetTextOffset(__this->packTxtBtn,color_00.r,color_00.g,(void *)0x0);
    if (__this->packTxtBtn == (UITextButton *)0x0) goto LAB_001d3b6e;
    iVar20 = *(int *)(*(int *)puVar7 + 0x50);
    pUVar22 = *(UserState **)(iVar20 + 0xf8);
    pUVar38 = *(UserState **)(iVar20 + 0x100);
    UITextButton::SetText
              (__this->packTxtBtn,*(System_String **)puVar8,*(System_String **)PTR_DAT_0127f074,
               color_00,*(void **)(iVar20 + 0xf4));
    unaff_r5 = (UserState *)__this->packTxtBtn;
    if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b6e;
    pUVar38 = (UserState *)0x0;
    UVar48 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1d8,(int)unaff_r5,(void *)0x0);
    UITextButton::set_Rect((UITextButton *)unaff_r5,UVar48,(void *)auStack_1d8._0_4_);
    unaff_r11 = ui;
    if (__this->packTxtBtn == (UITextButton *)0x0) goto LAB_001d3b72;
    pUVar22 = *(UserState **)(*(int *)(*(int *)puVar7 + 0x50) + 0x100);
    pressedColor_00.g = (float)extraout_s5_00;
    pressedColor_00.r = (float)extraout_s4_00;
    pressedColor_00.b = (float)extraout_s6_00;
    pressedColor_00.a = extraout_s7_00;
    UITextButton::SetTextColor
              (__this->packTxtBtn,(UnityEngine_Color)UVar48,pressedColor_00,
               *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0xf4));
    pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIImage::_ctor(pUVar19,(void *)0x0);
    __this->packFlagImg = pUVar19;
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b72;
    pUVar38 = (UserState *)0x0;
    UIImage::AddObject(pUVar19,(UnitUI *)ui,0,0x52,(void *)0x0);
    pUVar19 = __this->packFlagImg;
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b76;
    UVar48 = UIImage::GetObjectRect((UIImage *)(auStack_1f8 + 0x10),pUVar19);
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_1f8._16_4_);
    unaff_r5 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar9);
    color_01.g = (float)extraout_var_07._0_4_;
    color_01.b = (float)extraout_var_07._4_4_;
    color_01.a = (float)extraout_var_07._8_4_;
    color_01.r = extraout_s0_02;
    UITextButton::_ctor((UITextButton *)unaff_r5,(void *)0x0);
    __this->iapTxtBtn = (UITextButton *)unaff_r5;
    if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b76;
    pUVar44 = (UserState *)0x58;
    pUVar38 = (UserState *)0x0;
    UIButtonBase::AddObject((UIButtonBase *)unaff_r5,0,(UnitUI *)ui,0,0x58,(void *)0x0);
    pUVar22 = ui;
    if (__this->iapTxtBtn == (UITextButton *)0x0) goto LAB_001d3b7a;
    UIButtonBase::AddObject((UIButtonBase *)__this->iapTxtBtn,1,(UnitUI *)ui,0,0x58,(void *)0x0);
    if (__this->iapTxtBtn == (UITextButton *)0x0) goto LAB_001d3b7a;
    pUVar44 = (UserState *)0x0;
    UITextButton::SetTextOffset(__this->iapTxtBtn,color_01.r,color_01.g,(void *)0x0);
    if (__this->iapTxtBtn == (UITextButton *)0x0) goto LAB_001d3b7e;
    pUVar22 = *(UserState **)(*(int *)(*(int *)puVar7 + 0x50) + 0xf8);
    UITextButton::SetText
              (__this->iapTxtBtn,*(System_String **)puVar8,*(System_String **)PTR_DAT_0127f078,
               color_01,*(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0xf4));
    unaff_r5 = (UserState *)__this->iapTxtBtn;
    pUVar38 = (UserState *)__this;
    if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b7e;
    unaff_r11 = (UserState *)0x0;
    UVar48 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1f8,(int)unaff_r5,(void *)0x0);
    UITextButton::set_Rect((UITextButton *)unaff_r5,UVar48,(void *)auStack_1f8._0_4_);
    unaff_r10 = (UserState *)auStack_1f8._12_4_;
    if (__this->iapTxtBtn == (UITextButton *)0x0) goto LAB_001d3b82;
    pUVar22 = *(UserState **)(*(int *)(*(int *)puVar7 + 0x50) + 0x100);
    pressedColor_01.g = (float)extraout_s5_01;
    pressedColor_01.r = (float)extraout_s4_01;
    pressedColor_01.b = (float)extraout_s6_01;
    pressedColor_01.a = extraout_s7_01;
    UITextButton::SetTextColor
              (__this->iapTxtBtn,(UnityEngine_Color)UVar48,pressedColor_01,
               *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0xf4));
    pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
    UIImage::_ctor(pUVar19,(void *)0x0);
    __this->iapFlagImg = pUVar19;
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b82;
    unaff_r11 = (UserState *)0x0;
    UIImage::AddObject(pUVar19,(UnitUI *)ui,0,0x59,(void *)0x0);
    pUVar19 = __this->iapFlagImg;
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b86;
    UVar48 = UIImage::GetObjectRect((UIImage *)(auStack_218 + 0x10),pUVar19);
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_218._16_4_);
    puVar9 = PTR_DAT_0127ef90;
    uVar15 = *(undefined4 *)PTR_DAT_0127ef90;
    func_0x00e87108(uVar15);
    pCVar23 = (CustomizeUI *)func_0x00e86138(uVar15,3,4);
    __this->compareImg = pCVar23;
    __this_01 = (CustomizeUI *)CreateImg(pCVar23,0x1e,method_09);
    pUVar38 = (UserState *)0x0;
    unaff_r5 = (UserState *)__this;
    unaff_r10 = pUStack_1fc;
    if (pCVar23 == (CustomizeUI *)0x0) goto LAB_001d3b86;
    pCVar23->navigationBar = (NavigationBarUI *)__this_01;
    piVar39 = (int *)__this->compareImg;
    pCVar23 = (CustomizeUI *)CreateImg(__this_01,0x22,method_10);
    pUVar38 = (UserState *)0x0;
    if (piVar39 == (int *)0x0) goto LAB_001d3b8a;
    pvVar21 = *(void **)(piVar39[2] + 8);
    *(CustomizeUI **)((int)piVar39 + (int)pvVar21 * *(int *)(*piVar39 + 0x80) + 0x10) = pCVar23;
    piVar39 = (int *)__this->compareImg;
    pCVar23 = (CustomizeUI *)CreateImg(pCVar23,0x26,pvVar21);
    pUVar38 = (UserState *)0x0;
    if (piVar39 == (int *)0x0) goto LAB_001d3b8a;
    pvVar21 = *(void **)(piVar39[2] + 8);
    *(CustomizeUI **)((int)piVar39 + (int)pvVar21 * *(int *)(*piVar39 + 0x80) * 2 + 0x10) = pCVar23;
    piVar39 = (int *)__this->compareImg;
    pUVar19 = CreateImg(pCVar23,0x1f,pvVar21);
    bVar47 = piVar39 == (int *)0x0;
    iVar20 = extraout_r1;
    if (!bVar47) {
      iVar20 = *(int *)(*piVar39 + 0x80) * 3 + (int)piVar39;
    }
    pUVar22 = (UserState *)0x0;
    if (!bVar47) {
      *(UIImage **)(iVar20 + 0x10) = pUVar19;
      pUVar19 = (UIImage *)__this->compareImg;
      pUVar22 = (UserState *)__this;
    }
    pUVar38 = pUVar22;
    if (bVar47 || pUVar19 == (UIImage *)0x0) goto LAB_001d3c3e;
    pUVar19 = *(UIImage **)
               ((int)&(pUVar19->m_Rect).m_XMin + *(int *)((int)pUVar19->klass + 0x80) * 3);
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b8e;
    unaff_r11 = (UserState *)0x0;
    UVar48 = UIImage::get_Rect((UIImage *)auStack_218,pUVar19);
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_218._0_4_);
    piVar39 = (int *)pUVar22->soundVolume;
    pUVar19 = CreateImg(__this_02,0x23,method_11);
    pUVar38 = (UserState *)0x0;
    unaff_r5 = pUVar22;
    unaff_r10 = (UserState *)auStack_218._12_4_;
    if (piVar39 == (int *)0x0) goto LAB_001d3b8e;
    *(UIImage **)((int)piVar39 + (*(int *)(piVar39[2] + 8) + 3) * *(int *)(*piVar39 + 0x80) + 0x10)
         = pUVar19;
    piVar39 = (int *)pUVar22->soundVolume;
    pUVar43 = pUVar22;
    if (piVar39 != (int *)0x0) {
      pUVar43 = *(UserState **)
                 ((int)piVar39 + (*(int *)(piVar39[2] + 8) + 3) * *(int *)(*piVar39 + 0x80) + 0x10);
    }
    pUVar38 = pUVar22;
    if (piVar39 == (int *)0x0 || pUVar43 == (UserState *)0x0) goto LAB_001d3c42;
    unaff_r11 = (UserState *)0x0;
    UVar48 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),pUVar43);
    UIImage::set_Rect((UIImage *)pUVar43,UVar48,(void *)auStack_238._16_4_);
    piVar40 = (int *)pUVar22->soundVolume;
    pUVar19 = CreateImg(__this_03,0x27,method_12);
    bVar47 = piVar40 == (int *)0x0;
    piVar39 = extraout_r2;
    iVar20 = extraout_r1_00;
    if (!bVar47) {
      iVar20 = 3;
      piVar39 = (int *)((*(int *)(piVar40[2] + 8) * 2 + 3) * *(int *)(*piVar40 + 0x80) +
                       (int)piVar40);
    }
    pUVar43 = (UserState *)0x0;
    if (!bVar47) {
      piVar39[4] = (int)pUVar19;
      pUVar19 = (UIImage *)pUVar22->soundVolume;
      pUVar43 = pUVar22;
    }
    pUVar38 = pUVar43;
    unaff_r10 = pUStack_21c;
    if (bVar47 || pUVar19 == (UIImage *)0x0) goto LAB_001d3c46;
    pUVar19 = *(UIImage **)
               ((int)&(pUVar19->m_Rect).m_XMin +
               (iVar20 + *(int *)((int)pUVar19->m_Parent + 8) * 2) *
               *(int *)((int)pUVar19->klass + 0x80));
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b92;
    unaff_r11 = (UserState *)0x0;
    UVar48 = UIImage::get_Rect((UIImage *)auStack_238,pUVar19);
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_238._0_4_);
    pUVar38 = (UserState *)pUVar43->soundVolume;
    pUVar19 = CreateImg(__this_04,0x20,method_13);
    unaff_r5 = pUVar43;
    unaff_r10 = (UserState *)auStack_238._12_4_;
    if (pUVar38 == (UserState *)0x0) goto LAB_001d3b92;
    pvVar21 = (void *)((int)&pUVar38->klass + *(int *)((int)pUVar38->klass + 0x80));
    *(UIImage **)((int)pvVar21 + 0x10) = pUVar19;
    piVar40 = (int *)pUVar43->soundVolume;
    iVar20 = extraout_r2_00;
    piVar39 = piVar40;
    pUVar22 = pUVar38;
    if (piVar40 != (int *)0x0) {
      piVar39 = piVar40 + 4;
      iVar20 = *(int *)(*piVar40 + 0x80);
      pvVar21 = *(void **)((int)piVar39 + iVar20 * 3);
      pUVar22 = pUVar43;
    }
    pUVar38 = pUVar22;
    if (piVar40 == (int *)0x0 || pvVar21 == (void *)0x0) goto LAB_001d3c4a;
    pUVar19 = *(UIImage **)((int)piVar39 + iVar20);
    unaff_r11 = (UserState *)0x0;
    UVar48 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),pvVar21);
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b96;
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_258._16_4_);
    pUVar38 = (UserState *)pUVar22->soundVolume;
    pUVar19 = CreateImg(__this_05,0x24,method_14);
    unaff_r5 = pUVar22;
    unaff_r10 = pUStack_23c;
    if (pUVar38 == (UserState *)0x0) goto LAB_001d3b96;
    iVar36 = (pUVar38->version->m_UnityRuntimeReferenceData).instanceID + 1;
    ppvVar34 = (void **)((int)&pUVar38->klass + iVar36 * *(int *)((int)pUVar38->klass + 0x80));
    ((UnityEngine_Rect *)(ppvVar34 + 4))->m_XMin = (float)pUVar19;
    piVar39 = (int *)pUVar22->soundVolume;
    bVar47 = piVar39 == (int *)0x0;
    iVar20 = extraout_r3;
    pUVar43 = pUVar38;
    if (!bVar47) {
      iVar36 = *(int *)(piVar39[2] + 8);
      iVar20 = *(int *)(*piVar39 + 0x80);
      piVar39 = piVar39 + 4;
      ppvVar34 = *(void ***)((int)piVar39 + iVar20 * (iVar36 + 3));
      pUVar43 = pUVar22;
    }
    pUVar38 = pUVar43;
    if (bVar47 || ppvVar34 == (void **)0x0) goto LAB_001d3c4e;
    unaff_r11 = (UserState *)0x0;
    pUVar19 = *(UIImage **)((int)piVar39 + iVar20 * (iVar36 + 1));
    UVar48 = UIImage::get_Rect((UIImage *)auStack_258,ppvVar34);
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b9a;
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_258._0_4_);
    pUVar38 = (UserState *)pUVar43->soundVolume;
    pUVar19 = CreateImg(__this_06,0x28,method_15);
    unaff_r5 = pUVar43;
    unaff_r10 = (UserState *)auStack_258._12_4_;
    if (pUVar38 == (UserState *)0x0) goto LAB_001d3b9a;
    uVar37 = (pUVar38->version->m_UnityRuntimeReferenceData).instanceID << 1 | 1;
    ppvVar34 = (void **)((int)&pUVar38->klass + uVar37 * *(int *)((int)pUVar38->klass + 0x80));
    ((UnityEngine_Rect *)(ppvVar34 + 4))->m_XMin = (float)pUVar19;
    piVar39 = (int *)pUVar43->soundVolume;
    bVar47 = piVar39 == (int *)0x0;
    pUVar22 = pUVar38;
    if (!bVar47) {
      uVar37 = *(uint *)(piVar39[2] + 8);
      pUVar45 = *(UserState **)(*piVar39 + 0x80);
      piVar39 = piVar39 + 4;
      ppvVar34 = *(void ***)((int)piVar39 + (int)pUVar45 * (uVar37 * 2 + 3));
      pUVar22 = pUVar43;
    }
    pUVar38 = pUVar22;
    if (bVar47 || ppvVar34 == (void **)0x0) goto LAB_001d3c52;
    unaff_r11 = (UserState *)0x0;
    pUVar19 = *(UIImage **)((int)piVar39 + (int)pUVar45 * (uVar37 << 1 | 1));
    UVar48 = UIImage::get_Rect((UIImage *)(auStack_278 + 0x10),ppvVar34);
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b9e;
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_278._16_4_);
    pUVar38 = (UserState *)pUVar22->soundVolume;
    pUVar19 = CreateImg(__this_07,0x21,method_16);
    unaff_r5 = pUVar22;
    unaff_r10 = pUStack_25c;
    if (pUVar38 == (UserState *)0x0) goto LAB_001d3b9e;
    pvVar21 = (void *)((int)&pUVar38->klass + *(int *)((int)pUVar38->klass + 0x80) * 2);
    *(UIImage **)((int)pvVar21 + 0x10) = pUVar19;
    piVar40 = (int *)pUVar22->soundVolume;
    iVar20 = extraout_r2_01;
    piVar39 = piVar40;
    pUVar43 = pUVar38;
    if (piVar40 != (int *)0x0) {
      piVar39 = piVar40 + 4;
      iVar20 = *(int *)(*piVar40 + 0x80);
      pvVar21 = *(void **)((int)piVar39 + iVar20 * 3);
      pUVar43 = pUVar22;
    }
    pUVar38 = pUVar43;
    if (piVar40 == (int *)0x0 || pvVar21 == (void *)0x0) goto LAB_001d3c56;
    pUVar19 = *(UIImage **)((int)piVar39 + iVar20 * 2);
    unaff_r11 = (UserState *)0x0;
    UVar48 = UIImage::get_Rect((UIImage *)auStack_278,pvVar21);
    unaff_r5 = (UserState *)0x0;
    if (pUVar19 == (UIImage *)0x0) goto LAB_001d3ba2;
    UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_278._0_4_);
    pUVar38 = (UserState *)pUVar43->soundVolume;
    pUVar19 = CreateImg(__this_08,0x25,method_17);
    unaff_r5 = pUVar43;
    unaff_r10 = (UserState *)auStack_278._12_4_;
    if (pUVar38 == (UserState *)0x0) goto LAB_001d3ba2;
    iVar36 = (pUVar38->version->m_UnityRuntimeReferenceData).instanceID + 2;
    ppvVar34 = (void **)((int)&pUVar38->klass + iVar36 * *(int *)((int)pUVar38->klass + 0x80));
    ((UnityEngine_Rect *)(ppvVar34 + 4))->m_XMin = (float)pUVar19;
    piVar39 = (int *)pUVar43->soundVolume;
    bVar47 = piVar39 != (int *)0x0;
    iVar20 = extraout_r3_00;
    pUVar22 = pUVar38;
    if (bVar47) {
      iVar36 = *(int *)(piVar39[2] + 8);
      iVar20 = *(int *)(*piVar39 + 0x80);
      piVar39 = piVar39 + 4;
      ppvVar34 = *(void ***)((int)piVar39 + iVar20 * (iVar36 + 3));
      pUVar22 = pUVar43;
    }
    pUVar38 = pUVar22;
    if (bVar47 && ppvVar34 != (void **)0x0) {
      unaff_r11 = (UserState *)0x0;
      pUVar19 = *(UIImage **)((int)piVar39 + iVar20 * (iVar36 + 2));
      UVar48 = UIImage::get_Rect((UIImage *)(auStack_298 + 0x10),ppvVar34);
      unaff_r5 = (UserState *)0x0;
      if (pUVar19 == (UIImage *)0x0) goto LAB_001d3ba6;
      UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_298._16_4_);
      pUVar38 = (UserState *)pUVar22->soundVolume;
      pUVar19 = CreateImg(__this_09,0x29,method_18);
      unaff_r5 = pUVar22;
      unaff_r10 = pUStack_27c;
      if (pUVar38 == (UserState *)0x0) goto LAB_001d3ba6;
      iVar20 = (pUVar38->version->m_UnityRuntimeReferenceData).instanceID * 2 + 2;
      ppvVar34 = (void **)((int)&pUVar38->klass + iVar20 * *(int *)((int)pUVar38->klass + 0x80));
      ((UnityEngine_Rect *)(ppvVar34 + 4))->m_XMin = (float)pUVar19;
      piVar39 = (int *)pUVar22->soundVolume;
      bVar47 = piVar39 == (int *)0x0;
      if (!bVar47) {
        iVar20 = *(int *)(piVar39[2] + 8);
        pUVar45 = *(UserState **)(*piVar39 + 0x80);
        piVar39 = piVar39 + 4;
        ppvVar34 = *(void ***)((int)piVar39 + (int)pUVar45 * (iVar20 * 2 + 3));
        pUVar44 = pUVar22;
      }
      if (bVar47 || ppvVar34 == (void **)0x0) goto LAB_001d3c5e;
      unaff_r11 = (UserState *)0x0;
      pUVar19 = *(UIImage **)((int)piVar39 + (int)pUVar45 * (iVar20 * 2 + 2));
      UVar48 = UIImage::get_Rect((UIImage *)auStack_298,ppvVar34);
      unaff_r5 = (UserState *)0x0;
      if (pUVar19 == (UIImage *)0x0) goto LAB_001d3baa;
      UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_298._0_4_);
      pUVar38 = *(UserState **)PTR_DAT_0127eff4;
      func_0x00e87108(pUVar38);
      unaff_r5 = (UserState *)func_0x00e860a0(pUVar38,3);
      *(UserState **)&pUVar44->timeSpan = unaff_r5;
      puVar8 = PTR_DAT_0127d3cc;
      pUVar45 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3cc);
      color_02.g = (float)extraout_var_08._0_4_;
      color_02.b = (float)extraout_var_08._4_4_;
      color_02.a = (float)extraout_var_08._8_4_;
      color_02.r = extraout_s0_03;
      UITextImage::_ctor((UITextImage *)pUVar45,(void *)0x0);
      unaff_r10 = (UserState *)auStack_298._12_4_;
      if (unaff_r5 == (UserState *)0x0) goto LAB_001d3baa;
      if (unaff_r5->serverVersion == (UserState *)0x0) {
        func_0x00e89b48();
        color_02.r = (float)func_0x00e89944();
        color_02.g = (float)extraout_var_09._0_4_;
        color_02.b = (float)extraout_var_09._4_4_;
        color_02.a = (float)extraout_var_09._8_4_;
      }
      unaff_r8 = pUVar44;
      if (pUVar45 != (UserState *)0x0) {
        iVar20 = func_0x00e87760(*(undefined4 *)((int)unaff_r5->klass + 0x18),pUVar45->klass);
        color_02.g = (float)extraout_var_10._0_4_;
        color_02.b = (float)extraout_var_10._4_4_;
        color_02.a = (float)extraout_var_10._8_4_;
        color_02.r = extraout_s0_04;
        __this = (CustomizeUI *)pUVar45;
        if (iVar20 != 0) goto LAB_001d158e;
LAB_001d3b2e:
        func_0x00e89c8c();
        func_0x001c50f0();
LAB_001d3b36:
        func_0x00e899f0();
        goto LAB_001d3b3a;
      }
LAB_001d158e:
      ((UnityEngine_Rect *)&unaff_r5->advertVersion)->m_XMin = (float)pUVar45;
      pUVar38 = *(UserState **)&pUVar44->timeSpan;
      if (pUVar38 != (UserState *)0x0) {
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          color_02.r = (float)func_0x00e89944();
          color_02.g = (float)extraout_var_11._0_4_;
          color_02.b = (float)extraout_var_11._4_4_;
          color_02.a = (float)extraout_var_11._8_4_;
        }
        pUVar19 = (UIImage *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        if (pUVar19 == (UIImage *)0x0) goto LAB_001d3bae;
        UIImage::AddObject(pUVar19,(UnitUI *)ui,0,0x46,(void *)0x0);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bae;
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          color_02.r = (float)func_0x00e89944();
          color_02.g = (float)extraout_var_12._0_4_;
          color_02.b = (float)extraout_var_12._4_4_;
          color_02.a = (float)extraout_var_12._8_4_;
        }
        puVar4 = PTR_DAT_0127c380;
        iVar20 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          color_02.r = (float)func_0x00e97f1c();
          color_02.g = (float)extraout_var_13._0_4_;
          color_02.b = (float)extraout_var_13._4_4_;
          color_02.a = (float)extraout_var_13._8_4_;
          iVar20 = *(int *)puVar4;
        }
        pUVar45 = *(UserState **)(*(int *)(*(int *)puVar7 + 0x50) + 0x298);
        pUVar22 = pUVar44;
        if (pUVar45 == (UserState *)0x0) goto LAB_001d3bb2;
        unaff_r10 = (UserState *)**(undefined4 **)(iVar20 + 0x50);
        if (pUVar45->serverVersion == (void *)0x0) {
          func_0x00e89b48();
          color_02.r = (float)func_0x00e89944();
          color_02.g = (float)extraout_var_14._0_4_;
          color_02.b = (float)extraout_var_14._4_4_;
          color_02.a = (float)extraout_var_14._8_4_;
        }
        puVar12 = PTR_DAT_0127f07c;
        pUVar24 = (UITextImage *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        if (pUVar24 == (UITextImage *)0x0) goto LAB_001d3bb2;
        pUVar46 = (UnityEngine_Rect *)&pUVar45->advertVersion;
        ppvVar34 = &pUVar45->displayVersion;
        pUVar45 = pUVar45->md5Key;
        UITextImage::SetText
                  (pUVar24,*(System_String **)PTR_DAT_0127f07c,(System_String *)unaff_r10,color_02,
                   (int)pUVar46->m_XMin,*ppvVar34);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bb6;
        pUVar45 = (UserState *)&UStack_78;
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar21 = (void *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        if (pvVar21 == (void *)0x0) goto LAB_001d3bb6;
        __this_18 = UIImage::GetObjectRect((UIImage *)&UStack_2a8,pvVar21);
        UStack_78 = UStack_2a8;
        pAStack_70 = pvStack_2a0;
        pUStack_6c = pvStack_29c;
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        unaff_r5 = pUVar44;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bba;
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          __this_18.m_XMin = (float)func_0x00e89944();
          __this_18.m_YMin = (float)extraout_var_15._0_4_;
          __this_18.m_Width = (float)extraout_var_15._4_4_;
          __this_18.m_Height = (float)extraout_var_15._8_4_;
        }
        pUVar24 = (UITextImage *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        if (pUVar24 == (UITextImage *)0x0) goto LAB_001d3bba;
        UITextImage::SetTextOffset(pUVar24,__this_18.m_XMin,__this_18.m_YMin,(void *)0xc1200000);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bbe;
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          __this_18.m_XMin = (float)func_0x00e89944();
          __this_18.m_YMin = (float)extraout_var_16._0_4_;
          __this_18.m_Width = (float)extraout_var_16._4_4_;
          __this_18.m_Height = (float)extraout_var_16._8_4_;
        }
        unaff_r10 = (UserState *)&UStack_78;
        unaff_r11 = (UserState *)0x0;
        __this_19.m_XMin = UnityEngine.Rect::get_x(__this_18,unaff_r10);
        __this_19.m_YMin = (float)extraout_var_17._0_4_;
        __this_19.m_Width = (float)extraout_var_17._4_4_;
        __this_19.m_Height = (float)extraout_var_17._8_4_;
        __this_20.m_XMin = UnityEngine.Rect::get_y(__this_19,unaff_r10);
        __this_20.m_YMin = (float)extraout_var_18._0_4_;
        __this_20.m_Width = (float)extraout_var_18._4_4_;
        __this_20.m_Height = (float)extraout_var_18._8_4_;
        FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0xc1200000c1200000,2);
        __this_21.m_XMin = UnityEngine.Rect::get_width(__this_20,unaff_r10);
        __this_21.m_YMin = (float)extraout_var_19._0_4_;
        __this_21.m_Width = (float)extraout_var_19._4_4_;
        __this_21.m_Height = (float)extraout_var_19._8_4_;
        UnityEngine.Rect::get_height(__this_21,unaff_r10);
        __this_22._8_8_ = extraout_var_20._4_8_;
        __this_22._0_8_ =
             FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x41a0000041a00000,2);
        pvStack_2b8 = pvVar31;
        pAStack_2b4 = pAVar54;
        pAStack_2b0 = pAVar55;
        pUStack_2ac = pUVar56;
        UnityEngine.Rect::_ctor(__this_22,left_00,top_00,width_03,height_00,&pvStack_2b8);
        pUVar24 = (UITextImage *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        unaff_r5 = extraout_r0_03;
        pUVar45 = extraout_r0_05;
        if (pUVar24 == (UITextImage *)0x0) goto LAB_001d3bbe;
        UITextImage::set_Rect(pUVar24,__this_22,pvStack_2b8);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        unaff_r5 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar8);
        color_03.g = (float)extraout_var_21._0_4_;
        color_03.b = (float)extraout_var_21._4_4_;
        color_03.a = (float)extraout_var_21._8_4_;
        color_03.r = extraout_s0_05;
        UITextImage::_ctor((UITextImage *)unaff_r5,(void *)0x0);
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bc2;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          color_03.r = (float)func_0x00e89944();
          color_03.g = (float)extraout_var_22._0_4_;
          color_03.b = (float)extraout_var_22._4_4_;
          color_03.a = (float)extraout_var_22._8_4_;
        }
        __this = (CustomizeUI *)ui;
        if (unaff_r5 != (UserState *)0x0) {
          iVar20 = func_0x00e87760(*(undefined4 *)((int)pUVar38->klass + 0x18),unaff_r5->klass);
          color_03.g = (float)extraout_var_23._0_4_;
          color_03.b = (float)extraout_var_23._4_4_;
          color_03.a = (float)extraout_var_23._8_4_;
          color_03.r = extraout_s0_06;
          if (iVar20 == 0) goto LAB_001d3b2e;
        }
        pUVar38->displayVersion = unaff_r5;
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bc2;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          color_03.r = (float)func_0x00e89944();
          color_03.g = (float)extraout_var_24._0_4_;
          color_03.b = (float)extraout_var_24._4_4_;
          color_03.a = (float)extraout_var_24._8_4_;
        }
        pUVar45 = ui;
        if (pUVar38->displayVersion == (NavigationMenuUI *)0x0) goto LAB_001d3bc6;
        UIImage::AddObject((UIImage *)pUVar38->displayVersion,(UnitUI *)ui,0,0x47,(void *)0x0);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bc6;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          color_03.r = (float)func_0x00e89944();
          color_03.g = (float)extraout_var_25._0_4_;
          color_03.b = (float)extraout_var_25._4_4_;
          color_03.a = (float)extraout_var_25._8_4_;
        }
        pUVar45 = *(UserState **)(*(int *)(*(int *)puVar7 + 0x50) + 0x298);
        if (pUVar45 == (UserState *)0x0) goto LAB_001d3bca;
        unaff_r11 = (UserState *)**(undefined4 **)(*(int *)puVar4 + 0x50);
        if (pUVar45->serverVersion < (void *)0x2) {
          func_0x00e89b48();
          color_03.r = (float)func_0x00e89944();
          color_03.g = (float)extraout_var_26._0_4_;
          color_03.b = (float)extraout_var_26._4_4_;
          color_03.a = (float)extraout_var_26._8_4_;
        }
        if (pUVar38->displayVersion == (NavigationMenuUI *)0x0) goto LAB_001d3bca;
        pbVar1 = &pUVar45->bInit;
        pUVar46 = (UnityEngine_Rect *)&pUVar45->avatar;
        pUVar45 = pUVar45->itemList;
        unaff_r5 = (UserState *)0x2;
        UITextImage::SetText
                  ((UITextImage *)pUVar38->displayVersion,*(System_String **)puVar12,
                   (System_String *)unaff_r11,color_03,*(int *)pbVar1,(void *)pUVar46->m_XMin);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bce;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar38->displayVersion == (NavigationMenuUI *)0x0) goto LAB_001d3bce;
        unaff_r5 = (UserState *)&UStack_2c8;
        __this_23 = UIImage::GetObjectRect((UIImage *)unaff_r5,pUVar38->displayVersion);
        UStack_78 = UStack_2c8;
        pAStack_70 = pvStack_2c0;
        pUStack_6c = pvStack_2bc;
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bd2;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          __this_23.m_XMin = (float)func_0x00e89944();
          __this_23.m_YMin = (float)extraout_var_27._0_4_;
          __this_23.m_Width = (float)extraout_var_27._4_4_;
          __this_23.m_Height = (float)extraout_var_27._8_4_;
        }
        if (pUVar38->displayVersion == (NavigationMenuUI *)0x0) goto LAB_001d3bd2;
        UITextImage::SetTextOffset
                  ((UITextImage *)pUVar38->displayVersion,__this_23.m_XMin,__this_23.m_YMin,
                   (void *)0xc1200000);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bd6;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          __this_23.m_XMin = (float)func_0x00e89944();
          __this_23.m_YMin = (float)extraout_var_28._0_4_;
          __this_23.m_Width = (float)extraout_var_28._4_4_;
          __this_23.m_Height = (float)extraout_var_28._8_4_;
        }
        unaff_r8 = (UserState *)&UStack_78;
        unaff_r11 = (UserState *)0x0;
        __this_24.m_XMin = UnityEngine.Rect::get_x(__this_23,unaff_r8);
        __this_24.m_YMin = (float)extraout_var_29._0_4_;
        __this_24.m_Width = (float)extraout_var_29._4_4_;
        __this_24.m_Height = (float)extraout_var_29._8_4_;
        __this_25.m_XMin = UnityEngine.Rect::get_y(__this_24,unaff_r8);
        __this_25.m_YMin = (float)extraout_var_30._0_4_;
        __this_25.m_Width = (float)extraout_var_30._4_4_;
        __this_25.m_Height = (float)extraout_var_30._8_4_;
        FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),0xc1200000c1200000,2);
        __this_26.m_XMin = UnityEngine.Rect::get_width(__this_25,unaff_r8);
        __this_26.m_YMin = (float)extraout_var_31._0_4_;
        __this_26.m_Width = (float)extraout_var_31._4_4_;
        __this_26.m_Height = (float)extraout_var_31._8_4_;
        UnityEngine.Rect::get_height(__this_26,unaff_r8);
        __this_27._8_8_ = extraout_var_32._4_8_;
        __this_27._0_8_ =
             FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),0x41a0000041a00000,2);
        pvStack_2d8 = pvVar31;
        pAStack_2d4 = pAVar54;
        pAStack_2d0 = pAVar55;
        pUStack_2cc = pUVar56;
        UnityEngine.Rect::_ctor(__this_27,left_01,top_01,width_04,height_01,&pvStack_2d8);
        unaff_r5 = extraout_r0_07;
        pUVar45 = extraout_r0_09;
        unaff_r10 = pUVar44;
        if (pUVar38->displayVersion == (NavigationMenuUI *)0x0) goto LAB_001d3bd6;
        UITextImage::set_Rect((UITextImage *)pUVar38->displayVersion,__this_27,pvStack_2d8);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        unaff_r5 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar8);
        color_04.g = (float)extraout_var_33._0_4_;
        color_04.b = (float)extraout_var_33._4_4_;
        color_04.a = (float)extraout_var_33._8_4_;
        color_04.r = extraout_s0_07;
        UITextImage::_ctor((UITextImage *)unaff_r5,(void *)0x0);
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bda;
        if (pUVar38->serverVersion < (UserState *)0x3) {
          func_0x00e89b48();
          color_04.r = (float)func_0x00e89944();
          color_04.g = (float)extraout_var_34._0_4_;
          color_04.b = (float)extraout_var_34._4_4_;
          color_04.a = (float)extraout_var_34._8_4_;
        }
        if (unaff_r5 != (UserState *)0x0) {
          iVar20 = func_0x00e87760(*(undefined4 *)((int)pUVar38->klass + 0x18),unaff_r5->klass);
          color_04.g = (float)extraout_var_35._0_4_;
          color_04.b = (float)extraout_var_35._4_4_;
          color_04.a = (float)extraout_var_35._8_4_;
          color_04.r = extraout_s0_08;
          if (iVar20 == 0) goto LAB_001d3b2e;
        }
        pUVar38->key = unaff_r5;
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bda;
        if (pUVar38->serverVersion < (UserState *)0x3) {
          func_0x00e89b48();
          color_04.r = (float)func_0x00e89944();
          color_04.g = (float)extraout_var_36._0_4_;
          color_04.b = (float)extraout_var_36._4_4_;
          color_04.a = (float)extraout_var_36._8_4_;
        }
        pUVar45 = unaff_r8;
        if (pUVar38->key == (UIImage *)0x0) goto LAB_001d3bde;
        UIImage::AddObject(pUVar38->key,(UnitUI *)ui,0,0x48,(void *)0x0);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bde;
        if (pUVar38->serverVersion < (UserState *)0x3) {
          func_0x00e89b48();
          color_04.r = (float)func_0x00e89944();
          color_04.g = (float)extraout_var_37._0_4_;
          color_04.b = (float)extraout_var_37._4_4_;
          color_04.a = (float)extraout_var_37._8_4_;
        }
        __this = *(CustomizeUI **)(*(int *)(*(int *)puVar7 + 0x50) + 0x298);
        if ((UserState *)__this == (UserState *)0x0) goto LAB_001d3be2;
        pUVar45 = (UserState *)**(undefined4 **)(*(int *)puVar4 + 0x50);
        if (((UserState *)__this)->serverVersion < (void *)0x3) {
          func_0x00e89b48();
          color_04.r = (float)func_0x00e89944();
          color_04.g = (float)extraout_var_38._0_4_;
          color_04.b = (float)extraout_var_38._4_4_;
          color_04.a = (float)extraout_var_38._8_4_;
        }
        if (pUVar38->key == (UITextImage *)0x0) goto LAB_001d3be2;
        ppvVar34 = &((UserState *)__this)->bagPosition;
        ppvVar35 = (void **)&((UserState *)__this)->bagNum;
        __this = ((UserState *)__this)->cash;
        unaff_r5 = (UserState *)0x2;
        UITextImage::SetText
                  (pUVar38->key,*(System_String **)puVar12,(System_String *)pUVar45,color_04,
                   (int)*ppvVar34,*ppvVar35);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3be6;
        if (pUVar38->serverVersion < (UserState *)0x3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar38->key == (UIImage *)0x0) goto LAB_001d3be6;
        unaff_r5 = (UserState *)&UStack_2e8;
        __this_28 = UIImage::GetObjectRect((UIImage *)unaff_r5,pUVar38->key);
        UStack_78 = UStack_2e8;
        pAStack_70 = pvStack_2e0;
        pUStack_6c = pvStack_2dc;
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        pUVar22 = unaff_r8;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bea;
        if (pUVar38->serverVersion < (UserState *)0x3) {
          func_0x00e89b48();
          __this_28.m_XMin = (float)func_0x00e89944();
          __this_28.m_YMin = (float)extraout_var_39._0_4_;
          __this_28.m_Width = (float)extraout_var_39._4_4_;
          __this_28.m_Height = (float)extraout_var_39._8_4_;
        }
        if (pUVar38->key == (UITextImage *)0x0) goto LAB_001d3bea;
        UITextImage::SetTextOffset
                  (pUVar38->key,__this_28.m_XMin,__this_28.m_YMin,(void *)0xc1200000);
        unaff_r5 = *(UserState **)&pUVar44->timeSpan;
        if (unaff_r5 == (UserState *)0x0) goto LAB_001d3bee;
        if (unaff_r5->serverVersion < (UserState *)0x3) {
          func_0x00e89b48();
          __this_28.m_XMin = (float)func_0x00e89944();
          __this_28.m_YMin = (float)extraout_var_40._0_4_;
          __this_28.m_Width = (float)extraout_var_40._4_4_;
          __this_28.m_Height = (float)extraout_var_40._8_4_;
        }
        pUVar38 = (UserState *)&UStack_78;
        pUVar22 = (UserState *)0x0;
        __this_29.m_XMin = UnityEngine.Rect::get_x(__this_28,pUVar38);
        __this_29.m_YMin = (float)extraout_var_41._0_4_;
        __this_29.m_Width = (float)extraout_var_41._4_4_;
        __this_29.m_Height = (float)extraout_var_41._8_4_;
        __this_30.m_XMin = UnityEngine.Rect::get_y(__this_29,pUVar38);
        __this_30.m_YMin = (float)extraout_var_42._0_4_;
        __this_30.m_Width = (float)extraout_var_42._4_4_;
        __this_30.m_Height = (float)extraout_var_42._8_4_;
        uVar57 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0xc1200000c1200000,2);
        __this_31.m_XMin = UnityEngine.Rect::get_width(__this_30,pUVar38);
        __this_31.m_YMin = (float)extraout_var_43._0_4_;
        __this_31.m_Width = (float)extraout_var_43._4_4_;
        __this_31.m_Height = (float)extraout_var_43._8_4_;
        UnityEngine.Rect::get_height(__this_31,pUVar38);
        __this_32._8_8_ = extraout_var_44._4_8_;
        __this_32._0_8_ =
             FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),0x41a0000041a00000,2);
        pvStack_2f8 = pvVar31;
        pAStack_2f4 = pAVar54;
        pAStack_2f0 = pAVar55;
        pUStack_2ec = pUVar56;
        UnityEngine.Rect::_ctor(__this_32,left_02,top_02,width_05,height_02,&pvStack_2f8);
        __this = (CustomizeUI *)extraout_r0_13;
        pUVar45 = extraout_r0_11;
        if (unaff_r5->key == (UITextImage *)0x0) goto LAB_001d3bee;
        UITextImage::set_Rect(unaff_r5->key,__this_32,pvStack_2f8);
        pUVar22 = (UserState *)PTR_DAT_0127ed90;
        pUVar38 = *(UserState **)PTR_DAT_0127ed90;
        func_0x00e87108(pUVar38);
        unaff_r5 = (UserState *)func_0x00e860a0(pUVar38,3);
        puVar8 = PTR_DAT_0127d224;
        *(UserState **)&pUVar44->succBossStageGetMithril = unaff_r5;
        __this = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)puVar8);
        color_05.g = (float)extraout_var_45._0_4_;
        color_05.b = (float)extraout_var_45._4_4_;
        color_05.a = (float)extraout_var_45._8_4_;
        color_05.r = extraout_s0_09;
        FrUIText::_ctor((FrUIText *)__this,(void *)0x0);
        if (unaff_r5 == (UserState *)0x0) goto LAB_001d3bf2;
        if (unaff_r5->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          color_05.r = (float)func_0x00e89944();
          color_05.g = (float)extraout_var_46._0_4_;
          color_05.b = (float)extraout_var_46._4_4_;
          color_05.a = (float)extraout_var_46._8_4_;
        }
        unaff_r8 = extraout_r0_11;
        if ((UserState *)__this != (UserState *)0x0) {
          iVar20 = func_0x00e87760(*(undefined4 *)((int)unaff_r5->klass + 0x18),
                                   ((UserState *)__this)->klass);
          color_05.g = (float)extraout_var_47._0_4_;
          color_05.b = (float)extraout_var_47._4_4_;
          color_05.a = (float)extraout_var_47._8_4_;
          color_05.r = extraout_s0_10;
          unaff_r11 = pUVar22;
          if (iVar20 == 0) goto LAB_001d3b2e;
        }
        ((UnityEngine_Rect *)&unaff_r5->advertVersion)->m_XMin = (float)__this;
        pUVar38 = *(UserState **)&pUVar44->succBossStageGetMithril;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bf2;
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          color_05.r = (float)func_0x00e89944();
          color_05.g = (float)extraout_var_48._0_4_;
          color_05.b = (float)extraout_var_48._4_4_;
          color_05.a = (float)extraout_var_48._8_4_;
        }
        pFVar25 = (FrUIText *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        if (pFVar25 == (FrUIText *)0x0) goto LAB_001d3bf6;
        FrUIText::set_AlignStyle(pFVar25,0,(void *)0x0);
        pUVar38 = *(UserState **)&pUVar44->succBossStageGetMithril;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bf6;
        fVar53 = extraout_s4_02;
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          color_05.r = (float)func_0x00e89944();
          color_05.g = (float)extraout_var_49._0_4_;
          color_05.b = (float)extraout_var_49._4_4_;
          color_05.a = (float)extraout_var_49._8_4_;
          fVar53 = extraout_s4_03;
        }
        puVar13 = PTR_DAT_0127f080;
        pFVar25 = (FrUIText *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        if (pFVar25 == (FrUIText *)0x0) goto LAB_001d3bfa;
        iVar20 = *(int *)(*(int *)puVar7 + 0x50);
        __this = *(CustomizeUI **)(iVar20 + 0x158);
        unaff_r5 = *(UserState **)(iVar20 + 0x15c);
        pUVar38 = *(UserState **)(iVar20 + 0x160);
        FrUIText::Set(pFVar25,*(System_String **)puVar12,*(System_String **)PTR_DAT_0127f080,
                      color_05,fVar53,*(void **)(iVar20 + 0x154));
        unaff_r8 = *(UserState **)&pUVar44->succBossStageGetMithril;
        if (unaff_r8 == (UserState *)0x0) goto LAB_001d3bfa;
        if (unaff_r8->serverVersion == (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3bfe;
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar21 = (void *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        if (pvVar21 == (void *)0x0) goto LAB_001d3bfe;
        UVar48 = UITextImage::get_Rect((UITextImage *)(auStack_318 + 0x10),pvVar21);
        lStack_e8 = auStack_318._16_8_;
        pAStack_e0 = (Anim *)auStack_318._24_4_;
        pUStack_dc = (UserState *)auStack_318._28_4_;
        UnityEngine.Rect::get_x(UVar48,&lStack_e8);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        unaff_r5 = extraout_r0_15;
        pUVar43 = pUVar22;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3c02;
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar21 = (void *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        if (pvVar21 == (void *)0x0) goto LAB_001d3c02;
        UVar48 = UITextImage::get_Rect((UITextImage *)auStack_318,pvVar21);
        lStack_f8 = auStack_318._0_8_;
        pAStack_f0 = (Anim *)auStack_318._8_4_;
        pUStack_ec = (UserState *)auStack_318._12_4_;
        UnityEngine.Rect::get_y(UVar48,&lStack_f8);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        __this = (CustomizeUI *)extraout_r0_16;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3c06;
        if (pUVar38->serverVersion == (UserState *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pvVar21 = (void *)((UnityEngine_Rect *)&pUVar38->advertVersion)->m_XMin;
        pUVar43 = pUVar44;
        if (pvVar21 == (void *)0x0) goto LAB_001d3c06;
        pUVar38 = (UserState *)&UStack_328;
        unaff_r5 = (UserState *)0x0;
        UVar48 = UITextImage::get_Rect((UITextImage *)pUVar38,pvVar21);
        uVar57 = CONCAT44((int)((ulonglong)uVar57 >> 0x20),0x42800000);
        FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),uVar57,2);
        FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),0xc0000000c0000000,2);
        UStack_108 = UStack_328;
        pAStack_100 = (Anim *)fStack_320;
        pUStack_fc = (UserState *)fStack_31c;
        __this_33.m_XMin = UnityEngine.Rect::get_height(UVar48,&UStack_108);
        __this_33.m_YMin = (float)extraout_var_50._0_4_;
        __this_33.m_Width = (float)extraout_var_50._4_4_;
        __this_33.m_Height = (float)extraout_var_50._8_4_;
        pvStack_338 = pvVar31;
        pAStack_334 = pAVar54;
        pAStack_330 = pAVar55;
        pUStack_32c = pUVar56;
        UnityEngine.Rect::_ctor(__this_33,left_03,top_03,width_06,height_03,&pvStack_338);
        pFVar25 = (FrUIText *)((UnityEngine_Rect *)&unaff_r8->advertVersion)->m_XMin;
        unaff_r10 = extraout_r0_17;
        if (pFVar25 == (FrUIText *)0x0) goto LAB_001d3c0a;
        FrUIText::set_Rect(pFVar25,__this_33,pvStack_338);
        pUVar38 = *(UserState **)&pUVar44->succBossStageGetMithril;
        __this = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)puVar8);
        color_06.g = (float)extraout_var_51._0_4_;
        color_06.b = (float)extraout_var_51._4_4_;
        color_06.a = (float)extraout_var_51._8_4_;
        color_06.r = extraout_s0_11;
        FrUIText::_ctor((FrUIText *)__this,(void *)0x0);
        unaff_r10 = pUVar44;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3c0a;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          color_06.r = (float)func_0x00e89944();
          color_06.g = (float)extraout_var_52._0_4_;
          color_06.b = (float)extraout_var_52._4_4_;
          color_06.a = (float)extraout_var_52._8_4_;
        }
        unaff_r11 = pUVar44;
        if ((UserState *)__this != (UserState *)0x0) {
          iVar20 = func_0x00e87760(*(undefined4 *)((int)pUVar38->klass + 0x18),
                                   ((UserState *)__this)->klass);
          color_06.g = (float)extraout_var_53._0_4_;
          color_06.b = (float)extraout_var_53._4_4_;
          color_06.a = (float)extraout_var_53._8_4_;
          color_06.r = extraout_s0_12;
          if (iVar20 == 0) goto LAB_001d3b2e;
        }
        pUVar38->displayVersion = __this;
        pUVar38 = *(UserState **)&pUVar44->succBossStageGetMithril;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3c0e;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          color_06.r = (float)func_0x00e89944();
          color_06.g = (float)extraout_var_54._0_4_;
          color_06.b = (float)extraout_var_54._4_4_;
          color_06.a = (float)extraout_var_54._8_4_;
        }
        if (pUVar38->displayVersion == (NavigationMenuUI *)0x0) goto LAB_001d3c0e;
        FrUIText::set_AlignStyle((FrUIText *)pUVar38->displayVersion,0,(void *)0x0);
        pUVar38 = *(UserState **)&pUVar44->succBossStageGetMithril;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3c12;
        fVar53 = extraout_s4_04;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          color_06.r = (float)func_0x00e89944();
          color_06.g = (float)extraout_var_55._0_4_;
          color_06.b = (float)extraout_var_55._4_4_;
          color_06.a = (float)extraout_var_55._8_4_;
          fVar53 = extraout_s4_05;
        }
        ppNVar2 = &pUVar38->displayVersion;
        if (*ppNVar2 == (NavigationMenuUI *)0x0) goto LAB_001d3c12;
        iVar20 = *(int *)(*(int *)puVar7 + 0x50);
        pUVar38 = *(UserState **)(iVar20 + 0x15c);
        unaff_r5 = *(UserState **)(iVar20 + 0x160);
        __this = (CustomizeUI *)0x43480000;
        FrUIText::Set((FrUIText *)*ppNVar2,*(System_String **)puVar12,*(System_String **)puVar13,
                      color_06,fVar53,*(void **)(iVar20 + 0x154));
        unaff_r8 = *(UserState **)&pUVar44->succBossStageGetMithril;
        if (unaff_r8 == (UserState *)0x0) goto LAB_001d3c16;
        if (unaff_r8->serverVersion < (void *)0x2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3c16;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar38->displayVersion == (NavigationMenuUI *)0x0) goto LAB_001d3c1a;
        UVar48 = UITextImage::get_Rect((UITextImage *)&UStack_348,pUVar38->displayVersion);
        UStack_118 = UStack_348;
        uStack_110 = lStack_340;
        UnityEngine.Rect::get_x(UVar48,&UStack_118);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        unaff_r5 = extraout_r0_18;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3c1a;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar38->displayVersion == (NavigationMenuUI *)0x0) goto LAB_001d3c1e;
        UVar48 = UITextImage::get_Rect((UITextImage *)(auStack_368 + 0x10),pUVar38->displayVersion);
        lStack_128 = auStack_368._16_8_;
        pAStack_120 = (Anim *)auStack_368._24_4_;
        pUStack_11c = (UserState *)auStack_368._28_4_;
        UnityEngine.Rect::get_y(UVar48,&lStack_128);
        pUVar38 = *(UserState **)&pUVar44->timeSpan;
        __this = (CustomizeUI *)extraout_r0_19;
        if (pUVar38 == (UserState *)0x0) goto LAB_001d3c1e;
        if (pUVar38->serverVersion < (UserState *)0x2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppNVar2 = &pUVar38->displayVersion;
        if (*ppNVar2 != (NavigationMenuUI *)0x0) {
          pUVar38 = (UserState *)auStack_368;
          unaff_r5 = (UserState *)0x0;
          UVar48 = UITextImage::get_Rect((UITextImage *)pUVar38,*ppNVar2);
          FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),uVar57,2);
          FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),0xc0000000c0000000,2);
          lStack_138 = auStack_368._0_8_;
          pAStack_130 = (Anim *)auStack_368._8_4_;
          pUStack_12c = (UserState *)auStack_368._12_4_;
          __this_34.m_XMin = UnityEngine.Rect::get_height(UVar48,&lStack_138);
          __this_34.m_YMin = (float)extraout_var_56._0_4_;
          __this_34.m_Width = (float)extraout_var_56._4_4_;
          __this_34.m_Height = (float)extraout_var_56._8_4_;
          pvStack_378 = pvVar31;
          pAStack_374 = pAVar54;
          pAStack_370 = pAVar55;
          pUStack_36c = pUVar56;
          UnityEngine.Rect::_ctor(__this_34,left_04,top_04,width_07,height_04,&pvStack_378);
          pFVar25 = (FrUIText *)((UnityEngine_Rect *)&unaff_r8->displayVersion)->m_XMin;
          unaff_r10 = extraout_r0_20;
          if (pFVar25 != (FrUIText *)0x0) {
            FrUIText::set_Rect(pFVar25,__this_34,pvStack_378);
            pUVar38 = *(UserState **)&pUVar44->succBossStageGetMithril;
            __this = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)puVar8);
            color_07.g = (float)extraout_var_57._0_4_;
            color_07.b = (float)extraout_var_57._4_4_;
            color_07.a = (float)extraout_var_57._8_4_;
            color_07.r = extraout_s0_13;
            FrUIText::_ctor((FrUIText *)__this,(void *)0x0);
            unaff_r10 = pUVar44;
            if (pUVar38 != (UserState *)0x0) {
              if (pUVar38->serverVersion < (UserState *)0x3) {
                func_0x00e89b48();
                color_07.r = (float)func_0x00e89944();
                color_07.g = (float)extraout_var_58._0_4_;
                color_07.b = (float)extraout_var_58._4_4_;
                color_07.a = (float)extraout_var_58._8_4_;
              }
              if ((UserState *)__this != (UserState *)0x0) {
                iVar20 = func_0x00e87760(*(undefined4 *)((int)pUVar38->klass + 0x18),
                                         ((UserState *)__this)->klass);
                color_07.g = (float)extraout_var_59._0_4_;
                color_07.b = (float)extraout_var_59._4_4_;
                color_07.a = (float)extraout_var_59._8_4_;
                color_07.r = extraout_s0_14;
                if (iVar20 == 0) goto LAB_001d3b2e;
              }
              pUVar38->key = __this;
              pUVar38 = *(UserState **)&pUVar44->succBossStageGetMithril;
              if (pUVar38 != (UserState *)0x0) {
                if (pUVar38->serverVersion < (UserState *)0x3) {
                  func_0x00e89b48();
                  color_07.r = (float)func_0x00e89944();
                  color_07.g = (float)extraout_var_60._0_4_;
                  color_07.b = (float)extraout_var_60._4_4_;
                  color_07.a = (float)extraout_var_60._8_4_;
                }
                if (pUVar38->key != (FrUIText *)0x0) {
                  FrUIText::set_AlignStyle(pUVar38->key,0,(void *)0x0);
                  pUVar38 = *(UserState **)&pUVar44->succBossStageGetMithril;
                  if (pUVar38 != (UserState *)0x0) {
                    fVar53 = extraout_s4_06;
                    if (pUVar38->serverVersion < (UserState *)0x3) {
                      func_0x00e89b48();
                      color_07.r = (float)func_0x00e89944();
                      color_07.g = (float)extraout_var_61._0_4_;
                      color_07.b = (float)extraout_var_61._4_4_;
                      color_07.a = (float)extraout_var_61._8_4_;
                      fVar53 = extraout_s4_07;
                    }
                    ppUVar3 = &pUVar38->key;
                    if ((FrUIText *)*ppUVar3 != (FrUIText *)0x0) {
                      iVar20 = *(int *)(*(int *)puVar7 + 0x50);
                      pUVar38 = *(UserState **)(iVar20 + 0x15c);
                      unaff_r5 = *(UserState **)(iVar20 + 0x160);
                      __this = (CustomizeUI *)0x43480000;
                      FrUIText::Set((FrUIText *)*ppUVar3,*(System_String **)puVar12,
                                    *(System_String **)puVar13,color_07,fVar53,
                                    *(void **)(iVar20 + 0x154));
                      unaff_r8 = *(UserState **)&pUVar44->succBossStageGetMithril;
                      if (unaff_r8 != (UserState *)0x0) {
                        if (unaff_r8->serverVersion < (void *)0x3) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar38 = *(UserState **)&pUVar44->timeSpan;
                        if (pUVar38 != (UserState *)0x0) {
                          if (pUVar38->serverVersion < (UserState *)0x3) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (pUVar38->key == (UIImage *)0x0) {
LAB_001d3b1e:
                            func_0x00e899f0();
                            pUVar44 = pUVar43;
                          }
                          else {
                            UVar48 = UITextImage::get_Rect((UITextImage *)&UStack_388,pUVar38->key);
                            UStack_148 = UStack_388;
                            pAStack_140 = pvStack_380;
                            pUStack_13c = (UserState *)iStack_37c;
                            UnityEngine.Rect::get_x(UVar48,&UStack_148);
                            pUVar38 = *(UserState **)&pUVar44->timeSpan;
                            unaff_r5 = extraout_r0_21;
                            if (pUVar38 == (UserState *)0x0) goto LAB_001d3b1e;
                            if (pUVar38->serverVersion < (UserState *)0x3) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            unaff_r5 = extraout_r0_21;
                            if (pUVar38->key == (UIImage *)0x0) goto LAB_001d3b1e;
                            UVar48 = UITextImage::get_Rect((UITextImage *)&SStack_398,pUVar38->key);
                            auStack_178._32_8_ = SStack_398._ticks;
                            auStack_178._40_4_ = fStack_390;
                            auStack_178._44_4_ = fStack_38c;
                            UnityEngine.Rect::get_y(UVar48,auStack_178 + 0x20);
                            pUVar38 = *(UserState **)&pUVar44->timeSpan;
                            unaff_r5 = extraout_r0_21;
                            __this = (CustomizeUI *)extraout_r0_22;
                            if (pUVar38 == (UserState *)0x0) goto LAB_001d3b1e;
                            if (pUVar38->serverVersion < (UserState *)0x3) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            unaff_r5 = extraout_r0_21;
                            __this = (CustomizeUI *)extraout_r0_22;
                            if (pUVar38->key == (UIImage *)0x0) goto LAB_001d3b1e;
                            unaff_r5 = (UserState *)0x0;
                            UVar48 = UITextImage::get_Rect
                                               ((UITextImage *)(auStack_3c8 + 0x20),pUVar38->key);
                            FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),uVar57,2);
                            FloatVectorAdd(CONCAT44(extraout_r0_22,extraout_r0_22),
                                           0xc0000000c0000000,2);
                            auStack_178._16_8_ = auStack_3c8._32_8_;
                            auStack_178._24_8_ = auStack_3c8._40_8_;
                            __this_35.m_XMin =
                                 UnityEngine.Rect::get_height(UVar48,auStack_178 + 0x10);
                            __this_35.m_YMin = (float)extraout_var_62._0_4_;
                            __this_35.m_Width = (float)extraout_var_62._4_4_;
                            __this_35.m_Height = (float)extraout_var_62._8_4_;
                            auStack_3c8._16_4_ = pvVar31;
                            auStack_3c8._20_4_ = pAVar54;
                            auStack_3c8._24_4_ = pAVar55;
                            auStack_3c8._28_4_ = pUVar56;
                            UnityEngine.Rect::_ctor
                                      (__this_35,left_05,top_05,width_08,height_05,
                                       auStack_3c8 + 0x10);
                            uVar15 = auStack_3c8._28_4_;
                            pUVar38 = extraout_r0_23;
                            __this = (CustomizeUI *)extraout_r0_22;
                            if (unaff_r8->key == (FrUIText *)0x0) goto LAB_001d3b1e;
                            FrUIText::set_Rect(unaff_r8->key,__this_35,(void *)auStack_3c8._16_4_);
                            pvVar21 = pUVar44->version;
                            iVar20 = extraout_r2_02;
                            if (pvVar21 != (void *)0x0) {
                              iVar20 = *(int *)((int)pvVar21 + 0x24);
                            }
                            pUVar38 = (UserState *)uVar15;
                            __this = (CustomizeUI *)ui;
                            if (pvVar21 == (void *)0x0 || iVar20 == 0) goto LAB_001d3b1e;
                            pUVar38 = pUVar44->key;
                            func_0x00e97d5c(&pvStack_58,6);
                            (*(code *)*puStack_54)(pvStack_58,pUVar38);
                            pvVar21 = pUVar44->version;
                            iVar20 = extraout_r2_03;
                            if (pvVar21 != (void *)0x0) {
                              iVar20 = *(int *)((int)pvVar21 + 0x24);
                            }
                            if (pvVar21 == (void *)0x0 || iVar20 == 0) goto LAB_001d3b1e;
                            pvVar21 = pUVar44->advertVersion;
                            func_0x00e97d5c(&pvStack_58,6);
                            (*(code *)*puStack_54)(pvStack_58,pvVar21);
                            pUVar19 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
                            UIImage::_ctor(pUVar19,(void *)0x0);
                            pUVar44->exp = (int)pUVar19;
                            pUVar38 = pUVar44;
                            unaff_r5 = (UserState *)0x0;
                            pUVar43 = (UserState *)0x0;
                            if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b1e;
                            bVar14 = *(byte *)(*(int *)(*(int *)puVar11 + 0x50) + 5);
                            UIImage::AddObject(pUVar19,(UnitUI *)ui,0,
                                               *(byte *)(*(int *)(*(int *)puVar11 + 0x50) + 4),
                                               bVar14,(void *)0x0);
                            unaff_r5 = (UserState *)pUVar44->exp;
                            unaff_r8 = ui;
                            unaff_r10 = (UserState *)(uint)bVar14;
                            if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b1e;
                            UVar48 = UIImage::GetObjectRect((UIImage *)auStack_3c8,unaff_r5);
                            UIImage::set_Rect((UIImage *)unaff_r5,UVar48,(void *)auStack_3c8._0_4_);
                            pvVar21 = pUVar44->version;
                            iVar20 = extraout_r2_04;
                            if (pvVar21 != (void *)0x0) {
                              iVar20 = *(int *)((int)pvVar21 + 0x24);
                            }
                            __this = (CustomizeUI *)pUVar44;
                            unaff_r10 = (UserState *)auStack_3c8._12_4_;
                            pUVar43 = (UserState *)0x0;
                            if (pvVar21 == (void *)0x0 || iVar20 == 0) goto LAB_001d3b1e;
                            iVar20 = pUVar44->exp;
                            func_0x00e97d5c(&pvStack_58,6);
                            (*(code *)*puStack_54)(pvStack_58,iVar20);
                            UnitUI::GetModulePositionRect
                                      ((UnitUI *)(auStack_3e8 + 0x10),(int)ui,0,0,(void *)0x3);
                            lStack_88 = auStack_3e8._16_8_;
                            pAStack_80 = (Anim *)auStack_3e8._24_4_;
                            pUStack_7c = (UserState *)auStack_3e8._28_4_;
                            pUVar38 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar6);
                            UIImage::_ctor((UIImage *)pUVar38,(void *)0x0);
                            pUVar44->saveNum = (int)pUVar38;
                            unaff_r5 = ui;
                            pUVar43 = (UserState *)0x0;
                            if (pUVar38 == (UserState *)0x0) goto LAB_001d3b1e;
                            UIImage::AddObject((UIImage *)pUVar38,(UnitUI *)ui,0,4,(void *)0x0);
                            pUVar19 = (UIImage *)pUVar44->saveNum;
                            unaff_r5 = (UserState *)0x0;
                            pUVar43 = pUVar44;
                            if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b1e;
                            UVar48 = UIImage::GetObjectRect((UIImage *)auStack_3e8,pUVar19);
                            UIImage::set_Rect(pUVar19,UVar48,(void *)auStack_3e8._0_4_);
                            pUVar19 = (UIImage *)pUVar44->saveNum;
                            __this_36.m_XMin =
                                 UnityEngine.Rect::get_width(UVar48,(UserState *)&lStack_88);
                            __this_36.m_YMin = (float)extraout_var_63._0_4_;
                            __this_36.m_Width = (float)extraout_var_63._4_4_;
                            __this_36.m_Height = (float)extraout_var_63._8_4_;
                            auVar50._0_4_ =
                                 UnityEngine.Rect::get_height(__this_36,(UserState *)&lStack_88);
                            auVar50._4_12_ = extraout_var_64;
                            iStack_3ec = 0;
                            pvStack_3f0 = (void *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar50._0_8_,extraout_var_64._4_4_,extraout_var_64._8_4_,
                                       &pvStack_3f0);
                            pUVar38 = (UserState *)&lStack_88;
                            unaff_r5 = (UserState *)0x0;
                            __this = (CustomizeUI *)extraout_r0_24;
                            unaff_r8 = (UserState *)0x0;
                            unaff_r10 = (UserState *)auStack_3e8._12_4_;
                            if (pUVar19 == (UIImage *)0x0) goto LAB_001d3b1e;
                            UIImage::SetSize(pUVar19,auVar50._0_8_,pvStack_3f0);
                            UnitUI::GetModulePositionRect
                                      ((UnitUI *)(auStack_410 + 0x10),(int)ui,0,0,(void *)0x34);
                            lStack_98 = auStack_410._16_8_;
                            pAStack_90 = (Anim *)auStack_410._24_4_;
                            pUStack_8c = (UserState *)auStack_410._28_4_;
                            pFVar25 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar8);
                            value.m_YMin = (float)extraout_var_65._0_4_;
                            value.m_Width = (float)extraout_var_65._4_4_;
                            value.m_Height = (float)extraout_var_65._8_4_;
                            value.m_XMin = extraout_s0_15;
                            FrUIText::_ctor(pFVar25,(void *)0x0);
                            pUVar44->rankList = pFVar25;
                            pUVar38 = (UserState *)(auStack_410 + 0x10);
                            unaff_r5 = (UserState *)0x0;
                            __this = (CustomizeUI *)extraout_r0_24;
                            unaff_r10 = (UserState *)0x34;
                            if (pFVar25 == (FrUIText *)0x0) goto LAB_001d3b1e;
                            FrUIText::set_Rect(pFVar25,value,(void *)lStack_98);
                            __this = pUVar44->rankList;
                            iVar20 = *(int *)(*(int *)puVar7 + 0x50);
                            unaff_r8 = *(UserState **)(iVar20 + 0x144);
                            unaff_r10 = *(UserState **)(iVar20 + 0x148);
                            unaff_r5 = *(UserState **)(iVar20 + 0x14c);
                            pUVar38 = *(UserState **)(iVar20 + 0x150);
                            UnityEngine.Rect::get_width(value,&lStack_98);
                            if ((UserState *)__this == (UserState *)0x0) goto LAB_001d3b1e;
                            color_08._8_8_ = extraout_var_66._4_8_;
                            color_08.g = (float)extraout_r0_25;
                            color_08.r = (float)extraout_r0_25;
                            FrUIText::Set((FrUIText *)__this,*(System_String **)puVar12,
                                          *(System_String **)PTR_DAT_0127f084,color_08,width,
                                          unaff_r8);
                            UnitUI::GetModulePositionRect
                                      ((UnitUI *)auStack_410,(int)ui,0,0,(void *)0x35);
                            lStack_a8 = auStack_410._0_8_;
                            pAStack_a0 = (Anim *)auStack_410._8_4_;
                            pUStack_9c = (UserState *)auStack_410._12_4_;
                            pFVar25 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar8);
                            value_00.m_YMin = (float)extraout_var_67._0_4_;
                            value_00.m_Width = (float)extraout_var_67._4_4_;
                            value_00.m_Height = (float)extraout_var_67._8_4_;
                            value_00.m_XMin = extraout_s0_16;
                            FrUIText::_ctor(pFVar25,(void *)0x0);
                            pUVar44->stageState = pFVar25;
                            pUVar38 = pUVar44;
                            unaff_r5 = (UserState *)0x0;
                            unaff_r10 = (UserState *)0x35;
                            pUVar43 = (UserState *)0x0;
                            if (pFVar25 == (FrUIText *)0x0) goto LAB_001d3b1e;
                            FrUIText::set_Rect(pFVar25,value_00,(void *)lStack_a8);
                            pFVar25 = (FrUIText *)pUVar44->stageState;
                            iVar20 = *(int *)(*(int *)puVar7 + 0x50);
                            unaff_r8 = *(UserState **)(iVar20 + 0x134);
                            unaff_r10 = *(UserState **)(iVar20 + 0x138);
                            unaff_r5 = *(UserState **)(iVar20 + 0x13c);
                            pUVar38 = *(UserState **)(iVar20 + 0x140);
                            UnityEngine.Rect::get_width(value_00,&lStack_a8);
                            __this = (CustomizeUI *)(UserState *)0x0;
                            pUVar43 = pUVar44;
                            if (pFVar25 == (FrUIText *)0x0) goto LAB_001d3b1e;
                            color_09._8_8_ = extraout_var_68._4_8_;
                            color_09.g = (float)extraout_r0_26;
                            color_09.r = (float)extraout_r0_26;
                            FrUIText::Set(pFVar25,*(System_String **)puVar12,
                                          *(System_String **)PTR_DAT_0127e4c0,color_09,width_00,
                                          unaff_r8);
                            pUVar38 = pUVar22->klass;
                            func_0x00e87108(pUVar38);
                            unaff_r5 = (UserState *)func_0x00e860a0(pUVar38,4);
                            __this = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)puVar8);
                            FrUIText::_ctor((FrUIText *)__this,(void *)0x0);
                            if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b1e;
                            if (unaff_r5->serverVersion == (UserState *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if (((UserState *)__this == (UserState *)0x0) ||
                               (iVar20 = func_0x00e87760(*(undefined4 *)
                                                          ((int)unaff_r5->klass + 0x18),
                                                         ((UserState *)__this)->klass),
                               pUVar38 = pUVar44, iVar20 != 0)) {
                              ((UnityEngine_Rect *)&unaff_r5->advertVersion)->m_XMin = (float)__this
                              ;
                              __this = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)puVar8);
                              FrUIText::_ctor((FrUIText *)__this,(void *)0x0);
                              if (unaff_r5->serverVersion < (UserState *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (((UserState *)__this == (UserState *)0x0) ||
                                 (iVar20 = func_0x00e87760(*(undefined4 *)
                                                            ((int)unaff_r5->klass + 0x18),
                                                           ((UserState *)__this)->klass),
                                 pUVar38 = pUVar44, iVar20 != 0)) {
                                unaff_r5->displayVersion = __this;
                                __this = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)puVar8);
                                FrUIText::_ctor((FrUIText *)__this,(void *)0x0);
                                if (unaff_r5->serverVersion < (UserState *)0x3) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if (((UserState *)__this == (UserState *)0x0) ||
                                   (iVar20 = func_0x00e87760(*(undefined4 *)
                                                              ((int)unaff_r5->klass + 0x18),
                                                             ((UserState *)__this)->klass),
                                   pUVar38 = pUVar44, iVar20 != 0)) {
                                  unaff_r5->key = __this;
                                  __this = (CustomizeUI *)func_0x00e919f4(*(undefined4 *)puVar8);
                                  FrUIText::_ctor((FrUIText *)__this,(void *)0x0);
                                  if (unaff_r5->serverVersion < (UserState *)0x4) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if (((UserState *)__this == (UserState *)0x0) ||
                                     (iVar20 = func_0x00e87760(*(undefined4 *)
                                                                ((int)unaff_r5->klass + 0x18),
                                                               ((UserState *)__this)->klass),
                                     pUVar38 = pUVar44, iVar20 != 0)) {
                                    unaff_r5->md5Key = __this;
                                    *(UserState **)&pUVar44->stageIdx = unaff_r5;
                                    unaff_r10 = (UserState *)0x0;
                                    do {
                                      pUVar43 = (UserState *)0x0;
                                      value_01 = UnitUI::GetModulePositionRect
                                                           ((UnitUI *)(auStack_430 + 0x10),(int)ui,0
                                                            ,0,&unaff_r10->field_0x36);
                                      lStack_b8 = auStack_430._16_8_;
                                      pAStack_b0 = (Anim *)auStack_430._24_4_;
                                      pUStack_ac = (UserState *)auStack_430._28_4_;
                                      pUVar38 = *(UserState **)&pUVar44->stageIdx;
                                      if (pUVar38 == (UserState *)0x0) goto LAB_001d3b1e;
                                      if (pUVar38->serverVersion <= unaff_r10) {
                                        func_0x00e89b48();
                                        value_01.m_XMin = (float)func_0x00e89944();
                                        value_01.m_YMin = (float)extraout_var_69._0_4_;
                                        value_01.m_Width = (float)extraout_var_69._4_4_;
                                        value_01.m_Height = (float)extraout_var_69._8_4_;
                                      }
                                      pFVar25 = (FrUIText *)
                                                (&((UnityEngine_Rect *)&pUVar38->advertVersion)->
                                                  m_XMin)[(int)unaff_r10];
                                      if (pFVar25 == (FrUIText *)0x0) goto LAB_001d3b1e;
                                      pUVar38 = pUStack_ac;
                                      FrUIText::set_Rect(pFVar25,value_01,(void *)lStack_b8);
                                      pUVar43 = *(UserState **)&pUVar44->stageIdx;
                                      if (pUVar43 == (UserState *)0x0) goto LAB_001d3b1e;
                                      if (pUVar43->serverVersion <= unaff_r10) {
                                        func_0x00e89b48();
                                        value_01.m_XMin = (float)func_0x00e89944();
                                        value_01.m_YMin = (float)extraout_var_70._0_4_;
                                        value_01.m_Width = (float)extraout_var_70._4_4_;
                                        value_01.m_Height = (float)extraout_var_70._8_4_;
                                      }
                                      iVar20 = *(int *)puVar4;
                                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar20 + 0x60) == 0)) {
                                        value_01.m_XMin = (float)func_0x00e97f1c();
                                        value_01.m_YMin = (float)extraout_var_71._0_4_;
                                        value_01.m_Width = (float)extraout_var_71._4_4_;
                                        value_01.m_Height = (float)extraout_var_71._8_4_;
                                        iVar20 = *(int *)puVar4;
                                      }
                                      text = (System_String *)**(undefined4 **)(iVar20 + 0x50);
                                      iVar20 = *(int *)puVar7;
                                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar20 + 0x60) == 0)) {
                                        value_01.m_XMin = (float)func_0x00e97f1c();
                                        value_01.m_YMin = (float)extraout_var_72._0_4_;
                                        value_01.m_Width = (float)extraout_var_72._4_4_;
                                        value_01.m_Height = (float)extraout_var_72._8_4_;
                                        iVar20 = *(int *)puVar7;
                                      }
                                      iVar20 = *(int *)(iVar20 + 0x50);
                                      unaff_r5 = *(UserState **)(iVar20 + 0xf4);
                                      unaff_r8 = *(UserState **)(iVar20 + 0xf8);
                                      pUVar38 = *(UserState **)(iVar20 + 0xfc);
                                      __this = *(CustomizeUI **)(iVar20 + 0x100);
                                      UnityEngine.Rect::get_width(value_01,&lStack_b8);
                                      pFVar25 = (FrUIText *)
                                                (&((UnityEngine_Rect *)&pUVar43->advertVersion)->
                                                  m_XMin)[(int)unaff_r10];
                                      if (pFVar25 == (FrUIText *)0x0) goto LAB_001d3b1e;
                                      color_10._8_8_ = extraout_var_73._4_8_;
                                      color_10.g = (float)extraout_r0_27;
                                      color_10.r = (float)extraout_r0_27;
                                      pUVar43 = (UserState *)0x0;
                                      FrUIText::Set(pFVar25,*(System_String **)puVar12,text,color_10
                                                    ,width_01,unaff_r5);
                                      unaff_r10 = (UserState *)((int)&unaff_r10->klass + 1);
                                    } while ((int)unaff_r10 < 4);
                                    pvVar21 = pUVar44->version;
                                    iVar20 = extraout_r2_05;
                                    if (pvVar21 != (void *)0x0) {
                                      iVar20 = *(int *)((int)pvVar21 + 0x24);
                                    }
                                    unaff_r5 = pUVar44;
                                    if (pvVar21 != (void *)0x0 && iVar20 != 0) {
                                      pUVar38 = (UserState *)pUVar44->saveNum;
                                      func_0x00e97d5c(&pvStack_58,6);
                                      (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                      pvVar21 = pUVar44->version;
                                      iVar20 = extraout_r2_06;
                                      if (pvVar21 != (void *)0x0) {
                                        iVar20 = *(int *)((int)pvVar21 + 0x24);
                                      }
                                      if (pvVar21 != (void *)0x0 && iVar20 != 0) {
                                        pUVar38 = pUVar44->rankList;
                                        func_0x00e97d5c(&pvStack_58,6);
                                        (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                        pvVar21 = pUVar44->version;
                                        iVar20 = extraout_r2_07;
                                        if (pvVar21 != (void *)0x0) {
                                          iVar20 = *(int *)((int)pvVar21 + 0x24);
                                        }
                                        if (pvVar21 != (void *)0x0 && iVar20 != 0) {
                                          pUVar38 = (UserState *)pUVar44->stageState;
                                          func_0x00e97d5c(&pvStack_58,6);
                                          (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                          __this = *(CustomizeUI **)&pUVar44->stageIdx;
                                          unaff_r10 = pUVar44;
                                          if ((UserState *)__this != (UserState *)0x0) {
                                            pUVar43 = (UserState *)
                                                      &((UserState *)__this)->advertVersion;
                                            unaff_r8 = (UserState *)&pvStack_58;
                                            iVar20 = extraout_r2_08;
                                            for (unaff_r5 = (UserState *)0x0;
                                                (int)unaff_r5 <
                                                (int)((UserState *)__this)->serverVersion;
                                                unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1))
                                            {
                                              if (((UserState *)__this)->serverVersion <= unaff_r5)
                                              {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                                iVar20 = extraout_r2_10;
                                              }
                                              pvVar21 = pUVar44->version;
                                              if (pvVar21 != (void *)0x0) {
                                                iVar20 = *(int *)((int)pvVar21 + 0x24);
                                              }
                                              if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                              goto LAB_001d3b1e;
                                              pUVar38 = (UserState *)
                                                        (&((UnityEngine_Rect *)pUVar43)->m_XMin)
                                                        [(int)unaff_r5];
                                              func_0x00e97d5c(unaff_r8,6);
                                              (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                              iVar20 = extraout_r2_09;
                                            }
                                            uVar15 = *(undefined4 *)puVar9;
                                            func_0x00e87108(uVar15);
                                            pvVar21 = (void *)func_0x00e86138(uVar15,2,4);
                                            pUVar44->armorList = pvVar21;
                                            pUVar43 = (UserState *)0x0;
                                            pUVar45 = (UserState *)0x3b;
                                            pvVar21 = extraout_r2_11;
                                            do {
                                              unaff_r5 = (UserState *)0x0;
                                              pUVar22 = pUVar45;
                                              __this = (CustomizeUI *)pUVar45;
                                              do {
                                                pUVar38 = pUVar44->armorList;
                                                pUVar19 = CreateImg((CustomizeUI *)pUVar22,
                                                                    (int)__this,pvVar21);
                                                bVar47 = pUVar38 == (UserState *)0x0;
                                                ppvVar35 = extraout_r1_01;
                                                ppvVar34 = extraout_r2_12;
                                                if (!bVar47) {
                                                  ppvVar34 = (void **)((int)&unaff_r5->klass +
                                                                      (int)pUVar43 *
                                                                      (pUVar38->version->
                                                                      m_UnityRuntimeReferenceData).
                                                                      instanceID);
                                                  ppvVar35 = (void **)((int)&pUVar38->klass +
                                                                      (int)ppvVar34 *
                                                                      *(int *)((int)pUVar38->klass +
                                                                              0x80));
                                                }
                                                if (!bVar47) {
                                                  ((UnityEngine_Rect *)(ppvVar35 + 4))->m_XMin =
                                                       (float)pUVar19;
                                                  ppvVar35 = pUVar44->version;
                                                }
                                                unaff_r8 = (UserState *)&pvStack_58;
                                                if (bVar47 || ppvVar35 == (void **)0x0)
                                                goto LAB_001d3b1e;
                                                piVar39 = pUVar44->armorList;
                                                if (piVar39 != (int *)0x0) {
                                                  ppvVar34 = (void **)((UnityEngine_Rect *)
                                                                      (ppvVar35 + 9))->m_XMin;
                                                }
                                                if (piVar39 == (int *)0x0 ||
                                                    ppvVar34 == (void **)0x0) goto LAB_001d3b1e;
                                                pUVar38 = *(UserState **)
                                                           ((int)piVar39 +
                                                           (int)((int)&unaff_r5->klass +
                                                                (int)pUVar43 *
                                                                *(int *)(piVar39[2] + 8)) *
                                                           *(int *)(*piVar39 + 0x80) + 0x10);
                                                func_0x00e97d5c((UserState *)&pvStack_58,6);
                                                (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                piVar39 = pUVar44->armorList;
                                                pUVar26 = (UIControl *)0x0;
                                                if (piVar39 != (int *)0x0) {
                                                  pUVar26 = *(UIControl **)
                                                             ((int)piVar39 +
                                                             (int)((int)&unaff_r5->klass +
                                                                  (int)pUVar43 *
                                                                  *(int *)(piVar39[2] + 8)) *
                                                             *(int *)(*piVar39 + 0x80) + 0x10);
                                                }
                                                if (piVar39 == (int *)0x0 ||
                                                    pUVar26 == (UIControl *)0x0) goto LAB_001d3b1e;
                                                UIControl::set_Visible(pUVar26,false,(void *)0x0);
                                                unaff_r5 = (UserState *)((int)&unaff_r5->klass + 1);
                                                __this = (CustomizeUI *)
                                                         ((int)&((UserState *)__this)->klass + 1);
                                                pUVar22 = extraout_r0_28;
                                                pvVar21 = extraout_r2_13;
                                              } while ((int)unaff_r5 < 4);
                                              pUVar43 = (UserState *)((int)&pUVar43->klass + 1);
                                              pUVar45 = (UserState *)&pUVar45->monitor;
                                            } while ((int)pUVar43 < 2);
                                            uVar15 = *(undefined4 *)puVar9;
                                            func_0x00e87108(uVar15);
                                            pvVar21 = (void *)func_0x00e86138(uVar15,2,7);
                                            pUVar44->armorRewardList = pvVar21;
                                            pUVar45 = (UserState *)0x0;
                                            do {
                                              pUVar43 = (UserState *)0x0;
                                              do {
                                                unaff_r8 = (UserState *)0x0;
                                                unaff_r5 = pUVar44->armorRewardList;
                                                pUVar38 = (UserState *)
                                                          func_0x00e919f4(*(undefined4 *)puVar6);
                                                UIImage::_ctor((UIImage *)pUVar38,(void *)0x0);
                                                __this = (CustomizeUI *)pUVar44;
                                                unaff_r10 = pUVar45;
                                                if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b1e;
                                                *(UserState **)
                                                 ((int)&((UnityEngine_Rect *)
                                                        &unaff_r5->advertVersion)->m_XMin +
                                                 (int)((int)&pUVar43->klass +
                                                      (int)pUVar45 *
                                                      *(int *)((int)unaff_r5->version + 8)) *
                                                 *(int *)((int)unaff_r5->klass + 0x80)) = pUVar38;
                                                piVar39 = pUVar44->armorRewardList;
                                                pUVar19 = (UIImage *)0x0;
                                                if (piVar39 != (int *)0x0) {
                                                  pUVar19 = *(UIImage **)
                                                             ((int)piVar39 +
                                                             (int)((int)&pUVar43->klass +
                                                                  (int)pUVar45 *
                                                                  *(int *)(piVar39[2] + 8)) *
                                                             *(int *)(*piVar39 + 0x80) + 0x10);
                                                }
                                                if (piVar39 == (int *)0x0 ||
                                                    pUVar19 == (UIImage *)0x0) goto LAB_001d3b1e;
                                                UIImage::AddObject(pUVar19,(UnitUI *)ui,0,
                                                                   (int)((int)&pUVar45->exp + 3),
                                                                   (void *)0x0);
                                                pvVar27 = pUVar44->armorRewardList;
                                                pvVar21 = extraout_r1_02;
                                                if (pvVar27 != (void *)0x0) {
                                                  pvVar21 = *(void **)((int)pvVar27 + 0x10);
                                                }
                                                if (pvVar27 == (void *)0x0 || pvVar21 == (void *)0x0
                                                   ) goto LAB_001d3b1e;
                                                UVar48 = UIImage::GetObjectRect
                                                                   ((UIImage *)auStack_430,pvVar21);
                                                lStack_c8 = auStack_430._0_8_;
                                                pAStack_c0 = (Anim *)auStack_430._8_4_;
                                                pUStack_bc = (UserState *)auStack_430._12_4_;
                                                piVar39 = pUVar44->armorRewardList;
                                                pUVar38 = (UserState *)auStack_430;
                                                unaff_r5 = (UserState *)&lStack_c8;
                                                if (piVar39 == (int *)0x0) goto LAB_001d3b1e;
                                                unaff_r10 = *(UserState **)
                                                             ((int)piVar39 +
                                                             (int)((int)&pUVar43->klass +
                                                                  (int)pUVar45 *
                                                                  *(int *)(piVar39[2] + 8)) *
                                                             *(int *)(*piVar39 + 0x80) + 0x10);
                                                __this_37.m_XMin =
                                                     UnityEngine.Rect::get_left
                                                               (UVar48,(UserState *)&lStack_c8);
                                                __this_37.m_YMin = (float)extraout_var_74._0_4_;
                                                __this_37.m_Width = (float)extraout_var_74._4_4_;
                                                __this_37.m_Height = (float)extraout_var_74._8_4_;
                                                __this_38.m_XMin =
                                                     UnityEngine.Rect::get_width
                                                               (__this_37,(UserState *)&lStack_c8);
                                                __this_38.m_YMin = (float)extraout_var_75._0_4_;
                                                __this_38.m_Width = (float)extraout_var_75._4_4_;
                                                __this_38.m_Height = (float)extraout_var_75._8_4_;
                                                uVar58 = FloatVectorAdd(CONCAT44(extraout_r0_30,
                                                                                 extraout_r0_30),
                                                                        0x40a0000040a00000,2);
                                                uVar57 = FixedToFP(CONCAT44(pUVar43,pUVar43),0,0,0,
                                                                   0x20);
                                                uVar57 = FloatVectorMult(uVar57,uVar58,2,0x20);
                                                FloatVectorAdd(CONCAT44(extraout_r0_29,
                                                                        extraout_r0_29),uVar57,2);
                                                __this_39.m_XMin =
                                                     UnityEngine.Rect::get_top
                                                               (__this_38,(UserState *)&lStack_c8);
                                                __this_39.m_YMin = (float)extraout_var_76._0_4_;
                                                __this_39.m_Width = (float)extraout_var_76._4_4_;
                                                __this_39.m_Height = (float)extraout_var_76._8_4_;
                                                __this_40.m_XMin =
                                                     UnityEngine.Rect::get_width
                                                               (__this_39,(UserState *)&lStack_c8);
                                                __this_40.m_YMin = (float)extraout_var_77._0_4_;
                                                __this_40.m_Width = (float)extraout_var_77._4_4_;
                                                __this_40.m_Height = (float)extraout_var_77._8_4_;
                                                __this_41.m_XMin =
                                                     UnityEngine.Rect::get_height
                                                               (__this_40,(UserState *)&lStack_c8);
                                                __this_41.m_YMin = (float)extraout_var_78._0_4_;
                                                __this_41.m_Width = (float)extraout_var_78._4_4_;
                                                __this_41.m_Height = (float)extraout_var_78._8_4_;
                                                unaff_r5 = (UserState *)0x0;
                                                pvStack_440 = pvVar31;
                                                pAStack_43c = pAVar54;
                                                pAStack_438 = pAVar55;
                                                pUStack_434 = pUVar56;
                                                UnityEngine.Rect::_ctor
                                                          (__this_41,left_06,top_06,width_09,
                                                           height_06,&pvStack_440);
                                                pUVar38 = extraout_r0_31;
                                                unaff_r8 = extraout_r0_32;
                                                if (unaff_r10 == (UserState *)0x0)
                                                goto LAB_001d3b1e;
                                                UIImage::set_Rect((UIImage *)unaff_r10,__this_41,
                                                                  pvStack_440);
                                                unaff_r8 = (UserState *)0x0;
                                                pUVar38 = extraout_r0_31;
                                                if (pUVar44->version == (void *)0x0)
                                                goto LAB_001d3b1e;
                                                piVar39 = pUVar44->armorRewardList;
                                                iVar20 = extraout_r2_14;
                                                if (piVar39 != (int *)0x0) {
                                                  iVar20 = *(int *)((int)pUVar44->version + 0x24);
                                                }
                                                pUVar38 = extraout_r0_31;
                                                if (piVar39 == (int *)0x0 || iVar20 == 0)
                                                goto LAB_001d3b1e;
                                                pUVar38 = *(UserState **)
                                                           ((int)piVar39 +
                                                           (int)((int)&pUVar43->klass +
                                                                (int)pUVar45 *
                                                                *(int *)(piVar39[2] + 8)) *
                                                           *(int *)(*piVar39 + 0x80) + 0x10);
                                                func_0x00e97d5c(&pvStack_58,6);
                                                (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                piVar39 = pUVar44->armorRewardList;
                                                pUVar26 = (UIControl *)0x0;
                                                if (piVar39 != (int *)0x0) {
                                                  pUVar26 = *(UIControl **)
                                                             ((int)piVar39 +
                                                             (int)((int)&pUVar43->klass +
                                                                  (int)pUVar45 *
                                                                  *(int *)(piVar39[2] + 8)) *
                                                             *(int *)(*piVar39 + 0x80) + 0x10);
                                                }
                                                unaff_r10 = pUVar45;
                                                if (piVar39 == (int *)0x0 ||
                                                    pUVar26 == (UIControl *)0x0) goto LAB_001d3b1e;
                                                UIControl::set_Visible(pUVar26,true,(void *)0x0);
                                                pUVar43 = (UserState *)((int)&pUVar43->klass + 1);
                                              } while ((int)pUVar43 < 7);
                                              pUVar45 = (UserState *)((int)&pUVar45->klass + 1);
                                            } while ((int)pUVar45 < 2);
                                            pUVar38 = (UserState *)
                                                      func_0x00e919f4(*(undefined4 *)puVar6);
                                            UIImage::_ctor((UIImage *)pUVar38,(void *)0x0);
                                            pUVar44->weaponUpgrade = (WeaponUpgrade *)pUVar38;
                                            unaff_r5 = (UserState *)0x0;
                                            unaff_r10 = pUVar45;
                                            if (pUVar38 != (UserState *)0x0) {
                                              UIImage::AddObject((UIImage *)pUVar38,(UnitUI *)ui,1,0
                                                                 ,(void *)0x0);
                                              unaff_r5 = (UserState *)pUVar44->weaponUpgrade;
                                              if (unaff_r5 != (UserState *)0x0) {
                                                pUVar43 = (UserState *)0x0;
                                                UVar48 = UIImage::GetObjectRect
                                                                   ((UIImage *)(auStack_460 + 0x10),
                                                                    unaff_r5);
                                                UIImage::set_Rect((UIImage *)unaff_r5,UVar48,
                                                                  (void *)auStack_460._16_4_);
                                                pUVar38 = pUVar44;
                                                unaff_r10 = pUStack_444;
                                                if ((UIControl *)pUVar44->weaponUpgrade !=
                                                    (UIControl *)0x0) {
                                                  UIControl::set_Visible
                                                            ((UIControl *)pUVar44->weaponUpgrade,
                                                             false,(void *)0x0);
                                                  pvVar21 = pUVar44->version;
                                                  iVar20 = extraout_r2_15;
                                                  if (pvVar21 != (void *)0x0) {
                                                    iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                  }
                                                  unaff_r5 = ui;
                                                  unaff_r10 = pUStack_444;
                                                  if (pvVar21 != (void *)0x0 && iVar20 != 0) {
                                                    pWVar41 = pUVar44->weaponUpgrade;
                                                    func_0x00e97d5c(&pvStack_58,6);
                                                    (*(code *)*puStack_54)(pvStack_58,pWVar41);
                                                    pUVar43 = (UserState *)0x0;
                                                    UVar48 = UnitUI::GetModulePositionRect
                                                                       ((UnitUI *)auStack_460,
                                                                        (int)ui,0,0,(void *)0x12);
                                                    afStack_46c[1] = 0.0;
                                                    afStack_46c[0] = 0.0;
                                                    afStack_46c[2] = 0.0;
                                                    UnityEngine.Vector3::_ctor
                                                              (UVar48._0_12_,UVar48.m_Height,y,z,
                                                               afStack_46c);
                                                    fStack_474 = 0.0;
                                                    fStack_478 = 0.0;
                                                    pUStack_470 = (UserState *)0x0;
                                                    UnityEngine.Vector3::_ctor
                                                              (UVar48._0_12_,UVar48.m_Height,y_00,
                                                               z_00,&fStack_478);
                                                    fStack_480 = 0.0;
                                                    fStack_484 = 0.0;
                                                    fStack_47c = 0.0;
                                                    UnityEngine.Vector3::_ctor
                                                              (UVar48._0_12_,UVar48.m_Height,y_01,
                                                               z_01,&fStack_484);
                                                    unaff_r5 = (UserState *)
                                                               func_0x00e919f4(*(undefined4 *)
                                                                                PTR_DAT_0127ef68);
                                                    pUVar38 = pUStack_470;
                                                    rect.m_YMin = (float)extraout_var_79._0_4_;
                                                    rect.m_Width = (float)extraout_var_79._4_4_;
                                                    rect.m_Height = (float)extraout_var_79._8_4_;
                                                    rect.m_XMin = extraout_s0_17;
                                                    scale.y = (float)extraout_s8;
                                                    scale.x = (float)extraout_s7_02;
                                                    scale.z = extraout_s9;
                                                    rotation_00.y = (float)extraout_s11;
                                                    rotation_00.x = (float)extraout_s10;
                                                    rotation_00.z = extraout_s12;
                                                    pos.y = (float)extraout_s5_02;
                                                    pos.x = (float)extraout_s4_08;
                                                    pos.z = extraout_s6_02;
                                                    UIAvatar3D::_ctor((UIAvatar3D *)unaff_r5,rect,
                                                                      pos,scale,rotation_00,
                                                                      (void *)auStack_460._0_4_);
                                                    pUVar44->storageInfo = unaff_r5;
                                                    unaff_r8 = (UserState *)auStack_460._12_4_;
                                                    unaff_r10 = (UserState *)auStack_460._0_4_;
                                                    if ((unaff_r5 != (UserState *)0x0) &&
                                                       (UIAvatar3D::UpdateAnimation
                                                                  ((UIAvatar3D *)unaff_r5,
                                                                   (void *)0x0),
                                                       unaff_r10 = (UserState *)auStack_460._0_4_,
                                                       pUVar44->storageInfo != 0)) {
                                                      func_0x00e97d5c(&pvStack_58,0xe);
                                                      (*(code *)*puStack_54)(pvStack_58);
                                                      InitNavList((CustomizeUI *)pUVar44,method_03);
                                                      __this_10 = (UISliderAvatar *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127efb8)
                                                      ;
                                                      UISliderAvatar::_ctor(__this_10,(void *)0x0);
                                                      pUVar44->musicVolume = (float)__this_10;
                                                      pUVar38 = (UserState *)0x0;
                                                      unaff_r10 = (UserState *)auStack_460._0_4_;
                                                      if (__this_10 != (UISliderAvatar *)0x0) {
                                                        UISliderAvatar::Create
                                                                  (__this_10,(UnitUI *)ui,
                                                                   (void *)0x0);
                                                        pUVar38 = *(UserState **)PTR_DAT_0127ef94;
                                                        func_0x00e87108(pUVar38);
                                                        unaff_r5 = (UserState *)
                                                                   func_0x00e860a0(pUVar38,6);
                                                        pUVar44->succSoloBoss = unaff_r5;
                                                        pUVar43 = pUVar44;
                                                        if (unaff_r5 != (UserState *)0x0) {
                                                          unaff_r10 = (UserState *)0x4;
LAB_001d2b2c:
                                                          pUVar38 = unaff_r5->serverVersion;
                                                          __this = (CustomizeUI *)
                                                                   func_0x00e919f4(*(undefined4 *)
                                                                                    puVar6);
                                                          UIImage::_ctor((UIImage *)__this,
                                                                         (void *)0x0);
                                                          unaff_r8 = (UserState *)
                                                                     &unaff_r10[-1].
                                                                      <OperInfo>k__BackingField;
                                                          auStack_460._0_4_ = unaff_r10;
                                                          if ((int)unaff_r8 < (int)pUVar38) {
                                                            if (unaff_r5->serverVersion <= unaff_r8)
                                                            {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            if (((UserState *)__this !=
                                                                 (UserState *)0x0) &&
                                                               (iVar20 = func_0x00e87760(*(
                                                  undefined4 *)((int)unaff_r5->klass + 0x18),
                                                  ((UserState *)__this)->klass), iVar20 == 0))
                                                  goto LAB_001d3b22;
                                                  (&unaff_r5->klass)[(int)unaff_r10] = __this;
                                                  unaff_r5 = pUVar44->succSoloBoss;
                                                  if (unaff_r5 != (UserState *)0x0) {
                                                    if (unaff_r5->serverVersion <= unaff_r8) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar38 = ui;
                                                    if ((&unaff_r5->klass)[(int)unaff_r10] !=
                                                        (UIImage *)0x0) {
                                                      UIImage::AddObject((&unaff_r5->klass)
                                                                         [(int)unaff_r10],
                                                                         (UnitUI *)ui,0,
                                                                         (int)&unaff_r10->
                                                                               displayVersion,
                                                                         (void *)0x0);
                                                      __this = pUVar44->succSoloBoss;
                                                      unaff_r5 = (UserState *)
                                                                 &unaff_r10->displayVersion;
                                                      if ((UserState *)__this != (UserState *)0x0) {
                                                        unaff_r8 = (UserState *)
                                                                   &unaff_r10[-1].
                                                                    <OperInfo>k__BackingField;
                                                        unaff_r5 = (UserState *)__this;
                                                        if (((UserState *)__this)->serverVersion <=
                                                            unaff_r8) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          unaff_r5 = pUVar44->succSoloBoss;
                                                          if (unaff_r5 == (UserState *)0x0)
                                                          goto LAB_001d3b1a;
                                                        }
                                                        if (unaff_r5->serverVersion <= unaff_r8) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((&unaff_r5->klass)[(int)unaff_r10] !=
                                                            (void *)0x0) {
                                                          UVar48 = UIImage::GetObjectRect
                                                                             ((UIImage *)
                                                                              (auStack_4a4 + 0x10),
                                                                              (&unaff_r5->klass)
                                                                              [(int)unaff_r10]);
                                                          pUVar45 = pUStack_488;
                                                          if ((&((UserState *)__this)->klass)
                                                              [(int)unaff_r10] != (UIImage *)0x0) {
                                                            pUVar22 = (UserState *)0x0;
                                                            UIImage::set_Rect((&((UserState *)__this
                                                                                )->klass)
                                                                              [(int)unaff_r10],
                                                                              UVar48,(void *)
                                                  auStack_4a4._16_4_);
                                                  pvVar21 = pUVar44->version;
                                                  if (pvVar21 != (void *)0x0) {
                                                    pUVar22 = pUVar44->succSoloBoss;
                                                  }
                                                  pUVar38 = pUVar45;
                                                  __this = (CustomizeUI *)pUVar22;
                                                  if (pvVar21 != (void *)0x0 &&
                                                      pUVar22 != (UserState *)0x0) {
                                                    iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                    if (pUVar22->serverVersion <= unaff_r8) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    unaff_r5 = (UserState *)0x0;
                                                    if (iVar20 != 0) goto code_r0x001d2c2a;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_001d3b1a;
                                                  }
                                                  pUVar44->succCoopBoss = __this;
                                                  if ((UserState *)__this == (UserState *)0x0)
                                                  goto LAB_001d3b1a;
                                                  UIImage::AddObject((UIImage *)__this,(UnitUI *)ui,
                                                                     0,0x17,(void *)0x0);
                                                  pUVar38 = pUVar44->succSoloBoss;
                                                  if (pUVar38 == (UserState *)0x0)
                                                  goto LAB_001d3b1a;
                                                  unaff_r5 = pUVar44->succCoopBoss;
                                                  __this = (CustomizeUI *)
                                                           (uint)*(byte *)((int)&pUVar44->bossDate +
                                                                          1);
                                                  if (pUVar38->serverVersion <= __this) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  pvVar21 = (void *)(&((UnityEngine_Rect *)
                                                                      &pUVar38->advertVersion)->
                                                                      m_XMin)[(int)__this];
                                                  unaff_r8 = pUVar44;
                                                  if (pvVar21 == (void *)0x0) goto LAB_001d3b1a;
                                                  pUVar43 = (UserState *)0x0;
                                                  UVar48 = UIImage::get_Rect((UIImage *)auStack_4a4,
                                                                             pvVar21);
                                                  if (unaff_r5 == (UserState *)0x0)
                                                  goto LAB_001d3b1a;
                                                  UIImage::set_Rect((UIImage *)unaff_r5,UVar48,
                                                                    (void *)auStack_4a4._0_4_);
                                                  pvVar21 = pUVar44->version;
                                                  iVar20 = extraout_r2_16;
                                                  if (pvVar21 != (void *)0x0) {
                                                    iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                  }
                                                  unaff_r5 = pUVar44;
                                                  auStack_460._0_4_ = auStack_4a4._12_4_;
                                                  if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                  goto LAB_001d3b1a;
                                                  pUVar38 = pUVar44->succCoopBoss;
                                                  func_0x00e97d5c(&pvStack_58,6);
                                                  (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                  pvVar21 = pUVar44->version;
                                                  iVar20 = extraout_r2_17;
                                                  if (pvVar21 != (void *)0x0) {
                                                    iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                  }
                                                  auStack_460._0_4_ = auStack_4a4._12_4_;
                                                  if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                  goto LAB_001d3b1a;
                                                  pUVar38 = pUVar44->md5Key;
                                                  func_0x00e97d5c(&pvStack_58,6);
                                                  (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                  pvVar21 = pUVar44->version;
                                                  iVar20 = extraout_r2_18;
                                                  if (pvVar21 != (void *)0x0) {
                                                    iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                  }
                                                  auStack_460._0_4_ = auStack_4a4._12_4_;
                                                  if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                  goto LAB_001d3b1a;
                                                  pUVar38 = pUVar44->weaponList;
                                                  func_0x00e97d5c(&pvStack_58,6);
                                                  (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                  pvVar21 = pUVar44->version;
                                                  iVar20 = extraout_r2_19;
                                                  if (pvVar21 != (void *)0x0) {
                                                    iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                  }
                                                  auStack_460._0_4_ = auStack_4a4._12_4_;
                                                  if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                  goto LAB_001d3b1a;
                                                  pUVar38 = pUVar44->avatar;
                                                  func_0x00e97d5c(&pvStack_58,6);
                                                  (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                  pvVar21 = pUVar44->version;
                                                  iVar20 = extraout_r2_20;
                                                  if (pvVar21 != (void *)0x0) {
                                                    iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                  }
                                                  auStack_460._0_4_ = auStack_4a4._12_4_;
                                                  if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                  goto LAB_001d3b1a;
                                                  pvVar21 = pUVar44->bagPosition;
                                                  func_0x00e97d5c(&pvStack_58,6);
                                                  auVar51._0_4_ =
                                                       (*(code *)*puStack_54)(pvStack_58,pvVar21);
                                                  auVar51._4_12_ = extraout_var_80;
                                                  unaff_r5 = (UserState *)0x0;
                                                  unaff_r8 = (UserState *)0x0;
                                                  do {
                                                    pUVar38 = (UserState *)0x0;
                                                    do {
                                                      piVar39 = (int *)pUVar44->soundVolume;
                                                      auStack_460._0_4_ = pUVar44;
                                                      if (piVar39 == (int *)0x0) goto LAB_001d3b1a;
                                                      pUVar43 = *(UserState **)
                                                                 ((int)piVar39 +
                                                                 (int)((int)&pUVar38->klass +
                                                                      (int)unaff_r8 *
                                                                      *(int *)(piVar39[2] + 8)) *
                                                                 *(int *)(*piVar39 + 0x80) + 0x10);
                                                      uStack_4a8 = 0;
                                                      pvStack_4ac = (void *)0x0;
                                                      UnityEngine.Vector2::_ctor
                                                                (auVar51._0_8_,auVar51._8_4_,
                                                                 auVar51._12_4_,&pvStack_4ac);
                                                      if (pUVar43 == (UserState *)0x0)
                                                      goto LAB_001d3b1a;
                                                      UIControlVisible::SetClipOffs
                                                                ((UIControlVisible *)pUVar43,0,
                                                                 auVar51._0_8_,pvStack_4ac);
                                                      piVar39 = (int *)pUVar44->soundVolume;
                                                      if (piVar39 == (int *)0x0) goto LAB_001d3b1a;
                                                      __this = *(CustomizeUI **)
                                                                ((int)piVar39 +
                                                                (int)((int)&pUVar38->klass +
                                                                     (int)unaff_r8 *
                                                                     *(int *)(piVar39[2] + 8)) *
                                                                *(int *)(*piVar39 + 0x80) + 0x10);
                                                      uStack_4b0 = 0;
                                                      pvStack_4b4 = (void *)0x0;
                                                      UnityEngine.Vector2::_ctor
                                                                (auVar51._0_8_,auVar51._8_4_,
                                                                 auVar51._12_4_,&pvStack_4b4);
                                                      if ((UserState *)__this == (UserState *)0x0)
                                                      goto LAB_001d3b1a;
                                                      UIControlVisible::SetClipOffs
                                                                ((UIControlVisible *)__this,1,
                                                                 auVar51._0_8_,pvStack_4b4);
                                                      piVar39 = (int *)pUVar44->soundVolume;
                                                      if (piVar39 == (int *)0x0) goto LAB_001d3b1a;
                                                      __this = *(CustomizeUI **)
                                                                ((int)piVar39 +
                                                                (int)((int)&pUVar38->klass +
                                                                     (int)unaff_r8 *
                                                                     *(int *)(piVar39[2] + 8)) *
                                                                *(int *)(*piVar39 + 0x80) + 0x10);
                                                      uStack_4b8 = 0;
                                                      pvStack_4bc = (void *)0x0;
                                                      UnityEngine.Vector2::_ctor
                                                                (auVar51._0_8_,auVar51._8_4_,
                                                                 auVar51._12_4_,&pvStack_4bc);
                                                      if ((UserState *)__this == (UserState *)0x0)
                                                      goto LAB_001d3b1a;
                                                      UIControlVisible::SetClipOffs
                                                                ((UIControlVisible *)__this,2,
                                                                 auVar51._0_8_,pvStack_4bc);
                                                      piVar39 = (int *)pUVar44->soundVolume;
                                                      if (piVar39 == (int *)0x0) goto LAB_001d3b1a;
                                                      __this = *(CustomizeUI **)
                                                                ((int)piVar39 +
                                                                (int)((int)&pUVar38->klass +
                                                                     (int)unaff_r8 *
                                                                     *(int *)(piVar39[2] + 8)) *
                                                                *(int *)(*piVar39 + 0x80) + 0x10);
                                                      fStack_4c0 = 0.0;
                                                      pvStack_4c4 = (void *)0x0;
                                                      UnityEngine.Vector2::_ctor
                                                                (auVar51._0_8_,auVar51._8_4_,
                                                                 auVar51._12_4_,&pvStack_4c4);
                                                      if ((UserState *)__this == (UserState *)0x0)
                                                      goto LAB_001d3b1a;
                                                      UIControlVisible::SetClipOffs
                                                                ((UIControlVisible *)__this,3,
                                                                 auVar51._0_8_,pvStack_4c4);
                                                      if (pUVar44->version == (void *)0x0)
                                                      goto LAB_001d3b1a;
                                                      piVar39 = (int *)pUVar44->soundVolume;
                                                      iVar20 = extraout_r2_21;
                                                      if (piVar39 != (int *)0x0) {
                                                        iVar20 = *(int *)((int)pUVar44->version +
                                                                         0x24);
                                                      }
                                                      if (piVar39 == (int *)0x0 || iVar20 == 0)
                                                      goto LAB_001d3b1a;
                                                      __this = *(CustomizeUI **)
                                                                ((int)piVar39 +
                                                                (int)((int)&pUVar38->klass +
                                                                     (int)unaff_r8 *
                                                                     *(int *)(piVar39[2] + 8)) *
                                                                *(int *)(*piVar39 + 0x80) + 0x10);
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      auVar51._0_4_ =
                                                           (*(code *)*puStack_54)(pvStack_58,__this)
                                                      ;
                                                      auVar51._4_12_ = extraout_var_81;
                                                      pUVar38 = (UserState *)
                                                                ((int)&pUVar38->klass + 1);
                                                    } while ((int)pUVar38 < 4);
                                                    unaff_r8 = (UserState *)
                                                               ((int)&unaff_r8->klass + 1);
                                                  } while ((int)unaff_r8 < 3);
                                                  unaff_r5 = (UserState *)0x0;
                                                  do {
                                                    pvVar21 = pUVar44->version;
                                                    if (pvVar21 != (void *)0x0) {
                                                      pUVar38 = *(UserState **)&pUVar44->timeSpan;
                                                    }
                                                    unaff_r8 = (UserState *)&pvStack_58;
                                                    if (pvVar21 == (void *)0x0 ||
                                                        pUVar38 == (UserState *)0x0)
                                                    goto LAB_001d3b1a;
                                                    __this = *(CustomizeUI **)((int)pvVar21 + 0x24);
                                                    if (pUVar38->serverVersion <= unaff_r5) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((UserState *)__this == (UserState *)0x0)
                                                    goto LAB_001d3b1a;
                                                    pUVar38 = (UserState *)
                                                              (&((UnityEngine_Rect *)
                                                                &pUVar38->advertVersion)->m_XMin)
                                                              [(int)unaff_r5];
                                                    func_0x00e97d5c((UserState *)&pvStack_58,6,
                                                                    __this);
                                                    (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                    unaff_r5 = (UserState *)
                                                               ((int)&unaff_r5->klass + 1);
                                                  } while ((int)unaff_r5 < 3);
                                                  pvVar21 = pUVar44->version;
                                                  if (pvVar21 == (void *)0x0) goto LAB_001d3b1a;
                                                  unaff_r5 = (UserState *)0x0;
                                                  unaff_r8 = (UserState *)&pvStack_58;
                                                  do {
                                                    __this = *(CustomizeUI **)((int)pvVar21 + 0x24);
                                                    if (2 < (int)unaff_r5) {
                                                      if ((UserState *)__this == (UserState *)0x0)
                                                      break;
                                                      pUVar38 = (UserState *)pUVar44->storageInfo;
                                                      func_0x00e97d5c(&pvStack_58,6,__this);
                                                      (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                      if ((pUVar44->version == (void *)0x0) ||
                                                         (__this = (CustomizeUI *)ui,
                                                         *(int *)((int)pUVar44->version + 0x24) == 0
                                                         )) break;
                                                      pUVar38 = (UserState *)pUVar44->musicVolume;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_22;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                      }
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      pUVar38 = *(UserState **)&pUVar44->bInit;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_23;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                      }
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      pvVar21 = pUVar44->itemList;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,pvVar21);
                                                      pUVar38 = pUVar44->version;
                                                      unaff_r5 = (UserState *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  PTR_DAT_0127ef78);
                                                      UIDialog::_ctor((UIDialog *)unaff_r5,
                                                                      (UIStateManager *)pUVar38,1,
                                                                      (void *)0x0);
                                                      *(UserState **)&pUVar44->bPurchaseRookie =
                                                           unaff_r5;
                                                      if ((unaff_r5 == (UserState *)0x0) ||
                                                         (UIDialog::Create((UIDialog *)unaff_r5,
                                                                           (void *)0x0),
                                                         pUVar38 = (UserState *)puVar11,
                                                         *(int *)&pUVar44->bPurchaseRookie == 0))
                                                      break;
                                                      func_0x00e97d5c(&pvStack_58,0xe);
                                                      (*(code *)*puStack_54)(pvStack_58);
                                                      iVar20 = *(int *)puVar11;
                                                      unaff_r5 = *(UserState **)
                                                                  &pUVar44->bPurchaseRookie;
                                                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar20 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar20 = *(int *)puVar11;
                                                      }
                                                      if (unaff_r5 == (UserState *)0x0) break;
                                                      UIDialog::AddBGFrame
                                                                ((UIDialog *)unaff_r5,(UnitUI *)ui,0
                                                                 ,*(byte *)(*(int *)(iVar20 + 0x50)
                                                                           + 6),
                                                                 *(byte *)(*(int *)(iVar20 + 0x50) +
                                                                          7),(void *)0x0);
                                                      pUVar38 = *(UserState **)puVar5;
                                                      func_0x00e87108(pUVar38);
                                                      unaff_r8 = (UserState *)
                                                                 func_0x00e860a0(pUVar38,2);
                                                      if (unaff_r8 == (UserState *)0x0) break;
                                                      pvVar21 = unaff_r8->serverVersion;
                                                      if (pvVar21 == (void *)0x0) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        pvVar21 = unaff_r8->serverVersion;
                                                      }
                                                      *(bool *)&((UnityEngine_Rect *)
                                                                &unaff_r8->advertVersion)->m_XMin =
                                                           true;
                                                      if (pvVar21 < (void *)0x2) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      *(bool *)((int)&((UnityEngine_Rect *)
                                                                      &unaff_r8->advertVersion)->
                                                                      m_XMin + 1) = true;
                                                      unaff_r5 = *(UserState **)puVar5;
                                                      func_0x00e87108(unaff_r5);
                                                      pUVar43 = (UserState *)
                                                                func_0x00e860a0(unaff_r5,2);
                                                      if (pUVar43 == (UserState *)0x0) break;
                                                      pvVar21 = pUVar43->serverVersion;
                                                      if (pvVar21 == (void *)0x0) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        pvVar21 = pUVar43->serverVersion;
                                                      }
                                                      *(bool *)&((UnityEngine_Rect *)
                                                                &pUVar43->advertVersion)->m_XMin =
                                                           true;
                                                      if (pvVar21 < (void *)0x2) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      *(bool *)((int)&((UnityEngine_Rect *)
                                                                      &pUVar43->advertVersion)->
                                                                      m_XMin + 1) = true;
                                                      uVar15 = *(undefined4 *)puVar5;
                                                      func_0x00e87108(uVar15);
                                                      unaff_r5 = (UserState *)
                                                                 func_0x00e860a0(uVar15,2);
                                                      if (unaff_r5 == (UserState *)0x0) break;
                                                      pvVar21 = unaff_r5->serverVersion;
                                                      if (pvVar21 == (void *)0x0) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        pvVar21 = unaff_r5->serverVersion;
                                                      }
                                                      *(undefined1 *)
                                                       &((UnityEngine_Rect *)
                                                        &unaff_r5->advertVersion)->m_XMin = 0x13;
                                                      if (pvVar21 < (void *)0x2) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      *(undefined1 *)
                                                       ((int)&((UnityEngine_Rect *)
                                                              &unaff_r5->advertVersion)->m_XMin + 1)
                                                           = 0x45;
                                                      if (*(UIDialog **)&pUVar44->bPurchaseRookie ==
                                                          (UIDialog *)0x0) break;
                                                      UIDialog::AddButton(*(UIDialog **)
                                                                           &pUVar44->bPurchaseRookie
                                                                          ,0,0,(UnitUI *)ui,0,
                                                                          unaff_r8,(void *)0x0);
                                                      pUVar38 = (UserState *)0x0;
                                                      if (*(UIDialog **)&pUVar44->bPurchaseRookie ==
                                                          (UIDialog *)0x0) break;
                                                      UIDialog::AddButton(*(UIDialog **)
                                                                           &pUVar44->bPurchaseRookie
                                                                          ,0,1,(UnitUI *)ui,0,
                                                                          pUVar43,(void *)0x0);
                                                      pUVar43 = pUVar44;
                                                      if (*(UIDialog **)&pUVar44->bPurchaseRookie ==
                                                          (UIDialog *)0x0) break;
                                                      UIDialog::AddButton(*(UIDialog **)
                                                                           &pUVar44->bPurchaseRookie
                                                                          ,0,2,(UnitUI *)ui,0,
                                                                          unaff_r5,(void *)0x0);
                                                      UVar48 = UnitUI::GetModulePositionRect
                                                                         ((UnitUI *)
                                                                          (auStack_4e4 + 0x10),
                                                                          (int)ui,0,0,(void *)0x32);
                                                      lStack_d8 = auStack_4e4._16_8_;
                                                      pAStack_d0 = (Anim *)auStack_4e4._24_4_;
                                                      pUStack_cc = (UserState *)auStack_4e4._28_4_;
                                                      unaff_r5 = *(UserState **)
                                                                  &pUVar44->bPurchaseRookie;
                                                      __this_42.m_XMin =
                                                           UnityEngine.Rect::get_x
                                                                     (UVar48,(UserState *)&lStack_d8
                                                                     );
                                                      __this_42.m_YMin =
                                                           (float)extraout_var_82._0_4_;
                                                      __this_42.m_Width =
                                                           (float)extraout_var_82._4_4_;
                                                      __this_42.m_Height =
                                                           (float)extraout_var_82._8_4_;
                                                      __this_43.m_XMin =
                                                           UnityEngine.Rect::get_y
                                                                     (__this_42,
                                                                      (UserState *)&lStack_d8);
                                                      __this_43.m_YMin =
                                                           (float)extraout_var_83._0_4_;
                                                      __this_43.m_Width =
                                                           (float)extraout_var_83._4_4_;
                                                      __this_43.m_Height =
                                                           (float)extraout_var_83._8_4_;
                                                      __this_44.m_XMin =
                                                           UnityEngine.Rect::get_width
                                                                     (__this_43,
                                                                      (UserState *)&lStack_d8);
                                                      __this_44.m_YMin =
                                                           (float)extraout_var_84._0_4_;
                                                      __this_44.m_Width =
                                                           (float)extraout_var_84._4_4_;
                                                      __this_44.m_Height =
                                                           (float)extraout_var_84._8_4_;
                                                      UnityEngine.Rect::get_height
                                                                (__this_44,(UserState *)&lStack_d8);
                                                      pUVar38 = method_00;
                                                      __this = (CustomizeUI *)extraout_r0_34;
                                                      unaff_r8 = (UserState *)&lStack_d8;
                                                      auStack_460._0_4_ = extraout_r0_33;
                                                      if (unaff_r5 == (UserState *)0x0) break;
                                                      color_11._8_8_ = extraout_var_85._4_8_;
                                                      color_11.g = x;
                                                      color_11.r = x;
                                                      UIDialog::SetTextShowRect
                                                                ((UIDialog *)unaff_r5,x,x,
                                                                 extraout_var_85._4_4_,
                                                                 extraout_var_85._8_4_,method_00);
                                                      unaff_r8 = *(UserState **)
                                                                  &pUVar44->bPurchaseRookie;
                                                      iVar20 = *(int *)puVar7;
                                                      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar20 + 0x60) == 0)) {
                                                        color_11.r = (float)func_0x00e97f1c();
                                                        color_11.g = (float)extraout_var_86._0_4_;
                                                        color_11.b = (float)extraout_var_86._4_4_;
                                                        color_11.a = (float)extraout_var_86._8_4_;
                                                        iVar20 = *(int *)puVar7;
                                                      }
                                                      pUVar38 = method_00;
                                                      __this = (CustomizeUI *)extraout_r0_34;
                                                      auStack_460._0_4_ = pUVar44;
                                                      if (unaff_r8 == (UserState *)0x0) break;
                                                      iVar20 = *(int *)(iVar20 + 0x50);
                                                      unaff_r5 = (UserState *)0x0;
                                                      __this = *(CustomizeUI **)(iVar20 + 0x158);
                                                      pUVar38 = *(UserState **)(iVar20 + 0x15c);
                                                      UIDialog::SetText((UIDialog *)unaff_r8,
                                                                        *(System_String **)puVar12,
                                                                        *(System_String **)
                                                                         PTR_DAT_0127f088,color_11,
                                                                        *(int *)(iVar20 + 0x154),
                                                                        __this);
                                                      if (*(UIDialog **)&pUVar44->bPurchaseRookie ==
                                                          (UIDialog *)0x0) break;
                                                      UIDialog::SetBlock(*(UIDialog **)
                                                                          &pUVar44->bPurchaseRookie,
                                                                         false,(void *)0x0);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_24;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                      }
                                                      __this = (CustomizeUI *)ui;
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      pUVar38 = *(UserState **)
                                                                 &pUVar44->bPurchaseRookie;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                      pRVar18 = Res2DManager::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      pvVar21 = (void *)0x0;
                                                      if (pRVar18 != (Res2DManager *)0x0) {
                                                        pvVar21 = pRVar18->vUI;
                                                      }
                                                      if (pRVar18 == (Res2DManager *)0x0 ||
                                                          pvVar21 == (void *)0x0) break;
                                                      if (*(uint *)((int)pvVar21 + 0xc) < 0x12) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar38 = (UserState *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127d3ac);
                                                      fVar53 = extraout_s0_18;
                                                      UINumeric::_ctor((UINumeric *)pUVar38,
                                                                       (void *)0x0);
                                                      (pUVar44->soloSuccBossTime).kind =
                                                           (int)pUVar38;
                                                      if (pUVar38 == (UserState *)0x0) break;
                                                      pUVar43 = (UserState *)0x0;
                                                      UINumeric::set_AlignStyle
                                                                ((UINumeric *)pUVar38,1,(void *)0x0)
                                                      ;
                                                      __this_11 = (UINumeric *)
                                                                  (pUVar44->soloSuccBossTime).kind;
                                                      if (__this_11 == (UINumeric *)0x0) break;
                                                      UINumeric::set_SpacingOffsetX
                                                                (__this_11,fVar53,(void *)0xc0e00000
                                                                );
                                                      unaff_r5 = (UserState *)
                                                                 (pUVar44->soloSuccBossTime).kind;
                                                      pUVar45 = (UserState *)0x3a;
                                                      UVar48 = UnitUI::GetModulePositionRect
                                                                         ((UnitUI *)auStack_4e4,
                                                                          (int)ui,0,0,(void *)0x3a);
                                                      pUVar38 = pUVar44;
                                                      unaff_r8 = ui;
                                                      auStack_460._0_4_ = pUVar45;
                                                      if (unaff_r5 == (UserState *)0x0) break;
                                                      UINumeric::set_Rect((UINumeric *)unaff_r5,
                                                                          UVar48,(void *)auStack_4e4
                                                                                         ._0_4_);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_25;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                      }
                                                      __this = (CustomizeUI *)pUVar44;
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      pUVar38 = (UserState *)
                                                                (pUVar44->soloSuccBossTime).kind;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_26;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                      }
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      pUVar38 = *(UserState **)&pUVar44->bagNum;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_27;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                      }
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      pvVar21 = pUVar44->mithril;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,pvVar21);
                                                      pUVar38 = (UserState *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127d3c4);
                                                      UISliderTag::_ctor((UISliderTag *)pUVar38,
                                                                         (void *)0x0);
                                                      *(UserState **)&pUVar44->bPlayMusic = pUVar38;
                                                      if (pUVar38 == (UserState *)0x0) break;
                                                      UISliderTag::Create((UISliderTag *)pUVar38,
                                                                          (UnitUI *)ui,0,(void *)0x0
                                                                         );
                                                      ResetUITag((CustomizeUI *)pUVar44,method_04);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_28;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x28);
                                                      }
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      uVar15._0_1_ = pUVar44->bPlayMusic;
                                                      uVar15._1_1_ = pUVar44->bPlaySound;
                                                      uVar15._2_1_ = pUVar44->bBladePad;
                                                      uVar15._3_1_ = pUVar44->field_0x67;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,uVar15);
                                                      puVar6 = PTR_DAT_0127cb14;
                                                      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 +
                                                                     0xad) & 1) != 0) &&
                                                         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60)
                                                          == 0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar32 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      pUVar38 = (UserState *)puVar6;
                                                      if (pGVar32 == (GameApp *)0x0) break;
                                                      if (pGVar32->openfreemithril == false)
                                                      goto LAB_001d3718;
                                                      pUVar28 = (UIClickButton *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar10);
                                                      UIClickButton::_ctor(pUVar28,(void *)0x0);
                                                      pUVar44->gametime = (int)pUVar28;
                                                      pUVar38 = (UserState *)0x0;
                                                      pUVar43 = (UserState *)0x0;
                                                      if (pUVar28 == (UIClickButton *)0x0) break;
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pUVar28,0,
                                                                 (UnitUI *)ui,0,0x5a,(void *)0x0);
                                                      pUVar38 = ui;
                                                      auStack_460._0_4_ = (UserState *)0x5a;
                                                      if ((UIButtonBase *)pUVar44->gametime ==
                                                          (UIButtonBase *)0x0) break;
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pUVar44->gametime,1
                                                                 ,(UnitUI *)ui,0,0x5a,(void *)0x0);
                                                      unaff_r5 = (UserState *)pUVar44->gametime;
                                                      pUVar43 = (UserState *)0x0;
                                                      if (unaff_r5 == (UserState *)0x0) break;
                                                      UVar48 = UIButtonBase::GetObjectRect
                                                                         ((UIButtonBase *)
                                                                          (auStack_504 + 0x10),
                                                                          (int)unaff_r5,(void *)0x0)
                                                      ;
                                                      UIClickButton::set_Rect
                                                                ((UIClickButton *)unaff_r5,UVar48,
                                                                 (void *)auStack_504._16_4_);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_29;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                      }
                                                      auStack_460._0_4_ = pUStack_4e8;
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      iVar20 = pUVar44->gametime;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,iVar20);
                                                      pUVar28 = (UIClickButton *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar10);
                                                      UIClickButton::_ctor(pUVar28,(void *)0x0);
                                                      pUVar44->shownotify = (int)pUVar28;
                                                      pUVar38 = (UserState *)0x0;
                                                      auStack_460._0_4_ = pUStack_4e8;
                                                      pUVar43 = (UserState *)0x0;
                                                      if (pUVar28 == (UIClickButton *)0x0) break;
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pUVar28,0,
                                                                 (UnitUI *)ui,0,0x5b,(void *)0x0);
                                                      pUVar38 = ui;
                                                      auStack_460._0_4_ = (UserState *)0x5b;
                                                      if ((UIButtonBase *)pUVar44->shownotify ==
                                                          (UIButtonBase *)0x0) break;
                                                      pUVar43 = (UserState *)0x0;
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pUVar44->shownotify
                                                                 ,1,(UnitUI *)ui,0,0x5b,(void *)0x0)
                                                      ;
                                                      unaff_r5 = (UserState *)pUVar44->shownotify;
                                                      if (unaff_r5 == (UserState *)0x0) break;
                                                      UVar48 = UIButtonBase::GetObjectRect
                                                                         ((UIButtonBase *)
                                                                          auStack_504,(int)unaff_r5,
                                                                          (void *)0x0);
                                                      UIClickButton::set_Rect
                                                                ((UIClickButton *)unaff_r5,UVar48,
                                                                 (void *)auStack_504._0_4_);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_30;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x24);
                                                      }
                                                      auStack_460._0_4_ = auStack_504._12_4_;
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      iVar20 = pUVar44->shownotify;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,iVar20);
                                                      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar6 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar32 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      pUVar38 = (UserState *)puVar6;
                                                      auStack_460._0_4_ = auStack_504._12_4_;
                                                      if (pGVar32 == (GameApp *)0x0) break;
                                                      bVar14 = GameApp::get_AppStatus
                                                                         (pGVar32,(void *)0x0);
                                                      pUVar26 = (UIControl *)pUVar44->gametime;
                                                      auStack_460._0_4_ = auStack_504._12_4_;
                                                      if (pUVar26 == (UIControl *)0x0) break;
                                                      if (bVar14 != 1) {
                                                        UIControl::set_Visible
                                                                  (pUVar26,false,(void *)0x0);
                                                        auStack_460._0_4_ = auStack_504._12_4_;
                                                        if ((UIControl *)pUVar44->gametime !=
                                                            (UIControl *)0x0) {
                                                          UIControl::set_Enable
                                                                    ((UIControl *)pUVar44->gametime,
                                                                     false,(void *)0x0);
                                                          auStack_460._0_4_ = auStack_504._12_4_;
                                                          if ((UIControl *)pUVar44->shownotify !=
                                                              (UIControl *)0x0) {
                                                            UIControl::set_Visible
                                                                      ((UIControl *)
                                                                       pUVar44->shownotify,false,
                                                                       (void *)0x0);
                                                            pUVar26 = (UIControl *)
                                                                      pUVar44->shownotify;
                                                            auStack_460._0_4_ = auStack_504._12_4_;
                                                            if (pUVar26 != (UIControl *)0x0) {
                                                              bVar47 = false;
                                                              goto LAB_001d36c6;
                                                            }
                                                          }
                                                        }
                                                        break;
                                                      }
                                                      UIControl::set_Visible
                                                                (pUVar26,true,(void *)0x0);
                                                      auStack_460._0_4_ = auStack_504._12_4_;
                                                      if ((UIControl *)pUVar44->gametime ==
                                                          (UIControl *)0x0) break;
                                                      UIControl::set_Enable
                                                                ((UIControl *)pUVar44->gametime,true
                                                                 ,(void *)0x0);
                                                      auStack_460._0_4_ = auStack_504._12_4_;
                                                      if ((UIControl *)pUVar44->shownotify ==
                                                          (UIControl *)0x0) break;
                                                      UIControl::set_Visible
                                                                ((UIControl *)pUVar44->shownotify,
                                                                 true,(void *)0x0);
                                                      pUVar26 = (UIControl *)pUVar44->shownotify;
                                                      auStack_460._0_4_ = auStack_504._12_4_;
                                                      if (pUVar26 == (UIControl *)0x0) break;
                                                      bVar47 = true;
LAB_001d36c6:
                                                      UIControl::set_Enable
                                                                (pUVar26,bVar47,(void *)0x0);
                                                      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar6 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar32 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      auStack_460._0_4_ = auStack_504._12_4_;
                                                      if ((pGVar32 == (GameApp *)0x0) ||
                                                         (pUVar45 = GameApp::GetUserState
                                                                              (pGVar32,(void *)0x0),
                                                         auStack_460._0_4_ = auStack_504._12_4_,
                                                         pUVar45 == (UserState *)0x0)) break;
                                                      bVar14 = UserState::GetRewardStatus
                                                                         (pUVar45,(void *)0x0);
                                                      pUVar45 = (UserState *)auStack_504._12_4_;
                                                      if (bVar14 == 2) {
                                                        auStack_460._0_4_ = auStack_504._12_4_;
                                                        if ((UIControl *)pUVar44->shownotify ==
                                                            (UIControl *)0x0) break;
                                                        UIControl::set_Visible
                                                                  ((UIControl *)pUVar44->shownotify,
                                                                   false,(void *)0x0);
                                                      }
LAB_001d3718:
                                                      pUVar43 = (UserState *)0x0;
                                                      unaff_r5 = pUVar44->version;
                                                      pUVar38 = (UserState *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127ee64);
                                                      UIPanelX::_ctor((UIPanelX *)pUVar38,
                                                                      (void *)0x0);
                                                      pUVar38->cash = unaff_r5;
                                                      pUVar44->displayVersion = pUVar38;
                                                      auStack_460._0_4_ = pUVar45;
                                                      if ((pUVar38 == (UserState *)0x0) ||
                                                         (NavigationMenuUI::Create
                                                                    ((NavigationMenuUI *)pUVar38,
                                                                     method_05),
                                                         pUVar44->displayVersion == (void *)0x0))
                                                      break;
                                                      func_0x00e97d5c(&pvStack_58,0xe);
                                                      (*(code *)*puStack_54)(pvStack_58);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_31;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x28);
                                                      }
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      pvVar21 = pUVar44->displayVersion;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,pvVar21);
                                                      unaff_r5 = pUVar44->version;
                                                      pUVar38 = (UserState *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127eeb8);
                                                      RefuelUI::_ctor((RefuelUI *)pUVar38,
                                                                      (UIStateManager *)unaff_r5,
                                                                      method_19);
                                                      *(UserState **)&pUVar44->bTwitter = pUVar38;
                                                      if ((pUVar38 == (UserState *)0x0) ||
                                                         (RefuelUI::Create((RefuelUI *)pUVar38,
                                                                           method_06),
                                                         iVar20._0_1_ = pUVar44->bTwitter,
                                                         iVar20._1_1_ = pUVar44->bFacebook,
                                                         iVar20._2_1_ = pUVar44->bGotoIAP,
                                                         iVar20._3_1_ = pUVar44->field_0x8b,
                                                         iVar20 == 0)) break;
                                                      func_0x00e97d5c(&pvStack_58,0xd);
                                                      (*(code *)*puStack_54)(pvStack_58);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_32;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x28);
                                                      }
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      uVar42._0_1_ = pUVar44->bTwitter;
                                                      uVar42._1_1_ = pUVar44->bFacebook;
                                                      uVar42._2_1_ = pUVar44->bGotoIAP;
                                                      uVar42._3_1_ = pUVar44->field_0x8b;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,uVar42);
                                                      unaff_r5 = pUVar44->version;
                                                      pUVar38 = (UserState *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127e7f0);
                                                      UIPanelX::_ctor((UIPanelX *)pUVar38,
                                                                      (void *)0x0);
                                                      pUVar38->cash = unaff_r5;
                                                      pUVar44->discountstatus = (int)pUVar38;
                                                      if ((pUVar38 == (UserState *)0x0) ||
                                                         (MessageBoxUI::Create
                                                                    ((MessageBoxUI *)pUVar38,
                                                                     method_07),
                                                         pUVar44->discountstatus == 0)) break;
                                                      func_0x00e97d5c(&pvStack_58,0xd);
                                                      (*(code *)*puStack_54)(pvStack_58);
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_33;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x28);
                                                      }
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      iVar20 = pUVar44->discountstatus;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      (*(code *)*puStack_54)(pvStack_58,iVar20);
                                                      pUVar38 = pUVar44->version;
                                                      unaff_r5 = (UserState *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  PTR_DAT_0127e7d4);
                                                      IAPUI::_ctor((IAPUI *)unaff_r5,
                                                                   (UIStateManager *)pUVar38,
                                                                   method_20);
                                                      pUVar44->discounttime = unaff_r5;
                                                      pvVar21 = pUVar44->version;
                                                      iVar20 = extraout_r2_34;
                                                      if (pvVar21 != (void *)0x0) {
                                                        iVar20 = *(int *)((int)pvVar21 + 0x28);
                                                        pUVar43 = pUVar44;
                                                      }
                                                      if (pvVar21 == (void *)0x0 || iVar20 == 0)
                                                      break;
                                                      func_0x00e97d5c(&pvStack_58,6);
                                                      auVar52._0_4_ =
                                                           (*(code *)*puStack_54)
                                                                     (pvStack_58,unaff_r5);
                                                      auVar52._4_12_ = extraout_var_87;
                                                      unaff_r10 = (UserState *)0x0;
                                                      unaff_r8 = (UserState *)
                                                                 UnityEngine.Resources::Load
                                                                           ((void *)0x0,
                                                                            *(System_String **)
                                                                             PTR_DAT_0127f08c,
                                                                            (void *)0x0);
                                                      uStack_50c = 0;
                                                      pvStack_510 = (void *)0x0;
                                                      pUStack_508 = (UserState *)0x0;
                                                      UnityEngine.Vector3::_ctor
                                                                (auVar52._0_12_,auVar52._12_4_,y_02,
                                                                 z_02,&pvStack_510);
                                                      __this_45 = (UnityEngine_Rect)
                                                                  UnityEngine.Quaternion::
                                                                  get_identity(auStack_520,
                                                                               (void *)0x0);
                                                      pUVar38 = pUStack_508;
                                                      rotation.x = __this_45.m_Height;
                                                      rotation.y = (float)extraout_s4_09;
                                                      rotation.w = (float)extraout_s6_03;
                                                      rotation.z = (float)extraout_s5_03;
                                                      __this_12 = UnityEngine.Object::Instantiate
                                                                            ((void *)0x0,
                                                                             (UnityEngine_Object *)
                                                                             unaff_r8,__this_45.
                                                                                      _0_12_,
                                                                             rotation,pvStack_510);
                                                      if ((__this_12 == (UnityEngine_Object *)0x0)
                                                         || (__this_12->klass !=
                                                             *(void **)PTR_DAT_0127c750))
                                                      goto LAB_001d3c26;
                                                      *(UnityEngine_Object **)
                                                       ((int)&(pUVar43->soloSuccBossTime).ticks.
                                                              _ticks + 4) = __this_12;
                                                      unaff_r5 = pUStack_514;
                                                      pUVar45 = pUStack_518;
                                                      if (__this_12 != (UnityEngine_Object *)0x0) {
                                                        unaff_r5 = (UserState *)
                                                                   UnityEngine.GameObject::
                                                                   get_transform((
                                                  UnityEngine_GameObject *)__this_12,(void *)0x0);
                                                  uStack_528 = 0;
                                                  pvStack_52c = (void *)0x0;
                                                  uStack_524 = 0;
                                                  UnityEngine.Vector3::_ctor
                                                            (__this_45._0_12_,__this_45.m_Height,
                                                             y_03,z_03,&pvStack_52c);
                                                  pUVar38 = (UserState *)0x0;
                                                  __this = (CustomizeUI *)pUStack_518;
                                                  auStack_460._0_4_ = unaff_r10;
                                                  if (unaff_r5 != (UserState *)0x0) {
                                                    UnityEngine.Transform::set_position
                                                              ((UnityEngine_Transform *)unaff_r5,
                                                               __this_45._0_12_,pvStack_52c);
                                                    pUVar29 = *(UnityEngine_GameObject **)
                                                               ((int)&(pUVar43->soloSuccBossTime).
                                                                      ticks._ticks + 4);
                                                    if (pUVar29 != (UnityEngine_GameObject *)0x0) {
                                                      unaff_r5 = (UserState *)
                                                                 UnityEngine.GameObject::
                                                                 get_transform(pUVar29,(void *)0x0);
                                                      uStack_534 = 0;
                                                      pvStack_538 = (void *)0x0;
                                                      uStack_530 = 0;
                                                      UnityEngine.Vector3::_ctor
                                                                (__this_45._0_12_,__this_45.m_Height
                                                                 ,y_04,z_04,&pvStack_538);
                                                      pUVar38 = (UserState *)0x0;
                                                      if (unaff_r5 != (UserState *)0x0) {
                                                        UnityEngine.Transform::Rotate
                                                                  ((UnityEngine_Transform *)unaff_r5
                                                                   ,__this_45._0_12_,pvStack_538);
                                                        pUVar29 = *(UnityEngine_GameObject **)
                                                                   ((int)&(pUVar43->soloSuccBossTime
                                                                          ).ticks._ticks + 4);
                                                        if (pUVar29 != (UnityEngine_GameObject *)0x0
                                                           ) {
                                                          unaff_r5 = (UserState *)0x0;
                                                          pUVar30 = UnityEngine.GameObject::
                                                                    get_transform(pUVar29,(void *)
                                                  0x0);
                                                  uStack_540 = 0;
                                                  pvStack_544 = (void *)0x0;
                                                  uStack_53c = 0;
                                                  UnityEngine.Vector3::_ctor
                                                            (__this_45._0_12_,__this_45.m_Height,
                                                             y_05,z_05,&pvStack_544);
                                                  pUVar38 = (UserState *)0x0;
                                                  if (pUVar30 != (UnityEngine_Transform *)0x0) {
                                                    UnityEngine.Transform::set_localScale
                                                              (pUVar30,__this_45._0_12_,pvStack_544)
                                                    ;
                                                    pUVar38 = (UserState *)
                                                              UnityEngine.GameObject::Find
                                                                        ((void *)0x0,
                                                                         *(System_String **)
                                                                          PTR_DAT_0127f090,
                                                                         (void *)0x0);
                                                    if (pUVar38 != (UserState *)0x0) {
                                                      __this = (CustomizeUI *)0x0;
                                                      pUVar30 = UnityEngine.GameObject::
                                                                get_transform((
                                                  UnityEngine_GameObject *)pUVar38,(void *)0x0);
                                                  uStack_54c = 0;
                                                  pvStack_550 = (void *)0x0;
                                                  uStack_548 = 0;
                                                  UnityEngine.Vector3::_ctor
                                                            (__this_45._0_12_,__this_45.m_Height,
                                                             y_06,z_06,&pvStack_550);
                                                  unaff_r5 = (UserState *)0x0;
                                                  if (pUVar30 != (UnityEngine_Transform *)0x0) {
                                                    UnityEngine.Transform::set_position
                                                              (pUVar30,__this_45._0_12_,pvStack_550)
                                                    ;
                                                    if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0
                                                        ) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
                                                    {
                                                      __this_45.m_XMin = (float)func_0x00e97f1c();
                                                      __this_45.m_YMin =
                                                           (float)extraout_var_88._0_4_;
                                                      __this_45.m_Width =
                                                           (float)extraout_var_88._4_4_;
                                                      __this_45.m_Height =
                                                           (float)extraout_var_88._8_4_;
                                                    }
                                                    bVar47 = UIConstant::Is16By9((void *)0x0,
                                                                                 (void *)0x0);
                                                    unaff_r5 = (UserState *)(uint)bVar47;
                                                    pUVar38 = (UserState *)
                                                              UnityEngine.GameObject::get_camera
                                                                        ((UnityEngine_GameObject *)
                                                                         pUVar38,(void *)0x0);
                                                    pUVar43 = (UserState *)0x0;
                                                    if (unaff_r5 == (UserState *)0x1) {
                                                      pvStack_560 = pvVar31;
                                                      pAStack_55c = pAVar54;
                                                      pAStack_558 = pAVar55;
                                                      pUStack_554 = pUVar56;
                                                      UnityEngine.Rect::_ctor
                                                                (__this_45,left_07,top_07,width_10,
                                                                 height_07,&pvStack_560);
                                                      auStack_460._0_4_ = (UserState *)0x3f800000;
                                                      if (pUVar38 != (UserState *)0x0) {
                                                        pvVar31 = pvStack_560;
LAB_001d3af0:
                                                        UnityEngine.Camera::set_rect
                                                                  ((UnityEngine_Camera *)pUVar38,
                                                                   __this_45,pvVar31);
                                                        return;
                                                      }
                                                    }
                                                    else {
                                                      pvStack_570 = pvVar31;
                                                      pAStack_56c = pAVar54;
                                                      pAStack_568 = pAVar55;
                                                      pUStack_564 = pUVar56;
                                                      UnityEngine.Rect::_ctor
                                                                (__this_45,left_07,top_07,width_10,
                                                                 height_07,&pvStack_570);
                                                      auStack_460._0_4_ = (UserState *)0x3f800000;
                                                      if (pUVar38 != (UserState *)0x0) {
                                                        pvVar31 = pvStack_570;
                                                        goto LAB_001d3af0;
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
                                                  }
                                                  goto LAB_001d3c2a;
                                                  }
                                                  pUVar38 = *(UserState **)
                                                             &pUVar44->succBossStageGetMithril;
                                                  if (pUVar38 == (UserState *)0x0) break;
                                                  if (pUVar38->serverVersion <= unaff_r5) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((UserState *)__this == (UserState *)0x0)
                                                  break;
                                                  pUVar38 = (UserState *)
                                                            (&((UnityEngine_Rect *)
                                                              &pUVar38->advertVersion)->m_XMin)
                                                            [(int)unaff_r5];
                                                  func_0x00e97d5c(unaff_r8,6,__this);
                                                  (*(code *)*puStack_54)(pvStack_58,pUVar38);
                                                  pvVar21 = pUVar44->version;
                                                  unaff_r5 = (UserState *)
                                                             ((int)&unaff_r5->klass + 1);
                                                  if (pvVar21 == (void *)0x0) break;
                                                  } while( true );
                                                  }
LAB_001d3b1a:
                                                  func_0x00e899f0();
                                                  unaff_r10 = (UserState *)auStack_460._0_4_;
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
                                    goto LAB_001d3b1e;
                                  }
                                }
                              }
                            }
                          }
LAB_001d3b22:
                          func_0x00e89c8c();
                          func_0x001c50f0();
                        }
                      }
                    }
                  }
                  func_0x00e899f0();
                  unaff_r11 = pUVar44;
                  goto LAB_001d3b2e;
                }
              }
            }
            goto LAB_001d3b36;
          }
        }
        goto LAB_001d3c22;
      }
      goto LAB_001d3c2e;
    }
  }
  pUVar22 = pUVar43;
  func_0x00e899f0();
LAB_001d3c5e:
  pCVar23 = (CustomizeUI *)func_0x00e899f0();
  uStackY_5d4 = 0x1d3c63;
  pUStackY_5ec = pUVar44;
  pUStackY_5e8 = unaff_r10;
  pUStackY_5e4 = pUVar38;
  pUStackY_5e0 = pUVar22;
  pUStackY_5dc = pUVar45;
  puStackY_5d8 = auStack_50 + 0x48;
  if (cRam0141e334 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141e334 = '\x01';
  }
  if ((pCVar23->userState != (UserState *)0x0) &&
     (pvVar31 = UserState::GetAvatar(pCVar23->userState,(void *)0x0), pvVar31 != (void *)0x0)) {
    iVar20 = 4;
    while( true ) {
      uVar37 = iVar20 - 4;
      if ((int)*(uint *)((int)pvVar31 + 0xc) <= (int)uVar37) break;
      pvVar21 = pCVar23->m_equipSel;
      if (*(uint *)((int)pvVar31 + 0xc) <= uVar37) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pvVar21 == (void *)0x0) goto LAB_001d3d7a;
      if (*(uint *)((int)pvVar21 + 0xc) <= uVar37) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar21 + iVar20 * 4) = *(undefined4 *)((int)pvVar31 + iVar20 * 4);
      iVar20 = iVar20 + 1;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar32 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar32 != (GameApp *)0x0) &&
        (pUVar38 = GameApp::GetUserState(pGVar32,(void *)0x0), pUVar38 != (UserState *)0x0)) &&
       (pvVar21 = UserState::GetBattleWeapons(pUVar38,(void *)0x0), pvVar21 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_5f4,0x1f);
      __this_13 = (Weapon *)(*(code *)*puStackY_5f0)(uStackY_5f4,0);
      if (__this_13 != (Weapon *)0x0) {
        pvVar21 = pCVar23->m_equipSel;
        iVar20 = Weapon::GetGunID(__this_13,(void *)0x0);
        if (pvVar21 != (void *)0x0) {
          pvVar27 = extraout_r2_35;
          if (*(uint *)((int)pvVar21 + 0xc) < 6) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar27 = extraout_r2_36;
          }
          *(int *)((int)pvVar21 + 0x24) = iVar20;
          pPVar33 = InitSkills(pCVar23,pvVar31,pvVar27);
          pCVar23->playerSkillPrev = pPVar33;
          pPVar33 = InitSkills(pCVar23,pCVar23->m_equipSel,method_21);
          pCVar23->playerSkill = pPVar33;
          return;
        }
      }
    }
  }
LAB_001d3d7a:
  uVar57 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar57,(void *)0x0);
  ((UIPanelX *)uVar57)[1].klass = (void *)((ulonglong)uVar57 >> 0x20);
  return;
code_r0x001d2c2a:
  __this = (&pUVar22->klass)[(int)unaff_r10];
  func_0x00e97d5c(&pvStack_58,6,iVar20);
  (*(code *)*puStack_54)(pvStack_58,__this);
  unaff_r5 = pUVar44->succSoloBoss;
  unaff_r10 = (UserState *)((int)&unaff_r10->klass + 1);
  auStack_460._0_4_ = unaff_r10;
  if (unaff_r5 == (UserState *)0x0) goto LAB_001d3b1a;
  goto LAB_001d2b2c;
}
