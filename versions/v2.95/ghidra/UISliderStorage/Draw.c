// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__Draw (UISliderStorage_o* __this, const MethodInfo* method);
// RVA 0x96534

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::Draw(UISliderStorage *__this,void *method)

{
  undefined1 *puVar1;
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
  UnityEngine_Vector2 UVar2;
  UnityEngine_Vector2 UVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined *puVar6;
  UINumeric *__this_21;
  UIImage *__this_22;
  bool bVar7;
  System_Collections_ArrayList *__this_23;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  int iVar10;
  int iVar11;
  UISliderStorage *pUVar12;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *pUVar13;
  UIScroller *pUVar14;
  undefined4 extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  float extraout_r0_10;
  UISliderStorage *pUVar15;
  UISliderStorage *pUVar16;
  UISliderStorage *__this_24;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  UIControl *pUVar17;
  UIControlVisible *__this_25;
  undefined4 uVar18;
  UISliderStorage_UIDragPanel *__this_26;
  float extraout_r0_13;
  UIDragGrid *__this_27;
  void *pvVar19;
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *puVar20;
  void *pvVar21;
  UISliderStorage *extraout_r1_01;
  void *method_00;
  code *pcVar22;
  code *extraout_r2;
  void *method_01;
  UISliderStorage *pUVar23;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  undefined4 *extraout_r2_05;
  void *method_02;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar24;
  int extraout_r3_01;
  void *method_03;
  undefined4 *puVar25;
  UISliderStorage *pUVar26;
  UnityEngine_Rect *method_04;
  int *piVar27;
  undefined4 *puVar28;
  uint uVar29;
  undefined4 unaff_r8;
  UISliderStorage *pUVar30;
  UIImage *unaff_r10;
  UIImage *unaff_r11;
  undefined1 uVar31;
  char cVar32;
  char cVar33;
  undefined4 *puVar34;
  float value_05;
  float fVar35;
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
  float fVar36;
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
  UISliderStorage *pUVar37;
  undefined8 unaff_d11;
  undefined1 in_q6 [16];
  undefined1 auVar38 [16];
  int iVar39;
  undefined8 unaff_d14;
  int iVar40;
  UnityEngine_Vector2 unaff_d15;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined4 uStackY_86c;
  undefined4 *puStackY_868;
  undefined4 *puStackY_864;
  undefined4 *puStackY_860;
  int iStackY_85c;
  undefined4 **ppuStackY_858;
  undefined4 uStackY_854;
  undefined1 auStackY_850 [8];
  undefined4 *puStackY_848;
  int iStackY_844;
  undefined4 *puStackY_840;
  undefined4 uStackY_83c;
  undefined4 uStackY_838;
  undefined4 uStackY_834;
  undefined4 uStackY_830;
  undefined4 uStackY_82c;
  undefined4 uStackY_828;
  undefined4 uStackY_824;
  undefined4 uStackY_820;
  undefined4 uStackY_81c;
  undefined4 uStackY_818;
  undefined4 uStackY_814;
  undefined4 uStackY_810;
  undefined4 uStackY_80c;
  undefined4 *puStackY_808;
  undefined1 auStackY_804 [4];
  uint uStackY_800;
  undefined *puStackY_7ec;
  undefined *puStackY_7e8;
  undefined4 **ppuStackY_7e4;
  undefined *puStackY_7e0;
  undefined1 *puStackY_7dc;
  undefined8 uStackY_7d0;
  UnityEngine_Rect UStackY_7c8;
  undefined8 uStackY_7b8;
  undefined8 uStackY_7b0;
  undefined8 uStackY_7a8;
  undefined1 auStackY_7a0 [20];
  UISliderStorage *pUStackY_78c;
  int iStackY_788;
  void *pvStackY_784;
  UIScroller *pUStackY_780;
  undefined4 uStackY_77c;
  undefined4 *puStackY_778;
  undefined4 *puStackY_774;
  undefined4 uStackY_770;
  undefined4 *puStackY_76c;
  undefined4 *puStackY_768;
  undefined4 uStackY_764;
  undefined4 *puStackY_760;
  undefined8 uStackY_75c;
  undefined8 uStackY_754;
  undefined4 *puStackY_74c;
  undefined4 *puStackY_748;
  undefined4 *puStackY_744;
  undefined4 uStackY_740;
  int iStackY_73c;
  undefined4 uStackY_738;
  undefined4 uStackY_734;
  undefined4 *in_stack_fffff8d0;
  code *in_stack_fffff8e4;
  int iStack_700;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  void *pvStack_6bc;
  void *pvStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a4;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  code *pcStack_670;
  undefined4 uStack_66c;
  undefined4 *puStack_668;
  undefined4 uStack_664;
  undefined4 *puStack_660;
  undefined4 uStack_65c;
  code *pcStack_658;
  undefined4 uStack_654;
  code *pcStack_650;
  UIPanelX *pUStack_64c;
  undefined1 auStack_648 [4];
  code *pcStack_644;
  undefined *puStack_630;
  undefined *puStack_62c;
  int *piStack_628;
  undefined *puStack_624;
  undefined1 *puStack_620;
  void *pvStack_614;
  undefined4 *puStack_610;
  undefined4 *puStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 *puStack_5fc;
  undefined4 *puStack_5f8;
  int iStack_5f4;
  undefined8 uStack_5f0;
  UnityEngine_Rect UStack_5e8;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined1 auStack_5c0 [16];
  UISliderStorage *pUStack_5b0;
  int iStack_5ac;
  int iStack_5a8;
  int iStack_5a4;
  int iStack_5a0;
  undefined4 *puStack_59c;
  int iStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  undefined4 uStack_58c;
  undefined4 *puStack_588;
  undefined4 *puStack_584;
  undefined4 *puStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 *puStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 *puStack_55c;
  UIPanelX *pUStack_558;
  undefined1 auStack_554 [4];
  undefined4 *puStack_550;
  undefined *puStack_53c;
  undefined *puStack_538;
  void **ppvStack_534;
  undefined *puStack_530;
  undefined1 *puStack_52c;
  undefined8 uStack_520;
  UnityEngine_Rect UStack_518;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined1 auStack_4f0 [16];
  UISliderStorage *pUStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 *puStack_4cc;
  void *pvStack_4c8;
  undefined4 uStack_4c4;
  undefined1 auStack_4c0 [8];
  undefined4 uStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined1 auStack_484 [4];
  uint uStack_480;
  undefined *puStack_46c;
  undefined *puStack_468;
  void ****ppppvStack_464;
  undefined *puStack_460;
  undefined1 *puStack_45c;
  undefined8 uStack_450;
  UnityEngine_Rect UStack_448;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  UISliderStorage *pUStack_410;
  int iStack_40c;
  int iStack_408;
  UISliderStorage *pUStack_404;
  UISliderStorage *pUStack_400;
  UISliderStorage *pUStack_3fc;
  void ***pppvStack_3f8;
  int iStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  void *pvStack_3e8;
  UISliderStorage *pUStack_3e0;
  UISliderStorage *pUStack_3dc;
  UIImage *pUStack_3d8;
  UISliderStorage *pUStack_3d4;
  UISliderStorage *pUStack_3d0;
  UISliderStorage *pUStack_3cc;
  void **ppvStack_3c8;
  undefined4 uStack_3c4;
  UISliderStorage *pUStack_3c0;
  undefined4 uStack_3bc;
  UnityEngine_Vector2 UStack_3a0;
  UISliderStorage *pUStack_394;
  UISliderStorage *pUStack_390;
  UISliderStorage *pUStack_38c;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  UISliderStorage *pUStack_368;
  UISliderStorage *pUStack_364;
  UISliderStorage *pUStack_360;
  UISliderStorage *pUStack_35c;
  UINumeric *pUStack_358;
  UIImage *pUStack_354;
  void *pvStack_350;
  undefined4 uStack_34c;
  void *pvStack_348;
  undefined4 uStack_344;
  void *pvStack_340;
  undefined4 uStack_33c;
  void *pvStack_338;
  undefined4 uStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  void *pvStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  void *pvStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  UnityEngine_Rect UStack_2b8;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  UIScroller *pUStack_280;
  UIImage *pUStack_27c;
  UIImage *pUStack_278;
  float *pfStack_274;
  UISliderStorage *pUStack_270;
  System_Collections_ArrayList *pSStack_26c;
  void *pvStack_268;
  int iStack_264;
  void *pvStack_260;
  UIImage *pUStack_254;
  UIImage *pUStack_250;
  float fStack_24c;
  void *pvStack_248;
  undefined4 *puStack_244;
  int iStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined8 uStack_1c4;
  undefined8 uStack_1bc;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  UIPanelX *pUStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [4];
  UISliderStorage *pUStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar29 = (uint)bRam0141c7b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258474;
  puStack_70 = &UNK_0009a6bd;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  puVar20 = extraout_r1;
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    bRam0141c7b0 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Draw((UIPanelX *)__this,puVar20);
  if (__this->m_drawPropsPanels == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,__this->m_drawPropsPanels);
    puStack_cc = (undefined4 *)PTR_DAT_0127d168;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_90 = 4;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_cc);
      if (!bVar7) break;
      uStack_90 = 5;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b4,(void *)*puStack_c8);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_a4,5);
      uStack_90 = 3;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    unaff_r8 = 0;
    uVar29 = 0xffffffff;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_90 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar10 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar29;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  cVar33 = cRam0141c7b4;
  software_interrupt(8);
  pUStack_16c = (UIPanelX *)((int)puVar1 * 0x10);
  uStack_d4 = 0x9a78d;
  ppuStack_144 = &puStack_d8;
  puStack_13c = (undefined1 *)&iStack_1e0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125848c;
  puStack_140 = &UNK_0009aa51;
  puStack_d8 = puVar1;
  func_0x00e0bfbc(auStack_164,&UNK_0009aa51,&UNK_0125848c,extraout_r3 << 4);
  puVar20 = extraout_r1_00;
  if (cVar33 == '\0') {
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    cRam0141c7b4 = '\x01';
  }
  uStack_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_188 = 0;
  uStack_1a4 = 0;
  uStack_19c = 0;
  pUStack_160 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory(pUStack_16c,puVar20);
  if ((void *)pUStack_16c[2].m_Id != (void *)0x0) {
    pUStack_160 = (UISliderStorage *)0xffffffff;
    puVar25 = &uStack_1b4;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar25,(void *)pUStack_16c[2].m_Id);
    uStack_194 = uStack_1b4;
    uStack_190 = uStack_1b0;
    uStack_18c = uStack_1ac;
    uStack_188 = uStack_1a8;
    puStack_1d8 = (undefined4 *)PTR_DAT_0127d168;
    puStack_1dc = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_160 = (UISliderStorage *)0x3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_194,(void *)*puStack_1d8);
      if (!bVar7) break;
      pUStack_160 = (UISliderStorage *)0x4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_194,(void *)*puStack_1dc);
      if (pUVar9 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_160 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_184,7);
        pUStack_160 = (UISliderStorage *)0x2;
        (*(code *)*puStack_180)(uStack_184);
      }
    }
    pUVar26 = (UISliderStorage *)0x53;
    uStack_1c4 = CONCAT44(uStack_190,uStack_194);
    auVar5._8_4_ = uStack_18c;
    auVar5._0_8_ = uStack_1c4;
    auVar5._12_4_ = uStack_188;
    iVar10 = -1;
    uStack_1bc = auVar5._8_8_;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar33 = iVar11 < 0;
    cVar32 = '\0';
    uVar31 = 1;
    if (iVar11 == 0) goto LAB_0009ab22;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_160 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_170)(uStack_174);
    puVar25 = (undefined4 *)0x0;
    cVar33 = pUStack_16c[2].m_Id < 0;
    cVar32 = false;
    uVar31 = true;
    if (pUStack_16c[2].m_Id == 0) goto LAB_0009ab18;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_174,0x17);
    pUStack_160 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_170)(uStack_174);
  }
  uStack_168 = 0;
  pvVar21 = (void *)pUStack_16c[2].m_Rect.m_XMin;
  if (pvVar21 == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_164);
    return;
  }
  iStack_1e0 = 0;
  pUStack_160 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a4,pvVar21);
  puStack_1d8 = (undefined4 *)PTR_DAT_0127d168;
  puStack_1dc = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_160 = (UISliderStorage *)0x7;
    bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1a4,(void *)*puStack_1d8);
    iVar10 = iStack_1e0;
    if (!bVar7) break;
    pUStack_160 = (UISliderStorage *)0x8;
    pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_1a4,(void *)*puStack_1dc);
    if (pUVar9 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_160 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_17c,7);
      pUStack_160 = (UISliderStorage *)0x6;
      (*(code *)*puStack_178)(uStack_17c);
    }
  }
  puVar25 = (undefined4 *)0xab;
  pUVar26 = (UISliderStorage *)0xffffffff;
  uStack_1d4 = uStack_1a4;
  uStack_1cc = uStack_19c;
  pUStack_160 = (UISliderStorage *)0xffffffff;
  iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar33 = iVar11 < 0;
  cVar32 = '\0';
  uVar31 = 1;
  if (iVar11 == 0) goto LAB_0009ab3e;
  pUStack_160 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar22 = (code *)*puStack_170;
  uVar8 = uStack_174;
  do {
    pUStack_160 = pUVar26;
    (*pcVar22)(uVar8);
    bVar7 = puVar25 == (undefined4 *)0xab;
    iVar11 = (int)puVar25 + -0xab;
    if (!bVar7) {
      iVar11 = iVar10;
    }
    uVar31 = bVar7 || iVar10 == 0;
    cVar33 = iVar11 < 0;
    cVar32 = bVar7 && SBORROW4((int)puVar25,0xab);
    if (bVar7 || iVar10 == 0) {
      if (pUStack_16c[2].m_Rect.m_XMin != 0.0) {
        pUStack_160 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_174,0x17);
        pUStack_160 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_170)(uStack_174);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_160 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_160 = (UISliderStorage *)iVar10;
      func_0x00e899f0();
      pUStack_160 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_160 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_160 = pUVar26;
      func_0x00e899f0();
    }
    pUVar13 = (UIScroller *)0x0;
    pUStack_160 = (UISliderStorage *)0xffffffff;
    uVar8 = func_0x00085808(iVar10);
    pcVar22 = extraout_r2;
  } while (!(bool)uVar31 && cVar33 == cVar32);
  pUVar12 = (UISliderStorage *)(iVar10 * 0x200);
  fStack_24c = 0.0;
  pUStack_250 = (UIImage *)0x0;
  pUVar16 = pUVar12;
  if (pUVar12->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_248,6,pUVar12->m_scroller,extraout_r3_00 << 4);
    (*(code *)*puStack_244)(pvStack_248);
    if (pUVar12->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_248,0x17);
      (*(code *)*puStack_244)(pvStack_248);
      if (pUVar12->m_scroller != (UIScroller *)0x0) {
        pvStack_260 = (void *)0x0;
        fVar35 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_05,min,max,(void *)pUVar12->m_scroller->m_ScrollerPos)
        ;
        if (pUVar12->m_scroller != (UIScroller *)0x0) {
          method_04 = &pUVar12->m_showRect;
          __this_02.m_YMin = (float)extraout_s1;
          __this_02.m_XMin = fVar35;
          __this_02.m_Width = (float)extraout_s2;
          __this_02.m_Height = extraout_s3;
          fVar35 = UnityEngine.Rect::get_x(__this_02,method_04);
          unaff_d8._4_4_ = (int)extraout_r0;
          unaff_d8._0_4_ = extraout_r0;
          __this_03.m_YMin = (float)extraout_s1_00;
          __this_03.m_XMin = fVar35;
          __this_03.m_Width = (float)extraout_s2_00;
          __this_03.m_Height = extraout_s3_00;
          fVar35 = UnityEngine.Rect::get_width(__this_03,method_04);
          unaff_d10 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          __this_04.m_YMin = (float)extraout_s1_01;
          __this_04.m_XMin = fVar35;
          __this_04.m_Width = (float)extraout_s2_01;
          __this_04.m_Height = extraout_s3_01;
          fVar35 = UnityEngine.Rect::get_y(__this_04,method_04);
          in_q6._4_4_ = extraout_r0_01;
          in_q6._0_4_ = extraout_r0_01;
          __this_05.m_YMin = (float)extraout_s1_02;
          __this_05.m_XMin = fVar35;
          __this_05.m_Width = (float)extraout_s2_02;
          __this_05.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_height(__this_05,method_04);
          unaff_d14 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,
                                      0x20);
          pUVar26 = (UISliderStorage *)method_04;
          if (pUVar12->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_248,0x14);
            pUStack_254 = (UIImage *)(*(code *)*puStack_244)(pvStack_248);
            if (0 < (int)pUStack_254) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar38._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar38._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_248;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar38._12_4_ = in_q6._12_4_;
              auVar38._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar38._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_254,pUStack_254),0,0,0,0x20);
              iVar10 = 0;
              do {
                pUVar16 = pUVar12;
                pUVar26 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_250;
                if (pUVar12->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar13 = (UIScroller *)(*(code *)*puStack_244)(pvStack_248,iVar10);
                pUVar14 = pUVar12->m_scroller;
                if (pUVar14 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar14->m_Spacing;
                pvStack_260 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_06,min_00,max_00,(void *)pUVar14->m_ScrollerPos);
                uVar41 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_03,pUVar12->m_panelWidth),0,0,0,0x20);
                uVar41 = FloatVectorMult(uVar41,unaff_d11,2,0x20);
                uVar41 = FloatVectorAdd(unaff_d8,uVar41,2);
                uVar41 = FloatVectorSub(uVar41,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar43 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar41,uVar43,2);
                __this_06.m_YMin = (float)extraout_s1_03;
                __this_06.m_XMin = (float)pUVar12->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_04);
                uVar41 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar35 = (float)uVar41;
                fVar36 = (float)((ulonglong)uVar41 >> 0x20);
                if (extraout_r0_04 <= fVar35) {
                  unaff_r10 = (UIImage *)pUVar12->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar35;
                  __this_07.m_Height = fVar36;
                  UnityEngine.Rect::get_x(__this_07,method_04);
                  pUVar16 = (UISliderStorage *)method_04;
                  pUVar26 = pUVar12;
                  if (pUVar12->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar41 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar43 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_06,pUVar12->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar41 = FloatVectorAdd(unaff_d15,uVar41,2);
                  fVar35 = (float)uVar41;
                  fVar36 = (float)((ulonglong)uVar41 >> 0x20);
                  uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar43,2);
                  uVar8 = (undefined4)((ulonglong)uVar41 >> 0x20);
                  if ((float)uVar41 < fVar35) {
                    pUVar26 = (UISliderStorage *)pUVar12->m_panelWidth;
                    __this_08.m_Width = fVar35;
                    __this_08.m_XMin = (float)(int)uVar41;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar41 >> 0x20);
                    __this_08.m_Height = fVar36;
                    UnityEngine.Rect::get_x(__this_08,method_04);
                    pUVar16 = pUVar12;
                    unaff_r10 = (UIImage *)method_04;
                    if (pUVar12->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar35 = pUVar12->m_scroller->m_Spacing;
                    uVar41 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
                    uVar43 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_07,fVar35),2,0x20);
                    uVar41 = FloatVectorAdd(unaff_d15,uVar41,2);
                    uVar43 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar43,2);
                    __this_09.m_YMin = (float)extraout_s1_07;
                    __this_09.m_XMin = fVar35;
                    __this_09.m_Width = (float)extraout_s2_06;
                    __this_09.m_Height = extraout_s3_06;
                    UnityEngine.Rect::get_x(__this_09,method_04);
                    uVar43 = FloatVectorSub(uVar41,uVar43,2,0x20);
                    uVar41 = FixedToFP(CONCAT44(extraout_s1_08,pUVar12->m_panelWidth),0,0,0,0x20);
                    uVar41 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar41,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar43,uVar41,2);
                    uVar8 = extraout_s1_08;
                    fVar35 = extraout_s2_07;
                    fVar36 = extraout_s3_07;
                  }
                }
                else {
                  __this_10.m_YMin = extraout_r0_04;
                  __this_10.m_XMin = extraout_r0_04;
                  __this_10.m_Width = fVar35;
                  __this_10.m_Height = fVar36;
                  UnityEngine.Rect::get_x(__this_10,method_04);
                  if (pUVar12->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar35 = pUVar12->m_scroller->m_Spacing;
                  uVar41 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_04,fVar35),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_04;
                  __this_11.m_XMin = fVar35;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_04);
                  uVar43 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar41,2);
                  uVar41 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar43,uVar41,2,0x20);
                  uVar8 = extraout_s1_05;
                  fVar35 = extraout_s2_05;
                  fVar36 = extraout_s3_05;
                }
                uVar41 = FixedToFP(CONCAT44(uVar8,pUVar12->m_panelWidth),0,0,0,0x20);
                uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar41,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar8;
                __this_12.m_XMin = (float)pUVar12->m_panelWidth;
                __this_12.m_Width = fVar35;
                __this_12.m_Height = fVar36;
                UnityEngine.Rect::get_width(__this_12,method_04);
                uVar41 = FloatVectorAbsolute(unaff_d11,4);
                uVar43 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar41 / extraout_r0_10),2,
                                        0x20);
                uVar44 = FixedToFP(CONCAT44((int)((ulonglong)uVar41 >> 0x20),pUVar12->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar43,2,0x20);
                uVar41 = FixedToFP(CONCAT44(extraout_s5,pUVar12->m_panelHeight),0,0,0,0x20);
                uVar43 = FloatVectorMult(uVar44,unaff_d15,2,0x20);
                uVar41 = FloatVectorMult(uVar41,unaff_d15,2,0x20);
                uVar43 = FloatVectorMult(uVar43,0x3f0000003f000000,2,0x20);
                uVar41 = FloatVectorMult(uVar41,0x3f0000003f000000,2,0x20);
                UVar2 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar43,2,0x20);
                uVar41 = FloatVectorSub(unaff_d10,uVar41,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar2,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),
                           (UIImage *)&pUStack_250);
                UVar2.y = extraout_s1_09;
                UVar2.x = extraout_s0;
                pvStack_260 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar12,(UISliderStorage_UIDragPanel *)pUVar13,UVar2,scaleFactor,
                                 pUStack_250);
                pUVar16 = pUVar12;
                pUVar26 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_250;
                if (pUVar13 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar13->m_Move = (void *)unaff_d15.x;
                Sort(pUVar12,(UISliderStorage_UIDragPanel *)pUVar13,method_01);
                iVar10 = iVar10 + 1;
              } while (iVar10 < (int)pUStack_254);
            }
            return;
          }
        }
      }
    }
  }
