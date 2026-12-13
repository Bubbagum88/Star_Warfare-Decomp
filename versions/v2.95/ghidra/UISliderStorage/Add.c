// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__Add (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* grid, const MethodInfo* method);
// RVA 0x964fc

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Add(UISliderStorage *__this,UISliderStorage_UIDragPanel *grid,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_17;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_18;
  UnityEngine_Rect __this_19;
  UnityEngine_Rect __this_20;
  UnityEngine_Rect value_04;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect clip_rect_00;
  UnityEngine_Rect clip_rect_01;
  UnityEngine_Rect clip_rect_02;
  UnityEngine_Rect clip_rect_03;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 UVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar6;
  System_Collections_ArrayList *__this_23;
  UIPanelX *__this_24;
  undefined4 uVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  int iVar9;
  int iVar10;
  UISliderStorage *pUVar11;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar12;
  UIScroller *pUVar13;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar14;
  UISliderStorage *pUVar15;
  UISliderStorage *__this_25;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControl *pUVar16;
  UIControlVisible *__this_26;
  undefined4 uVar17;
  UISliderStorage_UIDragPanel *__this_27;
  float extraout_r0_13;
  UIDragGrid *__this_28;
  void *pvVar18;
  undefined *extraout_r1;
  void *pvVar19;
  undefined *extraout_r1_00;
  undefined *puVar20;
  UISliderStorage *extraout_r1_01;
  void *method_00;
  code *pcVar21;
  code *extraout_r2;
  void *method_01;
  UISliderStorage *pUVar22;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  undefined4 *extraout_r2_05;
  void *method_02;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar23;
  int extraout_r3_01;
  void *method_03;
  undefined4 *puVar24;
  UISliderStorage *pUVar25;
  UnityEngine_Rect *method_04;
  int *piVar26;
  undefined4 *puVar27;
  uint uVar28;
  undefined4 unaff_r8;
  UISliderStorage *pUVar29;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined1 uVar30;
  char cVar31;
  char cVar32;
  undefined4 *puVar33;
  float value_05;
  float fVar34;
  float value_06;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  float fVar35;
  float extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  float extraout_s0_19;
  float extraout_s0_20;
  undefined4 extraout_s0_21;
  float extraout_s0_22;
  float extraout_s0_23;
  float min;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float min_00;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  float extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  undefined4 extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  undefined4 extraout_s1_36;
  float max;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float max_00;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s2_06;
  float extraout_s2_07;
  float scaleFactor;
  float x;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  float x_00;
  undefined4 extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float x_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float y;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y_00;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float y_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  undefined4 extraout_s5;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UISliderStorage *pUVar36;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar37 [16];
  int iVar38;
  undefined8 unaff_d14;
  int iVar39;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined4 uStackY_88c;
  undefined4 *puStackY_888;
  undefined4 *puStackY_884;
  undefined4 *puStackY_880;
  int iStackY_87c;
  undefined4 **ppuStackY_878;
  undefined4 uStackY_874;
  undefined1 auStackY_870 [8];
  undefined4 *puStackY_868;
  int iStackY_864;
  undefined4 *puStackY_860;
  undefined4 uStackY_85c;
  undefined4 uStackY_858;
  undefined4 uStackY_854;
  undefined4 uStackY_850;
  undefined4 uStackY_84c;
  undefined4 uStackY_848;
  undefined4 uStackY_844;
  undefined4 uStackY_840;
  undefined4 uStackY_83c;
  undefined4 uStackY_838;
  undefined4 uStackY_834;
  undefined4 uStackY_830;
  undefined4 uStackY_82c;
  undefined4 *puStackY_828;
  undefined1 auStackY_824 [4];
  uint uStackY_820;
  undefined *puStackY_80c;
  undefined *puStackY_808;
  undefined4 **ppuStackY_804;
  undefined *puStackY_800;
  undefined1 *puStackY_7fc;
  undefined8 uStackY_7f0;
  UnityEngine_Rect UStackY_7e8;
  undefined8 uStackY_7d8;
  undefined8 uStackY_7d0;
  undefined8 uStackY_7c8;
  undefined1 auStackY_7c0 [20];
  UISliderStorage *pUStackY_7ac;
  int iStackY_7a8;
  void *pvStackY_7a4;
  UIScroller *pUStackY_7a0;
  undefined4 uStackY_79c;
  undefined4 *puStackY_798;
  undefined4 *puStackY_794;
  undefined4 uStackY_790;
  undefined4 *puStackY_78c;
  undefined4 *puStackY_788;
  undefined4 uStackY_784;
  undefined4 *puStackY_780;
  undefined8 uStackY_77c;
  undefined8 uStackY_774;
  undefined4 *puStackY_76c;
  undefined4 *puStackY_768;
  undefined4 *puStackY_764;
  undefined4 uStackY_760;
  int iStackY_75c;
  undefined4 uStackY_758;
  undefined4 uStackY_754;
  undefined4 *in_stack_fffff8b0;
  code *in_stack_fffff8c4;
  int iStack_720;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  void *pvStack_6dc;
  void *pvStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  code *pcStack_690;
  undefined4 uStack_68c;
  undefined4 *puStack_688;
  undefined4 uStack_684;
  undefined4 *puStack_680;
  undefined4 uStack_67c;
  code *pcStack_678;
  undefined4 uStack_674;
  code *pcStack_670;
  UIPanelX *pUStack_66c;
  undefined1 auStack_668 [4];
  code *pcStack_664;
  undefined *puStack_650;
  undefined *puStack_64c;
  int *piStack_648;
  undefined *puStack_644;
  undefined1 *puStack_640;
  void *pvStack_634;
  undefined4 *puStack_630;
  undefined4 *puStack_62c;
  undefined4 *puStack_628;
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined4 *puStack_61c;
  undefined4 *puStack_618;
  int iStack_614;
  undefined8 uStack_610;
  UnityEngine_Rect UStack_608;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [16];
  UISliderStorage *pUStack_5d0;
  int iStack_5cc;
  int iStack_5c8;
  int iStack_5c4;
  int iStack_5c0;
  undefined4 *puStack_5bc;
  int iStack_5b8;
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined4 uStack_5ac;
  undefined4 *puStack_5a8;
  undefined4 *puStack_5a4;
  undefined4 *puStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 *puStack_57c;
  UIPanelX *pUStack_578;
  undefined1 auStack_574 [4];
  undefined4 *puStack_570;
  undefined *puStack_55c;
  undefined *puStack_558;
  void **ppvStack_554;
  undefined *puStack_550;
  undefined1 *puStack_54c;
  undefined8 uStack_540;
  UnityEngine_Rect UStack_538;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined1 auStack_510 [16];
  UISliderStorage *pUStack_500;
  int iStack_4fc;
  int iStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  void *pvStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4e0 [8];
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 *puStack_4a8;
  undefined1 auStack_4a4 [4];
  uint uStack_4a0;
  undefined *puStack_48c;
  undefined *puStack_488;
  void ****ppppvStack_484;
  undefined *puStack_480;
  undefined1 *puStack_47c;
  undefined8 uStack_470;
  UnityEngine_Rect UStack_468;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined1 auStack_440 [16];
  UISliderStorage *pUStack_430;
  int iStack_42c;
  int iStack_428;
  UISliderStorage *pUStack_424;
  UISliderStorage *pUStack_420;
  UISliderStorage *pUStack_41c;
  void ***pppvStack_418;
  int iStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  void *pvStack_408;
  UISliderStorage *pUStack_400;
  UISliderStorage *pUStack_3fc;
  UIImage *pUStack_3f8;
  UISliderStorage *pUStack_3f4;
  UISliderStorage *pUStack_3f0;
  UISliderStorage *pUStack_3ec;
  void **ppvStack_3e8;
  undefined4 uStack_3e4;
  UISliderStorage *pUStack_3e0;
  undefined4 uStack_3dc;
  UnityEngine_Vector2 UStack_3c0;
  UISliderStorage *pUStack_3b4;
  UISliderStorage *pUStack_3b0;
  UISliderStorage *pUStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  UISliderStorage *pUStack_388;
  UISliderStorage *pUStack_384;
  UISliderStorage *pUStack_380;
  UISliderStorage *pUStack_37c;
  UINumeric *pUStack_378;
  UIImage *pUStack_374;
  void *pvStack_370;
  undefined4 uStack_36c;
  void *pvStack_368;
  undefined4 uStack_364;
  void *pvStack_360;
  undefined4 uStack_35c;
  void *pvStack_358;
  undefined4 uStack_354;
  undefined8 uStack_350;
  undefined8 uStack_348;
  void *pvStack_340;
  undefined4 uStack_33c;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  void *pvStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  UnityEngine_Rect UStack_2d8;
  undefined8 uStack_2c8;
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  UIScroller *pUStack_2a0;
  UIImage *pUStack_29c;
  UIImage *pUStack_298;
  float *pfStack_294;
  UISliderStorage *pUStack_290;
  System_Collections_ArrayList *pSStack_28c;
  void *pvStack_288;
  int iStack_284;
  void *pvStack_280;
  UIImage *pUStack_274;
  UIImage *pUStack_270;
  float fStack_26c;
  void *pvStack_268;
  undefined4 *puStack_264;
  int iStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  UIPanelX *pUStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [4];
  UISliderStorage *pUStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int ***pppiStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((grid != (UISliderStorage_UIDragPanel *)0x0) &&
     (UIControl::SetParent((UIControl *)grid,__this,(void *)0x0),
     __this->m_PropsPanels != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,grid);
    return;
  }
  __this_24 = (UIPanelX *)func_0x00e899f0();
  uStack_1c = 0x9a533;
  puStack_8c = auStack_f0;
  uVar28 = (uint)bRam0141c7b0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258474;
  puStack_90 = &UNK_0009a6bd;
  ppiStack_94 = &piStack_20;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  puVar20 = extraout_r1;
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
    uStack_b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar7;
    bRam0141c7b0 = 1;
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d4 = 0;
  uStack_b0 = 0xffffffff;
  UIPanelX::Draw(__this_24,puVar20);
  pvVar19 = (void *)__this_24[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pvVar19);
    puStack_ec = (undefined4 *)PTR_DAT_0127d168;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_b0 = 4;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,(void *)*puStack_ec);
      if (!bVar6) break;
      uStack_b0 = 5;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d4,(void *)*puStack_e8);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
      }
      uStack_b0 = 2;
      func_0x00e97d5c(&uStack_c4,5);
      uStack_b0 = 3;
      (*(code *)*puStack_c0)(uStack_c4);
    }
    unaff_r8 = 0;
    uVar28 = 0xffffffff;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_b0 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar9 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = uVar28;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar32 = cRam0141c7b4;
  software_interrupt(8);
  pUStack_18c = (UIPanelX *)((int)&piStack_20 * 0x10);
  uStack_f4 = 0x9a78d;
  pppiStack_164 = &ppiStack_f8;
  puStack_15c = (undefined1 *)&iStack_200;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_0125848c;
  puStack_160 = &UNK_0009aa51;
  ppiStack_f8 = &piStack_20;
  func_0x00e0bfbc(auStack_184,&UNK_0009aa51,&UNK_0125848c,extraout_r3 << 4);
  puVar20 = extraout_r1_00;
  if (cVar32 == '\0') {
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar7;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar7;
    cRam0141c7b4 = '\x01';
  }
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  uStack_1c4 = 0;
  uStack_1bc = 0;
  pUStack_180 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory(pUStack_18c,puVar20);
  if ((void *)pUStack_18c[2].m_Id != (void *)0x0) {
    pUStack_180 = (UISliderStorage *)0xffffffff;
    puVar24 = &uStack_1d4;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)pUStack_18c[2].m_Id);
    uStack_1b4 = uStack_1d4;
    uStack_1b0 = uStack_1d0;
    uStack_1ac = uStack_1cc;
    uStack_1a8 = uStack_1c8;
    puStack_1f8 = (undefined4 *)PTR_DAT_0127d168;
    puStack_1fc = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_180 = (UISliderStorage *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1b4,(void *)*puStack_1f8);
      if (!bVar6) break;
      pUStack_180 = (UISliderStorage *)0x4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1b4,(void *)*puStack_1fc);
      if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_180 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_1a4,7);
        pUStack_180 = (UISliderStorage *)0x2;
        (*(code *)*puStack_1a0)(uStack_1a4);
      }
    }
    pUVar25 = (UISliderStorage *)0x53;
    uStack_1e4 = CONCAT44(uStack_1b0,uStack_1b4);
    auVar4._8_4_ = uStack_1ac;
    auVar4._0_8_ = uStack_1e4;
    auVar4._12_4_ = uStack_1a8;
    iVar9 = -1;
    uStack_1dc = auVar4._8_8_;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar32 = iVar10 < 0;
    cVar31 = '\0';
    uVar30 = 1;
    if (iVar10 == 0) goto LAB_0009ab22;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_180 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_190)(uStack_194);
    puVar24 = (undefined4 *)0x0;
    cVar32 = pUStack_18c[2].m_Id < 0;
    cVar31 = false;
    uVar30 = true;
    if (pUStack_18c[2].m_Id == 0) goto LAB_0009ab18;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_194,0x17);
    pUStack_180 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_190)(uStack_194);
  }
  uStack_188 = 0;
  pvVar19 = (void *)pUStack_18c[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_184);
    return;
  }
  iStack_200 = 0;
  pUStack_180 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c4,pvVar19);
  puStack_1f8 = (undefined4 *)PTR_DAT_0127d168;
  puStack_1fc = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_180 = (UISliderStorage *)0x7;
    bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1c4,(void *)*puStack_1f8);
    iVar9 = iStack_200;
    if (!bVar6) break;
    pUStack_180 = (UISliderStorage *)0x8;
    pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1c4,(void *)*puStack_1fc);
    if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_180 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_19c,7);
      pUStack_180 = (UISliderStorage *)0x6;
      (*(code *)*puStack_198)(uStack_19c);
    }
  }
  puVar24 = (undefined4 *)0xab;
  pUVar25 = (UISliderStorage *)0xffffffff;
  uStack_1f4 = uStack_1c4;
  uStack_1ec = uStack_1bc;
  pUStack_180 = (UISliderStorage *)0xffffffff;
  iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar32 = iVar10 < 0;
  cVar31 = '\0';
  uVar30 = 1;
  if (iVar10 == 0) goto LAB_0009ab3e;
  pUStack_180 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar21 = (code *)*puStack_190;
  uVar7 = uStack_194;
  do {
    pUStack_180 = pUVar25;
    (*pcVar21)(uVar7);
    bVar6 = puVar24 == (undefined4 *)0xab;
    iVar10 = (int)puVar24 + -0xab;
    if (!bVar6) {
      iVar10 = iVar9;
    }
    uVar30 = bVar6 || iVar9 == 0;
    cVar32 = iVar10 < 0;
    cVar31 = bVar6 && SBORROW4((int)puVar24,0xab);
    if (bVar6 || iVar9 == 0) {
      if (pUStack_18c[2].m_Rect.m_XMin != 0.0) {
        pUStack_180 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_194,0x17);
        pUStack_180 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_190)(uStack_194);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_180 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_180 = (UISliderStorage *)iVar9;
      func_0x00e899f0();
      pUStack_180 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_180 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_180 = pUVar25;
      func_0x00e899f0();
    }
    pUVar12 = (UIScroller *)0x0;
    pUStack_180 = (UISliderStorage *)0xffffffff;
    uVar7 = func_0x00085808(iVar9);
    pcVar21 = extraout_r2;
  } while (!(bool)uVar30 && cVar32 == cVar31);
  pUVar11 = (UISliderStorage *)(iVar9 * 0x200);
  fStack_26c = 0.0;
  pUStack_270 = (UIImage *)0x0;
  pUVar15 = pUVar11;
  if (pUVar11->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_268,6,pUVar11->m_scroller,extraout_r3_00 << 4);
    (*(code *)*puStack_264)(pvStack_268);
    if (pUVar11->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_268,0x17);
      (*(code *)*puStack_264)(pvStack_268);
      if (pUVar11->m_scroller != (UIScroller *)0x0) {
        pvStack_280 = (void *)0x0;
        fVar34 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_05,min,max,(void *)pUVar11->m_scroller->m_ScrollerPos)
        ;
        if (pUVar11->m_scroller != (UIScroller *)0x0) {
          method_04 = &pUVar11->m_showRect;
          __this_02.m_YMin = (float)extraout_s1;
          __this_02.m_XMin = fVar34;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar34 = UnityEngine.Rect::get_x(__this_02,method_04);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_00;
          __this_03.m_XMin = fVar34;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar34 = UnityEngine.Rect::get_width(__this_03,method_04);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_01;
          __this_04.m_XMin = fVar34;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar34 = UnityEngine.Rect::get_y(__this_04,method_04);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_02;
          __this_05.m_XMin = fVar34;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_04);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          pUVar25 = (UISliderStorage *)method_04;
          if (pUVar11->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_268,0x14);
            pUStack_274 = (UIImage *)(*(code *)*puStack_264)(pvStack_268);
            if (0 < (int)pUStack_274) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar37._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar37._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_268;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar37._12_4_ = in_q6._12_4_;
              auVar37._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar37._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_274,pUStack_274),0,0,0,0x20);
              iVar9 = 0;
              do {
                pUVar15 = pUVar11;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_270;
                if (pUVar11->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar12 = (UIScroller *)(*(code *)*puStack_264)(pvStack_268,iVar9);
                pUVar13 = pUVar11->m_scroller;
                if (pUVar13 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar13->m_Spacing;
                pvStack_280 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_06,min_00,max_00,(void *)pUVar13->m_ScrollerPos);
                uVar40 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_03,pUVar11->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d11,2,0x20);
                uVar40 = FloatVectorAdd(unaff_d8,uVar40,2);
                uVar40 = FloatVectorSub(uVar40,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar42 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar40,uVar42,2);
                __this_06.m_YMin = (float)extraout_s1_03;
                __this_06.m_XMin = (float)pUVar11->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_04);
                uVar40 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar34 = (float)uVar40;
                fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                if (extraout_r0_04 <= fVar34) {
                  unaff_r10 = (UIImage *)pUVar11->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar34;
                  __this_07.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_07,method_04);
                  pUVar15 = (UISliderStorage *)method_04;
                  pUVar25 = pUVar11;
                  if (pUVar11->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar40 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar42 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_06,pUVar11->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar40 = FloatVectorAdd(unaff_d15,uVar40,2);
                  fVar34 = (float)uVar40;
                  fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                  uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar42,2);
                  uVar7 = (undefined4)((ulonglong)uVar40 >> 0x20);
                  if ((float)uVar40 < fVar34) {
                    pUVar25 = (UISliderStorage *)pUVar11->m_panelWidth;
                    __this_08.m_Width = fVar34;
                    __this_08.m_XMin = (float)(int)uVar40;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
                    __this_08.m_Height = fVar35;
                    UnityEngine.Rect::get_x(__this_08,method_04);
                    pUVar15 = pUVar11;
                    unaff_r10 = (UIImage *)method_04;
                    if (pUVar11->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar34 = pUVar11->m_scroller->m_Spacing;
                    uVar40 = FixedToFP(CONCAT44(pUVar25,pUVar25),0,0,0,0x20);
                    uVar42 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_07,fVar34),2,0x20);
                    uVar40 = FloatVectorAdd(unaff_d15,uVar40,2);
                    uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar42,2);
                    __this_09.m_YMin = (float)extraout_s1_07;
                    __this_09.m_XMin = fVar34;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_04);
                    uVar42 = FloatVectorSub(uVar40,uVar42,2,0x20);
                    uVar40 = FixedToFP(CONCAT44(extraout_s1_08,pUVar11->m_panelWidth),0,0,0,0x20);
                    uVar40 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar40,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar42,uVar40,2);
                    uVar7 = extraout_s1_08;
                    fVar34 = extraout_s2_07;
                    fVar35 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar34;
                  __this_10.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_10,method_04);
                  if (pUVar11->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar34 = pUVar11->m_scroller->m_Spacing;
                  uVar40 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_04,fVar34),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_04;
                  __this_11.m_XMin = fVar34;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_04);
                  uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar40,2);
                  uVar40 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar42,uVar40,2,0x20);
                  uVar7 = extraout_s1_05;
                  fVar34 = extraout_s2_05;
                  fVar35 = extraout_s3_05;
                }
                uVar40 = FixedToFP(CONCAT44(uVar7,pUVar11->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar40,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar7;
                __this_12.m_XMin = (float)pUVar11->m_panelWidth;
                __this_12.m_Width = fVar34;
                __this_12.m_Height = fVar35;
                UnityEngine.Rect::get_width(__this_12,method_04);
                uVar40 = FloatVectorAbsolute(unaff_d11,4);
                uVar42 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar40 / extraout_r0_10),2,
                                        0x20);
                uVar43 = FixedToFP(CONCAT44((int)((ulonglong)uVar40 >> 0x20),pUVar11->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar42,2,0x20);
                uVar40 = FixedToFP(CONCAT44(extraout_s5,pUVar11->m_panelHeight),0,0,0,0x20);
                uVar42 = FloatVectorMult(uVar43,unaff_d15,2,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d15,2,0x20);
                uVar42 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar42,2,0x20);
                uVar40 = FloatVectorSub(unaff_d10,uVar40,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),
                           (UIImage *)&pUStack_270);
                UVar1.y = extraout_s1_09;
                UVar1.x = extraout_s0;
                pvStack_280 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar11,(UISliderStorage_UIDragPanel *)pUVar12,UVar1,scaleFactor,
                                 pUStack_270);
                pUVar15 = pUVar11;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_270;
                if (pUVar12 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar12->m_Move = (void *)unaff_d15.x;
                Sort(pUVar11,(UISliderStorage_UIDragPanel *)pUVar12,method_01);
                iVar9 = iVar9 + 1;
              } while (iVar9 < (int)pUStack_274);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar14 = pUVar15->klass;
  pUVar22 = pUVar15->monitor;
  pUVar11 = pUVar15->m_Parent;
  pvStack_288 = (void *)(pUVar15->m_Rect).m_XMin;
  pfStack_294 = &(pUVar15->m_Rect).m_YMin;
  pSStack_28c = (System_Collections_ArrayList *)(pUVar15->m_Id + -0x4c);
  iStack_284 = 0x9ae63;
  __this_25 = (UISliderStorage *)auStack_2c0;
  auStack_2c0._0_8_ = in_q6._0_8_;
  auStack_2c0._8_8_ = in_q6._8_8_;
  pUVar15 = pUVar14;
  if (extraout_r1_01 != (UISliderStorage *)0x0) {
    pUVar15 = (UISliderStorage *)extraout_r1_01->m_FingerId;
  }
  pUStack_3b0 = pUVar14;
  pUStack_3ac = extraout_r1_01;
  uStack_2e0 = unaff_d8;
  UStack_2d8._0_8_ = unaff_d9;
  UStack_2d8._8_8_ = unaff_d10;
  uStack_2c8 = unaff_d11;
  auStack_2b0._0_8_ = unaff_d14;
  auStack_2b0._8_8_ = unaff_d15;
  pUStack_2a0 = pUVar12;
  pUStack_29c = unaff_r10;
  pUStack_298 = unaff_r11;
  pUStack_290 = pUVar25;
  if ((extraout_r1_01 != (UISliderStorage *)0x0 && pUVar15 != (UISliderStorage *)0x0) &&
     (__this_25 = UIDragGrid::GetElements((UIDragGrid *)pUVar15,(void *)0x0),
     pUStack_3b4 = __this_25, __this_25 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_280;
    pUVar25 = (UISliderStorage *)0x0;
    uStack_3a0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3a8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_390 = CONCAT44(pUVar11,pUVar11);
    uStack_398 = CONCAT44(pUVar22,pUVar22);
    uVar40 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar40 = FPToFixed(uVar40,0,0,3,0x20);
    UStack_3c0 = (UnityEngine_Vector2)FixedToFP(uVar40,0,0,0,0x20);
    while( true ) {
      __this_25 = pUStack_3b4;
      func_0x00e97d5c((UISliderStorage *)&pvStack_2e8,0x14,pUStack_3b4);
      iVar9 = (*(code *)*puStack_2e4)(pvStack_2e8);
      if (iVar9 <= (int)pUVar25) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_2e8,0x1f,__this_25);
      unaff_r11 = (UIImage *)(*(code *)*puStack_2e4)(pvStack_2e8,pUVar25);
      pUVar11 = (UISliderStorage *)&pvStack_2e8;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar40 = FixedToFP(CONCAT44(extraout_s1_17,pUVar14->m_IconWidth),0,0,0,0x20);
      iVar38 = pUVar14->m_IconShadowWidth;
      uVar40 = FloatVectorMult(uVar40,unaff_d8,2,0x20);
      iVar39 = pUVar14->m_IconShadowHeight;
      pUVar22 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      uVar42 = FixedToFP(CONCAT44(extraout_s3_12,pUVar14->m_IconHeight),0,0,0,0x20);
      iVar10 = (3 - (int)pUVar25 / 3) * pUVar14->m_colSpacing;
      __this_25 = (UISliderStorage *)((int)pUVar25 % 3 + 1);
      iVar9 = (int)__this_25 * pUVar14->m_rowSpacing;
      uVar43 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar42 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar15 = (UISliderStorage *)uVar42;
      uVar43 = FPToFixed(uVar43,0,0,3,0x20);
      uVar41 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar44 = FloatVectorMult(uVar44,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar43,0,0,0,0x20);
      uVar41 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      iVar9 = ((int)pUVar25 % 3) * (int)uVar40;
      uVar40 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar40 = FloatVectorAdd(uStack_398,uVar40,2);
      uVar40 = FloatVectorAdd(uVar40,uVar41,2);
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar40,0,0,0,0x20);
      iVar9 = (int)uVar43 * (2 - (int)pUVar25 / 3);
      pUVar36 = (UISliderStorage *)unaff_d11;
      pUStack_37c = (UISliderStorage *)unaff_r11->m_Id;
      uVar40 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      pUStack_374 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_384 = unaff_r11->m_Parent;
      uVar40 = FloatVectorAdd(uStack_390,uVar40,2);
      pUStack_378 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_3dc = 0;
      uVar40 = FloatVectorAdd(uVar40,uVar44,2);
      uStack_2f8 = in_q6._0_8_;
      uStack_2f0 = in_q6._8_8_;
      fVar34 = (float)unaff_d10;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar14 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar43;
      __this_13.m_XMin = (float)(int)uVar42;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar42 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar43 >> 0x20);
      pUStack_3e0 = (UISliderStorage *)fVar34;
      pUStack_380 = pUVar25;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_2f8);
      uVar40 = FixedToFP(CONCAT44(unaff_d15.y,iVar39),0,0,0,0x20);
      uVar42 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar38),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar40,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      pUVar25 = pUVar15;
      pUVar11 = pUVar36;
      if (pUVar22 == (UISliderStorage *)0x0) break;
      __this_25 = (UISliderStorage *)0x0;
      pUStack_3e0 = (UISliderStorage *)uStack_2f0._4_4_;
      pUVar29 = (UISliderStorage *)0x0;
      uStack_3dc = 0;
      value.m_YMin = (float)extraout_s1_18;
      value.m_XMin = (float)extraout_s0_07;
      value.m_Width = (float)extraout_s2_12;
      value.m_Height = extraout_s3_13;
      pUStack_388 = pUVar22;
      UIImage::set_Rect((UIImage *)pUVar22,value,(void *)uStack_2f8);
      uStack_3dc = 0;
      uStack_308 = in_q6._0_8_;
      uStack_300 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_19;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_3e0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,&uStack_308);
      pUVar22 = pUVar29;
      if (pUStack_384 == (UISliderStorage *)0x0) break;
      __this_25 = uStack_300._4_4_;
      pUStack_3e0 = uStack_300._4_4_;
      uStack_3dc = 0;
      value_00.m_YMin = (float)extraout_s1_20;
      value_00.m_XMin = (float)extraout_s0_09;
      value_00.m_Width = (float)extraout_s2_14;
      value_00.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_384,value_00,(void *)uStack_308);
      uStack_3dc = 0;
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_21;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_3e0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&uStack_318);
      if (pUStack_374 == (UIImage *)0x0) break;
      __this_25 = uStack_310._4_4_;
      pUStack_3e0 = uStack_310._4_4_;
      uStack_3dc = 0;
      value_01.m_YMin = (float)extraout_s1_22;
      value_01.m_XMin = (float)extraout_s0_11;
      value_01.m_Width = (float)extraout_s2_16;
      value_01.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_374,value_01,(void *)uStack_318);
      uVar40 = FloatVectorSub(unaff_d11,uStack_3a8,2,0x20);
      uVar42 = FloatVectorSub(unaff_d9,uStack_3a0,2,0x20);
      uStack_3dc = 0;
      uStack_328 = in_q6._0_8_;
      uStack_320 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar42;
      __this_16.m_XMin = (float)(int)uVar40;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar42 >> 0x20);
      pUStack_3e0 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&uStack_328);
      if (pUStack_378 == (UINumeric *)0x0) break;
      __this_25 = uStack_320._4_4_;
      pUStack_3e0 = uStack_320._4_4_;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_12;
      value_02.m_Width = (float)extraout_s2_17;
      value_02.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_378,value_02,(void *)uStack_328);
      uStack_3dc = 0;
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_24;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_3e0 = (UISliderStorage *)fVar34;
      pUStack_384 = pUVar14;
      UnityEngine.Rect::_ctor(__this_17,left_03,top_03,width_03,height_03,&uStack_338);
      pUVar29 = pUStack_37c;
      pUVar22 = pUVar36;
      pUVar14 = pUVar15;
      if (pUStack_37c == (UISliderStorage *)0x0) break;
      pUStack_3e0 = (UISliderStorage *)uStack_330._4_4_;
      uStack_3dc = 0;
      value_03.m_YMin = (float)extraout_s1_25;
      value_03.m_XMin = (float)extraout_s0_14;
      value_03.m_Width = (float)extraout_s2_19;
      value_03.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_37c,value_03,(void *)uStack_338);
      __this_25 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_26;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar35 = UnityEngine.Rect::get_width(__this_18,__this_25);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_27;
      __this_19.m_XMin = fVar35;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_25);
      UVar1 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar40 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_33c = 0;
      pvStack_340 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_340);
      UVar2.y = extraout_s1_28;
      UVar2.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar29,UVar2,pvStack_340);
      pUVar11 = pUStack_3ac;
      pUVar25 = pUVar29;
      if (((void *)pUStack_3ac->m_FingerId == (void *)0x0) ||
         (pUVar16 = *(UIControl **)(pUStack_3ac->m_FingerId + 0x54), pUVar25 = pUVar36,
         pUVar16 == (UIControl *)0x0)) break;
      pUVar22 = (UISliderStorage *)UIControl::get_Id(pUVar16,(void *)0x0);
      pUVar14 = pUStack_3b0;
      if (pUStack_380 == pUVar22) {
        pUVar22 = pUVar15;
        if ((void *)pUVar11->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_25 = *(UISliderStorage **)(pUVar11->m_FingerId + 0x54);
        uStack_3dc = 0;
        uStack_350 = in_q6._0_8_;
        uStack_348 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_29;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_3e0 = (UISliderStorage *)fVar34;
        UnityEngine.Rect::_ctor(__this_20,left_04,top_04,width_04,height_04,&uStack_350);
        if (__this_25 == (UISliderStorage *)0x0) break;
        pUStack_3e0 = (UISliderStorage *)uStack_348._4_4_;
        uStack_3dc = 0;
        value_04.m_YMin = (float)extraout_s1_30;
        value_04.m_XMin = (float)extraout_s0_18;
        value_04.m_Width = (float)extraout_s2_23;
        value_04.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_25,value_04,(void *)uStack_350);
        if ((void *)pUVar11->m_FingerId == (void *)0x0) break;
        __this_25 = *(UISliderStorage **)(pUVar11->m_FingerId + 0x54);
        uStack_354 = 0;
        pvStack_358 = (void *)0x0;
        __this_00.y = extraout_s1_31;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_358);
        if (__this_25 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_32;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_25,size,pvStack_358);
        if ((void *)pUVar11->m_FingerId == (void *)0x0) break;
        __this_26 = *(UIControlVisible **)(pUVar11->m_FingerId + 0x54);
        pUVar11 = (UISliderStorage *)0x0;
        if (__this_26 == (UIControlVisible *)0x0) break;
        pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
        uStack_3dc = 0;
        clip_rect.m_YMin = (float)extraout_s1_33;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_26,clip_rect,(UIImage *)(pUVar14->m_showRect).m_XMin);
      }
      UVar1 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_35c = 0;
      uVar3 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_360 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)(uVar3 >> 0x20),&pvStack_360);
      pUVar22 = pUStack_388;
      size_00.y = extraout_s1_10;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_388,size_00,pvStack_360);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
      uVar40 = FixedToFP(((longlong)UVar1 << 0x20) + (ulonglong)(uint)UVar1.x,0,0,0,0x20);
      uStack_364 = 0;
      pvStack_368 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_368);
      __this_22 = pUStack_374;
      size_01.y = extraout_s1_11;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_374,size_01,pvStack_368);
      uStack_36c = 0;
      pvStack_370 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_3c0,x,y,&pvStack_370);
      __this_21 = pUStack_378;
      pUStack_3e0 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_12;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_378,0,size_02,pvStack_370);
      pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
      uStack_3dc = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUVar22,clip_rect_00,(UIImage *)(pUVar14->m_showRect).m_XMin);
      pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
      uStack_3dc = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_14;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar14->m_showRect).m_XMin)
      ;
      pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
      uStack_3dc = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_15;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_37c,clip_rect_02,
                 (UIImage *)(pUVar14->m_showRect).m_XMin);
      pUStack_3e0 = (UISliderStorage *)(pUVar14->m_showRect).m_Height;
      uStack_3dc = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_16;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar14->m_showRect).m_XMin)
      ;
      pUVar25 = (UISliderStorage *)((int)&pUStack_380->klass + 1);
    }
  }
  uVar40 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar40 >> 0x20);
  iVar9 = (int)uVar40;
  uStack_3e4 = 0x9b31d;
  _pvStack_408 = unaff_d8;
  pUStack_400 = pUVar22;
  pUStack_3fc = pUVar14;
  pUStack_3f8 = unaff_r11;
  pUStack_3f4 = __this_25;
  pUStack_3f0 = pUVar25;
  pUStack_3ec = pUVar11;
  ppvStack_3e8 = &pvStack_288;
  if (*(int *)(iVar9 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_410,0x14);
    iVar38 = (*(code *)*puStack_40c)(uStack_410);
    if (iVar38 == 0) {
      if (*(int *)(iVar9 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_410,0x16);
        (*(code *)*puStack_40c)(uStack_410,iVar10);
        return;
      }
    }
    else {
      iVar38 = extraout_r2_00;
      if (iVar10 != 0) {
        iVar38 = *(int *)(iVar9 + 0x88);
      }
      if (iVar10 != 0 && iVar38 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar10 + 0x40);
        func_0x00e97d5c(&uStack_410,0x14);
        __this_25 = (UISliderStorage *)(*(code *)*puStack_40c)(uStack_410);
        if (*(int *)(iVar9 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_410,0x1f);
          iVar39 = (*(code *)*puStack_40c)(uStack_410,0);
          iVar38 = extraout_r2_01;
          if (iVar39 != 0) {
            iVar38 = *(int *)(iVar9 + 0x88);
          }
          if (iVar39 != 0 && iVar38 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar39 + 0x40)) {
              func_0x00e97d5c(&uStack_410,0x1d);
              __this_25 = (UISliderStorage *)0x0;
              pcVar21 = (code *)*puStack_40c;
              goto LAB_0009b47e;
            }
            pUVar22 = (UISliderStorage *)((int)&__this_25[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_410,0x1f);
            iVar38 = (*(code *)*puStack_40c)(uStack_410,pUVar22);
            if (iVar38 != 0) {
              if (*(float *)(iVar38 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar9 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_410,0x1d);
                  pcVar21 = (code *)*puStack_40c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)pUVar22 < 2) {
                  __this_25 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar25 = (UISliderStorage *)0x0;
                  pUVar11 = pUVar22;
                  do {
                    if (*(int *)(iVar9 + 0x88) == 0) goto LAB_0009b490;
                    __this_25 = (UISliderStorage *)((int)pUVar22 / 2);
                    func_0x00e97d5c(&uStack_410,0x1f);
                    iVar38 = (*(code *)*puStack_40c)(uStack_410,__this_25);
                    if (iVar38 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar38 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar38 + 0x40))) {
                      pUVar11 = __this_25;
                    }
                    else {
                      pUVar25 = __this_25;
                    }
                    __this_25 = pUVar25;
                    pUVar22 = (UISliderStorage *)((int)&pUVar11->klass + (int)&__this_25->klass);
                    pUVar25 = __this_25;
                  } while (1 < (int)pUVar11 - (int)__this_25);
                }
                if (*(int *)(iVar9 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_410,0x1d);
                  __this_25 = (UISliderStorage *)((int)&__this_25->klass + 1);
                  pcVar21 = (code *)*puStack_40c;
LAB_0009b47e:
                  (*pcVar21)(uStack_410,__this_25,iVar10);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009b490:
  uVar40 = func_0x00e899f0();
  uStack_4d8 = (undefined4)((ulonglong)uVar40 >> 0x20);
  iStack_414 = 0x9b495;
  ppppvStack_484 = &pppvStack_418;
  uStack_450 = in_q6._0_8_;
  uStack_448 = in_q6._8_8_;
  puStack_47c = auStack_4e0;
  uVar7 = 0x141c7b8;
  uVar28 = (uint)bRam0141c7b8;
  puStack_48c = PTR____gxx_personality_sj0_0127c070;
  puStack_488 = &UNK_012584a8;
  puStack_480 = &UNK_0009b5ff;
  uStack_470 = unaff_d8;
  UStack_468._0_8_ = unaff_d9;
  UStack_468._8_8_ = unaff_d10;
  uStack_458 = unaff_d11;
  auStack_440._0_8_ = unaff_d14;
  auStack_440._8_8_ = unaff_d15;
  pUStack_430 = pUVar22;
  iStack_42c = iVar10;
  iStack_428 = iVar9;
  pUStack_424 = __this_25;
  pUStack_420 = pUVar25;
  pUStack_41c = pUVar11;
  pppvStack_418 = &ppvStack_3e8;
  func_0x00e0bfbc(auStack_4a4);
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    uStack_4a0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7b8 = 1;
  }
  uStack_4b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4bc = 0;
  pvVar19 = *(void **)((int)uVar40 + 0x84);
  if (pvVar19 == (void *)0x0) {
    uStack_4a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4bc,pvVar19);
    puStack_4d0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4d4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4a0 = 3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4bc,(void *)*puStack_4d0);
      if (!bVar6) break;
      uStack_4a0 = 4;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_4bc,(void *)*puStack_4d4);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_4a0 = 1;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_4a0 = 2;
      UIControl::set_Enable((UIControl *)pUVar8,SUB41(uStack_4d8,0),(void *)0x0);
    }
    pUVar22 = (UISliderStorage *)0x0;
    uVar7 = 1;
    uVar28 = 0xffffffff;
    uStack_4cc = uStack_4bc;
    uStack_4c8 = uStack_4b8;
    uStack_4c4 = uStack_4b4;
    uStack_4c0 = uStack_4b0;
    uStack_4a0 = 0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 != 0) {
      uStack_4a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4a0 = 0xffffffff;
      (*(code *)*puStack_4a8)(uStack_4ac);
      func_0x00e0bfa4(auStack_4a4);
      return;
    }
  }
  uStack_4a0 = uVar28;
  func_0x00e899f0();
  uStack_4a0 = 0xffffffff;
  func_0x00085808(pUVar22);
  uStack_4a0 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_578 = (UIPanelX *)(iStack_414 << 8);
  uStack_4e4 = 0x9b6d1;
  pvStack_4e8 = pvStack_408;
  puStack_4ec = puStack_40c;
  uStack_4f4 = uStack_410;
  ppvStack_554 = &pvStack_4e8;
  uStack_520 = in_q6._0_8_;
  uStack_518 = in_q6._8_8_;
  puStack_54c = (undefined1 *)&puStack_5b0;
  uVar17 = 0x141c7bc;
  piVar26 = (int *)(uint)bRam0141c7bc;
  puStack_55c = PTR____gxx_personality_sj0_0127c070;
  puStack_558 = &UNK_012584bc;
  puStack_550 = &UNK_0009b841;
  uStack_540 = unaff_d8;
  UStack_538._0_8_ = unaff_d9;
  UStack_538._8_8_ = unaff_d10;
  uStack_528 = unaff_d11;
  auStack_510._0_8_ = unaff_d14;
  auStack_510._8_8_ = unaff_d15;
  pUStack_500 = pUVar22;
  iStack_4fc = iVar10;
  iStack_4f8 = iVar9;
  uStack_4f0 = uVar7;
  func_0x00e0bfbc(auStack_574);
  if (piVar26 == (int *)0x0) {
    piVar26 = (int *)0xffffffff;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar7;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
    puStack_570 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar7;
    bRam0141c7bc = 1;
  }
  uStack_58c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_588 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_584 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_590 = (undefined4 *)0x0;
  puVar24 = puStack_40c;
  if ((void *)pUStack_578[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_570 = puVar24;
    func_0x00e899f0();
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00085808(pUVar22);
  }
  else {
    puStack_570 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_590,(void *)pUStack_578[2].m_Id)
    ;
    puStack_5a4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5a8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_570 = (undefined4 *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_590,(void *)*puStack_5a4);
      if (!bVar6) break;
      puStack_570 = (undefined4 *)0x4;
      __this_27 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_590,(void *)*puStack_5a8);
      if (__this_27 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_570 = (undefined4 *)0x1;
        __this_27 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_570 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_27,(void *)0x2);
    }
    pUVar22 = (UISliderStorage *)0x0;
    piVar26 = (int *)0x1;
    puVar24 = (undefined4 *)0xffffffff;
    puStack_5a0 = puStack_590;
    uStack_59c = uStack_58c;
    uStack_598 = uStack_588;
    uStack_594 = uStack_584;
    puStack_570 = (undefined4 *)0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 == 0) goto LAB_0009b93e;
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_580,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_570 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_57c)(uStack_580);
    uVar17 = 1;
    if (pUStack_578[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar17 = 0xffffffff;
    puStack_570 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_580,0x17);
    puStack_570 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_57c)(uStack_580);
    if (pUStack_578[2].m_Id != 0) {
      puStack_570 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_580,0x17);
      puStack_570 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_57c)(uStack_580);
      puStack_570 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_578,method_00);
      func_0x00e0bfa4(auStack_574);
      return;
    }
  }
  puStack_570 = (undefined4 *)uVar17;
  func_0x00e899f0();
  puStack_570 = (undefined4 *)0xffffffff;
  pUStack_66c = (UIPanelX *)func_0x00e0bfa0();
  puVar27 = puStack_5a0;
  pvVar19 = (void *)*piVar26;
  iStack_5c0 = piVar26[2];
  iStack_5b8 = piVar26[3];
  puVar23 = (undefined4 *)(piVar26[1] << 4);
  iStack_5c4 = piVar26[1] << 8;
  uStack_5b4 = 0x9b961;
  piStack_648 = &iStack_5b8;
  uStack_5f0 = in_q6._0_8_;
  uStack_5e8 = in_q6._8_8_;
  puStack_640 = auStackY_7c0 + 0x70;
  iStack_614 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_618 = puStack_5a0;
  puStack_61c = puStack_5a4;
  puStack_628 = puStack_5b0;
  uStack_624 = uStack_5ac;
  puStack_620 = puStack_5a8;
  uVar7 = 0x141c7c0;
  pcVar21 = (code *)(uint)bRam0141c7c0;
  puStack_650 = PTR____gxx_personality_sj0_0127c070;
  puStack_64c = &UNK_012584d0;
  puStack_644 = &UNK_0009bf07;
  pvStack_634 = pvVar19;
  puStack_630 = extraout_r2_02;
  puStack_62c = puVar23;
  uStack_610 = unaff_d8;
  UStack_608._0_8_ = unaff_d9;
  UStack_608._8_8_ = unaff_d10;
  uStack_5f8 = unaff_d11;
  auStack_5e0._0_8_ = unaff_d14;
  auStack_5e0._8_8_ = unaff_d15;
  pUStack_5d0 = pUVar22;
  iStack_5cc = iVar10;
  iStack_5c8 = iVar9;
  puStack_5bc = puVar24;
  func_0x00e0bfbc(auStack_668);
  fVar34 = extraout_s0_22;
  fVar35 = extraout_s1_34;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar21 == (code *)0x0) {
    pcVar21 = (code *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    pcStack_664 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7c0 = 1;
    fVar34 = extraout_s0_23;
    fVar35 = extraout_s1_35;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_6c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_698 = 0;
  uStack_69c = 0;
  uStack_6ac = 0;
  uStack_6bc = 0;
  uStack_6cc = 0;
  uStack_6b8 = uStack_6c8;
  uStack_6b4 = uStack_6c4;
  uStack_6b0 = uStack_6c0;
  uStack_6a8 = uStack_6c8;
  uStack_6a4 = uStack_6c4;
  uStack_6a0 = uStack_6c0;
  if (puVar27 == (undefined4 *)0x0) {
    puVar27 = (undefined4 *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_674,4,pUStack_66c);
    pcVar21 = *(code **)pcStack_670;
    pcStack_664 = (code *)0xffffffff;
    iVar9 = (*pcVar21)(uStack_674,extraout_r2_02,puVar23);
    if (iVar9 == 1) {
      pUStack_66c[1].klass = pvVar19;
      pUStack_66c[1].monitor = extraout_r2_02;
      pUStack_66c[1].m_Parent = puVar23;
    }
  }
  else {
    if (pvVar19 != pUStack_66c[1].klass) goto LAB_0009c0f6;
    if (puVar27 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_66c[2].m_Rect.m_YMin = 0;
      pUStack_66c[1].klass = (void *)0xffffffff;
      pvStack_6d8 = (void *)0x0;
      pvStack_6dc = (void *)0x0;
      pcStack_664 = (code *)0xffffffff;
      __this_01.y = fVar35;
      __this_01.x = fVar34;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_6dc);
      pUStack_66c[1].monitor = pvStack_6dc;
      pUStack_66c[1].m_Parent = pvStack_6d8;
    }
    else if ((puVar27 == (undefined4 *)0x1) && (*(char *)&pUStack_66c[2].m_Rect.m_YMin == '\0')) {
      puVar27 = (undefined4 *)0xffffffff;
      pcStack_664 = (code *)0xffffffff;
      a.y = fVar35;
      a.x = fVar34;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff8b0 = extraout_r2_02;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&uStack_6d4,a,b,(void *)0x0);
      uStack_698 = uStack_6d0;
      uStack_69c = uStack_6d4;
      pcStack_664 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&uStack_69c);
      if (100.0 < extraout_r0_13) {
        uVar40 = FloatVectorAbsolute(CONCAT44(extraout_s1_36,uStack_69c),4);
        uVar42 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_698),4);
        if ((float)uVar40 <= (float)uVar42) {
          uVar30 = 2;
        }
        else {
          uVar30 = 1;
        }
        *(undefined1 *)&pUStack_66c[2].m_Rect.m_YMin = uVar30;
      }
    }
  }
  cVar32 = *(char *)&pUStack_66c[2].m_Rect.m_YMin;
  if (cVar32 == '\x02') {
    if ((void *)pUStack_66c[2].m_Id != (void *)0x0) {
      pcStack_664 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6cc,(void *)pUStack_66c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_664 = (code *)0x16;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6cc,*(void **)puVar20);
          if (!bVar6) goto LAB_0009c12c;
          pcStack_664 = (code *)0x17;
          pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_6cc,*(void **)puVar5);
          if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_664 = (code *)0x12;
            func_0x00e899f0();
            pUVar8 = extraout_r2_03;
          }
          pcStack_664 = (code *)0x13;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar8,(void *)0x0);
        } while (!bVar6);
        pcStack_664 = (code *)0x14;
        func_0x00e97d5c(&uStack_67c,8,pUVar8);
        puVar23 = puStack_628;
        pcStack_664 = (code *)0x15;
        in_stack_fffff8b0 = puStack_628;
        in_stack_fffff8c4 = pcStack_678;
        iVar9 = (**(code **)pcStack_678)(uStack_67c,pvStack_634,puStack_630,puStack_62c);
      } while (iVar9 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_664 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar24 = extraout_r2_02;
LAB_0009c176:
    pcStack_664 = (code *)puVar24;
    func_0x00e899f0();
    pcStack_664 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_664 = (code *)uVar7;
    func_0x00e899f0();
    pcStack_664 = (code *)0xffffffff;
    func_0x00085808(puVar24);
  }
  else {
    if (cVar32 != '\x01') {
      if (cVar32 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_630;
          touch.fingerId = (int)pvStack_634;
          touch.position.y = (float)puStack_62c;
          pcStack_664 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_624;
          touch.deltaPosition.x = (float)puStack_628;
          touch.deltaTime = (float)puStack_620;
          touch.tapCount = (int)puStack_61c;
          touch.phase = (int)puStack_618;
          in_stack_fffff8b0 = puStack_628;
          UIPanelX::HandleInput(pUStack_66c,touch,in_stack_fffff8c4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_668);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_614) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar21 = (code *)0x259;
            puVar27 = (undefined4 *)0x0;
LAB_0009c060:
            puVar24 = (undefined4 *)0x0;
            uVar7 = 0xffffffff;
            pcStack_664 = (code *)0xffffffff;
            iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar9 == 0) goto LAB_0009c188;
            pcStack_664 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_674,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_664 = (code *)0xffffffff;
            (**(code **)pcStack_670)(uStack_674);
            if (pcVar21 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar21 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_66c[1].m_Id == 0) goto LAB_0009c16c;
      puVar24 = (undefined4 *)0xffffffff;
      pcStack_664 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_674,8);
      puVar23 = puStack_618;
      uVar7 = uStack_624;
      puVar27 = puStack_628;
      pcVar21 = pcStack_670;
      pcStack_664 = (code *)0xffffffff;
      in_stack_fffff8b0 = puStack_628;
      in_stack_fffff8c4 = pcStack_670;
      (**(code **)pcStack_670)(uStack_674,pvStack_634,puStack_630,puStack_62c);
      if ((void *)pUStack_66c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_664 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ac,(void *)pUStack_66c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_664 = (code *)0x5;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ac,*(void **)puVar20);
          if (!bVar6) {
            pcVar21 = (code *)0x174;
            puVar27 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_664 = (code *)0x6;
          pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_6ac,*(void **)puVar5);
          if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_664 = (code *)0x1;
            func_0x00e899f0();
            pUVar8 = extraout_r2_04;
          }
          pcStack_664 = (code *)0x2;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar8,(void *)0x0);
        } while (!bVar6);
        pcStack_664 = (code *)0x3;
        func_0x00e97d5c(&uStack_694,8,pUVar8);
        puVar23 = puStack_628;
        pcStack_664 = (code *)0x4;
        in_stack_fffff8b0 = puStack_628;
        in_stack_fffff8c4 = pcStack_690;
        iVar9 = (**(code **)pcStack_690)(uStack_694,pvStack_634,puStack_630,puStack_62c);
      } while (iVar9 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
LAB_0009bf54:
      puVar24 = (undefined4 *)0x0;
      uVar7 = 0xffffffff;
      uStack_6ec = uStack_6ac;
      uStack_6e8 = uStack_6a8;
      uStack_6e4 = uStack_6a4;
      uStack_6e0 = uStack_6a0;
      pcStack_664 = (code *)0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar9 != 0) {
        pcStack_664 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_674,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_664 = (code *)0xffffffff;
        (**(code **)pcStack_670)(uStack_674);
        if (pcVar21 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_66c[1].m_Id == 0) goto LAB_0009c16c;
    puVar24 = (undefined4 *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_674,8);
    puVar23 = puStack_618;
    uVar7 = uStack_624;
    puVar27 = puStack_628;
    pcVar21 = pcStack_670;
    pcStack_664 = (code *)0xffffffff;
    in_stack_fffff8b0 = puStack_628;
    in_stack_fffff8c4 = pcStack_670;
    (**(code **)pcStack_670)(uStack_674,pvStack_634,puStack_630,puStack_62c);
    if ((void *)pUStack_66c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar27 = &uStack_6fc;
    pcStack_664 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar27,(void *)pUStack_66c[2].m_Id);
    puVar5 = PTR_DAT_0127d1b4;
    puVar20 = PTR_DAT_0127d168;
    uStack_6bc = uStack_6fc;
    uStack_6b8 = uStack_6f8;
    uStack_6b4 = uStack_6f4;
    uStack_6b0 = uStack_6f0;
    while( true ) {
      pcStack_664 = (code *)0x10;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6bc,*(void **)puVar20);
      if (!bVar6) break;
      pcStack_664 = (code *)0x11;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_6bc,*(void **)puVar5);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_664 = (code *)0x7;
        pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_28 = (UIDragGrid *)pUVar8[1].minWidth;
      if (__this_28 == (UIDragGrid *)0x0) {
        pcStack_664 = (code *)0x8;
        __this_28 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_664 = (code *)0x9;
      pvVar18 = UIDragGrid::GetElements(__this_28,(void *)0x0);
      if (pvVar18 == (void *)0x0) {
        pcStack_664 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_720 = 0;
      }
      while( true ) {
        pcStack_664 = (code *)0xe;
        func_0x00e97d5c(&uStack_684,0x14,pvVar18);
        pcStack_664 = (code *)0xf;
        iVar9 = (*(code *)*puStack_680)(uStack_684);
        if (iVar9 <= iStack_720) break;
        pcStack_664 = (code *)0xa;
        func_0x00e97d5c(&uStack_68c,0x1f,pvVar18);
        pcStack_664 = (code *)0xb;
        iVar9 = (*(code *)*puStack_688)(uStack_68c,iStack_720);
        if (iVar9 == 0) {
          pcStack_664 = (code *)0xc;
          iVar9 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar9 + 0x18) = 0;
        iStack_720 = iStack_720 + 1;
      }
    }
    puVar24 = (undefined4 *)0x0;
    uVar7 = 1;
    pcVar21 = (code *)0xffffffff;
    pcStack_664 = (code *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar9 != 0) {
      pcStack_664 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_674,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_664 = (code *)0xffffffff;
      (**(code **)pcStack_670)(uStack_674);
      goto LAB_0009c0c2;
    }
  }
  pcStack_664 = pcVar21;
  pUVar25 = (UISliderStorage *)func_0x00e899f0();
  pUVar12 = (UIScroller *)*extraout_r2_05;
  uStackY_758 = extraout_r2_05[2];
  puVar33 = extraout_r2_05 + 3;
  iVar9 = extraout_r3_01 << 4;
  iStackY_75c = extraout_r3_01 << 0x17;
  uStackY_754 = 0x9c1a1;
  uVar17 = 0x141c7c4;
  uVar40 = CONCAT44(iVar9,iVar9);
  uStackY_77c = unaff_d8;
  uStackY_774 = unaff_d10;
  puStackY_76c = puVar24;
  puStackY_768 = puVar23;
  puStackY_764 = puVar27;
  uStackY_760 = uVar7;
  if (cRam0141c7c4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141c7c4 = '\x01';
  }
  uVar42 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff8b0);
  puStackY_78c = in_stack_fffff8b0;
  if (pUVar12 == pUVar25->m_scroller) {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar25->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_784,0x14);
        uVar7 = (*(code *)*puStackY_780)(uStackY_784);
        uVar43 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar17 = func_0x00e0bf50((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),iVar9,(int)uVar43);
        if (pUVar25->m_Parent != (void *)0x0) {
          uVar40 = func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_788 = puStackY_780;
          (*(code *)*puStackY_780)
                    ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_784,pUVar25,1,uVar17);
          SetAllEnable(pUVar25,false,method_02);
          uVar40 = FPToFixed(CONCAT44(uVar17,uVar17),0,0,3,0x20);
          SetEnable(pUVar25,(int)uVar40,true,method_03);
          pUVar25->m_selectPanel = (int)uVar40;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar9 = pUVar25->m_selectPanel;
      func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar9 = iVar9 * 9;
      uVar7 = 2;
      uVar43 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      pcVar21 = (code *)*puStackY_780;
      puStackY_788 = puStackY_780;
      uVar40 = FloatVectorAdd(uVar43,uVar40,2);
      iVar9 = (int)uVar40;
      uVar40 = FloatVectorAdd(uVar43,uVar42,2);
      puStackY_78c = (undefined4 *)uVar40;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar25->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar24 = (undefined4 *)func_0x00e899f0();
          uStackY_790 = 0x9c425;
          uStackY_7d0 = in_q6._0_8_;
          uStackY_7c8 = in_q6._8_8_;
          puStackY_7fc = auStackY_870;
          uVar28 = (uint)bRam0141c7c8;
          puStackY_80c = PTR____gxx_personality_sj0_0127c070;
          puStackY_808 = &UNK_0125850c;
          puStackY_800 = &UNK_0009c5eb;
          ppuStackY_804 = &puStackY_794;
          uStackY_7f0 = uVar42;
          UStackY_7e8._0_8_ = unaff_d9;
          UStackY_7e8._8_8_ = uVar40;
          uStackY_7d8 = unaff_d11;
          auStackY_7c0._0_8_ = unaff_d14;
          auStackY_7c0._8_8_ = unaff_d15;
          pUStackY_7ac = pUVar25;
          iStackY_7a8 = iVar9;
          pvStackY_7a4 = pvVar19;
          pUStackY_7a0 = pUVar12;
          uStackY_79c = uVar17;
          puStackY_798 = puVar33;
          puStackY_794 = &uStackY_758;
          func_0x00e0bfbc(auStackY_824);
          if (uVar28 == 0) {
            uVar28 = 0xffffffff;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar7;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar7;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar7;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar7;
            uStackY_820 = 0xffffffff;
            uVar7 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar7;
            bRam0141c7c8 = 1;
          }
          uStackY_838 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_834 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_830 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar27 = &uStackY_83c;
          uStackY_83c = 0;
          puVar23 = puVar24 + 0x21;
          if ((void *)*puVar23 == (void *)0x0) {
            uStackY_820 = 0xffffffff;
            func_0x00e899f0();
            uStackY_820 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar24 = &uStackY_84c;
            uStackY_820 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)*puVar23);
            uStackY_83c = uStackY_84c;
            uStackY_838 = uStackY_848;
            uStackY_834 = uStackY_844;
            uStackY_830 = uStackY_840;
            puStackY_860 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_868 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_820 = 8;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_83c,(void *)*puStackY_860);
              if (!bVar6) break;
              uStackY_820 = 9;
              pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_83c,(void *)*puStackY_868);
              if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_820 = 1;
                pUVar8 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar40 = CONCAT44(pUVar8[1].minWidth,pUVar8);
              if (pUVar8[1].minWidth == 0.0) {
                uStackY_820 = 2;
                uVar40 = func_0x00e899f0();
              }
              iStackY_864 = (int)uVar40;
              pUVar16 = *(UIControl **)((int)((ulonglong)uVar40 >> 0x20) + 0x54);
              if (pUVar16 == (UIControl *)0x0) {
                uStackY_820 = 3;
                pUVar16 = (UIControl *)func_0x00e899f0();
              }
              uStackY_820 = 4;
              UIControl::set_Visible(pUVar16,false,(void *)0x0);
              iVar9 = *(int *)(iStackY_864 + 0x3c);
              if (iVar9 == 0) {
                uStackY_820 = 5;
                iVar9 = func_0x00e899f0();
              }
              pUVar16 = *(UIControl **)(iVar9 + 0x54);
              if (pUVar16 == (UIControl *)0x0) {
                uStackY_820 = 6;
                pUVar16 = (UIControl *)func_0x00e899f0();
              }
              uStackY_820 = 7;
              UIControl::set_Id(pUVar16,-1,(void *)0x0);
            }
            pUVar25 = (UISliderStorage *)0x0;
            puVar27 = (undefined4 *)0x1;
            uVar28 = 0xffffffff;
            uStackY_85c = uStackY_83c;
            uStackY_858 = uStackY_838;
            uStackY_854 = uStackY_834;
            uStackY_850 = uStackY_830;
            uStackY_820 = 0xffffffff;
            iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar9 != 0) {
              uStackY_820 = 0xffffffff;
              func_0x00e97d9c(&uStackY_82c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_820 = 0xffffffff;
              (*(code *)*puStackY_828)(uStackY_82c);
              func_0x00e0bfa4(auStackY_824);
              return;
            }
          }
          uStackY_820 = uVar28;
          func_0x00e899f0();
          uStackY_820 = 0xffffffff;
          uVar40 = func_0x00085808(pUVar25);
          pvVar19 = (void *)((ulonglong)uVar40 >> 0x20);
          puVar23 = (undefined4 *)uVar40;
          *puVar23 = puVar24;
          puVar23[1] = puVar27;
          puVar23[2] = &puStackY_794;
          iStackY_87c = uVar28 << 5;
          uStackY_874 = 0x9c6c3;
          puStackY_884 = puVar24;
          puStackY_880 = puVar27;
          ppuStackY_878 = &puStackY_794;
          ClearSelected((UISliderStorage *)(puVar23 + 3),pvVar19);
          if (puVar23[0x24] != 0) {
            func_0x00e97d5c(&uStackY_88c,0x1f);
            iVar9 = (*(code *)*puStackY_888)(uStackY_88c,(int)pvVar19 / 9);
            if (iVar9 != 0) {
              iVar9 = *(int *)(iVar9 + 0x3c);
              pUVar16 = (UIControl *)0x0;
              if (iVar9 != 0) {
                pUVar16 = *(UIControl **)(iVar9 + 0x54);
              }
              if ((iVar9 != 0 && pUVar16 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar16,true,(void *)0x0), puVar23[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_88c,0x1f);
                iVar9 = (*(code *)*puStackY_888)(uStackY_88c,(int)pvVar19 / 9);
                if (iVar9 != 0) {
                  iVar9 = *(int *)(iVar9 + 0x3c);
                  pUVar16 = (UIControl *)0x0;
                  if (iVar9 != 0) {
                    pUVar16 = *(UIControl **)(iVar9 + 0x54);
                  }
                  if (iVar9 != 0 && pUVar16 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar16,(int)pvVar19 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar16 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar7 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar7 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar7;
            cRam0141c7cc = '\x01';
          }
          uVar40 = func_0x00e919f4(uVar7);
          UIScroller::_ctor((UIScroller *)uVar40,(void *)((ulonglong)uVar40 >> 0x20));
          pUVar16[1].m_Parent = (UIScroller *)uVar40;
          if (cRam0141c68c == '\x01') {
            uVar7 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar7 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar7;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar7);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar16[1].klass = __this_23;
          UIControl::_ctor(pUVar16,(void *)0x0);
          UIControl::set_Visible(pUVar16,false,(void *)0x0);
          pUVar16->m_Enable = false;
          return;
        }
        iVar9 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar9 = iVar9 * 9;
        uVar7 = 6;
        uVar42 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_780;
        puStackY_788 = puStackY_780;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar9 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar9 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar9 = iVar9 * 9;
        uVar7 = 4;
        uVar42 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_780;
        puStackY_788 = puStackY_780;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar9 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar40 = func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar7 = 5;
        pcVar21 = (code *)*puStackY_780;
        puStackY_788 = puStackY_780;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar9 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_784,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar9 = iVar9 * 9;
        uVar7 = 3;
        uVar43 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_780;
        puStackY_788 = puStackY_780;
        uVar40 = FloatVectorAdd(uVar43,uVar40,2);
        iVar9 = (int)uVar40;
        uVar40 = FloatVectorAdd(uVar43,uVar42,2);
        puStackY_78c = (undefined4 *)uVar40;
      }
    }
    (*pcVar21)((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_784,pUVar25,uVar7,iVar9);
  }
LAB_0009c340:
  return;
}
