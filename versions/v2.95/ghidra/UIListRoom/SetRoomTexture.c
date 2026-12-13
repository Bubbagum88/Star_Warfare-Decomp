// UIListRoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIListRoom__SetRoomTexture (UIListRoom_o* __this, int32_t listID, UnitUI_o* ui, Room_o* room, const MethodInfo* method);
// RVA 0x82720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetRoomTexture(UIListRoom *__this,int listID,UnitUI *ui,Room *room,void *method)

{
  FrUIText *pFVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  byte bVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  UIImage *pUVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  FrUIText *extraout_r0_01;
  FrUIText *extraout_r0_02;
  UIControl *pUVar11;
  FrUIText *extraout_r0_03;
  undefined4 extraout_r0_04;
  FrUIText *extraout_r0_05;
  FrUIText *extraout_r0_06;
  System_String *pSVar12;
  undefined4 extraout_r0_07;
  int iVar13;
  FrUIText *extraout_r0_08;
  FrUIText *extraout_r0_09;
  FrUIText *extraout_r0_10;
  undefined4 extraout_r0_11;
  FrUIText *extraout_r0_12;
  FrUIText *extraout_r0_13;
  undefined4 extraout_r0_14;
  FrUIText *extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  FrUIText *extraout_r0_18;
  FrUIText *extraout_r0_19;
  FrUIText *extraout_r0_20;
  FrUIText *extraout_r0_21;
  FrUIText *extraout_r0_22;
  undefined4 extraout_r0_23;
  FrUIText *extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  FrUIText *extraout_r0_27;
  FrUIText *extraout_r0_28;
  FrUIText *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  void *pvVar14;
  void *extraout_r2;
  void *extraout_r2_00;
  float extraout_r2_01;
  float fVar15;
  float extraout_r2_02;
  float extraout_r2_03;
  float extraout_r2_04;
  int extraout_r2_05;
  uint module;
  FrUIText *pFVar16;
  FrUIText *pFVar17;
  FrUIText *pFVar18;
  FrUIText *pFVar19;
  FrUIText *pFVar20;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Rect UVar21;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_10 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_18 [12];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_14;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float left_02;
  float extraout_s4_02;
  float extraout_s4_03;
  float left_03;
  float width;
  float left_04;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float left_09;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float top_09;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float width_10;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  float height_09;
  void *pvVar23;
  FrFont *pFVar24;
  FrUIText *pFVar25;
  FrUIText *pFVar26;
  undefined8 unaff_d11;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStackY_610;
  undefined4 uStackY_60c;
  undefined4 uStackY_608;
  undefined4 uStackY_604;
  FrUIText *pFStackY_600;
  FrUIText *pFStackY_5fc;
  undefined1 *puStackY_5f8;
  undefined4 uStackY_5f4;
  FrUIText *in_stack_fffffa10;
  FrUIText *pFStack_5bc;
  FrUIText *pFStack_5b4;
  FrUIText *pFStack_5b0;
  void *pvStack_5a4;
  FrFont *pFStack_5a0;
  FrUIText *pFStack_59c;
  FrUIText *pFStack_598;
  undefined1 auStack_594 [20];
  FrFont *pFStack_580;
  FrUIText *pFStack_57c;
  FrUIText *pFStack_578;
  undefined1 auStack_574 [20];
  FrFont *pFStack_560;
  FrUIText *pFStack_55c;
  FrUIText *pFStack_558;
  void *pvStack_554;
  FrFont *pFStack_550;
  FrUIText *pFStack_54c;
  FrUIText *pFStack_548;
  undefined1 auStack_544 [16];
  undefined1 auStack_534 [20];
  FrFont *pFStack_520;
  FrUIText *pFStack_51c;
  FrUIText *pFStack_518;
  undefined1 auStack_514 [48];
  undefined1 auStack_4e4 [20];
  FrFont *pFStack_4d0;
  FrUIText *pFStack_4cc;
  FrUIText *pFStack_4c8;
  void *pvStack_4c4;
  FrFont *pFStack_4c0;
  FrUIText *pFStack_4bc;
  FrUIText *pFStack_4b8;
  undefined1 auStack_4b4 [16];
  undefined1 auStack_4a4 [20];
  FrFont *pFStack_490;
  FrUIText *pFStack_48c;
  FrUIText *pFStack_488;
  void *pvStack_484;
  FrFont *pFStack_480;
  FrUIText *pFStack_47c;
  FrUIText *pFStack_478;
  undefined1 auStack_474 [20];
  FrFont *pFStack_460;
  FrUIText *pFStack_45c;
  FrUIText *pFStack_458;
  undefined1 auStack_454 [20];
  FrFont *pFStack_440;
  FrUIText *pFStack_43c;
  FrUIText *pFStack_438;
  void *pvStack_434;
  FrFont *pFStack_430;
  FrUIText *pFStack_42c;
  FrUIText *pFStack_428;
  undefined1 auStack_424 [20];
  FrFont *pFStack_410;
  FrUIText *pFStack_40c;
  FrUIText *pFStack_408;
  undefined1 auStack_404 [16];
  bool abStack_3f4 [4];
  byte abStack_3f0 [4];
  void *pvStack_3ec;
  FrFont *pFStack_3e8;
  FrUIText *pFStack_3e4;
  FrUIText *pFStack_3e0;
  undefined1 auStack_3dc [20];
  FrFont *pFStack_3c8;
  FrUIText *pFStack_3c4;
  FrUIText *pFStack_3c0;
  undefined1 auStack_3bc [20];
  void *pvStack_3a8;
  void *pvStack_3a4;
  FrFont *pFStack_3a0;
  void *pvStack_39c;
  FrFont *pFStack_398;
  FrUIText *pFStack_394;
  FrUIText *pFStack_390;
  undefined1 auStack_38c [20];
  FrFont *pFStack_378;
  FrUIText *pFStack_374;
  FrUIText *pFStack_370;
  undefined1 auStack_36c [20];
  FrFont *pFStack_358;
  FrUIText *pFStack_354;
  FrUIText *pFStack_350;
  void *pvStack_34c;
  FrFont *pFStack_348;
  FrUIText *pFStack_344;
  FrUIText *pFStack_340;
  undefined1 auStack_33c [20];
  FrFont *pFStack_328;
  FrUIText *pFStack_324;
  FrUIText *pFStack_320;
  undefined1 auStack_31c [20];
  FrFont *pFStack_308;
  FrUIText *pFStack_304;
  FrUIText *pFStack_300;
  void *pvStack_2fc;
  FrFont *pFStack_2f8;
  FrUIText *pFStack_2f4;
  FrUIText *pFStack_2f0;
  undefined1 auStack_2ec [20];
  FrFont *pFStack_2d8;
  FrUIText *pFStack_2d4;
  FrUIText *pFStack_2d0;
  undefined1 auStack_2cc [20];
  FrFont *pFStack_2b8;
  FrUIText *pFStack_2b4;
  FrUIText *pFStack_2b0;
  void *pvStack_2ac;
  FrFont *pFStack_2a8;
  FrUIText *pFStack_2a4;
  FrUIText *pFStack_2a0;
  void *pvStack_29c;
  FrFont *pFStack_298;
  FrUIText *pFStack_294;
  FrUIText *pFStack_290;
  void *pvStack_28c;
  FrFont *pFStack_288;
  FrUIText *pFStack_284;
  FrUIText *pFStack_280;
  longlong lStack_27c;
  UnityEngine_Color UStack_274;
  FrUIText *pFStack_264;
  FrUIText *pFStack_260;
  void *pvStack_25c;
  FrFont *pFStack_258;
  FrUIText *pFStack_254;
  FrUIText *pFStack_250;
  void *pvStack_24c;
  FrFont *pFStack_248;
  FrUIText *pFStack_244;
  FrUIText *pFStack_240;
  longlong lStack_23c;
  FrUIText *pFStack_234;
  FrUIText *pFStack_230;
  void *pvStack_22c;
  FrFont *pFStack_228;
  FrUIText *pFStack_224;
  FrUIText *pFStack_220;
  void *pvStack_21c;
  FrFont *pFStack_218;
  FrUIText *pFStack_214;
  FrUIText *pFStack_210;
  longlong lStack_20c;
  UnityEngine_Color UStack_204;
  FrUIText *pFStack_1f4;
  FrUIText *pFStack_1f0;
  void *pvStack_1ec;
  FrFont *pFStack_1e8;
  FrUIText *pFStack_1e4;
  FrUIText *pFStack_1e0;
  longlong lStack_1dc;
  FrUIText *pFStack_1d4;
  FrUIText *pFStack_1d0;
  void *pvStack_1cc;
  FrFont *pFStack_1c8;
  FrUIText *pFStack_1c4;
  FrUIText *pFStack_1c0;
  void *pvStack_1bc;
  FrFont *pFStack_1b8;
  FrUIText *pFStack_1b4;
  FrUIText *pFStack_1b0;
  void *pvStack_1ac;
  FrFont *pFStack_1a8;
  FrUIText *pFStack_1a4;
  FrUIText *pFStack_1a0;
  short asStack_19c [2];
  longlong lStack_198;
  FrUIText *pFStack_190;
  FrUIText *pFStack_18c;
  void *pvStack_188;
  FrFont *pFStack_184;
  FrUIText *pFStack_180;
  FrUIText *pFStack_17c;
  void *pvStack_178;
  FrFont *pFStack_174;
  FrUIText *pFStack_170;
  FrUIText *pFStack_16c;
  longlong lStack_168;
  FrUIText *pFStack_160;
  FrUIText *pFStack_15c;
  undefined1 auStack_158 [92];
  FrUIText *pFStack_fc;
  void *pvStack_f8;
  FrFont *pFStack_f4;
  FrUIText *pFStack_f0;
  FrUIText *pFStack_ec;
  void *pvStack_e8;
  FrFont *pFStack_e4;
  FrUIText *pFStack_e0;
  FrUIText *pFStack_dc;
  void *pvStack_d8;
  FrFont *pFStack_d4;
  FrUIText *pFStack_d0;
  FrUIText *pFStack_cc;
  void *pvStack_c8;
  FrFont *pFStack_c4;
  FrUIText *pFStack_c0;
  FrUIText *pFStack_bc;
  longlong lStack_b8;
  FrUIText *pFStack_b0;
  FrUIText *pFStack_ac;
  void *pvStack_a8;
  FrFont *pFStack_a4;
  FrUIText *pFStack_a0;
  FrUIText *pFStack_9c;
  void *pvStack_98;
  FrFont *pFStack_94;
  FrUIText *pFStack_90;
  FrUIText *pFStack_8c;
  void *pvStack_88;
  FrFont *pFStack_84;
  FrUIText *pFStack_80;
  FrUIText *pFStack_7c;
  void *pvStack_78;
  FrFont *pFStack_74;
  FrUIText *pFStack_70;
  FrUIText *pFStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141c658 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar8;
  }
  pvVar23 = (void *)0x0;
  pFVar24 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pFVar25 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar26 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_78 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  lStack_b8 = ZEXT48(pFVar24) << 0x20;
  pFStack_ac = pFVar26;
  pFStack_b0 = pFVar25;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  auStack_158._80_4_ = 0.0;
  auStack_158._64_4_ = (void *)0x0;
  auStack_158._48_4_ = 0.0;
  auStack_158._32_8_ = ZEXT48(pFVar24) << 0x20;
  auStack_158._44_4_ = pFVar26;
  auStack_158._40_4_ = pFVar25;
  auStack_158._16_4_ = (void *)0x0;
  auStack_158._0_4_ = (void *)0x0;
  lStack_168 = ZEXT48(pFVar24) << 0x20;
  pFStack_15c = pFVar26;
  pFStack_160 = pFVar25;
  pvStack_178 = (void *)0x0;
  pvStack_188 = (void *)0x0;
  lStack_198 = ZEXT48(pFVar24) << 0x20;
  pFStack_18c = pFVar26;
  pFStack_190 = pFVar25;
  asStack_19c[0] = 0;
  pvStack_88 = (void *)0x0;
  pvStack_1ac = (void *)0x0;
  pvStack_1bc = (void *)0x0;
  pvStack_1cc = (void *)0x0;
  lStack_1dc = ZEXT48(pFVar24) << 0x20;
  pFStack_1d0 = pFVar26;
  pFStack_1d4 = pFVar25;
  pvStack_1ec = (void *)0x0;
  UStack_204.b = 0.0;
  lStack_20c = ZEXT48(pFVar24) << 0x20;
  UStack_204.g = (float)pFVar26;
  UStack_204.r = (float)pFVar25;
  pvStack_21c = (void *)0x0;
  pvStack_22c = (void *)0x0;
  lStack_23c = ZEXT48(pFVar24) << 0x20;
  pFStack_230 = pFVar26;
  pFStack_234 = pFVar25;
  pvStack_24c = (void *)0x0;
  pvStack_25c = (void *)0x0;
  UStack_274.b = 0.0;
  lStack_27c = ZEXT48(pFVar24) << 0x20;
  UStack_274.g = (float)pFVar26;
  UStack_274.r = (float)pFVar25;
  pvStack_28c = (void *)0x0;
  pvStack_29c = (void *)0x0;
  pvStack_2ac = (void *)0x0;
  pFVar16 = (FrUIText *)0x141c658;
  pFVar18 = (FrUIText *)room;
  pFStack_2a8 = pFVar24;
  pFStack_2a4 = pFVar25;
  pFStack_2a0 = pFVar26;
  pFStack_298 = pFVar24;
  pFStack_294 = pFVar25;
  pFStack_290 = pFVar26;
  pFStack_288 = pFVar24;
  pFStack_284 = pFVar25;
  pFStack_280 = pFVar26;
  UStack_274.a = (float)pFVar24;
  pFStack_264 = pFVar25;
  pFStack_260 = pFVar26;
  pFStack_258 = pFVar24;
  pFStack_254 = pFVar25;
  pFStack_250 = pFVar26;
  pFStack_248 = pFVar24;
  pFStack_244 = pFVar25;
  pFStack_240 = pFVar26;
  pFStack_228 = pFVar24;
  pFStack_224 = pFVar25;
  pFStack_220 = pFVar26;
  pFStack_218 = pFVar24;
  pFStack_214 = pFVar25;
  pFStack_210 = pFVar26;
  UStack_204.a = (float)pFVar24;
  pFStack_1f4 = pFVar25;
  pFStack_1f0 = pFVar26;
  pFStack_1e8 = pFVar24;
  pFStack_1e4 = pFVar25;
  pFStack_1e0 = pFVar26;
  pFStack_1c8 = pFVar24;
  pFStack_1c4 = pFVar25;
  pFStack_1c0 = pFVar26;
  pFStack_1b8 = pFVar24;
  pFStack_1b4 = pFVar25;
  pFStack_1b0 = pFVar26;
  pFStack_1a8 = pFVar24;
  pFStack_1a4 = pFVar25;
  pFStack_1a0 = pFVar26;
  pFStack_184 = pFVar24;
  pFStack_180 = pFVar25;
  pFStack_17c = pFVar26;
  pFStack_174 = pFVar24;
  pFStack_170 = pFVar25;
  pFStack_16c = pFVar26;
  auStack_158._4_4_ = pFVar24;
  auStack_158._8_4_ = pFVar25;
  auStack_158._12_4_ = pFVar26;
  auStack_158._20_4_ = pFVar24;
  auStack_158._24_4_ = pFVar25;
  auStack_158._28_4_ = pFVar26;
  auStack_158._52_4_ = pFVar24;
  auStack_158._56_4_ = pFVar25;
  auStack_158._60_4_ = pFVar26;
  auStack_158._68_4_ = pFVar24;
  auStack_158._72_4_ = pFVar25;
  auStack_158._76_4_ = pFVar26;
  auStack_158._84_4_ = pFVar24;
  auStack_158._88_4_ = pFVar25;
  pFStack_fc = pFVar26;
  pFStack_f4 = pFVar24;
  pFStack_f0 = pFVar25;
  pFStack_ec = pFVar26;
  pFStack_e4 = pFVar24;
  pFStack_e0 = pFVar25;
  pFStack_dc = pFVar26;
  pFStack_d4 = pFVar24;
  pFStack_d0 = pFVar25;
  pFStack_cc = pFVar26;
  pFStack_c4 = pFVar24;
  pFStack_c0 = pFVar25;
  pFStack_bc = pFVar26;
  pFStack_a4 = pFVar24;
  pFStack_a0 = pFVar25;
  pFStack_9c = pFVar26;
  pFStack_94 = pFVar24;
  pFStack_90 = pFVar25;
  pFStack_8c = pFVar26;
  pFStack_84 = pFVar24;
  pFStack_80 = pFVar25;
  pFStack_7c = pFVar26;
  pFStack_74 = pFVar24;
  pFStack_70 = pFVar25;
  pFStack_6c = pFVar26;
  if (room == (Room *)0x0) {
LAB_0008845a:
    __this = (UIListRoom *)pFVar18;
    listID = (int)pFVar16;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    pFVar17 = (FrUIText *)listID;
    pFVar19 = (FrUIText *)__this;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
    pFVar16 = pFVar17;
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
    __this = (UIListRoom *)pFVar19;
LAB_0008847e:
    func_0x00e899f0();
    pFVar18 = (FrUIText *)__this;
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    __this = (UIListRoom *)pFVar18;
    listID = (int)pFVar16;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    pFVar19 = (FrUIText *)__this;
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    pFVar17 = pFVar19;
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
    pFVar16 = (FrUIText *)listID;
    pFVar18 = pFVar17;
LAB_000884aa:
    pFVar17 = pFVar18;
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
    pFVar19 = pFVar17;
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    pFVar16 = (FrUIText *)0x0;
    sVar7 = Room::getPing(room,(void *)0x0);
    if (0x32 < sVar7) {
      if (sVar7 < 0x65) {
        pFVar16 = (FrUIText *)0x1;
      }
      else if (sVar7 < 0xc9) {
        pFVar16 = (FrUIText *)0x2;
      }
      else {
        pFVar16 = (FrUIText *)0x3;
        if (0x15e < sVar7) {
          pFVar16 = (FrUIText *)0x4;
        }
      }
    }
    pFVar18 = (FrUIText *)room;
    if (__this->m_roomLst == (void *)0x0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      listID = (int)pFVar16;
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
      pFVar16 = (FrUIText *)listID;
LAB_000883d2:
      listID = (int)pFVar16;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      pFVar19 = pFVar18;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      pFVar17 = (FrUIText *)listID;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      pFVar16 = pFVar17;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      pFVar17 = pFVar19;
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      pFVar18 = pFVar17;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
      listID = (int)pFVar16;
LAB_00088412:
      pFVar17 = (FrUIText *)listID;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      pFVar16 = pFVar17;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      pFVar17 = pFVar18;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
      pFVar19 = pFVar17;
LAB_0008843a:
      pFVar17 = pFVar19;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
      pFVar19 = pFVar17;
LAB_00088442:
      func_0x00e899f0();
      pFVar17 = pFVar19;
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
      pFVar18 = pFVar17;
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    if (iVar9 == 0) goto LAB_000883a6;
    if ((*(UIControl **)(iVar9 + 0x40) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x40),true,(void *)0x0),
       __this->m_roomLst == (void *)0x0)) goto LAB_000883aa;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    pUVar10 = (UIImage *)0x0;
    if (iVar9 != 0) {
      pUVar10 = *(UIImage **)(iVar9 + 0x40);
    }
    if (iVar9 == 0 || pUVar10 == (UIImage *)0x0) goto LAB_00088482;
    in_stack_fffffa10 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar10,ui,10,(int)pFVar16,(void *)0x0);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    if (iVar9 == 0) goto LAB_000883ae;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883b2;
    pFVar18 = *(FrUIText **)(iVar9 + 0x40);
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    if (iVar9 == 0) goto LAB_000883b2;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883b6;
    pFVar16 = (FrUIText *)(auStack_2cc + 0x10);
    UVar21 = UIImage::get_Rect((UIImage *)pFVar16,*(void **)(iVar9 + 0x3c));
    pvStack_88 = (void *)auStack_2cc._16_4_;
    pFStack_84 = pFStack_2b8;
    pFStack_80 = pFStack_2b4;
    pFStack_7c = pFStack_2b0;
    UnityEngine.Rect::get_x(UVar21,&pvStack_88);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar29 = (*(code *)*puStack_64)(uStack_68,listID);
    pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
    iVar9 = (int)uVar29;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
      pFStack_5b4 = pFVar18;
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_00088486;
    pFVar16 = (FrUIText *)auStack_2cc;
    UVar21 = UIImage::get_Rect((UIImage *)pFVar16,pvVar14);
    pvStack_98 = (void *)auStack_2cc._0_4_;
    pFStack_94 = (FrFont *)auStack_2cc._4_4_;
    pFStack_90 = (FrUIText *)auStack_2cc._8_4_;
    pFStack_8c = (FrUIText *)auStack_2cc._12_4_;
    UnityEngine.Rect::get_width(UVar21,&pvStack_98);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    if (iVar9 == 0) goto LAB_000883ba;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883be;
    UVar21 = UIImage::get_Rect((UIImage *)(auStack_2ec + 0x10),*(void **)(iVar9 + 0x3c));
    pvStack_a8 = (void *)auStack_2ec._16_4_;
    pFStack_a4 = pFStack_2d8;
    pFStack_a0 = pFStack_2d4;
    pFStack_9c = pFStack_2d0;
    UnityEngine.Rect::get_y(UVar21,&pvStack_a8);
    pFVar16 = extraout_r0_01;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar29 = (*(code *)*puStack_64)(uStack_68,listID);
    pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
    iVar9 = (int)uVar29;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
    }
    pFVar16 = extraout_r0_01;
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_0008848a;
    UVar21 = UIImage::get_Rect((UIImage *)auStack_2ec,pvVar14);
    uVar27 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_r0_00,extraout_r0_00),2);
    uVar29 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0xc2a00000);
    FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0xc1a00000c1a00000,2);
    FloatVectorAdd(uVar27,uVar29,2);
    lStack_b8 = auStack_2ec._0_8_;
    pFStack_b0 = (FrUIText *)auStack_2ec._8_4_;
    pFStack_ac = (FrUIText *)auStack_2ec._12_4_;
    UVar21.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_b8);
    UVar21.m_YMin = (float)extraout_var._0_4_;
    UVar21.m_Width = (float)extraout_var._4_4_;
    UVar21.m_Height = (float)extraout_var._8_4_;
    in_stack_fffffa10 = extraout_r0_02;
    pvStack_2fc = pvVar23;
    pFStack_2f8 = pFVar24;
    pFStack_2f4 = pFVar25;
    pFStack_2f0 = pFVar26;
    UnityEngine.Rect::_ctor(UVar21,left,top,width_00,height,&pvStack_2fc);
    pFVar19 = pFStack_2f0;
    pFVar16 = extraout_r0_02;
    pFVar18 = (FrUIText *)0x0;
    if ((pFStack_5b4 == (FrUIText *)0x0) ||
       (in_stack_fffffa10 = pFStack_2f0,
       UIImage::set_Rect((UIImage *)pFStack_5b4,UVar21,pvStack_2fc), pFVar16 = pFVar19,
       pFVar18 = (FrUIText *)__this, __this->m_roomLst == (void *)0x0)) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    pUVar11 = (UIControl *)0x0;
    if (iVar9 != 0) {
      pUVar11 = *(UIControl **)(iVar9 + 0x44);
    }
    if (iVar9 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_0008848e;
    UIControl::set_Visible(pUVar11,true,(void *)0x0);
    bVar4 = Room::getGameMode(room,(void *)0x0);
    pFVar19 = (FrUIText *)__this;
    if (bVar4 == 2) {
      if (__this->m_roomLst != (void *)0x0) {
        func_0x00e97d5c(&uStack_68,0x1f);
        iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
        if (iVar9 != 0) {
          pFVar16 = *(FrUIText **)(iVar9 + 0x44);
          bVar4 = Room::getMapID(room,(void *)0x0);
          puVar3 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pFVar17 = (FrUIText *)0x0;
          if (pFVar16 != (FrUIText *)0x0) {
            iVar9 = 8;
            module = (uint)bVar4 - *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 100);
            pFVar20 = (FrUIText *)ui;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    bVar4 = Room::getGameMode(room,(void *)0x0);
    pFVar20 = (FrUIText *)(uint)bVar4;
    pFVar17 = (FrUIText *)listID;
    if (__this->m_roomLst == (void *)0x0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    pFVar16 = (FrUIText *)listID;
    if (iVar9 == 0) goto LAB_0008847e;
    pFVar16 = *(FrUIText **)(iVar9 + 0x44);
    bVar4 = Room::getMapID(room,(void *)0x0);
    puVar3 = PTR_DAT_0127cb44;
    module = (uint)bVar4;
    if (pFVar20 != (FrUIText *)0x1) {
      iVar13 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      pFVar17 = (FrUIText *)__this;
      if (pFVar16 != (FrUIText *)0x0) {
        iVar9 = 9;
        module = (module - *(int *)(*(int *)(iVar13 + 0x50) + 0x60)) -
                 *(int *)(*(int *)(iVar13 + 0x50) + 100);
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (pFVar16 == (FrUIText *)0x0) goto LAB_0008847e;
    iVar9 = 7;
LAB_00086cb2:
    in_stack_fffffa10 = (FrUIText *)0x0;
    UIImage::SetTexture((UIImage *)pFVar16,ui,iVar9,module,(void *)0x0);
    pFVar16 = (FrUIText *)listID;
    pFVar17 = (FrUIText *)__this;
    if (__this->m_roomLst == (void *)0x0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    pvVar14 = extraout_r2;
    if (iVar9 != 0) {
      pvVar14 = __this->m_roomLst;
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_00088492;
    pUVar10 = *(UIImage **)(iVar9 + 0x44);
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar27 = (*(code *)*puStack_64)(uStack_68,listID);
    pvVar14 = (void *)((ulonglong)uVar27 >> 0x20);
    iVar9 = (int)uVar27;
    pFVar19 = pFVar20;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
      pFVar19 = (FrUIText *)listID;
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_00088496;
    listID = (int)(auStack_31c + 0x10);
    UVar21 = UIImage::get_Rect((UIImage *)listID,pvVar14);
    pvStack_c8 = (void *)auStack_31c._16_4_;
    pFStack_c4 = pFStack_308;
    pFStack_c0 = pFStack_304;
    pFStack_bc = pFStack_300;
    UnityEngine.Rect::get_x(UVar21,&pvStack_c8);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    if (iVar9 == 0) goto LAB_000883c6;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883ca;
    listID = (int)auStack_31c;
    UVar21 = UIImage::get_Rect((UIImage *)listID,*(void **)(iVar9 + 0x3c));
    pvStack_d8 = (void *)auStack_31c._0_4_;
    pFStack_d4 = (FrFont *)auStack_31c._4_4_;
    pFStack_d0 = (FrUIText *)auStack_31c._8_4_;
    pFStack_cc = (FrUIText *)auStack_31c._12_4_;
    UnityEngine.Rect::get_width(UVar21,&pvStack_d8);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar27 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    pvVar14 = (void *)((ulonglong)uVar27 >> 0x20);
    iVar9 = (int)uVar27;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_0008849a;
    UVar21 = UIImage::get_Rect((UIImage *)(auStack_33c + 0x10),pvVar14);
    pvStack_e8 = (void *)auStack_33c._16_4_;
    pFStack_e4 = pFStack_328;
    pFStack_e0 = pFStack_324;
    pFStack_dc = pFStack_320;
    UnityEngine.Rect::get_y(UVar21,&pvStack_e8);
    listID = (int)extraout_r0_05;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    if (iVar9 == 0) goto LAB_000883ce;
    pFVar16 = extraout_r0_05;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883d2;
    UVar21 = UIImage::get_Rect((UIImage *)auStack_33c,*(void **)(iVar9 + 0x3c));
    uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                            CONCAT44(extraout_r0_04,extraout_r0_04),2);
    __this_00._4_12_ = UVar21._4_12_;
    __this_00.m_XMin = -92.0;
    uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f8000003f800000,2);
    uVar28 = FloatVectorAdd(uVar28,uVar29,2);
    pvStack_f8 = (void *)auStack_33c._0_4_;
    pFStack_f4 = (FrFont *)auStack_33c._4_4_;
    pFStack_f0 = (FrUIText *)auStack_33c._8_4_;
    pFStack_ec = (FrUIText *)auStack_33c._12_4_;
    uVar28 = FloatVectorAdd(uVar28,__this_00._0_8_,2);
    __this_01.m_XMin = UnityEngine.Rect::get_height(__this_00,&pvStack_f8);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    in_stack_fffffa10 = extraout_r0_06;
    pvStack_34c = pvVar23;
    pFStack_348 = pFVar24;
    pFStack_344 = pFVar25;
    pFStack_340 = pFVar26;
    UnityEngine.Rect::_ctor(__this_01,left_00,top_00,width_01,height_00,&pvStack_34c);
    listID = (int)pFStack_340;
    pFVar16 = extraout_r0_06;
    if (pUVar10 == (UIImage *)0x0) goto LAB_000883d2;
    in_stack_fffffa10 = pFStack_340;
    UIImage::set_Rect(pUVar10,__this_01,pvStack_34c);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_68,0x1f);
    listID = (*(code *)*puStack_64)(uStack_68,pFVar19);
    pSVar12 = Room::getRoomName(room,(void *)0x0);
    pFVar18 = pFVar19;
    if ((FrUIText *)listID == (FrUIText *)0x0) goto LAB_000883d6;
    (((FrUIText *)listID)->m_Color).g = (float)pSVar12;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar30 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    pvVar14 = (void *)((ulonglong)uVar30 >> 0x20);
    iVar13 = (int)uVar30;
    pFVar17 = extraout_r0_03;
    if (iVar13 != 0) {
      pvVar14 = *(void **)(iVar13 + 0x3c);
      pFVar17 = pFVar19;
    }
    if (iVar13 == 0 || pvVar14 == (void *)0x0) goto LAB_0008849e;
    listID = (int)(auStack_36c + 0x10);
    UVar21 = UIImage::get_Rect((UIImage *)listID,pvVar14);
    auStack_158._80_4_ = auStack_36c._16_4_;
    auStack_158._84_4_ = pFStack_358;
    auStack_158._88_4_ = pFStack_354;
    pFStack_fc = pFStack_350;
    UnityEngine.Rect::get_x(UVar21,auStack_158 + 0x50);
    puVar3 = PTR_DAT_0127ccd8;
    pFStack_5b4 = (FrUIText *)PTR_DAT_0127ccd8;
    iVar13 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar3;
    }
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883de;
    uVar8 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar13 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    if (iVar13 == 0) goto LAB_000883de;
    if (*(void **)(iVar13 + 0x3c) == (void *)0x0) goto LAB_000883e2;
    listID = (int)auStack_36c;
    UVar21 = UIImage::get_Rect((UIImage *)listID,*(void **)(iVar13 + 0x3c));
    auStack_158._64_4_ = auStack_36c._0_4_;
    auStack_158._68_4_ = auStack_36c._4_4_;
    auStack_158._72_4_ = auStack_36c._8_4_;
    auStack_158._76_4_ = auStack_36c._12_4_;
    UnityEngine.Rect::get_y(UVar21,auStack_158 + 0x40);
    pFVar19 = extraout_r0_08;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar30 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pvVar14 = (void *)((ulonglong)uVar30 >> 0x20);
    iVar13 = (int)uVar30;
    if (iVar13 != 0) {
      pvVar14 = *(void **)(iVar13 + 0x3c);
    }
    if (iVar13 == 0 || pvVar14 == (void *)0x0) goto LAB_000884a2;
    UVar21 = UIImage::get_Rect((UIImage *)(auStack_38c + 0x10),pvVar14);
    auStack_158._48_4_ = auStack_38c._16_4_;
    auStack_158._52_4_ = pFStack_378;
    auStack_158._56_4_ = pFStack_374;
    auStack_158._60_4_ = pFStack_370;
    UnityEngine.Rect::get_height(UVar21,auStack_158 + 0x30);
    listID = (int)extraout_r0_09;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar13 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    if (iVar13 == 0) goto LAB_000883e6;
    listID = (int)extraout_r0_09;
    if (*(void **)(iVar13 + 0x3c) == (void *)0x0) goto LAB_000883ea;
    pFVar19 = (FrUIText *)0x0;
    UVar21 = UIImage::get_Rect((UIImage *)auStack_38c,*(void **)(iVar13 + 0x3c));
    uVar30 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar8),
                            CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
    uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),0x42700000);
    uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar27,2);
    uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uVar28 = FloatVectorAdd(uVar30,0x4180000041800000,2);
    auStack_158._32_8_ = auStack_38c._0_8_;
    auStack_158._40_8_ = auStack_38c._8_8_;
    FloatVectorSub(uVar28,CONCAT44(extraout_r0_09,extraout_r0_09),2,0x20);
    __this_02.m_XMin = UnityEngine.Rect::get_height(UVar21,auStack_158 + 0x20);
    __this_02.m_YMin = (float)extraout_var_01._0_4_;
    __this_02.m_Width = (float)extraout_var_01._4_4_;
    __this_02.m_Height = (float)extraout_var_01._8_4_;
    pvStack_39c = pvVar23;
    pFStack_398 = pFVar24;
    pFStack_394 = pFVar25;
    pFStack_390 = pFVar26;
    UnityEngine.Rect::_ctor(__this_02,left_01,top_01,width_02,height_01,&pvStack_39c);
    in_stack_fffffa10 = pFStack_394;
    UIConstant::GetRectForScreenAdaptived((FrUIText *)(auStack_3bc + 0x10),__this_02,(void *)0x0);
    listID = (int)(auStack_3bc + 0x10);
    if (iVar9 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar9 + 0x50) = auStack_3bc._16_4_;
    *(void **)(iVar9 + 0x54) = pvStack_3a8;
    *(void **)(iVar9 + 0x58) = pvStack_3a4;
    *(FrFont **)(iVar9 + 0x5c) = pFStack_3a0;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    if (iVar9 == 0) goto LAB_000883ee;
    if ((*(UIControl **)(iVar9 + 100) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 100),true,(void *)0x0),
       __this->m_roomLst == (void *)0x0)) goto LAB_000883f2;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pFVar16 = pFVar17;
    if (iVar9 == 0) goto LAB_0008843a;
    listID = (int)__this;
    if (*(int *)(iVar9 + 100) == 0) {
LAB_00087380:
      pFVar16 = pFVar17;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if ((iVar9 == 0) || (*(UIControl **)(iVar9 + 0x60) == (UIControl *)0x0)) goto LAB_000883f6;
      UIControl::set_Visible(*(UIControl **)(iVar9 + 0x60),true,(void *)0x0);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_000883fa;
      pFVar18 = *(FrUIText **)(iVar9 + 0x60);
      abStack_3f0[0] = Room::getJoinedPlayer(room,(void *)0x0);
      puVar2 = PTR_DAT_0127ca3c;
      pFVar19 = (FrUIText *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_3f0);
      abStack_3f4[0] = (bool)Room::getMaxPlayer(room,(void *)0x0);
      pvVar14 = (void *)func_0x00e91990(*(undefined4 *)puVar2,abStack_3f4);
      color_00.g = (float)extraout_var_06._0_4_;
      color_00.b = (float)extraout_var_06._4_4_;
      color_00.a = (float)extraout_var_06._8_4_;
      color_00.r = extraout_s0_00;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_07._0_4_;
        color_00.b = (float)extraout_var_07._4_4_;
        color_00.a = (float)extraout_var_07._8_4_;
      }
      in_stack_fffffa10 = (FrUIText *)0x0;
      pSVar12 = System.String::Concat
                          ((void *)0x0,pFVar19,*(void **)PTR_DAT_0127c93c,pvVar14,(void *)0x0);
      iVar9 = *(int *)puVar3;
      fVar15 = extraout_s4_02;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_08._0_4_;
        color_00.b = (float)extraout_var_08._4_4_;
        color_00.a = (float)extraout_var_08._8_4_;
        iVar9 = *(int *)puVar3;
        fVar15 = extraout_s4_03;
      }
      puVar2 = PTR_DAT_0127d408;
      pFVar16 = (FrUIText *)0x0;
      if (pFVar18 == (FrUIText *)0x0) goto LAB_000883fe;
      in_stack_fffffa10 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0xf8);
      FrUIText::Set(pFVar18,*(System_String **)PTR_DAT_0127d408,pSVar12,color_00,fVar15,
                    *(void **)(*(int *)(iVar9 + 0x50) + 0xf4));
      pFVar16 = (FrUIText *)listID;
      pFVar19 = (FrUIText *)0x42800000;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pFVar18 = (FrUIText *)0x0;
      if (iVar9 != 0) {
        pFVar18 = *(FrUIText **)(iVar9 + 0x60);
      }
      if (iVar9 == 0 || pFVar18 == (FrUIText *)0x0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(pFVar18,3,(void *)0x0);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088402;
      pFVar18 = pFVar17;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088406;
      pFVar19 = *(FrUIText **)(iVar9 + 0x60);
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088406;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_0008840a;
      UVar21 = UIImage::get_Rect((UIImage *)auStack_404,*(void **)(iVar9 + 0x3c));
      pvStack_178 = (void *)auStack_404._0_4_;
      pFStack_174 = (FrFont *)auStack_404._4_4_;
      pFStack_170 = (FrUIText *)auStack_404._8_4_;
      pFStack_16c = (FrUIText *)auStack_404._12_4_;
      UnityEngine.Rect::get_x(UVar21,&pvStack_178);
      pFVar18 = extraout_r0_13;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
      iVar9 = (int)uVar28;
      if (iVar9 != 0) {
        pvVar14 = *(void **)(iVar9 + 0x3c);
        pFStack_5bc = pFVar19;
      }
      if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884aa;
      UVar21 = UIImage::get_Rect((UIImage *)(auStack_424 + 0x10),pvVar14);
      pvStack_188 = (void *)auStack_424._16_4_;
      pFStack_184 = pFStack_410;
      pFStack_180 = pFStack_40c;
      pFStack_17c = pFStack_408;
      UnityEngine.Rect::get_y(UVar21,&pvStack_188);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_0008840e;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_00088412;
      pFVar18 = (FrUIText *)auStack_424;
      UVar21 = UIImage::get_Rect((UIImage *)pFVar18,*(void **)(iVar9 + 0x3c));
      FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),CONCAT44(uVar8,0x43c80000),2);
      FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),0xc0000000c0000000,2);
      lStack_198 = auStack_424._0_8_;
      pFStack_190 = (FrUIText *)auStack_424._8_4_;
      pFStack_18c = (FrUIText *)auStack_424._12_4_;
      __this_04.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_198);
      __this_04.m_YMin = (float)extraout_var_09._0_4_;
      __this_04.m_Width = (float)extraout_var_09._4_4_;
      __this_04.m_Height = (float)extraout_var_09._8_4_;
      in_stack_fffffa10 = extraout_r0_15;
      pvStack_434 = pvVar23;
      pFStack_430 = pFVar24;
      pFStack_42c = pFVar25;
      pFStack_428 = pFVar26;
      UnityEngine.Rect::_ctor(__this_04,left_03,top_03,width_04,height_03,&pvStack_434);
      if (pFStack_5bc == (FrUIText *)0x0) goto LAB_00088412;
      in_stack_fffffa10 = pFStack_428;
      FrUIText::set_Rect(pFStack_5bc,__this_04,pvStack_434);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088416;
      pFVar16 = pFVar17;
      if ((*(UIControl **)(iVar9 + 0x68) == (UIControl *)0x0) ||
         (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x68),true,(void *)0x0),
         (((FrUIText *)listID)->m_Color).g == 0.0)) goto LAB_0008841a;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      color_01.g = (float)extraout_var_10._0_4_;
      color_01.b = (float)extraout_var_10._4_4_;
      color_01.a = (float)extraout_var_10._8_4_;
      color_01.r = extraout_s0_01;
      if (iVar9 == 0) goto LAB_0008841e;
      pFVar16 = *(FrUIText **)(iVar9 + 0x68);
      asStack_19c[0] = Room::getPing(room,(void *)0x0);
      pSVar12 = System.Int16::ToString((short)asStack_19c,(void *)0x0);
      if (pFVar16 == (FrUIText *)0x0) goto LAB_0008841e;
      iVar9 = *(int *)(*(int *)puVar3 + 0x50);
      in_stack_fffffa10 = *(FrUIText **)(iVar9 + 0xf8);
      pFVar18 = *(FrUIText **)(iVar9 + 0xfc);
      FrUIText::Set(pFVar16,*(System_String **)puVar2,pSVar12,color_01,width,
                    *(void **)(iVar9 + 0xf4));
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pFVar16 = pFVar17;
      if (iVar9 == 0) goto LAB_00088422;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088426;
      pFVar19 = *(FrUIText **)(iVar9 + 0x68);
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088426;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_0008842a;
      pFVar16 = (FrUIText *)(auStack_454 + 0x10);
      UVar21 = UIImage::get_Rect((UIImage *)pFVar16,*(void **)(iVar9 + 0x3c));
      pvStack_1ac = (void *)auStack_454._16_4_;
      pFStack_1a8 = pFStack_440;
      pFStack_1a4 = pFStack_43c;
      pFStack_1a0 = pFStack_438;
      UnityEngine.Rect::get_x(UVar21,&pvStack_1ac);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
      iVar9 = (int)uVar28;
      if (iVar9 != 0) {
        pvVar14 = *(void **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884ae;
      pFVar16 = (FrUIText *)auStack_454;
      UVar21 = UIImage::get_Rect((UIImage *)pFVar16,pvVar14);
      pvStack_1bc = (void *)auStack_454._0_4_;
      pFStack_1b8 = (FrFont *)auStack_454._4_4_;
      pFStack_1b4 = (FrUIText *)auStack_454._8_4_;
      pFStack_1b0 = (FrUIText *)auStack_454._12_4_;
      UnityEngine.Rect::get_width(UVar21,&pvStack_1bc);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_0008842e;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_00088432;
      UVar21 = UIImage::get_Rect((UIImage *)(auStack_474 + 0x10),*(void **)(iVar9 + 0x3c));
      pvStack_1cc = (void *)auStack_474._16_4_;
      pFStack_1c8 = pFStack_460;
      pFStack_1c4 = pFStack_45c;
      pFStack_1c0 = pFStack_458;
      UnityEngine.Rect::get_y(UVar21,&pvStack_1cc);
      pFVar16 = extraout_r0_18;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
      iVar9 = (int)uVar28;
      if (iVar9 != 0) {
        pvVar14 = *(void **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884b2;
      UVar21 = UIImage::get_Rect((UIImage *)auStack_474,pvVar14);
      uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),
                              CONCAT44(extraout_r0_17,extraout_r0_17),2);
      FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),0xc1700000c1700000,2);
      uVar29 = FloatVectorAdd(uVar28,uVar29,2);
      lStack_1dc = auStack_474._0_8_;
      pFStack_1d4 = (FrUIText *)auStack_474._8_4_;
      pFStack_1d0 = (FrUIText *)auStack_474._12_4_;
      FloatVectorAdd(uVar29,0x41a0000041a00000,2);
      __this_05.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_1dc);
      __this_05.m_YMin = (float)extraout_var_11._0_4_;
      __this_05.m_Width = (float)extraout_var_11._4_4_;
      __this_05.m_Height = (float)extraout_var_11._8_4_;
      in_stack_fffffa10 = extraout_r0_19;
      pvStack_484 = pvVar23;
      pFStack_480 = pFVar24;
      pFStack_47c = pFVar25;
      pFStack_478 = pFVar26;
      UnityEngine.Rect::_ctor(__this_05,left_04,top_04,width_05,height_04,&pvStack_484);
      pFVar18 = pFStack_478;
      pFVar16 = extraout_r0_19;
      if ((pFVar19 == (FrUIText *)0x0) ||
         (in_stack_fffffa10 = pFStack_478, FrUIText::set_Rect(pFVar19,__this_05,pvStack_484),
         pFVar16 = pFVar18, (((FrUIText *)listID)->m_Color).g == 0.0)) goto LAB_00088436;
      func_0x00e97d5c(&uStack_68,0x1f);
      pFVar16 = (FrUIText *)(*(code *)*puStack_64)(uStack_68,pFVar17);
      bVar5 = Room::isHasPassword(room,(void *)0x0);
      fVar15 = extraout_r2_01;
      if (pFVar16 != (FrUIText *)0x0) {
        *(bool *)&pFVar16[1].klass = bVar5;
        fVar15 = (((FrUIText *)listID)->m_Color).g;
      }
      if (pFVar16 == (FrUIText *)0x0 || fVar15 == 0.0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_0008843e;
      pFVar18 = pFVar17;
      pFVar19 = (FrUIText *)room;
      if (*(char *)(iVar9 + 0x6c) == '\0') {
LAB_00087b1c:
        if ((((FrUIText *)listID)->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_68,0x1f);
          iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
          pUVar11 = (UIControl *)0x0;
          if (iVar9 != 0) {
            pUVar11 = *(UIControl **)(iVar9 + 0x78);
          }
          if (iVar9 != 0 && pUVar11 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar11,true,(void *)0x0);
            bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
            if (bVar4 == 2) {
              if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                func_0x00e97d5c(&uStack_68,0x1f);
                iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                pUVar10 = (UIImage *)0x0;
                if (iVar9 != 0) {
                  pUVar10 = *(UIImage **)(iVar9 + 0x78);
                }
                if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                  iVar9 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
              if (bVar4 == 1) {
                if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                  func_0x00e97d5c(&uStack_68,0x1f);
                  iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                  pUVar10 = (UIImage *)0x0;
                  if (iVar9 != 0) {
                    pUVar10 = *(UIImage **)(iVar9 + 0x78);
                  }
                  if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                    iVar9 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                if (bVar4 == 4) {
                  if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                    func_0x00e97d5c(&uStack_68,0x1f);
                    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                    pUVar10 = (UIImage *)0x0;
                    if (iVar9 != 0) {
                      pUVar10 = *(UIImage **)(iVar9 + 0x78);
                    }
                    if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                      iVar9 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                  if (bVar4 == 3) {
                    if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                      func_0x00e97d5c(&uStack_68,0x1f);
                      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                      pUVar10 = (UIImage *)0x0;
                      if (iVar9 != 0) {
                        pUVar10 = *(UIImage **)(iVar9 + 0x78);
                      }
                      if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                        iVar9 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                    if (bVar4 == 5) {
                      if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                        func_0x00e97d5c(&uStack_68,0x1f);
                        iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                        pUVar10 = (UIImage *)0x0;
                        if (iVar9 != 0) {
                          pUVar10 = *(UIImage **)(iVar9 + 0x78);
                        }
                        if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                          iVar9 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                      if (bVar4 == 8) {
                        if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                          func_0x00e97d5c(&uStack_68,0x1f);
                          iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                          pUVar10 = (UIImage *)0x0;
                          if (iVar9 != 0) {
                            pUVar10 = *(UIImage **)(iVar9 + 0x78);
                          }
                          if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
LAB_00087d7c:
                            iVar9 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                        if (bVar4 == 6) {
                          if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_68,0x1f);
                            iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                            pUVar10 = (UIImage *)0x0;
                            if (iVar9 != 0) {
                              pUVar10 = *(UIImage **)(iVar9 + 0x78);
                            }
                            if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                              iVar9 = 0x2a;
LAB_00087d86:
                              in_stack_fffffa10 = (FrUIText *)0x0;
                              UIImage::SetTexture(pUVar10,ui,0,iVar9,(void *)0x0);
                              if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                                func_0x00e97d5c(&uStack_68,0x1f);
                                iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                                fVar15 = extraout_r2_03;
                                if (iVar9 != 0) {
                                  fVar15 = (((FrUIText *)listID)->m_Color).g;
                                }
                                if (iVar9 != 0 && fVar15 != 0.0) {
                                  pFVar16 = *(FrUIText **)(iVar9 + 0x78);
                                  func_0x00e97d5c(&uStack_68,0x1f);
                                  uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                                  pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                  iVar9 = (int)uVar29;
                                  if (iVar9 != 0) {
                                    pvVar14 = *(void **)(iVar9 + 0x3c);
                                    pFVar19 = pFVar18;
                                  }
                                  if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                    UVar21 = UIImage::get_Rect((UIImage *)(auStack_4e4 + 0x10),
                                                               pvVar14);
                                    pvStack_21c = (void *)auStack_4e4._16_4_;
                                    pFStack_218 = pFStack_4d0;
                                    pFStack_214 = pFStack_4cc;
                                    pFStack_210 = pFStack_4c8;
                                    UnityEngine.Rect::get_x(UVar21,&pvStack_21c);
                                    pFVar18 = extraout_r0_22;
                                    if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                                      func_0x00e97d5c(&uStack_68,0x1f);
                                      uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar19);
                                      pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                      iVar9 = (int)uVar29;
                                      if (iVar9 != 0) {
                                        pvVar14 = *(void **)(iVar9 + 0x3c);
                                        pFStack_5b4 = pFVar16;
                                      }
                                      pFVar18 = extraout_r0_22;
                                      if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                        UVar21 = UIImage::get_Rect((UIImage *)auStack_4e4,pvVar14);
                                        pvStack_22c = (void *)auStack_4e4._0_4_;
                                        pFStack_228 = (FrFont *)auStack_4e4._4_4_;
                                        pFStack_224 = (FrUIText *)auStack_4e4._8_4_;
                                        pFStack_220 = (FrUIText *)auStack_4e4._12_4_;
                                        UnityEngine.Rect::get_y(UVar21,&pvStack_22c);
                                        pFVar18 = extraout_r0_22;
                                        if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                                          func_0x00e97d5c(&uStack_68,0x1f);
                                          uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar19);
                                          pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                          iVar9 = (int)uVar29;
                                          pFVar20 = pFVar16;
                                          if (iVar9 != 0) {
                                            pvVar14 = *(void **)(iVar9 + 0x3c);
                                            pFVar20 = (FrUIText *)listID;
                                          }
                                          pFVar16 = pFVar20;
                                          pFVar18 = extraout_r0_22;
                                          if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                            UVar21 = UIImage::get_Rect((UIImage *)
                                                                       (auStack_514 + 0x20),pvVar14)
                                            ;
                                            uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_22,
                                                                             extraout_r0_22),
                                                                    CONCAT44(uVar8,0x43c80000),2);
                                            __this_07._4_12_ = UVar21._4_12_;
                                            __this_07.m_XMin = -100.0;
                                            FloatVectorAdd(CONCAT44(extraout_r0_23,extraout_r0_23),
                                                           0x41a0000041a00000,2);
                                            FloatVectorAdd(uVar29,__this_07._0_8_,2);
                                            lStack_23c = auStack_514._32_8_;
                                            pFStack_234 = (FrUIText *)auStack_514._40_4_;
                                            pFStack_230 = (FrUIText *)auStack_514._44_4_;
                                            __this_08.m_XMin =
                                                 UnityEngine.Rect::get_height(__this_07,&lStack_23c)
                                            ;
                                            __this_08.m_YMin = (float)extraout_var_13._0_4_;
                                            __this_08.m_Width = (float)extraout_var_13._4_4_;
                                            __this_08.m_Height = (float)extraout_var_13._8_4_;
                                            in_stack_fffffa10 = extraout_r0_24;
                                            auStack_514._16_4_ = pvVar23;
                                            auStack_514._20_4_ = pFVar24;
                                            auStack_514._24_4_ = pFVar25;
                                            auStack_514._28_4_ = pFVar26;
                                            UnityEngine.Rect::_ctor
                                                      (__this_08,left_06,top_06,width_07,height_06,
                                                       auStack_514 + 0x10);
                                            pFVar18 = (FrUIText *)(auStack_514 + 0x20);
                                            if ((pFStack_5b4 != (FrUIText *)0x0) &&
                                               (in_stack_fffffa10 = (FrUIText *)auStack_514._28_4_,
                                               UIImage::set_Rect((UIImage *)pFStack_5b4,__this_08,
                                                                 (void *)auStack_514._16_4_),
                                               pFVar16 = pFVar19, pFVar18 = pFVar20,
                                               (pFVar20->m_Color).g != 0.0)) {
                                              func_0x00e97d5c(&uStack_68,0x1f);
                                              iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
                                              pUVar11 = (UIControl *)0x0;
                                              if (iVar9 != 0) {
                                                pUVar11 = *(UIControl **)(iVar9 + 0x70);
                                              }
                                              if ((iVar9 != 0 && pUVar11 != (UIControl *)0x0) &&
                                                 (UIControl::set_Visible(pUVar11,true,(void *)0x0),
                                                 (pFVar20->m_Color).g != 0.0)) {
                                                func_0x00e97d5c(&uStack_68,0x1f);
                                                iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
                                                pUVar10 = (UIImage *)0x0;
                                                if (iVar9 != 0) {
                                                  pUVar10 = *(UIImage **)(iVar9 + 0x70);
                                                }
                                                if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                                                  in_stack_fffffa10 = (FrUIText *)0x0;
                                                  UIImage::SetTexture(pUVar10,ui,0,0x19,(void *)0x0)
                                                  ;
                                                  if ((pFVar20->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_68,0x1f);
                                                    iVar9 = (*(code *)*puStack_64)
                                                                      (uStack_68,pFVar19);
                                                    fVar15 = extraout_r2_04;
                                                    if (iVar9 != 0) {
                                                      fVar15 = (pFVar20->m_Color).g;
                                                    }
                                                    if (iVar9 != 0 && fVar15 != 0.0) {
                                                      pFStack_5b4 = *(FrUIText **)(iVar9 + 0x70);
                                                      func_0x00e97d5c(&uStack_68,0x1f);
                                                      uVar29 = (*(code *)*puStack_64)
                                                                         (uStack_68,pFVar19);
                                                      pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                      iVar9 = (int)uVar29;
                                                      if (iVar9 != 0) {
                                                        pvVar14 = *(void **)(iVar9 + 0x3c);
                                                      }
                                                      if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                                        UVar21 = UIImage::get_Rect((UIImage *)
                                                                                   auStack_514,
                                                                                   pvVar14);
                                                        pvStack_24c = (void *)auStack_514._0_4_;
                                                        pFStack_248 = (FrFont *)auStack_514._4_4_;
                                                        pFStack_244 = (FrUIText *)auStack_514._8_4_;
                                                        pFStack_240 = (FrUIText *)auStack_514._12_4_
                                                        ;
                                                        UnityEngine.Rect::get_x(UVar21,&pvStack_24c)
                                                        ;
                                                        pFVar16 = (FrUIText *)auStack_514;
                                                        if ((pFVar20->m_Color).g != 0.0) {
                                                          func_0x00e97d5c(&uStack_68,0x1f);
                                                          uVar29 = (*(code *)*puStack_64)
                                                                             (uStack_68,pFVar19);
                                                          pvVar14 = (void *)((ulonglong)uVar29 >>
                                                                            0x20);
                                                          iVar9 = (int)uVar29;
                                                          if (iVar9 != 0) {
                                                            pvVar14 = *(void **)(iVar9 + 0x3c);
                                                          }
                                                          if (iVar9 != 0 && pvVar14 != (void *)0x0)
                                                          {
                                                            pFVar16 = (FrUIText *)
                                                                      (auStack_534 + 0x10);
                                                            UVar21 = UIImage::get_Rect((UIImage *)
                                                                                       pFVar16,
                                                  pvVar14);
                                                  pvStack_25c = (void *)auStack_534._16_4_;
                                                  pFStack_258 = pFStack_520;
                                                  pFStack_254 = pFStack_51c;
                                                  pFStack_250 = pFStack_518;
                                                  UnityEngine.Rect::get_y(UVar21,&pvStack_25c);
                                                  if ((pFVar20->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_68,0x1f);
                                                    uVar29 = (*(code *)*puStack_64)
                                                                       (uStack_68,pFVar19);
                                                    pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                    iVar9 = (int)uVar29;
                                                    if (iVar9 != 0) {
                                                      pvVar14 = *(void **)(iVar9 + 0x70);
                                                    }
                                                    if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                                      UVar21 = UIImage::GetObjectRect
                                                                         ((UIImage *)auStack_534,
                                                                          pvVar14);
                                                      UStack_274.b = (float)auStack_534._0_4_;
                                                      UStack_274.a = (float)auStack_534._4_4_;
                                                      pFStack_264 = (FrUIText *)auStack_534._8_4_;
                                                      pFStack_260 = (FrUIText *)auStack_534._12_4_;
                                                      UnityEngine.Rect::get_width
                                                                (UVar21,&UStack_274.b);
                                                      pFVar16 = extraout_r0_27;
                                                      if ((pFVar20->m_Color).g != 0.0) {
                                                        func_0x00e97d5c(&uStack_68,0x1f);
                                                        uVar29 = (*(code *)*puStack_64)
                                                                           (uStack_68,pFVar19);
                                                        pvVar14 = (void *)((ulonglong)uVar29 >> 0x20
                                                                          );
                                                        iVar9 = (int)uVar29;
                                                        pFVar1 = (FrUIText *)ui;
                                                        if (iVar9 != 0) {
                                                          pvVar14 = *(void **)(iVar9 + 0x3c);
                                                          pFVar1 = pFVar20;
                                                        }
                                                        pFVar16 = extraout_r0_27;
                                                        if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                                          UVar21 = UIImage::get_Rect((UIImage *)
                                                                                     auStack_544,
                                                                                     pvVar14);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_26,
                                                                                  extraout_r0_26),
                                                                         0xc1c80000c1c80000,2);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_25,
                                                                                  extraout_r0_25),
                                                                         uVar27,2);
                                                          lStack_27c = auStack_544._0_8_;
                                                          UStack_274.r = (float)auStack_544._8_4_;
                                                          UStack_274.g = (float)auStack_544._12_4_;
                                                          __this_09.m_XMin =
                                                               UnityEngine.Rect::get_height
                                                                         (UVar21,&lStack_27c);
                                                          __this_09.m_YMin =
                                                               (float)extraout_var_14._0_4_;
                                                          __this_09.m_Width =
                                                               (float)extraout_var_14._4_4_;
                                                          __this_09.m_Height =
                                                               (float)extraout_var_14._8_4_;
                                                          in_stack_fffffa10 = extraout_r0_28;
                                                          pvStack_554 = pvVar23;
                                                          pFStack_550 = pFVar24;
                                                          pFStack_54c = pFVar25;
                                                          pFStack_548 = pFVar26;
                                                          UnityEngine.Rect::_ctor
                                                                    (__this_09,left_07,top_07,
                                                                     width_08,height_07,&pvStack_554
                                                                    );
                                                          pFVar16 = extraout_r0_27;
                                                          pFVar18 = (FrUIText *)auStack_544;
                                                          if (pFStack_5b4 != (FrUIText *)0x0) {
                                                            in_stack_fffffa10 = pFStack_548;
                                                            UIImage::set_Rect((UIImage *)pFStack_5b4
                                                                              ,__this_09,pvStack_554
                                                                             );
                                                            bVar4 = Room::getMinJoinRankID
                                                                              (room,(void *)0x0);
                                                            bVar6 = Room::getMaxJoinRankID
                                                                              (room,(void *)0x0);
                                                            pFVar16 = pFVar19;
                                                            if ((pFVar1->m_Color).g != 0.0) {
                                                              func_0x00e97d5c(&uStack_68,0x1f);
                                                              iVar13 = (*(code *)*puStack_64)
                                                                                 (uStack_68,pFVar19)
                                                              ;
                                                              iVar9 = extraout_r2_05;
                                                              if (iVar13 != 0) {
                                                                iVar9 = *(int *)(iVar13 + 0x74);
                                                              }
                                                              if (iVar13 != 0 && iVar9 != 0) {
                                                                func_0x00e97d5c(&uStack_68,0x17);
                                                                (*(code *)*puStack_64)(uStack_68);
                                                                if (ui != (UnitUI *)0x0) {
                                                                  in_stack_fffffa10 =
                                                                       (FrUIText *)0x0;
                                                                  UnitUI::GetModuleRect
                                                                            ((UnitUI *)
                                                                             (auStack_574 + 0x10),
                                                                             (int)ui,0,3,(void *)0x0
                                                                            );
                                                                  puVar3 = PTR_DAT_0127d3a0;
                                                                  pvStack_78 = (void *)auStack_574.
                                                                                       _16_4_;
                                                                  pFStack_74 = pFStack_560;
                                                                  pFStack_70 = pFStack_55c;
                                                                  pFStack_6c = pFStack_558;
                                                                  if ((uint)bVar4 <= (uint)bVar6) {
                                                                    pFVar16 = (FrUIText *)
                                                                              (bVar4 - 1);
                                                                    pFStack_5b0 = (FrUIText *)room;
                                                                    do {
                                                                      pFVar18 = (FrUIText *)
                                                                                func_0x00e919f4(*(
                                                  undefined4 *)puVar3);
                                                  UIImage::_ctor((UIImage *)pFVar18,(void *)0x0);
                                                  if (pFVar18 == (FrUIText *)0x0) goto LAB_000883a2;
                                                  pFVar16 = (FrUIText *)((int)&pFVar16->klass + 1);
                                                  in_stack_fffffa10 = (FrUIText *)0x0;
                                                  UIImage::SetTexture((UIImage *)pFVar18,ui,3,
                                                                      (int)pFVar16,(void *)0x0);
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar17)
                                                  ;
                                                  pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                  iVar9 = (int)uVar29;
                                                  if (iVar9 != 0) {
                                                    pvVar14 = *(void **)(iVar9 + 0x3c);
                                                    pFStack_5b4 = pFVar16;
                                                    pFStack_5b0 = pFVar18;
                                                  }
                                                  if (iVar9 == 0 || pvVar14 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UVar21 = UIImage::get_Rect((UIImage *)auStack_574,
                                                                             pvVar14);
                                                  pvStack_28c = (void *)auStack_574._0_4_;
                                                  pFStack_288 = (FrFont *)auStack_574._4_4_;
                                                  pFStack_284 = (FrUIText *)auStack_574._8_4_;
                                                  pFStack_280 = (FrUIText *)auStack_574._12_4_;
                                                  __this_10.m_XMin =
                                                       UnityEngine.Rect::get_x(UVar21,&pvStack_28c);
                                                  __this_10.m_YMin = (float)extraout_var_15._0_4_;
                                                  __this_10.m_Width = (float)extraout_var_15._4_4_;
                                                  __this_10.m_Height = (float)extraout_var_15._8_4_;
                                                  UnityEngine.Rect::get_width(__this_10,&pvStack_78)
                                                  ;
                                                  pFVar16 = extraout_r0_29;
                                                  pFVar18 = (FrUIText *)auStack_574;
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar17)
                                                  ;
                                                  pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                  iVar9 = (int)uVar29;
                                                  if (iVar9 != 0) {
                                                    pvVar14 = *(void **)(iVar9 + 0x3c);
                                                  }
                                                  pFVar16 = extraout_r0_29;
                                                  if (iVar9 == 0 || pvVar14 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  pFVar18 = (FrUIText *)(auStack_594 + 0x10);
                                                  UVar21 = UIImage::get_Rect((UIImage *)pFVar18,
                                                                             pvVar14);
                                                  pvStack_29c = (void *)auStack_594._16_4_;
                                                  pFStack_298 = pFStack_580;
                                                  pFStack_294 = pFStack_57c;
                                                  pFStack_290 = pFStack_578;
                                                  __this_11.m_XMin =
                                                       UnityEngine.Rect::get_y(UVar21,&pvStack_29c);
                                                  __this_11.m_YMin = (float)extraout_var_16._0_4_;
                                                  __this_11.m_Width = (float)extraout_var_16._4_4_;
                                                  __this_11.m_Height = (float)extraout_var_16._8_4_;
                                                  UnityEngine.Rect::get_width(__this_11,&pvStack_78)
                                                  ;
                                                  pFVar16 = extraout_r0_29;
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar17)
                                                  ;
                                                  pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                  iVar9 = (int)uVar29;
                                                  if (iVar9 != 0) {
                                                    pvVar14 = *(void **)(iVar9 + 0x3c);
                                                  }
                                                  pFVar16 = extraout_r0_29;
                                                  if (iVar9 == 0 || pvVar14 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UIImage::get_Rect((UIImage *)auStack_594,pvVar14);
                                                  uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_29,
                                                                                   extraout_r0_29),
                                                                          uVar27,2);
                                                  __this_12._0_8_ =
                                                       FloatVectorAdd(CONCAT44(extraout_r0_31,
                                                                               extraout_r0_31),
                                                                      0xc1c80000c1c80000,2);
                                                  uVar29 = FixedToFP(CONCAT44(pFStack_5b4,
                                                                              pFStack_5b4),0,0,0,
                                                                     0x20);
                                                  uVar29 = FloatVectorMult(uVar29,CONCAT44(
                                                  extraout_r0_30,extraout_r0_30),2,0x20);
                                                  __this_12._8_8_ = FloatVectorAdd(uVar28,uVar29,2);
                                                  pvStack_2ac = (void *)auStack_594._0_4_;
                                                  pFStack_2a8 = (FrFont *)auStack_594._4_4_;
                                                  pFStack_2a4 = (FrUIText *)auStack_594._8_4_;
                                                  pFStack_2a0 = (FrUIText *)auStack_594._12_4_;
                                                  __this_13.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_12,&pvStack_2ac);
                                                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                                                  pvStack_5a4 = pvVar23;
                                                  pFStack_5a0 = pFVar24;
                                                  pFStack_59c = pFVar25;
                                                  pFStack_598 = pFVar26;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_13,left_08,top_08,width_09,
                                                             height_08,&pvStack_5a4);
                                                  in_stack_fffffa10 = pFStack_598;
                                                  UIImage::set_Rect((UIImage *)pFStack_5b0,__this_13
                                                                    ,pvStack_5a4);
                                                  pFVar16 = pFStack_5b4;
                                                  pFVar18 = pFStack_5b0;
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
                                                  if ((iVar9 == 0) || (*(int *)(iVar9 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x16);
                                                  (*(code *)*puStack_64)(uStack_68,pFStack_5b0);
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  pvVar14 = (void *)(*(code *)*puStack_64)
                                                                              (uStack_68,pFVar17);
                                                  UIControl::SetParent
                                                            ((UIControl *)pFStack_5b0,pvVar14,
                                                             (void *)0x0);
                                                  } while ((int)pFStack_5b4 < (int)(uint)bVar6);
                                                  }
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
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        else {
                          bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                          pFVar16 = (FrUIText *)(uint)bVar4;
                          if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_68,0x1f);
                            iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                            pUVar10 = (UIImage *)0x0;
                            if (iVar9 != 0) {
                              pUVar10 = *(UIImage **)(iVar9 + 0x78);
                            }
                            if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                              if (pFVar16 != (FrUIText *)0x9) goto LAB_00087d7c;
                              iVar9 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pUVar11 = (UIControl *)0x0;
      if (iVar9 != 0) {
        pUVar11 = *(UIControl **)(iVar9 + 0x48);
      }
      if (iVar9 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_000884ba;
      UIControl::set_Visible(pUVar11,true,(void *)0x0);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_0008844a;
      if (*(UIImage **)(iVar9 + 0x48) == (UIImage *)0x0) goto LAB_0008844e;
      in_stack_fffffa10 = (FrUIText *)0x0;
      UIImage::SetTexture(*(UIImage **)(iVar9 + 0x48),ui,0,0x18,(void *)0x0);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      fVar15 = extraout_r2_02;
      if (iVar9 != 0) {
        fVar15 = (((FrUIText *)listID)->m_Color).g;
      }
      if (iVar9 == 0 || fVar15 == 0.0) goto LAB_000884be;
      pFStack_5b4 = *(FrUIText **)(iVar9 + 0x48);
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
      iVar9 = (int)uVar29;
      if (iVar9 != 0) {
        pvVar14 = *(void **)(iVar9 + 0x3c);
        pFVar16 = pFVar17;
      }
      if (iVar9 != 0 && pvVar14 != (void *)0x0) {
        UVar21 = UIImage::get_Rect((UIImage *)(auStack_4a4 + 0x10),pvVar14);
        pvStack_1ec = (void *)auStack_4a4._16_4_;
        pFStack_1e8 = pFStack_490;
        pFStack_1e4 = pFStack_48c;
        pFStack_1e0 = pFStack_488;
        UnityEngine.Rect::get_x(UVar21,&pvStack_1ec);
        pFVar18 = extraout_r0_20;
        if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_68,0x1f);
        iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar16);
        if (iVar9 == 0) goto LAB_00088452;
        if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
          UVar21 = UIImage::get_Rect((UIImage *)auStack_4a4,*(void **)(iVar9 + 0x3c));
          UStack_204.b = (float)auStack_4a4._0_4_;
          UStack_204.a = (float)auStack_4a4._4_4_;
          pFStack_1f4 = (FrUIText *)auStack_4a4._8_4_;
          pFStack_1f0 = (FrUIText *)auStack_4a4._12_4_;
          UnityEngine.Rect::get_y(UVar21,&UStack_204.b);
          if ((((FrUIText *)listID)->m_Color).g != 0.0) {
            func_0x00e97d5c(&uStack_68,0x1f);
            uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar16);
            pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
            iVar9 = (int)uVar29;
            pFVar18 = (FrUIText *)room;
            pFVar19 = (FrUIText *)listID;
            if (iVar9 != 0) {
              pvVar14 = *(void **)(iVar9 + 0x3c);
              pFVar18 = (FrUIText *)listID;
              pFVar19 = (FrUIText *)room;
            }
            listID = (int)pFVar18;
            pFVar18 = extraout_r0_20;
            if (iVar9 != 0 && pvVar14 != (void *)0x0) {
              UVar21 = UIImage::get_Rect((UIImage *)auStack_4b4,pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_20,extraout_r0_20),0x41a0000041a00000,2);
              lStack_20c = auStack_4b4._0_8_;
              UStack_204.r = (float)auStack_4b4._8_4_;
              UStack_204.g = (float)auStack_4b4._12_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_20c);
              __this_06.m_YMin = (float)extraout_var_12._0_4_;
              __this_06.m_Width = (float)extraout_var_12._4_4_;
              __this_06.m_Height = (float)extraout_var_12._8_4_;
              in_stack_fffffa10 = extraout_r0_21;
              pvStack_4c4 = pvVar23;
              pFStack_4c0 = pFVar24;
              pFStack_4bc = pFVar25;
              pFStack_4b8 = pFVar26;
              UnityEngine.Rect::_ctor(__this_06,left_05,top_05,width_06,height_05,&pvStack_4c4);
              pFVar18 = (FrUIText *)0x0;
              if (pFStack_5b4 != (FrUIText *)0x0) {
                in_stack_fffffa10 = pFStack_4b8;
                UIImage::set_Rect((UIImage *)pFStack_5b4,__this_06,pvStack_4c4);
                pFVar18 = pFVar16;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    pFVar19 = __this->mMapNameDescriptions;
    bVar4 = Room::getMapID(room,(void *)0x0);
    pFVar16 = (FrUIText *)(uint)bVar4;
    if (pFVar19 == (FrUIText *)0x0) goto LAB_0008843a;
    if ((FrUIText *)pFVar19->m_Id <= pFVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&(pFVar19->m_Rect).m_XMin)[(int)pFVar16] == 0.0) goto LAB_00087380;
    if (__this->m_roomLst == (void *)0x0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    color.g = (float)extraout_var_02._0_4_;
    color.b = (float)extraout_var_02._4_4_;
    color.a = (float)extraout_var_02._8_4_;
    color.r = extraout_s0;
    if (iVar9 == 0) goto LAB_00088466;
    pFVar20 = *(FrUIText **)(iVar9 + 100);
    pFVar18 = __this->mMapNameDescriptions;
    bVar4 = Room::getMapID(room,(void *)0x0);
    pFVar16 = pFVar17;
    pFVar19 = pFVar18;
    if (pFVar18 == (FrUIText *)0x0) goto LAB_0008846a;
    fVar15 = extraout_s4;
    if ((uint)pFVar18->m_Id <= (uint)bVar4) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_03._0_4_;
      color.b = (float)extraout_var_03._4_4_;
      color.a = (float)extraout_var_03._8_4_;
      fVar15 = extraout_s4_00;
    }
    iVar9 = *(int *)puVar3;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_04._0_4_;
      color.b = (float)extraout_var_04._4_4_;
      color.a = (float)extraout_var_04._8_4_;
      iVar9 = *(int *)puVar3;
      fVar15 = extraout_s4_01;
    }
    if (pFVar20 == (FrUIText *)0x0) goto LAB_0008846a;
    pFVar16 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0xf8);
    pFVar19 = (FrUIText *)0x0;
    in_stack_fffffa10 = pFVar16;
    FrUIText::Set(pFVar20,*(System_String **)PTR_DAT_0127d408,
                  (System_String *)(&(pFVar18->m_Rect).m_XMin)[bVar4],color,fVar15,
                  *(void **)(*(int *)(iVar9 + 0x50) + 0xf4));
    if (__this->m_roomLst == (void *)0x0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pFVar16 = pFVar17;
    if (iVar9 == 0) goto LAB_0008846e;
    if (*(FrUIText **)(iVar9 + 100) == (FrUIText *)0x0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(FrUIText **)(iVar9 + 100),0,(void *)0x0);
    listID = (int)auStack_158;
    if (__this->m_roomLst == (void *)0x0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pvVar14 = extraout_r2_00;
    if (iVar9 != 0) {
      pvVar14 = __this->m_roomLst;
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884c6;
    pFStack_5bc = *(FrUIText **)(iVar9 + 100);
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
    iVar9 = (int)uVar28;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
    }
    if (iVar9 != 0 && pvVar14 != (void *)0x0) {
      UVar21 = UIImage::get_Rect((UIImage *)auStack_3bc,pvVar14);
      auStack_158._16_4_ = auStack_3bc._0_4_;
      auStack_158._20_4_ = auStack_3bc._4_4_;
      auStack_158._24_4_ = auStack_3bc._8_4_;
      auStack_158._28_4_ = auStack_3bc._12_4_;
      UnityEngine.Rect::get_x(UVar21,auStack_158 + 0x10);
      pFVar19 = extraout_r0_10;
      if (__this->m_roomLst == (void *)0x0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088476;
      if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
        UVar21 = UIImage::get_Rect((UIImage *)(auStack_3dc + 0x10),*(void **)(iVar9 + 0x3c));
        auStack_158._0_4_ = auStack_3dc._16_4_;
        auStack_158._4_4_ = pFStack_3c8;
        auStack_158._8_4_ = pFStack_3c4;
        auStack_158._12_4_ = pFStack_3c0;
        UnityEngine.Rect::get_y(UVar21,(void *)listID);
        if (__this->m_roomLst != (void *)0x0) {
          func_0x00e97d5c(&uStack_68,0x1f);
          uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
          pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
          iVar9 = (int)uVar28;
          if (iVar9 != 0) {
            pvVar14 = *(void **)(iVar9 + 0x3c);
            listID = (int)__this;
          }
          if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884ce;
          pFVar19 = (FrUIText *)auStack_3dc;
          UVar21 = UIImage::get_Rect((UIImage *)pFVar19,pvVar14);
          uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),uVar27,2);
          uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
          FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),0xc1f00000c1f00000,2);
          lStack_168 = auStack_3dc._0_8_;
          pFStack_160 = (FrUIText *)auStack_3dc._8_4_;
          pFStack_15c = (FrUIText *)auStack_3dc._12_4_;
          __this_03.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_168);
          __this_03.m_YMin = (float)extraout_var_05._0_4_;
          __this_03.m_Width = (float)extraout_var_05._4_4_;
          __this_03.m_Height = (float)extraout_var_05._8_4_;
          in_stack_fffffa10 = extraout_r0_12;
          pvStack_3ec = pvVar23;
          pFStack_3e8 = pFVar24;
          pFStack_3e4 = pFVar25;
          pFStack_3e0 = pFVar26;
          UnityEngine.Rect::_ctor(__this_03,left_02,top_02,width_03,height_02,&pvStack_3ec);
          if (pFStack_5bc != (FrUIText *)0x0) {
            in_stack_fffffa10 = pFStack_3e0;
            FrUIText::set_Rect(pFStack_5bc,__this_03,pvStack_3ec);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar9 = func_0x00e899f0();
  uStackY_5f4 = 0x884d3;
  uStackY_60c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_604 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar22._4_12_ = extraout_var_18;
  auVar22._0_4_ = in_stack_fffffa10;
  uStackY_610 = 0;
  __this_14._0_8_ = auVar22._0_8_;
  __this_14._8_8_ = extraout_var_18._4_8_;
  pFStackY_600 = pFVar16;
  pFStackY_5fc = pFVar19;
  puStackY_5f8 = auStack_60 + 0x58;
  UnityEngine.Rect::_ctor(__this_14,left_09,top_09,width_10,height_09,&uStackY_610);
  *(undefined4 *)(iVar9 + 0x3c) = uStackY_610;
  *(undefined4 *)(iVar9 + 0x40) = uStackY_60c;
  *(undefined4 *)(iVar9 + 0x44) = uStackY_608;
  *(undefined4 *)(iVar9 + 0x48) = uStackY_604;
  return;
}