LAB_0009ae5e:
  func_0x00e899f0();
  pUVar15 = pUVar16->klass;
  pUVar23 = pUVar16->monitor;
  pUVar12 = pUVar16->m_Parent;
  pvStack_268 = (void *)(pUVar16->m_Rect).m_XMin;
  pfStack_274 = &(pUVar16->m_Rect).m_YMin;
  pSStack_26c = (System_Collections_ArrayList *)(pUVar16->m_Id + -0x4c);
  iStack_264 = 0x9ae63;
  __this_24 = (UISliderStorage *)auStack_2a0;
  auStack_2a0._0_8_ = in_q6._0_8_;
  auStack_2a0._8_8_ = in_q6._8_8_;
  pUVar16 = pUVar15;
  if (extraout_r1_01 != (UISliderStorage *)0x0) {
    pUVar16 = (UISliderStorage *)extraout_r1_01->m_FingerId;
  }
  pUStack_390 = pUVar15;
  pUStack_38c = extraout_r1_01;
  uStack_2c0 = unaff_d8;
  UStack_2b8._0_8_ = unaff_d9;
  UStack_2b8._8_8_ = unaff_d10;
  uStack_2a8 = unaff_d11;
  auStack_290._0_8_ = unaff_d14;
  auStack_290._8_8_ = unaff_d15;
  pUStack_280 = pUVar13;
  pUStack_27c = unaff_r10;
  pUStack_278 = unaff_r11;
  pUStack_270 = pUVar26;
  if ((extraout_r1_01 != (UISliderStorage *)0x0 && pUVar16 != (UISliderStorage *)0x0) &&
     (__this_24 = UIDragGrid::GetElements((UIDragGrid *)pUVar16,(void *)0x0),
     pUStack_394 = __this_24, __this_24 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_260;
    pUVar26 = (UISliderStorage *)0x0;
    uStack_380 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_388 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_370 = CONCAT44(pUVar12,pUVar12);
    uStack_378 = CONCAT44(pUVar23,pUVar23);
    uVar41 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar41 = FPToFixed(uVar41,0,0,3,0x20);
    UStack_3a0 = (UnityEngine_Vector2)FixedToFP(uVar41,0,0,0,0x20);
    while( true ) {
      __this_24 = pUStack_394;
      func_0x00e97d5c((UISliderStorage *)&pvStack_2c8,0x14,pUStack_394);
      iVar10 = (*(code *)*puStack_2c4)(pvStack_2c8);
      if (iVar10 <= (int)pUVar26) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_2c8,0x1f,__this_24);
      unaff_r11 = (UIImage *)(*(code *)*puStack_2c4)(pvStack_2c8,pUVar26);
      pUVar12 = (UISliderStorage *)&pvStack_2c8;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar41 = FixedToFP(CONCAT44(extraout_s1_17,pUVar15->m_IconWidth),0,0,0,0x20);
      iVar39 = pUVar15->m_IconShadowWidth;
      uVar41 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      iVar40 = pUVar15->m_IconShadowHeight;
      pUVar23 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar41 = FPToFixed(uVar41,0,0,3,0x20);
      uVar43 = FixedToFP(CONCAT44(extraout_s3_12,pUVar15->m_IconHeight),0,0,0,0x20);
      iVar11 = (3 - (int)pUVar26 / 3) * pUVar15->m_colSpacing;
      __this_24 = (UISliderStorage *)((int)pUVar26 % 3 + 1);
      iVar10 = (int)__this_24 * pUVar15->m_rowSpacing;
      uVar44 = FloatVectorMult(uVar43,unaff_d8,2,0x20);
      uVar45 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar43 = FixedToFP(uVar41,0,0,0,0x20);
      pUVar16 = (UISliderStorage *)uVar43;
      uVar44 = FPToFixed(uVar44,0,0,3,0x20);
      uVar42 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar45 = FloatVectorMult(uVar45,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar44,0,0,0,0x20);
      uVar42 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      iVar10 = ((int)pUVar26 % 3) * (int)uVar41;
      uVar41 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar41 = FloatVectorAdd(uStack_378,uVar41,2);
      uVar41 = FloatVectorAdd(uVar41,uVar42,2);
      uVar41 = FPToFixed(uVar41,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar41,0,0,0,0x20);
      iVar10 = (int)uVar44 * (2 - (int)pUVar26 / 3);
      pUVar37 = (UISliderStorage *)unaff_d11;
      pUStack_35c = (UISliderStorage *)unaff_r11->m_Id;
      uVar41 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pUStack_354 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_364 = unaff_r11->m_Parent;
      uVar41 = FloatVectorAdd(uStack_370,uVar41,2);
      pUStack_358 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_3bc = 0;
      uVar41 = FloatVectorAdd(uVar41,uVar45,2);
      uStack_2d8 = in_q6._0_8_;
      uStack_2d0 = in_q6._8_8_;
      fVar35 = (float)unaff_d10;
      uVar41 = FPToFixed(uVar41,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar41,0,0,0,0x20);
      pUVar15 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar44;
      __this_13.m_XMin = (float)(int)uVar43;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar43 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar44 >> 0x20);
      pUStack_3c0 = (UISliderStorage *)fVar35;
      pUStack_360 = pUVar26;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_2d8);
      uVar41 = FixedToFP(CONCAT44(unaff_d15.y,iVar40),0,0,0,0x20);
      uVar43 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar39),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar41,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar43,unaff_d8,2,0x20);
      pUVar26 = pUVar16;
      pUVar12 = pUVar37;
      if (pUVar23 == (UISliderStorage *)0x0) break;
      __this_24 = (UISliderStorage *)0x0;
      pUStack_3c0 = (UISliderStorage *)uStack_2d0._4_4_;
      pUVar30 = (UISliderStorage *)0x0;
      uStack_3bc = 0;
      value.m_YMin = (float)extraout_s1_18;
      value.m_XMin = (float)extraout_s0_07;
      value.m_Width = (float)extraout_s2_12;
      value.m_Height = extraout_s3_13;
      pUStack_368 = pUVar23;
      UIImage::set_Rect((UIImage *)pUVar23,value,(void *)uStack_2d8);
      uStack_3bc = 0;
      uStack_2e8 = in_q6._0_8_;
      uStack_2e0 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_19;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_3c0 = (UISliderStorage *)fVar35;
      UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,&uStack_2e8);
      pUVar23 = pUVar30;
      if (pUStack_364 == (UISliderStorage *)0x0) break;
      __this_24 = uStack_2e0._4_4_;
      pUStack_3c0 = uStack_2e0._4_4_;
      uStack_3bc = 0;
      value_00.m_YMin = (float)extraout_s1_20;
      value_00.m_XMin = (float)extraout_s0_09;
      value_00.m_Width = (float)extraout_s2_14;
      value_00.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_364,value_00,(void *)uStack_2e8);
      uStack_3bc = 0;
      uStack_2f8 = in_q6._0_8_;
      uStack_2f0 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_21;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_3c0 = (UISliderStorage *)fVar35;
      UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&uStack_2f8);
      if (pUStack_354 == (UIImage *)0x0) break;
      __this_24 = uStack_2f0._4_4_;
      pUStack_3c0 = uStack_2f0._4_4_;
      uStack_3bc = 0;
      value_01.m_YMin = (float)extraout_s1_22;
      value_01.m_XMin = (float)extraout_s0_11;
      value_01.m_Width = (float)extraout_s2_16;
      value_01.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_354,value_01,(void *)uStack_2f8);
      uVar41 = FloatVectorSub(unaff_d11,uStack_388,2,0x20);
      uVar43 = FloatVectorSub(unaff_d9,uStack_380,2,0x20);
      uStack_3bc = 0;
      uStack_308 = in_q6._0_8_;
      uStack_300 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar43;
      __this_16.m_XMin = (float)(int)uVar41;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar41 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar43 >> 0x20);
      pUStack_3c0 = (UISliderStorage *)fVar35;
      UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&uStack_308);
      if (pUStack_358 == (UINumeric *)0x0) break;
      __this_24 = uStack_300._4_4_;
      pUStack_3c0 = uStack_300._4_4_;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_12;
      value_02.m_Width = (float)extraout_s2_17;
      value_02.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_358,value_02,(void *)uStack_308);
      uStack_3bc = 0;
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_24;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_3c0 = (UISliderStorage *)fVar35;
      pUStack_364 = pUVar15;
      UnityEngine.Rect::_ctor(__this_17,left_03,top_03,width_03,height_03,&uStack_318);
      pUVar30 = pUStack_35c;
      pUVar23 = pUVar37;
      pUVar15 = pUVar16;
      if (pUStack_35c == (UISliderStorage *)0x0) break;
      pUStack_3c0 = (UISliderStorage *)uStack_310._4_4_;
      uStack_3bc = 0;
      value_03.m_YMin = (float)extraout_s1_25;
      value_03.m_XMin = (float)extraout_s0_14;
      value_03.m_Width = (float)extraout_s2_19;
      value_03.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_35c,value_03,(void *)uStack_318);
      __this_24 = (UISliderStorage *)&(unaff_r11->m_Rect).m_Height;
      __this_18.m_YMin = (float)extraout_s1_26;
      __this_18.m_XMin = (float)extraout_s0_15;
      __this_18.m_Width = (float)extraout_s2_20;
      __this_18.m_Height = extraout_s3_21;
      fVar36 = UnityEngine.Rect::get_width(__this_18,__this_24);
      unaff_d9._4_4_ = extraout_r0_11;
      unaff_d9._0_4_ = extraout_r0_11;
      __this_19.m_YMin = (float)extraout_s1_27;
      __this_19.m_XMin = fVar36;
      __this_19.m_Width = (float)extraout_s2_21;
      __this_19.m_Height = extraout_s3_22;
      UnityEngine.Rect::get_height(__this_19,__this_24);
      UVar2 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar41 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),unaff_d8,2,0x20);
      uStack_31c = 0;
      pvStack_320 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),&pvStack_320);
      UVar3.y = extraout_s1_28;
      UVar3.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar30,UVar3,pvStack_320);
      pUVar12 = pUStack_38c;
      pUVar26 = pUVar30;
      if (((void *)pUStack_38c->m_FingerId == (void *)0x0) ||
         (pUVar17 = *(UIControl **)(pUStack_38c->m_FingerId + 0x54), pUVar26 = pUVar37,
         pUVar17 == (UIControl *)0x0)) break;
      pUVar23 = (UISliderStorage *)UIControl::get_Id(pUVar17,(void *)0x0);
      pUVar15 = pUStack_390;
      if (pUStack_360 == pUVar23) {
        pUVar23 = pUVar16;
        if ((void *)pUVar12->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_24 = *(UISliderStorage **)(pUVar12->m_FingerId + 0x54);
        uStack_3bc = 0;
        uStack_330 = in_q6._0_8_;
        uStack_328 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_29;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_3c0 = (UISliderStorage *)fVar35;
        UnityEngine.Rect::_ctor(__this_20,left_04,top_04,width_04,height_04,&uStack_330);
        if (__this_24 == (UISliderStorage *)0x0) break;
        pUStack_3c0 = (UISliderStorage *)uStack_328._4_4_;
        uStack_3bc = 0;
        value_04.m_YMin = (float)extraout_s1_30;
        value_04.m_XMin = (float)extraout_s0_18;
        value_04.m_Width = (float)extraout_s2_23;
        value_04.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_24,value_04,(void *)uStack_330);
        if ((void *)pUVar12->m_FingerId == (void *)0x0) break;
        __this_24 = *(UISliderStorage **)(pUVar12->m_FingerId + 0x54);
        uStack_334 = 0;
        pvStack_338 = (void *)0x0;
        __this_00.y = extraout_s1_31;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_338);
        if (__this_24 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_32;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_24,size,pvStack_338);
        if ((void *)pUVar12->m_FingerId == (void *)0x0) break;
        __this_25 = *(UIControlVisible **)(pUVar12->m_FingerId + 0x54);
        pUVar12 = (UISliderStorage *)0x0;
        if (__this_25 == (UIControlVisible *)0x0) break;
        pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
        uStack_3bc = 0;
        clip_rect.m_YMin = (float)extraout_s1_33;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_25,clip_rect,(UIImage *)(pUVar15->m_showRect).m_XMin);
      }
      UVar2 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_33c = 0;
      uVar4 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_340 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar2,(float)uVar4,(float)(uVar4 >> 0x20),&pvStack_340);
      pUVar23 = pUStack_368;
      size_00.y = extraout_s1_10;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_368,size_00,pvStack_340);
      UVar3 = (UnityEngine_Vector2)FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
      uVar41 = FixedToFP(((longlong)UVar2 << 0x20) + (ulonglong)(uint)UVar2.x,0,0,0,0x20);
      uStack_344 = 0;
      pvStack_348 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar3,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),&pvStack_348);
      __this_22 = pUStack_354;
      size_01.y = extraout_s1_11;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_354,size_01,pvStack_348);
      uStack_34c = 0;
      pvStack_350 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_3a0,x,y,&pvStack_350);
      __this_21 = pUStack_358;
      pUStack_3c0 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_12;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_358,0,size_02,pvStack_350);
      pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3bc = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUVar23,clip_rect_00,(UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3bc = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_14;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3bc = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_15;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_35c,clip_rect_02,
                 (UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_3c0 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3bc = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_16;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUVar26 = (UISliderStorage *)((int)&pUStack_360->klass + 1);
    }
  }
  uVar41 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar41 >> 0x20);
  iVar10 = (int)uVar41;
  uStack_3c4 = 0x9b31d;
  _pvStack_3e8 = unaff_d8;
  pUStack_3e0 = pUVar23;
  pUStack_3dc = pUVar15;
  pUStack_3d8 = unaff_r11;
  pUStack_3d4 = __this_24;
  pUStack_3d0 = pUVar26;
  pUStack_3cc = pUVar12;
  ppvStack_3c8 = &pvStack_268;
  if (*(int *)(iVar10 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_3f0,0x14);
    iVar39 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iVar39 == 0) {
      if (*(int *)(iVar10 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_3f0,0x16);
        (*(code *)*puStack_3ec)(uStack_3f0,iVar11);
        return;
      }
    }
    else {
      iVar39 = extraout_r2_00;
      if (iVar11 != 0) {
        iVar39 = *(int *)(iVar10 + 0x88);
      }
      if (iVar11 != 0 && iVar39 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar11 + 0x40);
        func_0x00e97d5c(&uStack_3f0,0x14);
        __this_24 = (UISliderStorage *)(*(code *)*puStack_3ec)(uStack_3f0);
        if (*(int *)(iVar10 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_3f0,0x1f);
          iVar40 = (*(code *)*puStack_3ec)(uStack_3f0,0);
          iVar39 = extraout_r2_01;
          if (iVar40 != 0) {
            iVar39 = *(int *)(iVar10 + 0x88);
          }
          if (iVar40 != 0 && iVar39 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar40 + 0x40)) {
              func_0x00e97d5c(&uStack_3f0,0x1d);
              __this_24 = (UISliderStorage *)0x0;
              pcVar22 = (code *)*puStack_3ec;
              goto LAB_0009b47e;
            }
            pUVar23 = (UISliderStorage *)((int)&__this_24[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_3f0,0x1f);
            iVar39 = (*(code *)*puStack_3ec)(uStack_3f0,pUVar23);
            if (iVar39 != 0) {
              if (*(float *)(iVar39 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_3f0,0x1d);
                  pcVar22 = (code *)*puStack_3ec;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)pUVar23 < 2) {
                  __this_24 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar26 = (UISliderStorage *)0x0;
                  pUVar12 = pUVar23;
                  do {
                    if (*(int *)(iVar10 + 0x88) == 0) goto LAB_0009b490;
                    __this_24 = (UISliderStorage *)((int)pUVar23 / 2);
                    func_0x00e97d5c(&uStack_3f0,0x1f);
                    iVar39 = (*(code *)*puStack_3ec)(uStack_3f0,__this_24);
                    if (iVar39 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar39 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar39 + 0x40))) {
                      pUVar12 = __this_24;
                    }
                    else {
                      pUVar26 = __this_24;
                    }
                    __this_24 = pUVar26;
                    pUVar23 = (UISliderStorage *)((int)&pUVar12->klass + (int)&__this_24->klass);
                    pUVar26 = __this_24;
                  } while (1 < (int)pUVar12 - (int)__this_24);
                }
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_3f0,0x1d);
                  __this_24 = (UISliderStorage *)((int)&__this_24->klass + 1);
                  pcVar22 = (code *)*puStack_3ec;
