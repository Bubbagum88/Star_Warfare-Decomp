// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__SetSelection (UISliderStorage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x96490

/* WARNING: Removing unreachable block (ram,0x0009a99a) */
/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetSelection(UISliderStorage *__this,int index,void *method)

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
  UIScroller *pUVar7;
  UIControl *pUVar8;
  UIPanelX *__this_24;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  int iVar11;
  int iVar12;
  UISliderStorage *pUVar13;
  void *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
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
  UISliderStorage *__this_25;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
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
  bool value_05;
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
  void *in_r3;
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
  float value_06;
  float fVar34;
  float value_07;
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
  undefined4 in_s1;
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
  undefined4 uStackY_8ac;
  undefined4 *puStackY_8a8;
  undefined4 *puStackY_8a4;
  undefined4 *puStackY_8a0;
  int iStackY_89c;
  undefined4 **ppuStackY_898;
  undefined4 uStackY_894;
  undefined1 auStackY_890 [8];
  undefined4 *puStackY_888;
  int iStackY_884;
  undefined4 *puStackY_880;
  undefined4 uStackY_87c;
  undefined4 uStackY_878;
  undefined4 uStackY_874;
  undefined4 uStackY_870;
  undefined4 uStackY_86c;
  undefined4 uStackY_868;
  undefined4 uStackY_864;
  undefined4 uStackY_860;
  undefined4 uStackY_85c;
  undefined4 uStackY_858;
  undefined4 uStackY_854;
  undefined4 uStackY_850;
  undefined4 uStackY_84c;
  undefined4 *puStackY_848;
  undefined1 auStackY_844 [4];
  uint uStackY_840;
  undefined *puStackY_82c;
  undefined *puStackY_828;
  undefined4 **ppuStackY_824;
  undefined *puStackY_820;
  undefined1 *puStackY_81c;
  undefined8 uStackY_810;
  UnityEngine_Rect UStackY_808;
  undefined8 uStackY_7f8;
  undefined8 uStackY_7f0;
  undefined8 uStackY_7e8;
  undefined1 auStackY_7e0 [20];
  UISliderStorage *pUStackY_7cc;
  int iStackY_7c8;
  void *pvStackY_7c4;
  UIScroller *pUStackY_7c0;
  undefined4 uStackY_7bc;
  undefined4 *puStackY_7b8;
  undefined4 *puStackY_7b4;
  undefined4 uStackY_7b0;
  undefined4 *puStackY_7ac;
  undefined4 *puStackY_7a8;
  undefined4 uStackY_7a4;
  undefined4 *puStackY_7a0;
  undefined8 uStackY_79c;
  undefined8 uStackY_794;
  undefined4 *puStackY_78c;
  undefined4 *puStackY_788;
  undefined4 *puStackY_784;
  undefined4 uStackY_780;
  int iStackY_77c;
  undefined4 uStackY_778;
  undefined4 uStackY_774;
  undefined4 *in_stack_fffff890;
  code *in_stack_fffff8a4;
  int iStack_740;
  undefined4 uStack_71c;
  undefined4 uStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  undefined4 uStack_700;
  void *pvStack_6fc;
  void *pvStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 uStack_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 uStack_6b4;
  code *pcStack_6b0;
  undefined4 uStack_6ac;
  undefined4 *puStack_6a8;
  undefined4 uStack_6a4;
  undefined4 *puStack_6a0;
  undefined4 uStack_69c;
  code *pcStack_698;
  undefined4 uStack_694;
  code *pcStack_690;
  UIPanelX *pUStack_68c;
  undefined1 auStack_688 [4];
  code *pcStack_684;
  undefined *puStack_670;
  undefined *puStack_66c;
  int *piStack_668;
  undefined *puStack_664;
  undefined1 *puStack_660;
  void *pvStack_654;
  undefined4 *puStack_650;
  undefined4 *puStack_64c;
  undefined4 *puStack_648;
  undefined4 uStack_644;
  undefined4 *puStack_640;
  undefined4 *puStack_63c;
  undefined4 *puStack_638;
  int iStack_634;
  undefined8 uStack_630;
  UnityEngine_Rect UStack_628;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  UISliderStorage *pUStack_5f0;
  int iStack_5ec;
  int iStack_5e8;
  int iStack_5e4;
  int iStack_5e0;
  undefined4 *puStack_5dc;
  int iStack_5d8;
  undefined4 uStack_5d4;
  undefined4 *puStack_5d0;
  undefined4 uStack_5cc;
  undefined4 *puStack_5c8;
  undefined4 *puStack_5c4;
  undefined4 *puStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 *puStack_59c;
  UIPanelX *pUStack_598;
  undefined1 auStack_594 [4];
  undefined4 *puStack_590;
  undefined *puStack_57c;
  undefined *puStack_578;
  void **ppvStack_574;
  undefined *puStack_570;
  undefined1 *puStack_56c;
  undefined8 uStack_560;
  UnityEngine_Rect UStack_558;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined1 auStack_530 [16];
  UISliderStorage *pUStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 *puStack_50c;
  void *pvStack_508;
  undefined4 uStack_504;
  undefined1 auStack_500 [8];
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 *puStack_4c8;
  undefined1 auStack_4c4 [4];
  uint uStack_4c0;
  undefined *puStack_4ac;
  undefined *puStack_4a8;
  void ****ppppvStack_4a4;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  undefined8 uStack_490;
  UnityEngine_Rect UStack_488;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [16];
  UISliderStorage *pUStack_450;
  int iStack_44c;
  int iStack_448;
  UISliderStorage *pUStack_444;
  UISliderStorage *pUStack_440;
  UISliderStorage *pUStack_43c;
  void ***pppvStack_438;
  int iStack_434;
  undefined4 uStack_430;
  undefined4 *puStack_42c;
  void *pvStack_428;
  UISliderStorage *pUStack_420;
  UISliderStorage *pUStack_41c;
  UIImage *pUStack_418;
  UISliderStorage *pUStack_414;
  UISliderStorage *pUStack_410;
  UISliderStorage *pUStack_40c;
  void **ppvStack_408;
  undefined4 uStack_404;
  UISliderStorage *pUStack_400;
  undefined4 uStack_3fc;
  UnityEngine_Vector2 UStack_3e0;
  UISliderStorage *pUStack_3d4;
  UISliderStorage *pUStack_3d0;
  UISliderStorage *pUStack_3cc;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  UISliderStorage *pUStack_3a8;
  UISliderStorage *pUStack_3a4;
  UISliderStorage *pUStack_3a0;
  UISliderStorage *pUStack_39c;
  UINumeric *pUStack_398;
  UIImage *pUStack_394;
  void *pvStack_390;
  undefined4 uStack_38c;
  void *pvStack_388;
  undefined4 uStack_384;
  void *pvStack_380;
  undefined4 uStack_37c;
  void *pvStack_378;
  undefined4 uStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  void *pvStack_360;
  undefined4 uStack_35c;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  void *pvStack_308;
  undefined4 *puStack_304;
  undefined8 uStack_300;
  UnityEngine_Rect UStack_2f8;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  UIScroller *pUStack_2c0;
  UIImage *pUStack_2bc;
  UIImage *pUStack_2b8;
  float *pfStack_2b4;
  UISliderStorage *pUStack_2b0;
  System_Collections_ArrayList *pSStack_2ac;
  void *pvStack_2a8;
  int iStack_2a4;
  void *pvStack_2a0;
  UIImage *pUStack_294;
  UIImage *pUStack_290;
  float fStack_28c;
  void *pvStack_288;
  undefined4 *puStack_284;
  int iStack_220;
  undefined4 *puStack_21c;
  undefined4 *puStack_218;
  undefined8 uStack_214;
  undefined8 uStack_20c;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  UIPanelX *pUStack_1ac;
  undefined4 uStack_1a8;
  undefined1 auStack_1a4 [4];
  UISliderStorage *pUStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *****pppppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  uint uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ****ppppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int ***pppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  UISliderStorage *pUStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pUVar7 = __this->m_scroller;
  if (pUVar7 != (UIScroller *)0x0) {
    uVar40 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
    uVar40 = FloatVectorMult(uVar40,CONCAT44(in_s1,pUVar7->m_Spacing),2,0x20);
    pUVar7->m_ScrollerPos = (float)uVar40;
    SetEnable(__this,index,true,in_r3);
    __this->m_selectPanel = index;
    return;
  }
  uVar40 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar40 >> 0x20);
  iStack_14 = 0x9a4c9;
  iStack_20 = index;
  pUStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)((int)uVar40 + 0x84) != 0) {
    func_0x00e97d5c(&uStack_28,0x1f);
    pUVar8 = (UIControl *)(*(code *)*puStack_24)(uStack_28,uVar9);
    if (pUVar8 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar8,value_05,(void *)0x0);
      return;
    }
  }
  uVar40 = func_0x00e899f0();
  pUVar8 = (UIControl *)((ulonglong)uVar40 >> 0x20);
  uStack_2c = 0x9a4fd;
  uStack_34 = uVar9;
  ppiStack_30 = &piStack_18;
  if ((pUVar8 != (UIControl *)0x0) &&
     (UIControl::SetParent(pUVar8,(void *)uVar40,(void *)0x0),
     *(int *)((int)(void *)uVar40 + 0x84) != 0)) {
    func_0x00e97d5c(&uStack_40,0x16);
    (*(code *)*puStack_3c)(uStack_40,pUVar8);
    return;
  }
  __this_24 = (UIPanelX *)func_0x00e899f0();
  uStack_44 = 0x9a533;
  puStack_ac = auStack_110;
  uVar28 = (uint)bRam0141c7b0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01258474;
  puStack_b0 = &UNK_0009a6bd;
  ppppiStack_b4 = &pppiStack_48;
  pppiStack_48 = &ppiStack_30;
  func_0x00e0bfbc(auStack_d4);
  puVar20 = extraout_r1;
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    uStack_d0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    bRam0141c7b0 = 1;
  }
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f4 = 0;
  uStack_d0 = 0xffffffff;
  UIPanelX::Draw(__this_24,puVar20);
  pvVar19 = (void *)__this_24[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f4,pvVar19);
    puStack_10c = (undefined4 *)PTR_DAT_0127d168;
    puStack_108 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_d0 = 4;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,(void *)*puStack_10c);
      if (!bVar6) break;
      uStack_d0 = 5;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_f4,(void *)*puStack_108);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_d0 = 1;
        func_0x00e899f0();
      }
      uStack_d0 = 2;
      func_0x00e97d5c(&uStack_e4,5);
      uStack_d0 = 3;
      (*(code *)*puStack_e0)(uStack_e4);
    }
    unaff_r8 = 0;
    uVar28 = 0xffffffff;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_f8 = uStack_e8;
    uStack_d0 = 0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar11 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_d8)(uStack_dc);
      func_0x00e0bfa4(auStack_d4);
      return;
    }
  }
  uStack_d0 = uVar28;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
  cVar32 = cRam0141c7b4;
  software_interrupt(8);
  pUStack_1ac = (UIPanelX *)((int)&pppiStack_48 * 0x10);
  uStack_114 = 0x9a78d;
  pppppiStack_184 = &ppppiStack_118;
  puStack_17c = (undefined1 *)&iStack_220;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_0125848c;
  puStack_180 = &UNK_0009aa51;
  ppppiStack_118 = &pppiStack_48;
  func_0x00e0bfbc(auStack_1a4,&UNK_0009aa51,&UNK_0125848c,extraout_r3 << 4);
  puVar20 = extraout_r1_00;
  if (cVar32 == '\0') {
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    puVar20 = PTR_DAT_0127d168;
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    cRam0141c7b4 = '\x01';
  }
  uStack_1d4 = 0;
  uStack_1d0 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_1e4 = 0;
  uStack_1dc = 0;
  pUStack_1a0 = (UISliderStorage *)0xffffffff;
  UIPanelX::Destory(pUStack_1ac,puVar20);
  if ((void *)pUStack_1ac[2].m_Id != (void *)0x0) {
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    puVar24 = &uStack_1f4;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)pUStack_1ac[2].m_Id);
    uStack_1d4 = uStack_1f4;
    uStack_1d0 = uStack_1f0;
    uStack_1cc = uStack_1ec;
    uStack_1c8 = uStack_1e8;
    puStack_218 = (undefined4 *)PTR_DAT_0127d168;
    puStack_21c = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      pUStack_1a0 = (UISliderStorage *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1d4,(void *)*puStack_218);
      if (!bVar6) break;
      pUStack_1a0 = (UISliderStorage *)0x4;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_1d4,(void *)*puStack_21c);
      if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_1a0 = (UISliderStorage *)0x1;
        func_0x00e97d5c(&uStack_1c4,7);
        pUStack_1a0 = (UISliderStorage *)0x2;
        (*(code *)*puStack_1c0)(uStack_1c4);
      }
    }
    pUVar25 = (UISliderStorage *)0x53;
    uStack_204 = CONCAT44(uStack_1d0,uStack_1d4);
    auVar4._8_4_ = uStack_1cc;
    auVar4._0_8_ = uStack_204;
    auVar4._12_4_ = uStack_1c8;
    iVar11 = -1;
    uStack_1fc = auVar4._8_8_;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    cVar32 = iVar12 < 0;
    cVar31 = '\0';
    uVar30 = 1;
    if (iVar12 == 0) goto LAB_0009ab22;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)PTR_DAT_0127c314);
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1b0)(uStack_1b4);
    puVar24 = (undefined4 *)0x0;
    cVar32 = pUStack_1ac[2].m_Id < 0;
    cVar31 = false;
    uVar30 = true;
    if (pUStack_1ac[2].m_Id == 0) goto LAB_0009ab18;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    func_0x00e97d5c(&uStack_1b4,0x17);
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    (*(code *)*puStack_1b0)(uStack_1b4);
  }
  uStack_1a8 = 0;
  pvVar19 = (void *)pUStack_1ac[2].m_Rect.m_XMin;
  if (pvVar19 == (void *)0x0) {
LAB_0009aafc:
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  iStack_220 = 0;
  pUStack_1a0 = (UISliderStorage *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1e4,pvVar19);
  puStack_218 = (undefined4 *)PTR_DAT_0127d168;
  puStack_21c = (undefined4 *)PTR_DAT_0127d1b4;
  while( true ) {
    pUStack_1a0 = (UISliderStorage *)0x7;
    bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_1e4,(void *)*puStack_218);
    iVar11 = iStack_220;
    if (!bVar6) break;
    pUStack_1a0 = (UISliderStorage *)0x8;
    pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_1e4,(void *)*puStack_21c);
    if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
      pUStack_1a0 = (UISliderStorage *)0x5;
      func_0x00e97d5c(&uStack_1bc,7);
      pUStack_1a0 = (UISliderStorage *)0x6;
      (*(code *)*puStack_1b8)(uStack_1bc);
    }
  }
  puVar24 = (undefined4 *)0xab;
  pUVar25 = (UISliderStorage *)0xffffffff;
  uStack_214 = uStack_1e4;
  uStack_20c = uStack_1dc;
  pUStack_1a0 = (UISliderStorage *)0xffffffff;
  iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
  cVar32 = iVar12 < 0;
  cVar31 = '\0';
  uVar30 = 1;
  if (iVar12 == 0) goto LAB_0009ab3e;
  pUStack_1a0 = (UISliderStorage *)0xffffffff;
  func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)PTR_DAT_0127c314);
  pcVar21 = (code *)*puStack_1b0;
  uVar9 = uStack_1b4;
  do {
    pUStack_1a0 = pUVar25;
    (*pcVar21)(uVar9);
    bVar6 = puVar24 == (undefined4 *)0xab;
    iVar12 = (int)puVar24 + -0xab;
    if (!bVar6) {
      iVar12 = iVar11;
    }
    uVar30 = bVar6 || iVar11 == 0;
    cVar32 = iVar12 < 0;
    cVar31 = bVar6 && SBORROW4((int)puVar24,0xab);
    if (bVar6 || iVar11 == 0) {
      if (pUStack_1ac[2].m_Rect.m_XMin != 0.0) {
        pUStack_1a0 = (UISliderStorage *)0xffffffff;
        func_0x00e97d5c(&uStack_1b4,0x17);
        pUStack_1a0 = (UISliderStorage *)0xffffffff;
        (*(code *)*puStack_1b0)(uStack_1b4);
        goto LAB_0009aafc;
      }
LAB_0009ab18:
      pUStack_1a0 = (UISliderStorage *)0xffffffff;
      func_0x00e899f0();
LAB_0009ab22:
      pUStack_1a0 = (UISliderStorage *)iVar11;
      func_0x00e899f0();
      pUStack_1a0 = (UISliderStorage *)0xffffffff;
      func_0x00085808(0);
      pUStack_1a0 = (UISliderStorage *)0xffffffff;
      func_0x00e0bfa0();
LAB_0009ab3e:
      pUStack_1a0 = pUVar25;
      func_0x00e899f0();
    }
    pUVar7 = (UIScroller *)0x0;
    pUStack_1a0 = (UISliderStorage *)0xffffffff;
    uVar9 = func_0x00085808(iVar11);
    pcVar21 = extraout_r2;
  } while (!(bool)uVar30 && cVar32 == cVar31);
  pUVar13 = (UISliderStorage *)(iVar11 * 0x200);
  fStack_28c = 0.0;
  pUStack_290 = (UIImage *)0x0;
  pUVar16 = pUVar13;
  if (pUVar13->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&pvStack_288,6,pUVar13->m_scroller,extraout_r3_00 << 4);
    (*(code *)*puStack_284)(pvStack_288);
    if (pUVar13->m_drawPropsPanels != (void *)0x0) {
      func_0x00e97d5c(&pvStack_288,0x17);
      (*(code *)*puStack_284)(pvStack_288);
      if (pUVar13->m_scroller != (UIScroller *)0x0) {
        pvStack_2a0 = (void *)0x0;
        fVar34 = UnityEngine.Mathf::Clamp
                           ((void *)0x0,value_06,min,max,(void *)pUVar13->m_scroller->m_ScrollerPos)
        ;
        if (pUVar13->m_scroller != (UIScroller *)0x0) {
          method_04 = &pUVar13->m_showRect;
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
          if (pUVar13->m_PropsPanels != (void *)0x0) {
            func_0x00e97d5c(&pvStack_288,0x14);
            pUStack_294 = (UIImage *)(*(code *)*puStack_284)(pvStack_288);
            if (0 < (int)pUStack_294) {
              unaff_d8 = FloatVectorAdd(unaff_d8,unaff_d10,2);
              auVar37._0_8_ = in_q6._0_8_;
              unaff_d10 = FloatVectorAdd(auVar37._0_8_,unaff_d14,2);
              unaff_r11 = (UIImage *)&pvStack_288;
              unaff_d9._0_4_ = 0.5;
              unaff_d9._4_4_ = 0.5;
              auVar37._12_4_ = in_q6._12_4_;
              auVar37._8_4_ = 0x3e4ccccd;
              in_q6._8_8_ = auVar37._8_8_;
              in_q6._0_8_ = FixedToFP(CONCAT44(pUStack_294,pUStack_294),0,0,0,0x20);
              iVar11 = 0;
              do {
                pUVar16 = pUVar13;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_290;
                if (pUVar13->m_PropsPanels == (void *)0x0) goto LAB_0009ae5e;
                func_0x00e97d5c(unaff_r11,0x1f);
                pUVar7 = (UIScroller *)(*(code *)*puStack_284)(pvStack_288,iVar11);
                pUVar14 = pUVar13->m_scroller;
                if (pUVar14 == (UIScroller *)0x0) goto LAB_0009ae5e;
                unaff_d11._0_4_ = pUVar14->m_Spacing;
                pvStack_2a0 = (void *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_07,min_00,max_00,(void *)pUVar14->m_ScrollerPos);
                uVar40 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
                unaff_d14 = FixedToFP(CONCAT44(extraout_s1_03,pUVar13->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d11,2,0x20);
                uVar40 = FloatVectorAdd(unaff_d8,uVar40,2);
                uVar40 = FloatVectorSub(uVar40,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
                uVar42 = FloatVectorMult(unaff_d14,0xbf000000bf000000,2,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar40,uVar42,2);
                __this_06.m_YMin = (float)extraout_s1_03;
                __this_06.m_XMin = (float)pUVar13->m_panelWidth;
                __this_06.m_Width = (float)extraout_s2_03;
                __this_06.m_Height = extraout_s3_03;
                UnityEngine.Rect::get_x(__this_06,method_04);
                uVar40 = FloatVectorAdd(unaff_d14,unaff_d15,2);
                fVar34 = (float)uVar40;
                fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                if (extraout_r0_04 <= fVar34) {
                  unaff_r10 = (UIImage *)pUVar13->m_panelWidth;
                  __this_07.m_YMin = extraout_r0_04;
                  __this_07.m_XMin = extraout_r0_04;
                  __this_07.m_Width = fVar34;
                  __this_07.m_Height = fVar35;
                  UnityEngine.Rect::get_x(__this_07,method_04);
                  pUVar16 = (UISliderStorage *)method_04;
                  pUVar25 = pUVar13;
                  if (pUVar13->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  uVar40 = FixedToFP(CONCAT44(unaff_r10,unaff_r10),0,0,0,0x20);
                  uVar42 = FloatVectorMult(in_q6._0_8_,
                                           CONCAT44(extraout_s1_06,pUVar13->m_scroller->m_Spacing),2
                                           ,0x20);
                  uVar40 = FloatVectorAdd(unaff_d15,uVar40,2);
                  fVar34 = (float)uVar40;
                  fVar35 = (float)((ulonglong)uVar40 >> 0x20);
                  uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar42,2);
                  uVar9 = (undefined4)((ulonglong)uVar40 >> 0x20);
                  if ((float)uVar40 < fVar34) {
                    pUVar25 = (UISliderStorage *)pUVar13->m_panelWidth;
                    __this_08.m_Width = fVar34;
                    __this_08.m_XMin = (float)(int)uVar40;
                    __this_08.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
                    __this_08.m_Height = fVar35;
                    UnityEngine.Rect::get_x(__this_08,method_04);
                    pUVar16 = pUVar13;
                    unaff_r10 = (UIImage *)method_04;
                    if (pUVar13->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                    fVar34 = pUVar13->m_scroller->m_Spacing;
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
                    uVar40 = FixedToFP(CONCAT44(extraout_s1_08,pUVar13->m_panelWidth),0,0,0,0x20);
                    uVar40 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar40,2,0x20);
                    unaff_d15 = (UnityEngine_Vector2)FloatVectorAdd(uVar42,uVar40,2);
                    uVar9 = extraout_s1_08;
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
                  if (pUVar13->m_scroller == (UIScroller *)0x0) goto LAB_0009ae5e;
                  fVar34 = pUVar13->m_scroller->m_Spacing;
                  uVar40 = FloatVectorMult(in_q6._0_8_,CONCAT44(extraout_s1_04,fVar34),2,0x20);
                  __this_11.m_YMin = (float)extraout_s1_04;
                  __this_11.m_XMin = fVar34;
                  __this_11.m_Width = (float)extraout_s2_04;
                  __this_11.m_Height = extraout_s3_04;
                  UnityEngine.Rect::get_x(__this_11,method_04);
                  uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar40,2);
                  uVar40 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),unaff_d15,2,0x20);
                  unaff_d15 = (UnityEngine_Vector2)FloatVectorSub(uVar42,uVar40,2,0x20);
                  uVar9 = extraout_s1_05;
                  fVar34 = extraout_s2_05;
                  fVar35 = extraout_s3_05;
                }
                uVar40 = FixedToFP(CONCAT44(uVar9,pUVar13->m_panelWidth),0,0,0,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                unaff_d14 = FloatVectorAdd(unaff_d15,uVar40,2);
                unaff_d11 = FloatVectorSub(unaff_d8,unaff_d14,2,0x20);
                __this_12.m_YMin = (float)uVar9;
                __this_12.m_XMin = (float)pUVar13->m_panelWidth;
                __this_12.m_Width = fVar34;
                __this_12.m_Height = fVar35;
                UnityEngine.Rect::get_width(__this_12,method_04);
                uVar40 = FloatVectorAbsolute(unaff_d11,4);
                uVar42 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_r0_10,(float)uVar40 / extraout_r0_10),2,
                                        0x20);
                uVar43 = FixedToFP(CONCAT44((int)((ulonglong)uVar40 >> 0x20),pUVar13->m_panelWidth),
                                   0,0,0,0x20);
                unaff_d15 = (UnityEngine_Vector2)FloatVectorMax(in_q6._8_8_,uVar42,2,0x20);
                uVar40 = FixedToFP(CONCAT44(extraout_s5,pUVar13->m_panelHeight),0,0,0,0x20);
                uVar42 = FloatVectorMult(uVar43,unaff_d15,2,0x20);
                uVar40 = FloatVectorMult(uVar40,unaff_d15,2,0x20);
                uVar42 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
                uVar40 = FloatVectorMult(uVar40,0x3f0000003f000000,2,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorSub(unaff_d14,uVar42,2,0x20);
                uVar40 = FloatVectorSub(unaff_d10,uVar40,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),
                           (UIImage *)&pUStack_290);
                UVar1.y = extraout_s1_09;
                UVar1.x = extraout_s0;
                pvStack_2a0 = (void *)unaff_d15.x;
                UpdatePropsPanel(pUVar13,(UISliderStorage_UIDragPanel *)pUVar7,UVar1,scaleFactor,
                                 pUStack_290);
                pUVar16 = pUVar13;
                pUVar25 = (UISliderStorage *)method_04;
                unaff_r10 = (UIImage *)&pUStack_290;
                if (pUVar7 == (UIScroller *)0x0) goto LAB_0009ae5e;
                *(void **)&pUVar7->m_Move = (void *)unaff_d15.x;
                Sort(pUVar13,(UISliderStorage_UIDragPanel *)pUVar7,method_01);
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)pUStack_294);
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
  pUVar22 = pUVar16->monitor;
  pUVar13 = pUVar16->m_Parent;
  pvStack_2a8 = (void *)(pUVar16->m_Rect).m_XMin;
  pfStack_2b4 = &(pUVar16->m_Rect).m_YMin;
  pSStack_2ac = (System_Collections_ArrayList *)(pUVar16->m_Id + -0x4c);
  iStack_2a4 = 0x9ae63;
  __this_25 = (UISliderStorage *)auStack_2e0;
  auStack_2e0._0_8_ = in_q6._0_8_;
  auStack_2e0._8_8_ = in_q6._8_8_;
  pUVar16 = pUVar15;
  if (extraout_r1_01 != (UISliderStorage *)0x0) {
    pUVar16 = (UISliderStorage *)extraout_r1_01->m_FingerId;
  }
  pUStack_3d0 = pUVar15;
  pUStack_3cc = extraout_r1_01;
  uStack_300 = unaff_d8;
  UStack_2f8._0_8_ = unaff_d9;
  UStack_2f8._8_8_ = unaff_d10;
  uStack_2e8 = unaff_d11;
  auStack_2d0._0_8_ = unaff_d14;
  auStack_2d0._8_8_ = unaff_d15;
  pUStack_2c0 = pUVar7;
  pUStack_2bc = unaff_r10;
  pUStack_2b8 = unaff_r11;
  pUStack_2b0 = pUVar25;
  if ((extraout_r1_01 != (UISliderStorage *)0x0 && pUVar16 != (UISliderStorage *)0x0) &&
     (__this_25 = UIDragGrid::GetElements((UIDragGrid *)pUVar16,(void *)0x0),
     pUStack_3d4 = __this_25, __this_25 != (UISliderStorage *)0x0)) {
    unaff_d8._0_4_ = pvStack_2a0;
    pUVar25 = (UISliderStorage *)0x0;
    uStack_3c0 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    in_q6 = (undefined1  [16])0x0;
    uStack_3c8 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_3b0 = CONCAT44(pUVar13,pUVar13);
    uStack_3b8 = CONCAT44(pUVar22,pUVar22);
    uVar40 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar40 = FPToFixed(uVar40,0,0,3,0x20);
    UStack_3e0 = (UnityEngine_Vector2)FixedToFP(uVar40,0,0,0,0x20);
    while( true ) {
      __this_25 = pUStack_3d4;
      func_0x00e97d5c((UISliderStorage *)&pvStack_308,0x14,pUStack_3d4);
      iVar11 = (*(code *)*puStack_304)(pvStack_308);
      if (iVar11 <= (int)pUVar25) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_308,0x1f,__this_25);
      unaff_r11 = (UIImage *)(*(code *)*puStack_304)(pvStack_308,pUVar25);
      pUVar13 = (UISliderStorage *)&pvStack_308;
      if (unaff_r11 == (UIImage *)0x0) break;
      uVar40 = FixedToFP(CONCAT44(extraout_s1_17,pUVar15->m_IconWidth),0,0,0,0x20);
      iVar38 = pUVar15->m_IconShadowWidth;
      uVar40 = FloatVectorMult(uVar40,unaff_d8,2,0x20);
      iVar39 = pUVar15->m_IconShadowHeight;
      pUVar22 = (UISliderStorage *)(unaff_r11->m_Rect).m_YMin;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      uVar42 = FixedToFP(CONCAT44(extraout_s3_12,pUVar15->m_IconHeight),0,0,0,0x20);
      iVar12 = (3 - (int)pUVar25 / 3) * pUVar15->m_colSpacing;
      __this_25 = (UISliderStorage *)((int)pUVar25 % 3 + 1);
      iVar11 = (int)__this_25 * pUVar15->m_rowSpacing;
      uVar43 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      uVar44 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar42 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar16 = (UISliderStorage *)uVar42;
      uVar43 = FPToFixed(uVar43,0,0,3,0x20);
      uVar41 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar44 = FloatVectorMult(uVar44,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar43,0,0,0,0x20);
      uVar41 = FloatVectorMult(uVar41,unaff_d8,2,0x20);
      iVar11 = ((int)pUVar25 % 3) * (int)uVar40;
      uVar40 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar40 = FloatVectorAdd(uStack_3b8,uVar40,2);
      uVar40 = FloatVectorAdd(uVar40,uVar41,2);
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar40,0,0,0,0x20);
      iVar11 = (int)uVar43 * (2 - (int)pUVar25 / 3);
      pUVar36 = (UISliderStorage *)unaff_d11;
      pUStack_39c = (UISliderStorage *)unaff_r11->m_Id;
      uVar40 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      pUStack_394 = (UIImage *)(unaff_r11->m_Rect).m_XMin;
      pUStack_3a4 = unaff_r11->m_Parent;
      uVar40 = FloatVectorAdd(uStack_3b0,uVar40,2);
      pUStack_398 = (UINumeric *)(unaff_r11->m_ClipRect).m_Width;
      uStack_3fc = 0;
      uVar40 = FloatVectorAdd(uVar40,uVar44,2);
      uStack_318 = in_q6._0_8_;
      uStack_310 = in_q6._8_8_;
      fVar34 = (float)unaff_d10;
      uVar40 = FPToFixed(uVar40,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar40,0,0,0,0x20);
      pUVar15 = (UISliderStorage *)unaff_d9;
      __this_13.m_Width = (float)(int)uVar43;
      __this_13.m_XMin = (float)(int)uVar42;
      __this_13.m_YMin = (float)(int)((ulonglong)uVar42 >> 0x20);
      __this_13.m_Height = (float)((ulonglong)uVar43 >> 0x20);
      pUStack_400 = (UISliderStorage *)fVar34;
      pUStack_3a0 = pUVar25;
      UnityEngine.Rect::_ctor(__this_13,left,top,width,height,&uStack_318);
      uVar40 = FixedToFP(CONCAT44(unaff_d15.y,iVar39),0,0,0,0x20);
      uVar42 = FixedToFP(CONCAT44(SUB84(unaff_d14,4),iVar38),0,0,0,0x20);
      unaff_d15 = (UnityEngine_Vector2)FloatVectorMult(uVar40,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar42,unaff_d8,2,0x20);
      pUVar25 = pUVar16;
      pUVar13 = pUVar36;
      if (pUVar22 == (UISliderStorage *)0x0) break;
      __this_25 = (UISliderStorage *)0x0;
      pUStack_400 = (UISliderStorage *)uStack_310._4_4_;
      pUVar29 = (UISliderStorage *)0x0;
      uStack_3fc = 0;
      value.m_YMin = (float)extraout_s1_18;
      value.m_XMin = (float)extraout_s0_07;
      value.m_Width = (float)extraout_s2_12;
      value.m_Height = extraout_s3_13;
      pUStack_3a8 = pUVar22;
      UIImage::set_Rect((UIImage *)pUVar22,value,(void *)uStack_318);
      uStack_3fc = 0;
      uStack_328 = in_q6._0_8_;
      uStack_320 = in_q6._8_8_;
      __this_14.m_YMin = (float)extraout_s1_19;
      __this_14.m_XMin = (float)extraout_s0_08;
      __this_14.m_Width = (float)extraout_s2_13;
      __this_14.m_Height = extraout_s3_14;
      pUStack_400 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_14,left_00,top_00,width_00,height_00,&uStack_328);
      pUVar22 = pUVar29;
      if (pUStack_3a4 == (UISliderStorage *)0x0) break;
      __this_25 = uStack_320._4_4_;
      pUStack_400 = uStack_320._4_4_;
      uStack_3fc = 0;
      value_00.m_YMin = (float)extraout_s1_20;
      value_00.m_XMin = (float)extraout_s0_09;
      value_00.m_Width = (float)extraout_s2_14;
      value_00.m_Height = extraout_s3_15;
      UIControl::set_Rect((UIControl *)pUStack_3a4,value_00,(void *)uStack_328);
      uStack_3fc = 0;
      uStack_338 = in_q6._0_8_;
      uStack_330 = in_q6._8_8_;
      __this_15.m_YMin = (float)extraout_s1_21;
      __this_15.m_XMin = (float)extraout_s0_10;
      __this_15.m_Width = (float)extraout_s2_15;
      __this_15.m_Height = extraout_s3_16;
      pUStack_400 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_15,left_01,top_01,width_01,height_01,&uStack_338);
      if (pUStack_394 == (UIImage *)0x0) break;
      __this_25 = uStack_330._4_4_;
      pUStack_400 = uStack_330._4_4_;
      uStack_3fc = 0;
      value_01.m_YMin = (float)extraout_s1_22;
      value_01.m_XMin = (float)extraout_s0_11;
      value_01.m_Width = (float)extraout_s2_16;
      value_01.m_Height = extraout_s3_17;
      UIImage::set_Rect(pUStack_394,value_01,(void *)uStack_338);
      uVar40 = FloatVectorSub(unaff_d11,uStack_3c8,2,0x20);
      uVar42 = FloatVectorSub(unaff_d9,uStack_3c0,2,0x20);
      uStack_3fc = 0;
      uStack_348 = in_q6._0_8_;
      uStack_340 = in_q6._8_8_;
      __this_16.m_Width = (float)(int)uVar42;
      __this_16.m_XMin = (float)(int)uVar40;
      __this_16.m_YMin = (float)(int)((ulonglong)uVar40 >> 0x20);
      __this_16.m_Height = (float)((ulonglong)uVar42 >> 0x20);
      pUStack_400 = (UISliderStorage *)fVar34;
      UnityEngine.Rect::_ctor(__this_16,left_02,top_02,width_02,height_02,&uStack_348);
      if (pUStack_398 == (UINumeric *)0x0) break;
      __this_25 = uStack_340._4_4_;
      pUStack_400 = uStack_340._4_4_;
      value_02.m_YMin = (float)extraout_s1_23;
      value_02.m_XMin = (float)extraout_s0_12;
      value_02.m_Width = (float)extraout_s2_17;
      value_02.m_Height = extraout_s3_18;
      UINumeric::set_Rect(pUStack_398,value_02,(void *)uStack_348);
      uStack_3fc = 0;
      uStack_358 = in_q6._0_8_;
      uStack_350 = in_q6._8_8_;
      __this_17.m_YMin = (float)extraout_s1_24;
      __this_17.m_XMin = (float)extraout_s0_13;
      __this_17.m_Width = (float)extraout_s2_18;
      __this_17.m_Height = extraout_s3_19;
      pUStack_400 = (UISliderStorage *)fVar34;
      pUStack_3a4 = pUVar15;
      UnityEngine.Rect::_ctor(__this_17,left_03,top_03,width_03,height_03,&uStack_358);
      pUVar29 = pUStack_39c;
      pUVar22 = pUVar36;
      pUVar15 = pUVar16;
      if (pUStack_39c == (UISliderStorage *)0x0) break;
      pUStack_400 = (UISliderStorage *)uStack_350._4_4_;
      uStack_3fc = 0;
      value_03.m_YMin = (float)extraout_s1_25;
      value_03.m_XMin = (float)extraout_s0_14;
      value_03.m_Width = (float)extraout_s2_19;
      value_03.m_Height = extraout_s3_20;
      UIImage::set_Rect((UIImage *)pUStack_39c,value_03,(void *)uStack_358);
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
      uStack_35c = 0;
      pvStack_360 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar1,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_360);
      UVar2.y = extraout_s1_28;
      UVar2.x = extraout_s0_16;
      UIImage::SetSize((UIImage *)pUVar29,UVar2,pvStack_360);
      pUVar13 = pUStack_3cc;
      pUVar25 = pUVar29;
      if (((void *)pUStack_3cc->m_FingerId == (void *)0x0) ||
         (pUVar8 = *(UIControl **)(pUStack_3cc->m_FingerId + 0x54), pUVar25 = pUVar36,
         pUVar8 == (UIControl *)0x0)) break;
      pUVar22 = (UISliderStorage *)UIControl::get_Id(pUVar8,(void *)0x0);
      pUVar15 = pUStack_3d0;
      if (pUStack_3a0 == pUVar22) {
        pUVar22 = pUVar16;
        if ((void *)pUVar13->m_FingerId == (void *)0x0) break;
        unaff_r11 = (UIImage *)0x0;
        __this_25 = *(UISliderStorage **)(pUVar13->m_FingerId + 0x54);
        uStack_3fc = 0;
        uStack_370 = in_q6._0_8_;
        uStack_368 = in_q6._8_8_;
        __this_20.m_YMin = (float)extraout_s1_29;
        __this_20.m_XMin = (float)extraout_s0_17;
        __this_20.m_Width = (float)extraout_s2_22;
        __this_20.m_Height = extraout_s3_23;
        pUStack_400 = (UISliderStorage *)fVar34;
        UnityEngine.Rect::_ctor(__this_20,left_04,top_04,width_04,height_04,&uStack_370);
        if (__this_25 == (UISliderStorage *)0x0) break;
        pUStack_400 = (UISliderStorage *)uStack_368._4_4_;
        uStack_3fc = 0;
        value_04.m_YMin = (float)extraout_s1_30;
        value_04.m_XMin = (float)extraout_s0_18;
        value_04.m_Width = (float)extraout_s2_23;
        value_04.m_Height = extraout_s3_24;
        UIImage::set_Rect((UIImage *)__this_25,value_04,(void *)uStack_370);
        if ((void *)pUVar13->m_FingerId == (void *)0x0) break;
        __this_25 = *(UISliderStorage **)(pUVar13->m_FingerId + 0x54);
        uStack_374 = 0;
        pvStack_378 = (void *)0x0;
        __this_00.y = extraout_s1_31;
        __this_00.x = extraout_s0_19;
        UnityEngine.Vector2::_ctor(__this_00,x_00,y_00,&pvStack_378);
        if (__this_25 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_32;
        size.x = extraout_s0_20;
        UIImage::SetSize((UIImage *)__this_25,size,pvStack_378);
        if ((void *)pUVar13->m_FingerId == (void *)0x0) break;
        __this_26 = *(UIControlVisible **)(pUVar13->m_FingerId + 0x54);
        pUVar13 = (UISliderStorage *)0x0;
        if (__this_26 == (UIControlVisible *)0x0) break;
        pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
        uStack_3fc = 0;
        clip_rect.m_YMin = (float)extraout_s1_33;
        clip_rect.m_XMin = (float)extraout_s0_21;
        clip_rect.m_Width = (float)extraout_s2_24;
        clip_rect.m_Height = extraout_s3_25;
        UIControlVisible::SetClip(__this_26,clip_rect,(UIImage *)(pUVar15->m_showRect).m_XMin);
      }
      UVar1 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_37c = 0;
      uVar3 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_380 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)(uVar3 >> 0x20),&pvStack_380);
      pUVar22 = pUStack_3a8;
      size_00.y = extraout_s1_10;
      size_00.x = extraout_s0_00;
      UIImage::SetSize((UIImage *)pUStack_3a8,size_00,pvStack_380);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar3 << 0x20) + (uVar3 & 0xffffffff),0,0,0,0x20);
      uVar40 = FixedToFP(((longlong)UVar1 << 0x20) + (ulonglong)(uint)UVar1.x,0,0,0,0x20);
      uStack_384 = 0;
      pvStack_388 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (UVar2,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),&pvStack_388);
      __this_22 = pUStack_394;
      size_01.y = extraout_s1_11;
      size_01.x = extraout_s0_01;
      UIImage::SetSize(pUStack_394,size_01,pvStack_388);
      uStack_38c = 0;
      pvStack_390 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_3e0,x,y,&pvStack_390);
      __this_21 = pUStack_398;
      pUStack_400 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_12;
      size_02.x = extraout_s0_02;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_398,0,size_02,pvStack_390);
      pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3fc = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_13;
      clip_rect_00.m_XMin = (float)extraout_s0_03;
      clip_rect_00.m_Width = (float)extraout_s2_08;
      clip_rect_00.m_Height = extraout_s3_08;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUVar22,clip_rect_00,(UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3fc = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_14;
      clip_rect_01.m_XMin = (float)extraout_s0_04;
      clip_rect_01.m_Width = (float)extraout_s2_09;
      clip_rect_01.m_Height = extraout_s3_09;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_22,clip_rect_01,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3fc = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_15;
      clip_rect_02.m_XMin = (float)extraout_s0_05;
      clip_rect_02.m_Width = (float)extraout_s2_10;
      clip_rect_02.m_Height = extraout_s3_10;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_39c,clip_rect_02,
                 (UIImage *)(pUVar15->m_showRect).m_XMin);
      pUStack_400 = (UISliderStorage *)(pUVar15->m_showRect).m_Height;
      uStack_3fc = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_16;
      clip_rect_03.m_XMin = (float)extraout_s0_06;
      clip_rect_03.m_Width = (float)extraout_s2_11;
      clip_rect_03.m_Height = extraout_s3_11;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_21,clip_rect_03,(UIImage *)(pUVar15->m_showRect).m_XMin)
      ;
      pUVar25 = (UISliderStorage *)((int)&pUStack_3a0->klass + 1);
    }
  }
  uVar40 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar40 >> 0x20);
  iVar11 = (int)uVar40;
  uStack_404 = 0x9b31d;
  _pvStack_428 = unaff_d8;
  pUStack_420 = pUVar22;
  pUStack_41c = pUVar15;
  pUStack_418 = unaff_r11;
  pUStack_414 = __this_25;
  pUStack_410 = pUVar25;
  pUStack_40c = pUVar13;
  ppvStack_408 = &pvStack_2a8;
  if (*(int *)(iVar11 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_430,0x14);
    iVar38 = (*(code *)*puStack_42c)(uStack_430);
    if (iVar38 == 0) {
      if (*(int *)(iVar11 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_430,0x16);
        (*(code *)*puStack_42c)(uStack_430,iVar12);
        return;
      }
    }
    else {
      iVar38 = extraout_r2_00;
      if (iVar12 != 0) {
        iVar38 = *(int *)(iVar11 + 0x88);
      }
      if (iVar12 != 0 && iVar38 != 0) {
        unaff_d8._0_4_ = *(void **)(iVar12 + 0x40);
        func_0x00e97d5c(&uStack_430,0x14);
        __this_25 = (UISliderStorage *)(*(code *)*puStack_42c)(uStack_430);
        if (*(int *)(iVar11 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_430,0x1f);
          iVar39 = (*(code *)*puStack_42c)(uStack_430,0);
          iVar38 = extraout_r2_01;
          if (iVar39 != 0) {
            iVar38 = *(int *)(iVar11 + 0x88);
          }
          if (iVar39 != 0 && iVar38 != 0) {
            if ((float)(void *)unaff_d8 <= *(float *)(iVar39 + 0x40)) {
              func_0x00e97d5c(&uStack_430,0x1d);
              __this_25 = (UISliderStorage *)0x0;
              pcVar21 = (code *)*puStack_42c;
              goto LAB_0009b47e;
            }
            pUVar22 = (UISliderStorage *)((int)&__this_25[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_430,0x1f);
            iVar38 = (*(code *)*puStack_42c)(uStack_430,pUVar22);
            if (iVar38 != 0) {
              if (*(float *)(iVar38 + 0x40) <= (float)(void *)unaff_d8) {
                if (*(int *)(iVar11 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_430,0x1d);
                  pcVar21 = (code *)*puStack_42c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)pUVar22 < 2) {
                  __this_25 = (UISliderStorage *)0x0;
                }
                else {
                  pUVar25 = (UISliderStorage *)0x0;
                  pUVar13 = pUVar22;
                  do {
                    if (*(int *)(iVar11 + 0x88) == 0) goto LAB_0009b490;
                    __this_25 = (UISliderStorage *)((int)pUVar22 / 2);
                    func_0x00e97d5c(&uStack_430,0x1f);
                    iVar38 = (*(code *)*puStack_42c)(uStack_430,__this_25);
                    if (iVar38 == 0) goto LAB_0009b490;
                    if ((float)(void *)unaff_d8 == *(float *)(iVar38 + 0x40)) break;
                    if (NAN((float)(void *)unaff_d8) || NAN(*(float *)(iVar38 + 0x40))) {
                      pUVar13 = __this_25;
                    }
                    else {
                      pUVar25 = __this_25;
                    }
                    __this_25 = pUVar25;
                    pUVar22 = (UISliderStorage *)((int)&pUVar13->klass + (int)&__this_25->klass);
                    pUVar25 = __this_25;
                  } while (1 < (int)pUVar13 - (int)__this_25);
                }
                if (*(int *)(iVar11 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_430,0x1d);
                  __this_25 = (UISliderStorage *)((int)&__this_25->klass + 1);
                  pcVar21 = (code *)*puStack_42c;
LAB_0009b47e:
                  (*pcVar21)(uStack_430,__this_25,iVar12);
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
  uStack_4f8 = (undefined4)((ulonglong)uVar40 >> 0x20);
  iStack_434 = 0x9b495;
  ppppvStack_4a4 = &pppvStack_438;
  uStack_470 = in_q6._0_8_;
  uStack_468 = in_q6._8_8_;
  puStack_49c = auStack_500;
  uVar9 = 0x141c7b8;
  uVar28 = (uint)bRam0141c7b8;
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  puStack_4a8 = &UNK_012584a8;
  puStack_4a0 = &UNK_0009b5ff;
  uStack_490 = unaff_d8;
  UStack_488._0_8_ = unaff_d9;
  UStack_488._8_8_ = unaff_d10;
  uStack_478 = unaff_d11;
  auStack_460._0_8_ = unaff_d14;
  auStack_460._8_8_ = unaff_d15;
  pUStack_450 = pUVar22;
  iStack_44c = iVar12;
  iStack_448 = iVar11;
  pUStack_444 = __this_25;
  pUStack_440 = pUVar25;
  pUStack_43c = pUVar13;
  pppvStack_438 = &ppvStack_408;
  func_0x00e0bfbc(auStack_4c4);
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    uStack_4c0 = 0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7b8 = 1;
  }
  uStack_4d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4dc = 0;
  pvVar19 = *(void **)((int)uVar40 + 0x84);
  if (pvVar19 == (void *)0x0) {
    uStack_4c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4dc,pvVar19);
    puStack_4f0 = (undefined4 *)PTR_DAT_0127d168;
    puStack_4f4 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_4c0 = 3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4dc,(void *)*puStack_4f0);
      if (!bVar6) break;
      uStack_4c0 = 4;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_4dc,(void *)*puStack_4f4);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_4c0 = 1;
        pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_4c0 = 2;
      UIControl::set_Enable((UIControl *)pUVar10,SUB41(uStack_4f8,0),(void *)0x0);
    }
    pUVar22 = (UISliderStorage *)0x0;
    uVar9 = 1;
    uVar28 = 0xffffffff;
    uStack_4ec = uStack_4dc;
    uStack_4e8 = uStack_4d8;
    uStack_4e4 = uStack_4d4;
    uStack_4e0 = uStack_4d0;
    uStack_4c0 = 0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 != 0) {
      uStack_4c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4c0 = 0xffffffff;
      (*(code *)*puStack_4c8)(uStack_4cc);
      func_0x00e0bfa4(auStack_4c4);
      return;
    }
  }
  uStack_4c0 = uVar28;
  func_0x00e899f0();
  uStack_4c0 = 0xffffffff;
  func_0x00085808(pUVar22);
  uStack_4c0 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_598 = (UIPanelX *)(iStack_434 << 8);
  uStack_504 = 0x9b6d1;
  pvStack_508 = pvStack_428;
  puStack_50c = puStack_42c;
  uStack_514 = uStack_430;
  ppvStack_574 = &pvStack_508;
  uStack_540 = in_q6._0_8_;
  uStack_538 = in_q6._8_8_;
  puStack_56c = (undefined1 *)&puStack_5d0;
  uVar17 = 0x141c7bc;
  piVar26 = (int *)(uint)bRam0141c7bc;
  puStack_57c = PTR____gxx_personality_sj0_0127c070;
  puStack_578 = &UNK_012584bc;
  puStack_570 = &UNK_0009b841;
  uStack_560 = unaff_d8;
  UStack_558._0_8_ = unaff_d9;
  UStack_558._8_8_ = unaff_d10;
  uStack_548 = unaff_d11;
  auStack_530._0_8_ = unaff_d14;
  auStack_530._8_8_ = unaff_d15;
  pUStack_520 = pUVar22;
  iStack_51c = iVar12;
  iStack_518 = iVar11;
  uStack_510 = uVar9;
  func_0x00e0bfbc(auStack_594);
  if (piVar26 == (int *)0x0) {
    piVar26 = (int *)0xffffffff;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar9;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
    puStack_590 = (undefined4 *)0xffffffff;
    uVar9 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar9;
    bRam0141c7bc = 1;
  }
  uStack_5ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_5b0 = (undefined4 *)0x0;
  puVar24 = puStack_42c;
  if ((void *)pUStack_598[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_590 = puVar24;
    func_0x00e899f0();
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00085808(pUVar22);
  }
  else {
    puStack_590 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_5b0,(void *)pUStack_598[2].m_Id)
    ;
    puStack_5c4 = (undefined4 *)PTR_DAT_0127d168;
    puStack_5c8 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_590 = (undefined4 *)0x3;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_5b0,(void *)*puStack_5c4);
      if (!bVar6) break;
      puStack_590 = (undefined4 *)0x4;
      __this_27 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_5b0,(void *)*puStack_5c8);
      if (__this_27 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_590 = (undefined4 *)0x1;
        __this_27 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_590 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_27,(void *)0x2);
    }
    pUVar22 = (UISliderStorage *)0x0;
    piVar26 = (int *)0x1;
    puVar24 = (undefined4 *)0xffffffff;
    puStack_5c0 = puStack_5b0;
    uStack_5bc = uStack_5ac;
    uStack_5b8 = uStack_5a8;
    uStack_5b4 = uStack_5a4;
    puStack_590 = (undefined4 *)0xffffffff;
    iVar38 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar38 == 0) goto LAB_0009b93e;
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_5a0,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_590 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_59c)(uStack_5a0);
    uVar17 = 1;
    if (pUStack_598[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar17 = 0xffffffff;
    puStack_590 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_5a0,0x17);
    puStack_590 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_59c)(uStack_5a0);
    if (pUStack_598[2].m_Id != 0) {
      puStack_590 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_5a0,0x17);
      puStack_590 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_59c)(uStack_5a0);
      puStack_590 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_598,method_00);
      func_0x00e0bfa4(auStack_594);
      return;
    }
  }
  puStack_590 = (undefined4 *)uVar17;
  func_0x00e899f0();
  puStack_590 = (undefined4 *)0xffffffff;
  pUStack_68c = (UIPanelX *)func_0x00e0bfa0();
  puVar27 = puStack_5c0;
  pvVar19 = (void *)*piVar26;
  iStack_5e0 = piVar26[2];
  iStack_5d8 = piVar26[3];
  puVar23 = (undefined4 *)(piVar26[1] << 4);
  iStack_5e4 = piVar26[1] << 8;
  uStack_5d4 = 0x9b961;
  piStack_668 = &iStack_5d8;
  uStack_610 = in_q6._0_8_;
  uStack_608 = in_q6._8_8_;
  puStack_660 = auStackY_7e0 + 0x70;
  iStack_634 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_638 = puStack_5c0;
  puStack_63c = puStack_5c4;
  puStack_648 = puStack_5d0;
  uStack_644 = uStack_5cc;
  puStack_640 = puStack_5c8;
  uVar9 = 0x141c7c0;
  pcVar21 = (code *)(uint)bRam0141c7c0;
  puStack_670 = PTR____gxx_personality_sj0_0127c070;
  puStack_66c = &UNK_012584d0;
  puStack_664 = &UNK_0009bf07;
  pvStack_654 = pvVar19;
  puStack_650 = extraout_r2_02;
  puStack_64c = puVar23;
  uStack_630 = unaff_d8;
  UStack_628._0_8_ = unaff_d9;
  UStack_628._8_8_ = unaff_d10;
  uStack_618 = unaff_d11;
  auStack_600._0_8_ = unaff_d14;
  auStack_600._8_8_ = unaff_d15;
  pUStack_5f0 = pUVar22;
  iStack_5ec = iVar12;
  iStack_5e8 = iVar11;
  puStack_5dc = puVar24;
  func_0x00e0bfbc(auStack_688);
  fVar34 = extraout_s0_22;
  fVar35 = extraout_s1_34;
  x_01 = extraout_s2_25;
  y_01 = extraout_s3_26;
  if (pcVar21 == (code *)0x0) {
    pcVar21 = (code *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar17;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar17;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar17;
    pcStack_684 = (code *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar17;
    bRam0141c7c0 = 1;
    fVar34 = extraout_s0_23;
    fVar35 = extraout_s1_35;
    x_01 = extraout_s2_26;
    y_01 = extraout_s3_27;
  }
  uStack_6e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_6e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_6b8 = 0;
  uStack_6bc = 0;
  uStack_6cc = 0;
  uStack_6dc = 0;
  uStack_6ec = 0;
  uStack_6d8 = uStack_6e8;
  uStack_6d4 = uStack_6e4;
  uStack_6d0 = uStack_6e0;
  uStack_6c8 = uStack_6e8;
  uStack_6c4 = uStack_6e4;
  uStack_6c0 = uStack_6e0;
  if (puVar27 == (undefined4 *)0x0) {
    puVar27 = (undefined4 *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_694,4,pUStack_68c);
    pcVar21 = *(code **)pcStack_690;
    pcStack_684 = (code *)0xffffffff;
    iVar11 = (*pcVar21)(uStack_694,extraout_r2_02,puVar23);
    if (iVar11 == 1) {
      pUStack_68c[1].klass = pvVar19;
      pUStack_68c[1].monitor = extraout_r2_02;
      pUStack_68c[1].m_Parent = puVar23;
    }
  }
  else {
    if (pvVar19 != pUStack_68c[1].klass) goto LAB_0009c0f6;
    if (puVar27 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_68c[2].m_Rect.m_YMin = 0;
      pUStack_68c[1].klass = (void *)0xffffffff;
      pvStack_6f8 = (void *)0x0;
      pvStack_6fc = (void *)0x0;
      pcStack_684 = (code *)0xffffffff;
      __this_01.y = fVar35;
      __this_01.x = fVar34;
      UnityEngine.Vector2::_ctor(__this_01,x_01,y_01,&pvStack_6fc);
      pUStack_68c[1].monitor = pvStack_6fc;
      pUStack_68c[1].m_Parent = pvStack_6f8;
    }
    else if ((puVar27 == (undefined4 *)0x1) && (*(char *)&pUStack_68c[2].m_Rect.m_YMin == '\0')) {
      puVar27 = (undefined4 *)0xffffffff;
      pcStack_684 = (code *)0xffffffff;
      a.y = fVar35;
      a.x = fVar34;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffff890 = extraout_r2_02;
      UVar1 = UnityEngine.Vector2::op_Subtraction(&uStack_6f4,a,b,(void *)0x0);
      uStack_6b8 = uStack_6f0;
      uStack_6bc = uStack_6f4;
      pcStack_684 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&uStack_6bc);
      if (100.0 < extraout_r0_13) {
        uVar40 = FloatVectorAbsolute(CONCAT44(extraout_s1_36,uStack_6bc),4);
        uVar42 = FloatVectorAbsolute(CONCAT44(extraout_r0_13,uStack_6b8),4);
        if ((float)uVar40 <= (float)uVar42) {
          uVar30 = 2;
        }
        else {
          uVar30 = 1;
        }
        *(undefined1 *)&pUStack_68c[2].m_Rect.m_YMin = uVar30;
      }
    }
  }
  cVar32 = *(char *)&pUStack_68c[2].m_Rect.m_YMin;
  if (cVar32 == '\x02') {
    if ((void *)pUStack_68c[2].m_Id != (void *)0x0) {
      pcStack_684 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6ec,(void *)pUStack_68c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_684 = (code *)0x16;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6ec,*(void **)puVar20);
          if (!bVar6) goto LAB_0009c12c;
          pcStack_684 = (code *)0x17;
          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_6ec,*(void **)puVar5);
          if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_684 = (code *)0x12;
            func_0x00e899f0();
            pUVar10 = extraout_r2_03;
          }
          pcStack_684 = (code *)0x13;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar10,(void *)0x0);
        } while (!bVar6);
        pcStack_684 = (code *)0x14;
        func_0x00e97d5c(&uStack_69c,8,pUVar10);
        puVar23 = puStack_648;
        pcStack_684 = (code *)0x15;
        in_stack_fffff890 = puStack_648;
        in_stack_fffff8a4 = pcStack_698;
        iVar11 = (**(code **)pcStack_698)(uStack_69c,pvStack_654,puStack_650,puStack_64c);
      } while (iVar11 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_684 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar24 = extraout_r2_02;
LAB_0009c176:
    pcStack_684 = (code *)puVar24;
    func_0x00e899f0();
    pcStack_684 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_684 = (code *)uVar9;
    func_0x00e899f0();
    pcStack_684 = (code *)0xffffffff;
    func_0x00085808(puVar24);
  }
  else {
    if (cVar32 != '\x01') {
      if (cVar32 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_650;
          touch.fingerId = (int)pvStack_654;
          touch.position.y = (float)puStack_64c;
          pcStack_684 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_644;
          touch.deltaPosition.x = (float)puStack_648;
          touch.deltaTime = (float)puStack_640;
          touch.tapCount = (int)puStack_63c;
          touch.phase = (int)puStack_638;
          in_stack_fffff890 = puStack_648;
          UIPanelX::HandleInput(pUStack_68c,touch,in_stack_fffff8a4);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_688);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_634) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar21 = (code *)0x259;
            puVar27 = (undefined4 *)0x0;
LAB_0009c060:
            puVar24 = (undefined4 *)0x0;
            uVar9 = 0xffffffff;
            pcStack_684 = (code *)0xffffffff;
            iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar11 == 0) goto LAB_0009c188;
            pcStack_684 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_684 = (code *)0xffffffff;
            (**(code **)pcStack_690)(uStack_694);
            if (pcVar21 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar21 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_68c[1].m_Id == 0) goto LAB_0009c16c;
      puVar24 = (undefined4 *)0xffffffff;
      pcStack_684 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_694,8);
      puVar23 = puStack_638;
      uVar9 = uStack_644;
      puVar27 = puStack_648;
      pcVar21 = pcStack_690;
      pcStack_684 = (code *)0xffffffff;
      in_stack_fffff890 = puStack_648;
      in_stack_fffff8a4 = pcStack_690;
      (**(code **)pcStack_690)(uStack_694,pvStack_654,puStack_650,puStack_64c);
      if ((void *)pUStack_68c[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_684 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_6cc,(void *)pUStack_68c[2].m_Id);
      puVar5 = PTR_DAT_0127d1b4;
      puVar20 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_684 = (code *)0x5;
          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_6cc,*(void **)puVar20);
          if (!bVar6) {
            pcVar21 = (code *)0x174;
            puVar27 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_684 = (code *)0x6;
          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_6cc,*(void **)puVar5);
          if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_684 = (code *)0x1;
            func_0x00e899f0();
            pUVar10 = extraout_r2_04;
          }
          pcStack_684 = (code *)0x2;
          bVar6 = UIControl::get_Enable((UIControl *)pUVar10,(void *)0x0);
        } while (!bVar6);
        pcStack_684 = (code *)0x3;
        func_0x00e97d5c(&uStack_6b4,8,pUVar10);
        puVar23 = puStack_648;
        pcStack_684 = (code *)0x4;
        in_stack_fffff890 = puStack_648;
        in_stack_fffff8a4 = pcStack_6b0;
        iVar11 = (**(code **)pcStack_6b0)(uStack_6b4,pvStack_654,puStack_650,puStack_64c);
      } while (iVar11 == 0);
      puVar27 = (undefined4 *)0x1;
      pcVar21 = (code *)0x26e;