LAB_0009b47e:
                  (*pcVar22)(uStack_3f0,__this_24,iVar11);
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
  uVar41 = func_0x00e899f0();
  uStack_4b8 = (undefined4)((ulonglong)uVar41 >> 0x20);
  iStack_3f4 = 0x9b495;
  ppppvStack_464 = &pppvStack_3f8;
  uStack_430 = in_q6._0_8_;
  uStack_428 = in_q6._8_8_;
  puStack_45c = auStack_4c0;
  uVar8 = 0x141c7b8;
  uVar29 = (uint)bRam0141c7b8;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  puStack_468 = &UNK_012584a8;
  puStack_460 = &UNK_0009b5ff;
  uStack_450 = unaff_d8;
  UStack_448._0_8_ = unaff_d9;
  UStack_448._8_8_ = unaff_d10;
  uStack_438 = unaff_d11;
  auStack_420._0_8_ = unaff_d14;
  auStack_420._8_8_ = unaff_d15;
  pUStack_410 = pUVar23;
  iStack_40c = iVar11;
  iStack_408 = iVar10;
  pUStack_404 = __this_24;
  pUStack_400 = pUVar26;
  pUStack_3fc = pUVar12;
  pppvStack_3f8 = &ppvStack_3c8;
  func_0x00e0bfbc(auStack_484);
  if (uVar29 == 0) {
    uVar29 = 0xffffffff;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar18;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar18;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar18;
    uStack_480 = 0xffffffff;
    uVar18 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar18;
    bRam0141c7b8 = 1;
  }
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_490 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_49c = 0;
  pvVar21 = *(void **)((int)uVar41 + 0x84);
  if (pvVar21 == (void *)0x0) {
    uStack_480 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_480 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_49c,pvVar21);
    puStack_4b0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4b4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_480 = 3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_49c,(void *)*puStack_4b0);
      if (!bVar7) break;
      uStack_480 = 4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_49c,(void *)*puStack_4b4);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_480 = 1;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_480 = 2;
      UIControl::set_Enable((UIControl *)pUVar9,SUB41(uStack_4b8,0),(void *)0x0);
    }
    pUVar23 = (UISliderStorage *)0x0;
    uVar8 = 1;
    uVar29 = 0xffffffff;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    uStack_4a0 = uStack_490;
    uStack_480 = 0xffffffff;
    iVar39 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar39 != 0) {
      uStack_480 = 0xffffffff;
      func_0x00e97d9c(&uStack_48c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_480 = 0xffffffff;
      (*(code *)*puStack_488)(uStack_48c);
      func_0x00e0bfa4(auStack_484);
      return;
    }
  }
  uStack_480 = uVar29;
  func_0x00e899f0();
  uStack_480 = 0xffffffff;
  func_0x00085808(pUVar23);
  uStack_480 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_558 = (UIPanelX *)(iStack_3f4 << 8);
  uStack_4c4 = 0x9b6d1;
  pvStack_4c8 = pvStack_3e8;
  puStack_4cc = puStack_3ec;
  uStack_4d4 = uStack_3f0;
  ppvStack_534 = &pvStack_4c8;
  uStack_500 = in_q6._0_8_;
  uStack_4f8 = in_q6._8_8_;
  puStack_52c = (undefined1 *)&puStack_590;
  uVar18 = 0x141c7bc;
  piVar27 = (int *)(uint)bRam0141c7bc;
  puStack_53c = PTR____gxx_personality_sj0_0127c070;
  puStack_538 = &UNK_012584bc;
  puStack_530 = &UNK_0009b841;
  uStack_520 = unaff_d8;
  UStack_518._0_8_ = unaff_d9;
  UStack_518._8_8_ = unaff_d10;
  uStack_508 = unaff_d11;
  auStack_4f0._0_8_ = unaff_d14;
  auStack_4f0._8_8_ = unaff_d15;
  pUStack_4e0 = pUVar23;
  iStack_4dc = iVar11;
  iStack_4d8 = iVar10;
  uStack_4d0 = uVar8;
  func_0x00e0bfbc(auStack_554);
  if (piVar27 == (int *)0x0) {
    piVar27 = (int *)0xffffffff;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar8;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
    puStack_550 = (undefined4 *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar8;
    bRam0141c7bc = 1;
  }
  uStack_56c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_568 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_570 = (undefined4 *)0x0;
  puVar25 = puStack_3ec;
  if ((void *)pUStack_558[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_550 = puVar25;
    func_0x00e899f0();
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00085808(pUVar23);
  }
  else {
    puStack_550 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_570,(void *)pUStack_558[2].m_Id)
    ;
    puStack_584 = (undefined4 *)PTR_DAT_0127d168;
    puStack_588 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_550 = (undefined4 *)0x3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_570,(void *)*puStack_584);
      if (!bVar7) break;
      puStack_550 = (undefined4 *)0x4;
      __this_26 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_570,(void *)*puStack_588);
      if (__this_26 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_550 = (undefined4 *)0x1;
        __this_26 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_550 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_26,(void *)0x2);
    }
    pUVar23 = (UISliderStorage *)0x0;
    piVar27 = (int *)0x1;
    puVar25 = (undefined4 *)0xffffffff;
    puStack_580 = puStack_570;
    uStack_57c = uStack_56c;
    uStack_578 = uStack_568;
    uStack_574 = uStack_564;
    puStack_550 = (undefined4 *)0xffffffff;
    iVar39 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar39 == 0) goto LAB_0009b93e;
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_560,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_550 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_55c)(uStack_560);
    uVar18 = 1;
    if (pUStack_558[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar18 = 0xffffffff;
    puStack_550 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_560,0x17);
    puStack_550 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_55c)(uStack_560);
    if (pUStack_558[2].m_Id != 0) {
      puStack_550 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_560,0x17);
      puStack_550 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_55c)(uStack_560);
      puStack_550 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_558,method_00);
      func_0x00e0bfa4(auStack_554);
      return;
    }
  }
  puStack_550 = (undefined4 *)uVar18;
  func_0x00e899f0();
  puStack_550 = (undefined4 *)0xffffffff;
  pUStack_64c = (UIPanelX *)func_0x00e0bfa0();
  puVar28 = puStack_580;
  pvVar21 = (void *)*piVar27;
  iStack_5a0 = piVar27[2];
  iStack_598 = piVar27[3];
  puVar24 = (undefined4 *)(piVar27[1] << 4);
  iStack_5a4 = piVar27[1] << 8;
  uStack_594 = 0x9b961;
  piStack_628 = &iStack_598;
  uStack_5d0 = in_q6._0_8_;
  uStack_5c8 = in_q6._8_8_;
  puStack_620 = auStackY_7a0 + 0x70;
  iStack_5f4 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_5f8 = puStack_580;
  puStack_5fc = puStack_584;
  puStack_608 = puStack_590;
  uStack_604 = uStack_58c;
  puStack_600 = puStack_588;
  uVar8 = 0x141c7c0;
  pcVar22 = (code *)(uint)bRam0141c7c0;
  puStack_630 = PTR____gxx_personality_sj0_0127c070;
  puStack_62c = &UNK_012584d0;
  puStack_624 = &UNK_0009bf07;
  pvStack_614 = pvVar21;
  puStack_610 = extraout_r2_02;
  puStack_60c = puVar24;
  uStack_5f0 = unaff_d8;
  UStack_5e8._0_8_ = unaff_d9;
  UStack_5e8._8_8_ = unaff_d10;
  uStack_5d8 = unaff_d11;
  auStack_5c0._0_8_ = unaff_d14;
  auStack_5c0._8_8_ = unaff_d15;
  pUStack_5b0 = pUVar23;
  iStack_5ac = iVar11;
  iStack_5a8 = iVar10;
  puStack_59c = puVar25;
  func_0x00e0bfbc(auStack_648);
  fVar35 = extraout_s0_22;
  fVar36 = extraout_s1_34;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar22 == (code *)0x0) {
    pcVar22 = (code *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar18;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar18;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar18;
    pcStack_644 = (code *)0xffffffff;
    uVar18 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar18;
    bRam0141c7c0 = 1;
    fVar35 = extraout_s0_23;
    fVar36 = extraout_s1_35;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_6a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_678 = 0;
  uStack_67c = 0;
  uStack_68c = 0;
  uStack_69c = 0;
  uStack_6ac = 0;
  uStack_698 = uStack_6a8;
  uStack_694 = uStack_6a4;
  uStack_690 = uStack_6a0;
  uStack_688 = uStack_6a8;
  uStack_684 = uStack_6a4;
  uStack_680 = uStack_6a0;
  if (puVar28 == (undefined4 *)0x0) {
    puVar28 = (undefined4 *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_654,4,pUStack_64c);
    pcVar22 = *(code **)pcStack_650;
    pcStack_644 = (code *)0xffffffff;
    iVar10 = (*pcVar22)(uStack_654,extraout_r2_02,puVar24);
    if (iVar10 == 1) {
      pUStack_64c[1].klass = pvVar21;
      pUStack_64c[1].monitor = extraout_r2_02;
      pUStack_64c[1].m_Parent = puVar24;
    }
  }
  else {
    if (pvVar21 != pUStack_64c[1].klass) goto LAB_0009c0f6;
    if (puVar28 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_64c[2].m_Rect.m_YMin = 0;
      pUStack_64c[1].klass = (void *)0xffffffff;
      pvStack_6b8 = (void *)0x0;
      pvStack_6bc = (void *)0x0;
      pcStack_644 = (code *)0xffffffff;
      __this_01.y = fVar36;
      __this_01.x = fVar35;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_6bc);
      pUStack_64c[1].monitor = pvStack_6bc;
      pUStack_64c[1].m_Parent = pvStack_6b8;
    }
    else if ((puVar28 == (undefined4 *)0x1) && (*(char *)&pUStack_64c[2].m_Rect.m_YMin == '\0')) {
      puVar28 = (undefined4 *)0xffffffff;
      pcStack_644 = (code *)0xffffffff;
      a.y = fVar36;
      a.x = fVar35;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff8d0 = extraout_r2_02;
      UVar2 = UnityEngine.Vector2::op_Subtraction(&uStack_6b4,a,b,(void *)0x0);
      uStack_678 = uStack_6b0;
      uStack_67c = uStack_6b4;
      pcStack_644 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar2,&uStack_67c);
      if (100.0 < extraout_r0_13) {
        uVar41 = FloatVectorAbsolute(CONCAT44(extraout_s1_36,uStack_67c),4);
        uVar43 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_678),4);
        if ((float)uVar41 <= (float)uVar43) {
          uVar31 = 2;
        }
        else {
          uVar31 = 1;
        }
        *(undefined1 *)&pUStack_64c[2].m_Rect.m_YMin = uVar31;
      }
    }
  }
  cVar33 = *(char *)&pUStack_64c[2].m_Rect.m_YMin;
  if (cVar33 == '\x02') {
    if ((void *)pUStack_64c[2].m_Id != (void *)0x0) {
      pcStack_644 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ac,(void *)pUStack_64c[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_644 = (code *)0x16;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ac,*(void **)puVar20);
          if (!bVar7) goto LAB_0009c12c;
          pcStack_644 = (code *)0x17;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_6ac,*(void **)puVar6);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_644 = (code *)0x12;
            func_0x00e899f0();
            pUVar9 = extraout_r2_03;
          }
          pcStack_644 = (code *)0x13;
          bVar7 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
        } while (!bVar7);
        pcStack_644 = (code *)0x14;
        func_0x00e97d5c(&uStack_65c,8,pUVar9);
        puVar24 = puStack_608;
        pcStack_644 = (code *)0x15;
        in_stack_fffff8d0 = puStack_608;
        in_stack_fffff8e4 = pcStack_658;
        iVar10 = (**(code **)pcStack_658)(uStack_65c,pvStack_614,puStack_610,puStack_60c);
      } while (iVar10 == 0);
      puVar28 = (undefined4 *)0x1;
      pcVar22 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_644 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar25 = extraout_r2_02;
LAB_0009c176:
    pcStack_644 = (code *)puVar25;
    func_0x00e899f0();
    pcStack_644 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_644 = (code *)uVar8;
    func_0x00e899f0();
    pcStack_644 = (code *)0xffffffff;
    func_0x00085808(puVar25);
  }
  else {
    if (cVar33 != '\x01') {
      if (cVar33 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_610;
          touch.fingerId = (int)pvStack_614;
          touch.position.y = (float)puStack_60c;
          pcStack_644 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_604;
          touch.deltaPosition.x = (float)puStack_608;
          touch.deltaTime = (float)puStack_600;
          touch.tapCount = (int)puStack_5fc;
          touch.phase = (int)puStack_5f8;
          in_stack_fffff8d0 = puStack_608;
          UIPanelX::HandleInput(pUStack_64c,touch,in_stack_fffff8e4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_648);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_5f4) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar22 = (code *)0x259;
            puVar28 = (undefined4 *)0x0;
LAB_0009c060:
            puVar25 = (undefined4 *)0x0;
            uVar8 = 0xffffffff;
            pcStack_644 = (code *)0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 == 0) goto LAB_0009c188;
            pcStack_644 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_654,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_644 = (code *)0xffffffff;
            (**(code **)pcStack_650)(uStack_654);
            if (pcVar22 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar22 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_64c[1].m_Id == 0) goto LAB_0009c16c;
      puVar25 = (undefined4 *)0xffffffff;
      pcStack_644 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_654,8);
      puVar24 = puStack_5f8;
      uVar8 = uStack_604;
      puVar28 = puStack_608;
      pcVar22 = pcStack_650;
      pcStack_644 = (code *)0xffffffff;
      in_stack_fffff8d0 = puStack_608;
      in_stack_fffff8e4 = pcStack_650;
      (**(code **)pcStack_650)(uStack_654,pvStack_614,puStack_610,puStack_60c);
      if ((void *)pUStack_64c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_644 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_68c,(void *)pUStack_64c[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_644 = (code *)0x5;
          bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_68c,*(void **)puVar20);
          if (!bVar7) {
            pcVar22 = (code *)0x174;
            puVar28 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_644 = (code *)0x6;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_68c,*(void **)puVar6);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_644 = (code *)0x1;
            func_0x00e899f0();
            pUVar9 = extraout_r2_04;
          }
          pcStack_644 = (code *)0x2;
          bVar7 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
        } while (!bVar7);
        pcStack_644 = (code *)0x3;
        func_0x00e97d5c(&uStack_674,8,pUVar9);
        puVar24 = puStack_608;
        pcStack_644 = (code *)0x4;
        in_stack_fffff8d0 = puStack_608;
        in_stack_fffff8e4 = pcStack_670;
        iVar10 = (**(code **)pcStack_670)(uStack_674,pvStack_614,puStack_610,puStack_60c);
      } while (iVar10 == 0);
      puVar28 = (undefined4 *)0x1;
      pcVar22 = (code *)0x26e;