LAB_0009bf54:
      puVar24 = (undefined4 *)0x0;
      uVar9 = 0xffffffff;
      uStack_70c = uStack_6cc;
      uStack_708 = uStack_6c8;
      uStack_704 = uStack_6c4;
      uStack_700 = uStack_6c0;
      pcStack_684 = (code *)0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar11 != 0) {
        pcStack_684 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_684 = (code *)0xffffffff;
        (**(code **)pcStack_690)(uStack_694);
        if (pcVar21 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_68c[1].m_Id == 0) goto LAB_0009c16c;
    puVar24 = (undefined4 *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_694,8);
    puVar23 = puStack_638;
    uVar9 = uStack_644;
    puVar27 = puStack_648;
    pcVar21 = pcStack_690;
    pcStack_684 = (code *)0xffffffff;
    in_stack_fffff890 = puStack_648;
    in_stack_fffff8a4 = pcStack_690;
    (**(code **)pcStack_690)(uStack_694,pvStack_654,puStack_650,puStack_64c);
    if ((void *)pUStack_68c[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar27 = &uStack_71c;
    pcStack_684 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar27,(void *)pUStack_68c[2].m_Id);
    puVar5 = PTR_DAT_0127d1b4;
    puVar20 = PTR_DAT_0127d168;
    uStack_6dc = uStack_71c;
    uStack_6d8 = uStack_718;
    uStack_6d4 = uStack_714;
    uStack_6d0 = uStack_710;
    while( true ) {
      pcStack_684 = (code *)0x10;
      bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_6dc,*(void **)puVar20);
      if (!bVar6) break;
      pcStack_684 = (code *)0x11;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_6dc,*(void **)puVar5);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_684 = (code *)0x7;
        pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_28 = (UIDragGrid *)pUVar10[1].minWidth;
      if (__this_28 == (UIDragGrid *)0x0) {
        pcStack_684 = (code *)0x8;
        __this_28 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_684 = (code *)0x9;
      pvVar18 = UIDragGrid::GetElements(__this_28,(void *)0x0);
      if (pvVar18 == (void *)0x0) {
        pcStack_684 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_740 = 0;
      }
      while( true ) {
        pcStack_684 = (code *)0xe;
        func_0x00e97d5c(&uStack_6a4,0x14,pvVar18);
        pcStack_684 = (code *)0xf;
        iVar11 = (*(code *)*puStack_6a0)(uStack_6a4);
        if (iVar11 <= iStack_740) break;
        pcStack_684 = (code *)0xa;
        func_0x00e97d5c(&uStack_6ac,0x1f,pvVar18);
        pcStack_684 = (code *)0xb;
        iVar11 = (*(code *)*puStack_6a8)(uStack_6ac,iStack_740);
        if (iVar11 == 0) {
          pcStack_684 = (code *)0xc;
          iVar11 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar11 + 0x18) = 0;
        iStack_740 = iStack_740 + 1;
      }
    }
    puVar24 = (undefined4 *)0x0;
    uVar9 = 1;
    pcVar21 = (code *)0xffffffff;
    pcStack_684 = (code *)0xffffffff;
    iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar11 != 0) {
      pcStack_684 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_694,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_684 = (code *)0xffffffff;
      (**(code **)pcStack_690)(uStack_694);
      goto LAB_0009c0c2;
    }
  }
  pcStack_684 = pcVar21;
  pUVar25 = (UISliderStorage *)func_0x00e899f0();
  pUVar7 = (UIScroller *)*extraout_r2_05;
  uStackY_778 = extraout_r2_05[2];
  puVar33 = extraout_r2_05 + 3;
  iVar11 = extraout_r3_01 << 4;
  iStackY_77c = extraout_r3_01 << 0x17;
  uStackY_774 = 0x9c1a1;
  uVar17 = 0x141c7c4;
  uVar40 = CONCAT44(iVar11,iVar11);
  uStackY_79c = unaff_d8;
  uStackY_794 = unaff_d10;
  puStackY_78c = puVar24;
  puStackY_788 = puVar23;
  puStackY_784 = puVar27;
  uStackY_780 = uVar9;
  if (cRam0141c7c4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c7c4 = '\x01';
  }
  uVar42 = CONCAT44(SUB84(unaff_d8,4),in_stack_fffff890);
  puStackY_7ac = in_stack_fffff890;
  if (pUVar7 == pUVar25->m_scroller) {
    if (puVar33 == (undefined4 *)0x3) {
      if (pUVar25->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_7a4,0x14);
        uVar9 = (*(code *)*puStackY_7a0)(uStackY_7a4);
        uVar43 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
        uVar17 = func_0x00e0bf50((int)uVar43,(int)((ulonglong)uVar43 >> 0x20),iVar11,(int)uVar43);
        if (pUVar25->m_Parent != (void *)0x0) {
          uVar40 = func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_7a8 = puStackY_7a0;
          (*(code *)*puStackY_7a0)
                    ((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_7a4,pUVar25,1,uVar17);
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
      iVar11 = pUVar25->m_selectPanel;
      func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar11 = iVar11 * 9;
      uVar9 = 2;
      uVar43 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      pcVar21 = (code *)*puStackY_7a0;
      puStackY_7a8 = puStackY_7a0;
      uVar40 = FloatVectorAdd(uVar43,uVar40,2);
      iVar11 = (int)uVar40;
      uVar40 = FloatVectorAdd(uVar43,uVar42,2);
      puStackY_7ac = (undefined4 *)uVar40;
    }
    else {
      switch(extraout_r2_05) {
      case (undefined4 *)0xfffffff4:
        if (pUVar25->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar24 = (undefined4 *)func_0x00e899f0();
          uStackY_7b0 = 0x9c425;
          uStackY_7f0 = in_q6._0_8_;
          uStackY_7e8 = in_q6._8_8_;
          puStackY_81c = auStackY_890;
          uVar28 = (uint)bRam0141c7c8;
          puStackY_82c = PTR____gxx_personality_sj0_0127c070;
          puStackY_828 = &UNK_0125850c;
          puStackY_820 = &UNK_0009c5eb;
          ppuStackY_824 = &puStackY_7b4;
          uStackY_810 = uVar42;
          UStackY_808._0_8_ = unaff_d9;
          UStackY_808._8_8_ = uVar40;
          uStackY_7f8 = unaff_d11;
          auStackY_7e0._0_8_ = unaff_d14;
          auStackY_7e0._8_8_ = unaff_d15;
          pUStackY_7cc = pUVar25;
          iStackY_7c8 = iVar11;
          pvStackY_7c4 = pvVar19;
          pUStackY_7c0 = pUVar7;
          uStackY_7bc = uVar17;
          puStackY_7b8 = puVar33;
          puStackY_7b4 = &uStackY_778;
          func_0x00e0bfbc(auStackY_844);
          if (uVar28 == 0) {
            uVar28 = 0xffffffff;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar9;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar9;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar9;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar9;
            uStackY_840 = 0xffffffff;
            uVar9 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar9;
            bRam0141c7c8 = 1;
          }
          uStackY_858 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_854 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_850 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar27 = &uStackY_85c;
          uStackY_85c = 0;
          puVar23 = puVar24 + 0x21;
          if ((void *)*puVar23 == (void *)0x0) {
            uStackY_840 = 0xffffffff;
            func_0x00e899f0();
            uStackY_840 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar24 = &uStackY_86c;
            uStackY_840 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar24,(void *)*puVar23);
            uStackY_85c = uStackY_86c;
            uStackY_858 = uStackY_868;
            uStackY_854 = uStackY_864;
            uStackY_850 = uStackY_860;
            puStackY_880 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_888 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_840 = 8;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_85c,(void *)*puStackY_880);
              if (!bVar6) break;
              uStackY_840 = 9;
              pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStackY_85c,(void *)*puStackY_888);
              if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_840 = 1;
                pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar40 = CONCAT44(pUVar10[1].minWidth,pUVar10);
              if (pUVar10[1].minWidth == 0.0) {
                uStackY_840 = 2;
                uVar40 = func_0x00e899f0();
              }
              iStackY_884 = (int)uVar40;
              pUVar8 = *(UIControl **)((int)((ulonglong)uVar40 >> 0x20) + 0x54);
              if (pUVar8 == (UIControl *)0x0) {
                uStackY_840 = 3;
                pUVar8 = (UIControl *)func_0x00e899f0();
              }
              uStackY_840 = 4;
              UIControl::set_Visible(pUVar8,false,(void *)0x0);
              iVar11 = *(int *)(iStackY_884 + 0x3c);
              if (iVar11 == 0) {
                uStackY_840 = 5;
                iVar11 = func_0x00e899f0();
              }
              pUVar8 = *(UIControl **)(iVar11 + 0x54);
              if (pUVar8 == (UIControl *)0x0) {
                uStackY_840 = 6;
                pUVar8 = (UIControl *)func_0x00e899f0();
              }
              uStackY_840 = 7;
              UIControl::set_Id(pUVar8,-1,(void *)0x0);
            }
            pUVar25 = (UISliderStorage *)0x0;
            puVar27 = (undefined4 *)0x1;
            uVar28 = 0xffffffff;
            uStackY_87c = uStackY_85c;
            uStackY_878 = uStackY_858;
            uStackY_874 = uStackY_854;
            uStackY_870 = uStackY_850;
            uStackY_840 = 0xffffffff;
            iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar11 != 0) {
              uStackY_840 = 0xffffffff;
              func_0x00e97d9c(&uStackY_84c,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_840 = 0xffffffff;
              (*(code *)*puStackY_848)(uStackY_84c);
              func_0x00e0bfa4(auStackY_844);
              return;
            }
          }
          uStackY_840 = uVar28;
          func_0x00e899f0();
          uStackY_840 = 0xffffffff;
          uVar40 = func_0x00085808(pUVar25);
          pvVar19 = (void *)((ulonglong)uVar40 >> 0x20);
          puVar23 = (undefined4 *)uVar40;
          *puVar23 = puVar24;
          puVar23[1] = puVar27;
          puVar23[2] = &puStackY_7b4;
          iStackY_89c = uVar28 << 5;
          uStackY_894 = 0x9c6c3;
          puStackY_8a4 = puVar24;
          puStackY_8a0 = puVar27;
          ppuStackY_898 = &puStackY_7b4;
          ClearSelected((UISliderStorage *)(puVar23 + 3),pvVar19);
          if (puVar23[0x24] != 0) {
            func_0x00e97d5c(&uStackY_8ac,0x1f);
            iVar11 = (*(code *)*puStackY_8a8)(uStackY_8ac,(int)pvVar19 / 9);
            if (iVar11 != 0) {
              iVar11 = *(int *)(iVar11 + 0x3c);
              pUVar8 = (UIControl *)0x0;
              if (iVar11 != 0) {
                pUVar8 = *(UIControl **)(iVar11 + 0x54);
              }
              if ((iVar11 != 0 && pUVar8 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar8,true,(void *)0x0), puVar23[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_8ac,0x1f);
                iVar11 = (*(code *)*puStackY_8a8)(uStackY_8ac,(int)pvVar19 / 9);
                if (iVar11 != 0) {
                  iVar11 = *(int *)(iVar11 + 0x3c);
                  pUVar8 = (UIControl *)0x0;
                  if (iVar11 != 0) {
                    pUVar8 = *(UIControl **)(iVar11 + 0x54);
                  }
                  if (iVar11 != 0 && pUVar8 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar8,(int)pvVar19 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar8 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar9 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar9 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar9;
            cRam0141c7cc = '\x01';
          }
          uVar40 = func_0x00e919f4(uVar9);
          UIScroller::_ctor((UIScroller *)uVar40,(void *)((ulonglong)uVar40 >> 0x20));
          pUVar8[1].m_Parent = (UIScroller *)uVar40;
          if (cRam0141c68c == '\x01') {
            uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar9 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar9;
            cRam0141c68c = '\x01';
          }
          __this_23 = (System_Collections_ArrayList *)func_0x00e919f4(uVar9);
          System.Collections.ArrayList::_ctor(__this_23,(void *)0x0);
          pUVar8[1].klass = __this_23;
          UIControl::_ctor(pUVar8,(void *)0x0);
          UIControl::set_Visible(pUVar8,false,(void *)0x0);
          pUVar8->m_Enable = false;
          return;
        }
        iVar11 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar11 = iVar11 * 9;
        uVar9 = 6;
        uVar42 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_7a0;
        puStackY_7a8 = puStackY_7a0;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar11 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar11 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar11 = iVar11 * 9;
        uVar9 = 4;
        uVar42 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_7a0;
        puStackY_7a8 = puStackY_7a0;
        uVar40 = FloatVectorAdd(uVar42,uVar40,2);
        iVar11 = (int)uVar40;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar40 = func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar9 = 5;
        pcVar21 = (code *)*puStackY_7a0;
        puStackY_7a8 = puStackY_7a0;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar25->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar11 = pUVar25->m_selectPanel;
        func_0x00e97d9c(&uStackY_7a4,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar11 = iVar11 * 9;
        uVar9 = 3;
        uVar43 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
        pcVar21 = (code *)*puStackY_7a0;
        puStackY_7a8 = puStackY_7a0;
        uVar40 = FloatVectorAdd(uVar43,uVar40,2);
        iVar11 = (int)uVar40;
        uVar40 = FloatVectorAdd(uVar43,uVar42,2);
        puStackY_7ac = (undefined4 *)uVar40;
      }
    }
    (*pcVar21)((int)uVar40,(int)((ulonglong)uVar40 >> 0x20),uStackY_7a4,pUVar25,uVar9,iVar11);
  }
LAB_0009c340:
  return;
}