LAB_0009bf54:
      puVar25 = (undefined4 *)0x0;
      uVar8 = 0xffffffff;
      uStack_6cc = uStack_68c;
      uStack_6c8 = uStack_688;
      uStack_6c4 = uStack_684;
      uStack_6c0 = uStack_680;
      pcStack_644 = (code *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar10 != 0) {
        pcStack_644 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_654,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_644 = (code *)0xffffffff;
        (**(code **)pcStack_650)(uStack_654);
        if (pcVar22 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_64c[1].m_Id == 0) goto LAB_0009c16c;
    puVar25 = (undefined4 *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_654,8);
    puVar24 = puStack_5f8;
    uVar8 = uStack_604;
    puVar28 = puStack_608;
    pcVar22 = pcStack_650;
    pcStack_644 = (code *)0xffffffff;
    in_stack_fffff8d0 = puStack_608;
    in_stack_fffff8e4 = pcStack_650;
    (**(code **)pcStack_650)(uStack_654,pvStack_614,puStack_610,puStack_60c);
    if ((void *)pUStack_64c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar28 = &uStack_6dc;
    pcStack_644 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar28,(void *)pUStack_64c[2].m_Id);
    puVar6 = PTR_DAT_0127d1b4;
    puVar20 = PTR_DAT_0127d168;
    uStack_69c = uStack_6dc;
    uStack_698 = uStack_6d8;
    uStack_694 = uStack_6d4;
    uStack_690 = uStack_6d0;
    while( true ) {
      pcStack_644 = (code *)0x10;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_69c,*(void **)puVar20);
      if (!bVar7) break;
      pcStack_644 = (code *)0x11;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_69c,*(void **)puVar6);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_644 = (code *)0x7;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_27 = (UIDragGrid *)pUVar9[1].minWidth;
      if (__this_27 == (UIDragGrid *)0x0) {
        pcStack_644 = (code *)0x8;
        __this_27 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_644 = (code *)0x9;
      pvVar19 = UIDragGrid::GetElements(__this_27,(void *)0x0);
      if (pvVar19 == (void *)0x0) {
        pcStack_644 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_700 = 0;
      }
      while( true ) {
        pcStack_644 = (code *)0xe;
        func_0x00e97d5c(&uStack_664,0x14,pvVar19);
        pcStack_644 = (code *)0xf;
        iVar10 = (*(code *)*puStack_660)(uStack_664);
        if (iVar10 <= iStack_700) break;
        pcStack_644 = (code *)0xa;
        func_0x00e97d5c(&uStack_66c,0x1f,pvVar19);
        pcStack_644 = (code *)0xb;
        iVar10 = (*(code *)*puStack_668)(uStack_66c,iStack_700);
        if (iVar10 == 0) {
          pcStack_644 = (code *)0xc;
          iVar10 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar10 + 0x18) = 0;
        iStack_700 = iStack_700 + 1;
      }
    }
    puVar25 = (undefined4 *)0x0;
    uVar8 = 1;
    pcVar22 = (code *)0xffffffff;
    pcStack_644 = (code *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar10 != 0) {
      pcStack_644 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_654,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_644 = (code *)0xffffffff;
      (**(code **)pcStack_650)(uStack_654);
      goto LAB_0009c0c2;
    }
  }
  pcStack_644 = pcVar22;
  pUVar26 = (UISliderStorage *)func_0x00e899f0();
  pUVar13 = (UIScroller *)*extraout_r2_05;
  uStackY_738 = extraout_r2_05[2];
  puVar34 = extraout_r2_05 + 3;
  iVar10 = extraout_r3_01 << 4;
  iStackY_73c = extraout_r3_01 << 0x17;
  uStackY_734 = 0x9c1a1;
  uVar18 = 0x141c7c4;
  uVar41 = CONCAT44(iVar10,iVar10);
  uStackY_75c = unaff_d8;
  uStackY_754 = unaff_d10;
  puStackY_74c = puVar25;
  puStackY_748 = puVar24;
  puStackY_744 = puVar28;
  uStackY_740 = uVar8;
  if (cRam0141c7c4 == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c7c4 = '\x01';
  }
  uVar43 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff8d0);
  puStackY_76c = in_stack_fffff8d0;
  if (pUVar13 == pUVar26->m_scroller) {
    if (puVar34 == (undefined4 *)0x3) {
      if (pUVar26->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_764,0x14);
        uVar8 = (*(code *)*puStackY_760)(uStackY_764);
        uVar44 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar18 = func_0x00e0bf50((int)uVar44,(int)((ulonglong)uVar44 >> 0x20),iVar10,(int)uVar44);
        if (pUVar26->m_Parent != (void *)0x0) {
          uVar41 = func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_768 = puStackY_760;
          (*(code *)*puStackY_760)
                    ((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),uStackY_764,pUVar26,1,uVar18);
          SetAllEnable(pUVar26,false,method_02);
          uVar41 = FPToFixed(CONCAT44(uVar18,uVar18),0,0,3,0x20);
          SetEnable(pUVar26,(int)uVar41,true,method_03);
          pUVar26->m_selectPanel = (int)uVar41;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar34 == (undefined4 *)0x3) {
      if (pUVar26->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar10 = pUVar26->m_selectPanel;
      func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar10 = iVar10 * 9;
      uVar8 = 2;
      uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pcVar22 = (code *)*puStackY_760;
      puStackY_768 = puStackY_760;
      uVar41 = FloatVectorAdd(uVar44,uVar41,2);
      iVar10 = (int)uVar41;
      uVar41 = FloatVectorAdd(uVar44,uVar43,2);
      puStackY_76c = (undefined4 *)uVar41;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar26->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar25 = (undefined4 *)func_0x00e899f0();
          uStackY_770 = 0x9c425;
          uStackY_7b0 = in_q6._0_8_;
          uStackY_7a8 = in_q6._8_8_;
          puStackY_7dc = auStackY_850;
          uVar29 = (uint)bRam0141c7c8;
          puStackY_7ec = PTR____gxx_personality_sj0_0127c070;
          puStackY_7e8 = &UNK_0125850c;
          puStackY_7e0 = &UNK_0009c5eb;
          ppuStackY_7e4 = &puStackY_774;
          uStackY_7d0 = uVar43;
          UStackY_7c8._0_8_ = unaff_d9;
          UStackY_7c8._8_8_ = uVar41;
          uStackY_7b8 = unaff_d11;
          auStackY_7a0._0_8_ = unaff_d14;
          auStackY_7a0._8_8_ = unaff_d15;
          pUStackY_78c = pUVar26;
          iStackY_788 = iVar10;
          pvStackY_784 = pvVar21;
          pUStackY_780 = pUVar13;
          uStackY_77c = uVar18;
          puStackY_778 = puVar34;
          puStackY_774 = &uStackY_738;
          func_0x00e0bfbc(auStackY_804);
          if (uVar29 == 0) {
            uVar29 = 0xffffffff;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar8;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar8;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar8;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar8;
            uStackY_800 = 0xffffffff;
            uVar8 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar8;
            bRam0141c7c8 = 1;
          }
          uStackY_818 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_814 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_810 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar28 = &uStackY_81c;
          uStackY_81c = 0;
          puVar24 = puVar25 + 0x21;
          if ((void *)*puVar24 == (void *)0x0) {
            uStackY_800 = 0xffffffff;
            func_0x00e899f0();
            uStackY_800 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar25 = &uStackY_82c;
            uStackY_800 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar25,(void *)*puVar24);
            uStackY_81c = uStackY_82c;
            uStackY_818 = uStackY_828;
            uStackY_814 = uStackY_824;
            uStackY_810 = uStackY_820;
            puStackY_840 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_848 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_800 = 8;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_81c,(void *)*puStackY_840);
              if (!bVar7) break;
              uStackY_800 = 9;
              pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStackY_81c,(void *)*puStackY_848);
              if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_800 = 1;
                pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar41 = CONCAT44(pUVar9[1].minWidth,pUVar9);
              if (pUVar9[1].minWidth == 0.0) {
                uStackY_800 = 2;
                uVar41 = func_0x00e899f0();
              }
              iStackY_844 = (int)uVar41;
              pUVar17 = *(UIControl **)((int)((ulonglong)uVar41 >> 0x20) + 0x54);
              if (pUVar17 == (UIControl *)0x0) {
                uStackY_800 = 3;
                pUVar17 = (UIControl *)func_0x00e899f0();
              }
              uStackY_800 = 4;
              UIControl::set_Visible(pUVar17,false,(void *)0x0);
              iVar10 = *(int *)(iStackY_844 + 0x3c);
              if (iVar10 == 0) {
                uStackY_800 = 5;
                iVar10 = func_0x00e899f0();
              }
              pUVar17 = *(UIControl **)(iVar10 + 0x54);
              if (pUVar17 == (UIControl *)0x0) {
                uStackY_800 = 6;
                pUVar17 = (UIControl *)func_0x00e899f0();
              }
              uStackY_800 = 7;
              UIControl::set_Id(pUVar17,-1,(void *)0x0);
            }
            pUVar26 = (UISliderStorage *)0x0;
            puVar28 = (undefined4 *)0x1;
            uVar29 = 0xffffffff;
            uStackY_83c = uStackY_81c;
            uStackY_838 = uStackY_818;
            uStackY_834 = uStackY_814;
            uStackY_830 = uStackY_810;
            uStackY_800 = 0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 != 0) {
              uStackY_800 = 0xffffffff;
              func_0x00e97d9c(&uStackY_80c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_800 = 0xffffffff;
              (*(code *)*puStackY_808)(uStackY_80c);
              func_0x00e0bfa4(auStackY_804);
              return;
            }
          }
          uStackY_800 = uVar29;
          func_0x00e899f0();
          uStackY_800 = 0xffffffff;
          uVar41 = func_0x00085808(pUVar26);
          pvVar21 = (void *)((ulonglong)uVar41 >> 0x20);
          puVar24 = (undefined4 *)uVar41;
          *puVar24 = puVar25;
          puVar24[1] = puVar28;
          puVar24[2] = &puStackY_774;
          iStackY_85c = uVar29 << 5;
          uStackY_854 = 0x9c6c3;
          puStackY_864 = puVar25;
          puStackY_860 = puVar28;
          ppuStackY_858 = &puStackY_774;
          ClearSelected((UISliderStorage *)(puVar24 + 3),pvVar21);
          if (puVar24[0x24] != 0) {
            func_0x00e97d5c(&uStackY_86c,0x1f);
            iVar10 = (*(code *)*puStackY_868)(uStackY_86c,(int)pvVar21 / 9);
            if (iVar10 != 0) {
              iVar10 = *(int *)(iVar10 + 0x3c);
              pUVar17 = (UIControl *)0x0;
              if (iVar10 != 0) {
                pUVar17 = *(UIControl **)(iVar10 + 0x54);
              }
              if ((iVar10 != 0 && pUVar17 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar17,true,(void *)0x0), puVar24[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_86c,0x1f);
                iVar10 = (*(code *)*puStackY_868)(uStackY_86c,(int)pvVar21 / 9);
                if (iVar10 != 0) {
                  iVar10 = *(int *)(iVar10 + 0x3c);
                  pUVar17 = (UIControl *)0x0;
                  if (iVar10 != 0) {
                    pUVar17 = *(UIControl **)(iVar10 + 0x54);
                  }
                  if (iVar10 != 0 && pUVar17 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar17,(int)pvVar21 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar17 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar8 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar8 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar8;
            cRam0141c7cc = '\x01';
          }
          uVar41 = func_0x00e919f4(uVar8);
          UIScroller::_ctor((UIScroller *)uVar41,(void *)((ulonglong)uVar41 >> 0x20));
          pUVar17[1].m_Parent = (UIScroller *)uVar41;
          if (cRam0141c68c == '\x01') {
            uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar8 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar8;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar8);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar17[1].klass = __this_23;
          UIControl::_ctor(pUVar17,(void *)0x0);
          UIControl::set_Visible(pUVar17,false,(void *)0x0);
          pUVar17->m_Enable = false;
          return;
        }
        iVar10 = pUVar26->m_selectPanel;
        func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar8 = 6;
        uVar43 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_760;
        puStackY_768 = puStackY_760;
        uVar41 = FloatVectorAdd(uVar43,uVar41,2);
        iVar10 = (int)uVar41;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar26->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar26->m_selectPanel;
        func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar8 = 4;
        uVar43 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_760;
        puStackY_768 = puStackY_760;
        uVar41 = FloatVectorAdd(uVar43,uVar41,2);
        iVar10 = (int)uVar41;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar26->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar41 = func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar8 = 5;
        pcVar22 = (code *)*puStackY_760;
        puStackY_768 = puStackY_760;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar26->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar26->m_selectPanel;
        func_0x00e97d9c(&uStackY_764,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar8 = 3;
        uVar44 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar22 = (code *)*puStackY_760;
        puStackY_768 = puStackY_760;
        uVar41 = FloatVectorAdd(uVar44,uVar41,2);
        iVar10 = (int)uVar41;
        uVar41 = FloatVectorAdd(uVar44,uVar43,2);
        puStackY_76c = (undefined4 *)uVar41;
      }
    }
    (*pcVar22)((int)uVar41,(int)((ulonglong)uVar41 >> 0x20),uStackY_764,pUVar26,uVar8,iVar10);
  }
LAB_0009c340:
  return;
}
