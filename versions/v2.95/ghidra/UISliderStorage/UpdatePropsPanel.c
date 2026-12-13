// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage__UpdatePropsPanel (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* dragPanel, UnityEngine_Vector2_o leftTop, float scaleFactor, const MethodInfo* method);
// RVA 0x96e68

/* WARNING: Removing unreachable block (ram,0x0009c03a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::UpdatePropsPanel
               (UISliderStorage *__this,UISliderStorage_UIDragPanel *dragPanel,
               UnityEngine_Vector2 leftTop,float scaleFactor,void *method)

{
  char cVar1;
  UITouchInner touch;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 size_02;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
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
  undefined *puVar5;
  undefined *puVar6;
  UINumeric *__this_09;
  UIImage *__this_10;
  UISliderStorage *pUVar7;
  bool bVar8;
  System_Collections_ArrayList *__this_11;
  UISliderStorage *pUVar9;
  int iVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIControl *pUVar11;
  UISliderStorage *pUVar12;
  UIControlVisible *__this_12;
  undefined4 uVar13;
  UnityEngine_GUILayoutEntry *pUVar14;
  UISliderStorage_UIDragPanel *__this_13;
  float extraout_r0_01;
  UIDragGrid *__this_14;
  void *pvVar15;
  undefined1 uVar16;
  void *pvVar17;
  void *method_00;
  UIScroller *pUVar18;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 *extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  undefined4 *extraout_r2_04;
  void *method_01;
  UISliderStorage *in_r3;
  int iVar19;
  undefined4 *puVar20;
  int extraout_r3;
  void *method_02;
  UISliderStorage *__this_15;
  UISliderStorage *unaff_r5;
  undefined4 uVar21;
  int *piVar22;
  undefined4 *puVar23;
  code *pcVar24;
  uint uVar25;
  undefined4 *puVar26;
  UISliderStorage *pUVar27;
  int unaff_r11;
  undefined4 *puVar28;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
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
  float fVar29;
  float extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  float extraout_s0_18;
  float extraout_s0_19;
  undefined4 extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  float extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  float extraout_s1_20;
  float extraout_s1_21;
  undefined4 extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float fVar30;
  undefined4 extraout_s1_25;
  float x;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  float x_00;
  undefined4 extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float x_01;
  float y;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float y_00;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float y_01;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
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
  UISliderStorage *pUVar31;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  void *unaff_s24;
  undefined4 unaff_s25;
  undefined4 unaff_s26;
  UISliderStorage *unaff_s27;
  int iVar32;
  undefined8 unaff_d14;
  int iVar33;
  undefined8 unaff_d15;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined4 in_stack_00000000;
  undefined4 uStackY_60c;
  undefined4 *puStackY_608;
  undefined4 *puStackY_604;
  undefined4 *puStackY_600;
  int iStackY_5fc;
  undefined4 **ppuStackY_5f8;
  undefined4 uStackY_5f4;
  undefined1 auStackY_5f0 [8];
  undefined4 *puStackY_5e8;
  int iStackY_5e4;
  undefined4 *puStackY_5e0;
  undefined4 uStackY_5dc;
  undefined4 uStackY_5d8;
  undefined4 uStackY_5d4;
  undefined4 uStackY_5d0;
  undefined4 uStackY_5cc;
  undefined4 uStackY_5c8;
  undefined4 uStackY_5c4;
  undefined4 uStackY_5c0;
  undefined4 uStackY_5bc;
  undefined4 uStackY_5b8;
  undefined4 uStackY_5b4;
  undefined4 uStackY_5b0;
  undefined4 uStackY_5ac;
  undefined4 *puStackY_5a8;
  undefined1 auStackY_5a4 [4];
  uint uStackY_5a0;
  undefined *puStackY_58c;
  undefined *puStackY_588;
  undefined4 **ppuStackY_584;
  undefined *puStackY_580;
  undefined1 *puStackY_57c;
  undefined8 uStackY_570;
  undefined8 uStackY_568;
  undefined8 uStackY_560;
  undefined8 uStackY_558;
  void *pvStackY_550;
  undefined4 uStackY_54c;
  undefined4 uStackY_548;
  UISliderStorage *pUStackY_544;
  undefined8 uStackY_540;
  undefined8 uStackY_538;
  UISliderStorage *pUStackY_52c;
  int iStackY_528;
  void *pvStackY_524;
  UIScroller *pUStackY_520;
  undefined4 uStackY_51c;
  undefined4 *puStackY_518;
  undefined4 *puStackY_514;
  undefined4 uStackY_510;
  undefined4 *puStackY_50c;
  undefined4 *puStackY_508;
  undefined4 uStackY_504;
  undefined4 *puStackY_500;
  undefined8 uStackY_4fc;
  undefined8 uStackY_4f4;
  undefined4 *puStackY_4ec;
  undefined4 *puStackY_4e8;
  undefined4 *puStackY_4e4;
  undefined4 uStackY_4e0;
  int iStackY_4dc;
  undefined4 uStackY_4d8;
  undefined4 uStackY_4d4;
  undefined4 *in_stack_fffffb30;
  code *in_stack_fffffb44;
  int iStack_4a0;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  void *pvStack_45c;
  void *pvStack_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  code *pcStack_410;
  undefined4 uStack_40c;
  undefined4 *puStack_408;
  undefined4 uStack_404;
  undefined4 *puStack_400;
  undefined4 uStack_3fc;
  code *pcStack_3f8;
  undefined4 uStack_3f4;
  code *pcStack_3f0;
  UIPanelX *pUStack_3ec;
  undefined1 auStack_3e8 [4];
  code *pcStack_3e4;
  undefined *puStack_3d0;
  undefined *puStack_3cc;
  int *piStack_3c8;
  undefined *puStack_3c4;
  undefined1 *puStack_3c0;
  void *pvStack_3b4;
  undefined4 *puStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 uStack_3a4;
  undefined4 *puStack_3a0;
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  int iStack_394;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  void *pvStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  UISliderStorage *pUStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  UISliderStorage *pUStack_350;
  int iStack_34c;
  int iStack_348;
  int iStack_344;
  int iStack_340;
  undefined4 *puStack_33c;
  int iStack_338;
  undefined4 uStack_334;
  undefined4 *puStack_330;
  undefined4 uStack_32c;
  undefined4 *puStack_328;
  undefined4 *puStack_324;
  undefined4 *puStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 *puStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  UIPanelX *pUStack_2f8;
  undefined1 auStack_2f4 [4];
  undefined4 *puStack_2f0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  void *pvStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  UISliderStorage *pUStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  UISliderStorage *pUStack_280;
  int iStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 *puStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined1 auStack_224 [4];
  uint uStack_220;
  undefined *puStack_20c;
  undefined *puStack_208;
  undefined1 ***pppuStack_204;
  undefined *puStack_200;
  undefined1 *puStack_1fc;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  UISliderStorage *pUStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  UISliderStorage *pUStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  UISliderStorage *pUStack_1a4;
  UISliderStorage *pUStack_1a0;
  UISliderStorage *pUStack_19c;
  undefined1 **ppuStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined8 uStack_188;
  UISliderStorage *pUStack_180;
  UISliderStorage *pUStack_17c;
  int iStack_178;
  UISliderStorage *pUStack_174;
  UISliderStorage *pUStack_170;
  UISliderStorage *pUStack_16c;
  undefined1 *puStack_168;
  undefined4 uStack_164;
  UISliderStorage *pUStack_160;
  undefined4 uStack_15c;
  UnityEngine_Vector2 UStack_140;
  UISliderStorage *pUStack_134;
  UISliderStorage *pUStack_130;
  UISliderStorage *pUStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  UISliderStorage *pUStack_108;
  UISliderStorage *pUStack_104;
  UISliderStorage *pUStack_100;
  UISliderStorage *pUStack_fc;
  UINumeric *pUStack_f8;
  UIImage *pUStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  void *pvStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  UISliderStorage *pUStack_c4;
  void *pvStack_c0;
  undefined4 uStack_bc;
  void *pvStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  UISliderStorage *pUStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  UISliderStorage *pUStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UISliderStorage *pUStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UISliderStorage *pUStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UISliderStorage *pUStack_6c;
  void *pvStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_40 [16];
  
  pUVar9 = __this;
  if (dragPanel != (UISliderStorage_UIDragPanel *)0x0) {
    pUVar9 = (UISliderStorage *)dragPanel->m_dragGrid;
  }
  __this_15 = (UISliderStorage *)auStack_40;
  pUStack_130 = __this;
  pUStack_12c = (UISliderStorage *)dragPanel;
  if ((dragPanel != (UISliderStorage_UIDragPanel *)0x0 && pUVar9 != (UISliderStorage *)0x0) &&
     (pUStack_134 = UIDragGrid::GetElements((UIDragGrid *)pUVar9,(void *)0x0),
     __this_15 = pUStack_134, pUStack_134 != (UISliderStorage *)0x0)) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_00000000);
    unaff_r5 = (UISliderStorage *)0x0;
    uStack_120 = FloatVectorMult(unaff_d8,0x41f0000041f00000,2,0x20);
    unaff_s24 = (void *)0x0;
    unaff_s25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s27 = *(UISliderStorage **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_128 = FloatVectorMult(unaff_d8,0x4188000041880000,2,0x20);
    uStack_110 = CONCAT44(in_r3,in_r3);
    uStack_118 = CONCAT44(method,method);
    uVar34 = FloatVectorMult(unaff_d8,0x41b0000041b00000,2,0x20);
    uVar34 = FPToFixed(uVar34,0,0,3,0x20);
    UStack_140 = (UnityEngine_Vector2)FixedToFP(uVar34,0,0,0,0x20);
    while( true ) {
      __this_15 = pUStack_134;
      func_0x00e97d5c((UISliderStorage *)&pvStack_68,0x14,pUStack_134);
      iVar10 = (*(code *)*puStack_64)(pvStack_68);
      if (iVar10 <= (int)unaff_r5) {
        return;
      }
      func_0x00e97d5c((UISliderStorage *)&pvStack_68,0x1f,__this_15);
      unaff_r11 = (*(code *)*puStack_64)(pvStack_68,unaff_r5);
      in_r3 = (UISliderStorage *)&pvStack_68;
      if (unaff_r11 == 0) break;
      uVar34 = FixedToFP(CONCAT44(extraout_s1_06,__this->m_IconWidth),0,0,0,0x20);
      iVar32 = __this->m_IconShadowWidth;
      uVar34 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      iVar33 = __this->m_IconShadowHeight;
      method = *(void **)(unaff_r11 + 0x14);
      uVar34 = FPToFixed(uVar34,0,0,3,0x20);
      uVar35 = FixedToFP(CONCAT44(extraout_s3_03,__this->m_IconHeight),0,0,0,0x20);
      iVar19 = (3 - (int)unaff_r5 / 3) * __this->m_colSpacing;
      __this_15 = (UISliderStorage *)((int)unaff_r5 % 3 + 1);
      iVar10 = (int)__this_15 * __this->m_rowSpacing;
      uVar36 = FloatVectorMult(uVar35,unaff_d8,2,0x20);
      uVar38 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
      uVar35 = FixedToFP(uVar34,0,0,0,0x20);
      pUVar9 = (UISliderStorage *)uVar35;
      uVar36 = FPToFixed(uVar36,0,0,3,0x20);
      uVar37 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar38 = FloatVectorMult(uVar38,unaff_d8,2,0x20);
      unaff_d10 = FixedToFP(uVar36,0,0,0,0x20);
      uVar37 = FloatVectorMult(uVar37,unaff_d8,2,0x20);
      iVar10 = ((int)unaff_r5 % 3) * (int)uVar34;
      uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar34 = FloatVectorAdd(uStack_118,uVar34,2);
      uVar34 = FloatVectorAdd(uVar34,uVar37,2);
      uVar34 = FPToFixed(uVar34,0,0,3,0x20);
      unaff_d11 = FixedToFP(uVar34,0,0,0,0x20);
      iVar10 = (int)uVar36 * (2 - (int)unaff_r5 / 3);
      pUVar12 = (UISliderStorage *)unaff_d11;
      pUStack_fc = *(UISliderStorage **)(unaff_r11 + 0xc);
      uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pUStack_f4 = *(UIImage **)(unaff_r11 + 0x10);
      pUStack_104 = *(UISliderStorage **)(unaff_r11 + 8);
      uVar34 = FloatVectorAdd(uStack_110,uVar34,2);
      pUStack_f8 = *(UINumeric **)(unaff_r11 + 0x2c);
      uStack_15c = 0;
      uVar34 = FloatVectorAdd(uVar34,uVar38,2);
      pUVar31 = (UISliderStorage *)unaff_d10;
      uVar34 = FPToFixed(uVar34,0,0,3,0x20);
      unaff_d9 = FixedToFP(uVar34,0,0,0,0x20);
      __this = (UISliderStorage *)unaff_d9;
      __this_01.m_Width = (float)(int)uVar36;
      __this_01.m_XMin = (float)(int)uVar35;
      __this_01.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
      __this_01.m_Height = (float)((ulonglong)uVar36 >> 0x20);
      pUStack_160 = pUVar31;
      pUStack_100 = unaff_r5;
      pvStack_78 = unaff_s24;
      uStack_74 = unaff_s25;
      uStack_70 = unaff_s26;
      pUStack_6c = unaff_s27;
      UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pvStack_78);
      uVar34 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),iVar33),0,0,0,0x20);
      uVar35 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),iVar32),0,0,0,0x20);
      unaff_d15 = FloatVectorMult(uVar34,unaff_d8,2,0x20);
      unaff_d14 = FloatVectorMult(uVar35,unaff_d8,2,0x20);
      unaff_r5 = pUVar9;
      in_r3 = pUVar12;
      if (method == (UISliderStorage *)0x0) break;
      pUStack_160 = pUStack_6c;
      pUVar27 = (UISliderStorage *)0x0;
      uStack_15c = 0;
      value.m_YMin = (float)extraout_s1_07;
      value.m_XMin = (float)extraout_s0_06;
      value.m_Width = (float)extraout_s2_03;
      value.m_Height = extraout_s3_04;
      pUStack_108 = method;
      UIImage::set_Rect(method,value,pvStack_78);
      uStack_15c = 0;
      __this_02.m_YMin = (float)extraout_s1_08;
      __this_02.m_XMin = (float)extraout_s0_07;
      __this_02.m_Width = (float)extraout_s2_04;
      __this_02.m_Height = extraout_s3_05;
      pUStack_160 = pUVar31;
      pvStack_88 = unaff_s24;
      uStack_84 = unaff_s25;
      uStack_80 = unaff_s26;
      pUStack_7c = unaff_s27;
      UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pvStack_88);
      pUVar7 = pUStack_7c;
      __this_15 = (UISliderStorage *)0x0;
      method = pUVar27;
      if (pUStack_104 == (UISliderStorage *)0x0) break;
      pUStack_160 = pUStack_7c;
      uStack_15c = 0;
      value_00.m_YMin = (float)extraout_s1_09;
      value_00.m_XMin = (float)extraout_s0_08;
      value_00.m_Width = (float)extraout_s2_05;
      value_00.m_Height = extraout_s3_06;
      UIControl::set_Rect((UIControl *)pUStack_104,value_00,pvStack_88);
      uStack_15c = 0;
      __this_03.m_YMin = (float)extraout_s1_10;
      __this_03.m_XMin = (float)extraout_s0_09;
      __this_03.m_Width = (float)extraout_s2_06;
      __this_03.m_Height = extraout_s3_07;
      pUStack_160 = pUVar31;
      pvStack_98 = unaff_s24;
      uStack_94 = unaff_s25;
      uStack_90 = unaff_s26;
      pUStack_8c = unaff_s27;
      UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_01,height_01,&pvStack_98);
      pUVar27 = pUStack_8c;
      __this_15 = pUVar7;
      if (pUStack_f4 == (UIImage *)0x0) break;
      pUStack_160 = pUStack_8c;
      uStack_15c = 0;
      value_01.m_YMin = (float)extraout_s1_11;
      value_01.m_XMin = (float)extraout_s0_10;
      value_01.m_Width = (float)extraout_s2_07;
      value_01.m_Height = extraout_s3_08;
      UIImage::set_Rect(pUStack_f4,value_01,pvStack_98);
      uVar34 = FloatVectorSub(unaff_d11,uStack_128,2,0x20);
      uVar35 = FloatVectorSub(unaff_d9,uStack_120,2,0x20);
      uStack_15c = 0;
      __this_04.m_Width = (float)(int)uVar35;
      __this_04.m_XMin = (float)(int)uVar34;
      __this_04.m_YMin = (float)(int)((ulonglong)uVar34 >> 0x20);
      __this_04.m_Height = (float)((ulonglong)uVar35 >> 0x20);
      pUStack_160 = pUVar31;
      pvStack_a8 = unaff_s24;
      uStack_a4 = unaff_s25;
      uStack_a0 = unaff_s26;
      pUStack_9c = unaff_s27;
      UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_02,height_02,&pvStack_a8);
      pUVar7 = pUStack_9c;
      __this_15 = pUVar27;
      if (pUStack_f8 == (UINumeric *)0x0) break;
      pUStack_160 = pUStack_9c;
      value_02.m_YMin = (float)extraout_s1_12;
      value_02.m_XMin = (float)extraout_s0_11;
      value_02.m_Width = (float)extraout_s2_08;
      value_02.m_Height = extraout_s3_09;
      UINumeric::set_Rect(pUStack_f8,value_02,pvStack_a8);
      uStack_15c = 0;
      __this_05.m_YMin = (float)extraout_s1_13;
      __this_05.m_XMin = (float)extraout_s0_12;
      __this_05.m_Width = (float)extraout_s2_09;
      __this_05.m_Height = extraout_s3_10;
      pUStack_160 = pUVar31;
      pUStack_104 = __this;
      pvStack_b8 = unaff_s24;
      uStack_b4 = unaff_s25;
      uStack_b0 = unaff_s26;
      pUStack_ac = unaff_s27;
      UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_03,height_03,&pvStack_b8);
      pUVar27 = pUStack_fc;
      __this_15 = pUVar7;
      method = pUVar12;
      __this = pUVar9;
      if (pUStack_fc == (UISliderStorage *)0x0) break;
      pUStack_160 = pUStack_ac;
      uStack_15c = 0;
      value_03.m_YMin = (float)extraout_s1_14;
      value_03.m_XMin = (float)extraout_s0_13;
      value_03.m_Width = (float)extraout_s2_10;
      value_03.m_Height = extraout_s3_11;
      UIImage::set_Rect((UIImage *)pUStack_fc,value_03,pvStack_b8);
      __this_15 = (UISliderStorage *)(unaff_r11 + 0x1c);
      __this_06.m_YMin = (float)extraout_s1_15;
      __this_06.m_XMin = (float)extraout_s0_14;
      __this_06.m_Width = (float)extraout_s2_11;
      __this_06.m_Height = extraout_s3_12;
      fVar29 = UnityEngine.Rect::get_width(__this_06,__this_15);
      unaff_d9 = CONCAT44(extraout_r0,extraout_r0);
      __this_07.m_YMin = (float)extraout_s1_16;
      __this_07.m_XMin = fVar29;
      __this_07.m_Width = (float)extraout_s2_12;
      __this_07.m_Height = extraout_s3_13;
      UnityEngine.Rect::get_height(__this_07,__this_15);
      UVar3 = (UnityEngine_Vector2)FloatVectorMult(unaff_d9,unaff_d8,2,0x20);
      uVar34 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
      uStack_bc = 0;
      pvStack_c0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar3,(float)uVar34,(float)((ulonglong)uVar34 >> 0x20),&pvStack_c0)
      ;
      UVar3.y = extraout_s1_17;
      UVar3.x = extraout_s0_15;
      UIImage::SetSize((UIImage *)pUVar27,UVar3,pvStack_c0);
      in_r3 = pUStack_12c;
      unaff_r5 = pUVar27;
      if ((pUStack_12c->m_FingerId == 0) ||
         (pUVar11 = *(UIControl **)(pUStack_12c->m_FingerId + 0x54), unaff_r5 = pUVar12,
         pUVar11 == (UIControl *)0x0)) break;
      pUVar12 = (UISliderStorage *)UIControl::get_Id(pUVar11,(void *)0x0);
      __this = pUStack_130;
      if (pUStack_100 == pUVar12) {
        method = pUVar9;
        if (in_r3->m_FingerId == 0) break;
        unaff_r11 = 0;
        __this_15 = *(UISliderStorage **)(in_r3->m_FingerId + 0x54);
        uStack_15c = 0;
        __this_08.m_YMin = (float)extraout_s1_18;
        __this_08.m_XMin = (float)extraout_s0_16;
        __this_08.m_Width = (float)extraout_s2_13;
        __this_08.m_Height = extraout_s3_14;
        pUStack_160 = pUVar31;
        pvStack_d0 = unaff_s24;
        uStack_cc = unaff_s25;
        uStack_c8 = unaff_s26;
        pUStack_c4 = unaff_s27;
        UnityEngine.Rect::_ctor(__this_08,left_04,top_04,width_04,height_04,&pvStack_d0);
        if (__this_15 == (UISliderStorage *)0x0) break;
        pUStack_160 = pUStack_c4;
        uStack_15c = 0;
        value_04.m_YMin = (float)extraout_s1_19;
        value_04.m_XMin = (float)extraout_s0_17;
        value_04.m_Width = (float)extraout_s2_14;
        value_04.m_Height = extraout_s3_15;
        UIImage::set_Rect((UIImage *)__this_15,value_04,pvStack_d0);
        if (in_r3->m_FingerId == 0) break;
        __this_15 = *(UISliderStorage **)(in_r3->m_FingerId + 0x54);
        uStack_d4 = 0;
        pvStack_d8 = (void *)0x0;
        UVar2.y = extraout_s1_20;
        UVar2.x = extraout_s0_18;
        UnityEngine.Vector2::_ctor(UVar2,x_00,y_00,&pvStack_d8);
        if (__this_15 == (UISliderStorage *)0x0) break;
        size.y = extraout_s1_21;
        size.x = extraout_s0_19;
        UIImage::SetSize((UIImage *)__this_15,size,pvStack_d8);
        if (in_r3->m_FingerId == 0) break;
        __this_12 = *(UIControlVisible **)(in_r3->m_FingerId + 0x54);
        in_r3 = (UISliderStorage *)0x0;
        if (__this_12 == (UIControlVisible *)0x0) break;
        pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
        uStack_15c = 0;
        clip_rect.m_YMin = (float)extraout_s1_22;
        clip_rect.m_XMin = (float)extraout_s0_20;
        clip_rect.m_Width = (float)extraout_s2_15;
        clip_rect.m_Height = extraout_s3_16;
        UIControlVisible::SetClip(__this_12,clip_rect,(void *)(__this->m_showRect).m_XMin);
      }
      UVar3 = (UnityEngine_Vector2)FPToFixed(unaff_d15,0,0,3,0x20);
      uStack_dc = 0;
      uVar4 = FPToFixed(unaff_d14,0,0,3,0x20);
      pvStack_e0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar3,(float)uVar4,(float)(uVar4 >> 0x20),&pvStack_e0);
      method = pUStack_108;
      size_00.y = extraout_s1;
      size_00.x = extraout_s0;
      UIImage::SetSize((UIImage *)pUStack_108,size_00,pvStack_e0);
      UVar2 = (UnityEngine_Vector2)FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
      uVar34 = FixedToFP(((longlong)UVar3 << 0x20) + (ulonglong)(uint)UVar3.x,0,0,0,0x20);
      uStack_e4 = 0;
      pvStack_e8 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar2,(float)uVar34,(float)((ulonglong)uVar34 >> 0x20),&pvStack_e8)
      ;
      __this_10 = pUStack_f4;
      size_01.y = extraout_s1_00;
      size_01.x = extraout_s0_00;
      UIImage::SetSize(pUStack_f4,size_01,pvStack_e8);
      uStack_ec = 0;
      pvStack_f0 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UStack_140,x,y,&pvStack_f0);
      __this_09 = pUStack_f8;
      pUStack_160 = (UISliderStorage *)0x0;
      size_02.y = extraout_s1_01;
      size_02.x = extraout_s0_01;
      UIControlVisible::SetSpriteSize((UIControlVisible *)pUStack_f8,0,size_02,pvStack_f0);
      pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
      uStack_15c = 0;
      clip_rect_00.m_YMin = (float)extraout_s1_02;
      clip_rect_00.m_XMin = (float)extraout_s0_02;
      clip_rect_00.m_Width = (float)extraout_s2;
      clip_rect_00.m_Height = extraout_s3;
      UIControlVisible::SetClip(method,clip_rect_00,(void *)(__this->m_showRect).m_XMin);
      pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
      uStack_15c = 0;
      clip_rect_01.m_YMin = (float)extraout_s1_03;
      clip_rect_01.m_XMin = (float)extraout_s0_03;
      clip_rect_01.m_Width = (float)extraout_s2_00;
      clip_rect_01.m_Height = extraout_s3_00;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_10,clip_rect_01,(void *)(__this->m_showRect).m_XMin);
      pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
      uStack_15c = 0;
      clip_rect_02.m_YMin = (float)extraout_s1_04;
      clip_rect_02.m_XMin = (float)extraout_s0_04;
      clip_rect_02.m_Width = (float)extraout_s2_01;
      clip_rect_02.m_Height = extraout_s3_01;
      UIControlVisible::SetClip
                ((UIControlVisible *)pUStack_fc,clip_rect_02,(void *)(__this->m_showRect).m_XMin);
      pUStack_160 = (UISliderStorage *)(__this->m_showRect).m_Height;
      uStack_15c = 0;
      clip_rect_03.m_YMin = (float)extraout_s1_05;
      clip_rect_03.m_XMin = (float)extraout_s0_05;
      clip_rect_03.m_Width = (float)extraout_s2_02;
      clip_rect_03.m_Height = extraout_s3_02;
      UIControlVisible::SetClip
                ((UIControlVisible *)__this_09,clip_rect_03,(void *)(__this->m_showRect).m_XMin);
      unaff_r5 = (UISliderStorage *)((int)&pUStack_100->klass + 1);
    }
  }
  uVar34 = func_0x00e899f0();
  iVar19 = (int)((ulonglong)uVar34 >> 0x20);
  iVar10 = (int)uVar34;
  uStack_164 = 0x9b31d;
  uStack_188 = unaff_d8;
  pUStack_180 = method;
  pUStack_17c = __this;
  iStack_178 = unaff_r11;
  pUStack_174 = __this_15;
  pUStack_170 = unaff_r5;
  pUStack_16c = in_r3;
  puStack_168 = auStack_40 + 0x38;
  if (*(int *)(iVar10 + 0x88) != 0) {
    func_0x00e97d5c(&uStack_190,0x14);
    iVar32 = (*(code *)*puStack_18c)(uStack_190);
    if (iVar32 == 0) {
      if (*(int *)(iVar10 + 0x88) != 0) {
        func_0x00e97d5c(&uStack_190,0x16);
        (*(code *)*puStack_18c)(uStack_190,iVar19);
        return;
      }
    }
    else {
      iVar32 = extraout_r2;
      if (iVar19 != 0) {
        iVar32 = *(int *)(iVar10 + 0x88);
      }
      if (iVar19 != 0 && iVar32 != 0) {
        fVar29 = *(float *)(iVar19 + 0x40);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar29);
        func_0x00e97d5c(&uStack_190,0x14);
        __this_15 = (UISliderStorage *)(*(code *)*puStack_18c)(uStack_190);
        if (*(int *)(iVar10 + 0x88) != 0) {
          func_0x00e97d5c(&uStack_190,0x1f);
          iVar33 = (*(code *)*puStack_18c)(uStack_190,0);
          iVar32 = extraout_r2_00;
          if (iVar33 != 0) {
            iVar32 = *(int *)(iVar10 + 0x88);
          }
          if (iVar33 != 0 && iVar32 != 0) {
            if (fVar29 <= *(float *)(iVar33 + 0x40)) {
              func_0x00e97d5c(&uStack_190,0x1d);
              __this_15 = (UISliderStorage *)0x0;
              pcVar24 = (code *)*puStack_18c;
              goto LAB_0009b47e;
            }
            method = (void *)((int)&__this_15[-1].m_selectPanel + 3);
            func_0x00e97d5c(&uStack_190,0x1f);
            iVar32 = (*(code *)*puStack_18c)(uStack_190,method);
            if (iVar32 != 0) {
              if (*(float *)(iVar32 + 0x40) <= fVar29) {
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_190,0x1d);
                  pcVar24 = (code *)*puStack_18c;
                  goto LAB_0009b47e;
                }
              }
              else {
                if ((int)method < 2) {
                  __this_15 = (UISliderStorage *)0x0;
                }
                else {
                  unaff_r5 = (UISliderStorage *)0x0;
                  in_r3 = method;
                  do {
                    if (*(int *)(iVar10 + 0x88) == 0) goto LAB_0009b490;
                    __this_15 = (UISliderStorage *)((int)method / 2);
                    func_0x00e97d5c(&uStack_190,0x1f);
                    iVar32 = (*(code *)*puStack_18c)(uStack_190,__this_15);
                    if (iVar32 == 0) goto LAB_0009b490;
                    if (fVar29 == *(float *)(iVar32 + 0x40)) break;
                    if (NAN(fVar29) || NAN(*(float *)(iVar32 + 0x40))) {
                      in_r3 = __this_15;
                    }
                    else {
                      unaff_r5 = __this_15;
                    }
                    __this_15 = unaff_r5;
                    method = (void *)((int)&in_r3->klass + (int)&__this_15->klass);
                    unaff_r5 = __this_15;
                  } while (1 < (int)in_r3 - (int)__this_15);
                }
                if (*(int *)(iVar10 + 0x88) != 0) {
                  func_0x00e97d5c(&uStack_190,0x1d);
                  __this_15 = (UISliderStorage *)((int)&__this_15->klass + 1);
                  pcVar24 = (code *)*puStack_18c;
LAB_0009b47e:
                  (*pcVar24)(uStack_190,__this_15,iVar19);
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
  uVar34 = func_0x00e899f0();
  uStack_258 = (undefined4)((ulonglong)uVar34 >> 0x20);
  iStack_194 = 0x9b495;
  pppuStack_204 = &ppuStack_198;
  puStack_1fc = auStack_260;
  uVar21 = 0x141c7b8;
  uVar25 = (uint)bRam0141c7b8;
  puStack_20c = PTR____gxx_personality_sj0_0127c070;
  puStack_208 = &UNK_012584a8;
  puStack_200 = &UNK_0009b5ff;
  uStack_1f0 = unaff_d8;
  uStack_1e8 = unaff_d9;
  uStack_1e0 = unaff_d10;
  uStack_1d8 = unaff_d11;
  pvStack_1d0 = unaff_s24;
  uStack_1cc = unaff_s25;
  uStack_1c8 = unaff_s26;
  pUStack_1c4 = unaff_s27;
  uStack_1c0 = unaff_d14;
  uStack_1b8 = unaff_d15;
  pUStack_1b0 = method;
  iStack_1ac = iVar19;
  iStack_1a8 = iVar10;
  pUStack_1a4 = __this_15;
  pUStack_1a0 = unaff_r5;
  pUStack_19c = in_r3;
  ppuStack_198 = &puStack_168;
  func_0x00e0bfbc(auStack_224);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar13;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar13;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar13;
    uStack_220 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar13;
    bRam0141c7b8 = 1;
  }
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_23c = 0;
  pvVar17 = *(void **)((int)uVar34 + 0x84);
  if (pvVar17 == (void *)0x0) {
    uStack_220 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_220 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_23c,pvVar17);
    puStack_250 = (undefined4 *)PTR_DAT_0127d168;
    puStack_254 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      uStack_220 = 3;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_23c,(void *)*puStack_250);
      if (!bVar8) break;
      uStack_220 = 4;
      pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_23c,(void *)*puStack_254);
      if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_220 = 1;
        pUVar14 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_220 = 2;
      UIControl::set_Enable((UIControl *)pUVar14,SUB41(uStack_258,0),(void *)0x0);
    }
    method = (UISliderStorage *)0x0;
    uVar21 = 1;
    uVar25 = 0xffffffff;
    uStack_24c = uStack_23c;
    uStack_248 = uStack_238;
    uStack_244 = uStack_234;
    uStack_240 = uStack_230;
    uStack_220 = 0xffffffff;
    iVar32 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar32 != 0) {
      uStack_220 = 0xffffffff;
      func_0x00e97d9c(&uStack_22c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_220 = 0xffffffff;
      (*(code *)*puStack_228)(uStack_22c);
      func_0x00e0bfa4(auStack_224);
      return;
    }
  }
  uStack_220 = uVar25;
  func_0x00e899f0();
  uStack_220 = 0xffffffff;
  func_0x00085808(method);
  uStack_220 = 0xffffffff;
  func_0x00e0bfa0();
  pUStack_2f8 = (UIPanelX *)(iStack_194 << 8);
  uStack_264 = 0x9b6d1;
  uStack_268 = (undefined4)uStack_188;
  puStack_26c = puStack_18c;
  uStack_274 = uStack_190;
  puStack_2d4 = &uStack_268;
  puStack_2cc = (undefined1 *)&puStack_330;
  uVar13 = 0x141c7bc;
  piVar22 = (int *)(uint)bRam0141c7bc;
  puStack_2dc = PTR____gxx_personality_sj0_0127c070;
  puStack_2d8 = &UNK_012584bc;
  puStack_2d0 = &UNK_0009b841;
  uStack_2c0 = unaff_d8;
  uStack_2b8 = unaff_d9;
  uStack_2b0 = unaff_d10;
  uStack_2a8 = unaff_d11;
  pvStack_2a0 = unaff_s24;
  uStack_29c = unaff_s25;
  uStack_298 = unaff_s26;
  pUStack_294 = unaff_s27;
  uStack_290 = unaff_d14;
  uStack_288 = unaff_d15;
  pUStack_280 = method;
  iStack_27c = iVar19;
  iStack_278 = iVar10;
  uStack_270 = uVar21;
  func_0x00e0bfbc(auStack_2f4);
  if (piVar22 == (int *)0x0) {
    piVar22 = (int *)0xffffffff;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar21;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar21;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar21;
    puStack_2f0 = (undefined4 *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar21;
    bRam0141c7bc = 1;
  }
  uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puStack_310 = (undefined4 *)0x0;
  puVar26 = puStack_18c;
  if ((void *)pUStack_2f8[2].m_Id == (void *)0x0) {
LAB_0009b934:
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0009b93e:
    puStack_2f0 = puVar26;
    func_0x00e899f0();
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00085808(method);
  }
  else {
    puStack_2f0 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&puStack_310,(void *)pUStack_2f8[2].m_Id)
    ;
    puStack_324 = (undefined4 *)PTR_DAT_0127d168;
    puStack_328 = (undefined4 *)PTR_DAT_0127d1b4;
    while( true ) {
      puStack_2f0 = (undefined4 *)0x3;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&puStack_310,(void *)*puStack_324);
      if (!bVar8) break;
      puStack_2f0 = (undefined4 *)0x4;
      __this_13 = (UISliderStorage_UIDragPanel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&puStack_310,(void *)*puStack_328);
      if (__this_13 == (UISliderStorage_UIDragPanel *)0x0) {
        puStack_2f0 = (undefined4 *)0x1;
        __this_13 = (UISliderStorage_UIDragPanel *)func_0x00e899f0();
      }
      puStack_2f0 = (undefined4 *)0x2;
      UISliderStorage.UIDragPanel::Clear(__this_13,(void *)0x2);
    }
    method = (UISliderStorage *)0x0;
    piVar22 = (int *)0x1;
    puVar26 = (undefined4 *)0xffffffff;
    puStack_320 = puStack_310;
    uStack_31c = uStack_30c;
    uStack_318 = uStack_308;
    uStack_314 = uStack_304;
    puStack_2f0 = (undefined4 *)0xffffffff;
    iVar32 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar32 == 0) goto LAB_0009b93e;
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_300,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_2f0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_2fc)(uStack_300);
    uVar13 = 1;
    if (pUStack_2f8[2].m_Rect.m_XMin == 0.0) goto LAB_0009b934;
    uVar13 = 0xffffffff;
    puStack_2f0 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_300,0x17);
    puStack_2f0 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_2fc)(uStack_300);
    if (pUStack_2f8[2].m_Id != 0) {
      puStack_2f0 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_300,0x17);
      puStack_2f0 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_2fc)(uStack_300);
      puStack_2f0 = (undefined4 *)0xffffffff;
      UIPanelX::Clear(pUStack_2f8,method_00);
      func_0x00e0bfa4(auStack_2f4);
      return;
    }
  }
  puStack_2f0 = (undefined4 *)uVar13;
  func_0x00e899f0();
  puStack_2f0 = (undefined4 *)0xffffffff;
  pUStack_3ec = (UIPanelX *)func_0x00e0bfa0();
  puVar23 = puStack_320;
  pvVar17 = (void *)*piVar22;
  iStack_340 = piVar22[2];
  iStack_338 = piVar22[3];
  puVar20 = (undefined4 *)(piVar22[1] << 4);
  iStack_344 = piVar22[1] << 8;
  uStack_334 = 0x9b961;
  piStack_3c8 = &iStack_338;
  puStack_3c0 = (undefined1 *)((int)register0x00000054 + -0x4d0);
  iStack_394 = *(int *)PTR____stack_chk_guard_0127c00c;
  puStack_398 = puStack_320;
  puStack_39c = puStack_324;
  puStack_3a8 = puStack_330;
  uStack_3a4 = uStack_32c;
  puStack_3a0 = puStack_328;
  uVar21 = 0x141c7c0;
  pcVar24 = (code *)(uint)bRam0141c7c0;
  puStack_3d0 = PTR____gxx_personality_sj0_0127c070;
  puStack_3cc = &UNK_012584d0;
  puStack_3c4 = &UNK_0009bf07;
  pvStack_3b4 = pvVar17;
  puStack_3b0 = extraout_r2_01;
  puStack_3ac = puVar20;
  uStack_390 = unaff_d8;
  uStack_388 = unaff_d9;
  uStack_380 = unaff_d10;
  uStack_378 = unaff_d11;
  pvStack_370 = unaff_s24;
  uStack_36c = unaff_s25;
  uStack_368 = unaff_s26;
  pUStack_364 = unaff_s27;
  uStack_360 = unaff_d14;
  uStack_358 = unaff_d15;
  pUStack_350 = method;
  iStack_34c = iVar19;
  iStack_348 = iVar10;
  puStack_33c = puVar26;
  func_0x00e0bfbc(auStack_3e8);
  fVar29 = extraout_s0_21;
  fVar30 = extraout_s1_23;
  x_01 = extraout_s2_16;
  y_01 = extraout_s3_17;
  if (pcVar24 == (code *)0x0) {
    pcVar24 = (code *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x483);
    *(undefined4 *)PTR_DAT_0127d200 = uVar13;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000296);
    *(undefined4 *)PTR_DAT_0127d2d4 = uVar13;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000297);
    *(undefined4 *)PTR_DAT_0127d1b4 = uVar13;
    pcStack_3e4 = (code *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000298);
    *(undefined4 *)PTR_DAT_0127d168 = uVar13;
    bRam0141c7c0 = 1;
    fVar29 = extraout_s0_22;
    fVar30 = extraout_s1_24;
    x_01 = extraout_s2_17;
    y_01 = extraout_s3_18;
  }
  uStack_448 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_444 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_440 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_418 = 0;
  uStack_41c = 0;
  uStack_42c = 0;
  uStack_43c = 0;
  uStack_44c = 0;
  uStack_438 = uStack_448;
  uStack_434 = uStack_444;
  uStack_430 = uStack_440;
  uStack_428 = uStack_448;
  uStack_424 = uStack_444;
  uStack_420 = uStack_440;
  if (puVar23 == (undefined4 *)0x0) {
    puVar23 = (undefined4 *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_3f4,4,pUStack_3ec);
    pcVar24 = *(code **)pcStack_3f0;
    pcStack_3e4 = (code *)0xffffffff;
    iVar10 = (*pcVar24)(uStack_3f4,extraout_r2_01,puVar20);
    if (iVar10 == 1) {
      pUStack_3ec[1].klass = pvVar17;
      pUStack_3ec[1].monitor = extraout_r2_01;
      pUStack_3ec[1].m_Parent = puVar20;
    }
  }
  else {
    if (pvVar17 != pUStack_3ec[1].klass) goto LAB_0009c0f6;
    if (puVar23 == (undefined4 *)0x3) {
      *(undefined1 *)&pUStack_3ec[2].m_Rect.m_YMin = 0;
      pUStack_3ec[1].klass = (void *)0xffffffff;
      pvStack_458 = (void *)0x0;
      pvStack_45c = (void *)0x0;
      pcStack_3e4 = (code *)0xffffffff;
      __this_00.y = fVar30;
      __this_00.x = fVar29;
      UnityEngine.Vector2::_ctor(__this_00,x_01,y_01,&pvStack_45c);
      pUStack_3ec[1].monitor = pvStack_45c;
      pUStack_3ec[1].m_Parent = pvStack_458;
    }
    else if ((puVar23 == (undefined4 *)0x1) && (*(char *)&pUStack_3ec[2].m_Rect.m_YMin == '\0')) {
      puVar23 = (undefined4 *)0xffffffff;
      pcStack_3e4 = (code *)0xffffffff;
      a.y = fVar30;
      a.x = fVar29;
      b.y = y_01;
      b.x = x_01;
      in_stack_fffffb30 = extraout_r2_01;
      UVar3 = UnityEngine.Vector2::op_Subtraction(&uStack_454,a,b,(void *)0x0);
      uStack_418 = uStack_450;
      uStack_41c = uStack_454;
      pcStack_3e4 = (code *)0xffffffff;
      UnityEngine.Vector2::get_sqrMagnitude(UVar3,&uStack_41c);
      if (100.0 < extraout_r0_01) {
        uVar34 = FloatVectorAbsolute(CONCAT44(extraout_s1_25,uStack_41c),4);
        uVar35 = FloatVectorAbsolute(CONCAT44(extraout_r0_01,uStack_418),4);
        if ((float)uVar34 <= (float)uVar35) {
          uVar16 = 2;
        }
        else {
          uVar16 = 1;
        }
        *(undefined1 *)&pUStack_3ec[2].m_Rect.m_YMin = uVar16;
      }
    }
  }
  cVar1 = *(char *)&pUStack_3ec[2].m_Rect.m_YMin;
  if (cVar1 == '\x02') {
    if ((void *)pUStack_3ec[2].m_Id != (void *)0x0) {
      pcStack_3e4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_44c,(void *)pUStack_3ec[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar5 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_3e4 = (code *)0x16;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_44c,*(void **)puVar5);
          if (!bVar8) goto LAB_0009c12c;
          pcStack_3e4 = (code *)0x17;
          pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_44c,*(void **)puVar6);
          if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_3e4 = (code *)0x12;
            func_0x00e899f0();
            pUVar14 = extraout_r2_02;
          }
          pcStack_3e4 = (code *)0x13;
          bVar8 = UIControl::get_Enable((UIControl *)pUVar14,(void *)0x0);
        } while (!bVar8);
        pcStack_3e4 = (code *)0x14;
        func_0x00e97d5c(&uStack_3fc,8,pUVar14);
        puVar20 = puStack_3a8;
        pcStack_3e4 = (code *)0x15;
        in_stack_fffffb30 = puStack_3a8;
        in_stack_fffffb44 = pcStack_3f8;
        iVar10 = (**(code **)pcStack_3f8)(uStack_3fc,pvStack_3b4,puStack_3b0,puStack_3ac);
      } while (iVar10 == 0);
      puVar23 = (undefined4 *)0x1;
      pcVar24 = (code *)0x26e;
      goto LAB_0009c060;
    }
LAB_0009c16c:
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e899f0();
    puVar26 = extraout_r2_01;
LAB_0009c176:
    pcStack_3e4 = (code *)puVar26;
    func_0x00e899f0();
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e0bfa0();
LAB_0009c188:
    pcStack_3e4 = (code *)uVar21;
    func_0x00e899f0();
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00085808(puVar26);
  }
  else {
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') {
LAB_0009c0c2:
        do {
          touch.position.x = (float)puStack_3b0;
          touch.fingerId = (int)pvStack_3b4;
          touch.position.y = (float)puStack_3ac;
          pcStack_3e4 = (code *)0xffffffff;
          touch.deltaPosition.y = (float)uStack_3a4;
          touch.deltaPosition.x = (float)puStack_3a8;
          touch.deltaTime = (float)puStack_3a0;
          touch.tapCount = (int)puStack_39c;
          touch.phase = (int)puStack_398;
          in_stack_fffffb30 = puStack_3a8;
          UIPanelX::HandleInput(pUStack_3ec,touch,in_stack_fffffb44);
LAB_0009c0f6:
          do {
            func_0x00e0bfa4(auStack_3e8);
            if (*(int *)PTR____stack_chk_guard_0127c00c == iStack_394) {
              return;
            }
            func_0x00e0bf54();
LAB_0009c12c:
            pcVar24 = (code *)0x259;
            puVar23 = (undefined4 *)0x0;
LAB_0009c060:
            puVar26 = (undefined4 *)0x0;
            uVar21 = 0xffffffff;
            pcStack_3e4 = (code *)0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 == 0) goto LAB_0009c188;
            pcStack_3e4 = (code *)0xffffffff;
            func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)PTR_DAT_0127c314);
            pcStack_3e4 = (code *)0xffffffff;
            (**(code **)pcStack_3f0)(uStack_3f4);
            if (pcVar24 == (code *)0x259) break;
joined_r0x0009bfae:
          } while (pcVar24 == (code *)0x26e);
        } while( true );
      }
      if (pUStack_3ec[1].m_Id == 0) goto LAB_0009c16c;
      puVar26 = (undefined4 *)0xffffffff;
      pcStack_3e4 = (code *)0xffffffff;
      func_0x00e97d5c(&uStack_3f4,8);
      puVar20 = puStack_398;
      uVar21 = uStack_3a4;
      puVar23 = puStack_3a8;
      pcVar24 = pcStack_3f0;
      pcStack_3e4 = (code *)0xffffffff;
      in_stack_fffffb30 = puStack_3a8;
      in_stack_fffffb44 = pcStack_3f0;
      (**(code **)pcStack_3f0)(uStack_3f4,pvStack_3b4,puStack_3b0,puStack_3ac);
      if ((void *)pUStack_3ec[2].m_Id == (void *)0x0) goto LAB_0009c176;
      pcStack_3e4 = (code *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&uStack_42c,(void *)pUStack_3ec[2].m_Id);
      puVar6 = PTR_DAT_0127d1b4;
      puVar5 = PTR_DAT_0127d168;
      do {
        do {
          pcStack_3e4 = (code *)0x5;
          bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_42c,*(void **)puVar5);
          if (!bVar8) {
            pcVar24 = (code *)0x174;
            puVar23 = (undefined4 *)0x0;
            goto LAB_0009bf54;
          }
          pcStack_3e4 = (code *)0x6;
          pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_42c,*(void **)puVar6);
          if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
            pcStack_3e4 = (code *)0x1;
            func_0x00e899f0();
            pUVar14 = extraout_r2_03;
          }
          pcStack_3e4 = (code *)0x2;
          bVar8 = UIControl::get_Enable((UIControl *)pUVar14,(void *)0x0);
        } while (!bVar8);
        pcStack_3e4 = (code *)0x3;
        func_0x00e97d5c(&uStack_414,8,pUVar14);
        puVar20 = puStack_3a8;
        pcStack_3e4 = (code *)0x4;
        in_stack_fffffb30 = puStack_3a8;
        in_stack_fffffb44 = pcStack_410;
        iVar10 = (**(code **)pcStack_410)(uStack_414,pvStack_3b4,puStack_3b0,puStack_3ac);
      } while (iVar10 == 0);
      puVar23 = (undefined4 *)0x1;
      pcVar24 = (code *)0x26e;
LAB_0009bf54:
      puVar26 = (undefined4 *)0x0;
      uVar21 = 0xffffffff;
      uStack_46c = uStack_42c;
      uStack_468 = uStack_428;
      uStack_464 = uStack_424;
      uStack_460 = uStack_420;
      pcStack_3e4 = (code *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
      if (iVar10 != 0) {
        pcStack_3e4 = (code *)0xffffffff;
        func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)PTR_DAT_0127c314);
        pcStack_3e4 = (code *)0xffffffff;
        (**(code **)pcStack_3f0)(uStack_3f4);
        if (pcVar24 != (code *)0x174) goto joined_r0x0009bfae;
        goto LAB_0009c0c2;
      }
      goto LAB_0009c188;
    }
    if (pUStack_3ec[1].m_Id == 0) goto LAB_0009c16c;
    puVar26 = (undefined4 *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    func_0x00e97d5c(&uStack_3f4,8);
    puVar20 = puStack_398;
    uVar21 = uStack_3a4;
    puVar23 = puStack_3a8;
    pcVar24 = pcStack_3f0;
    pcStack_3e4 = (code *)0xffffffff;
    in_stack_fffffb30 = puStack_3a8;
    in_stack_fffffb44 = pcStack_3f0;
    (**(code **)pcStack_3f0)(uStack_3f4,pvStack_3b4,puStack_3b0,puStack_3ac);
    if ((void *)pUStack_3ec[2].m_Id == (void *)0x0) goto LAB_0009c176;
    puVar23 = &uStack_47c;
    pcStack_3e4 = (code *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar23,(void *)pUStack_3ec[2].m_Id);
    puVar6 = PTR_DAT_0127d1b4;
    puVar5 = PTR_DAT_0127d168;
    uStack_43c = uStack_47c;
    uStack_438 = uStack_478;
    uStack_434 = uStack_474;
    uStack_430 = uStack_470;
    while( true ) {
      pcStack_3e4 = (code *)0x10;
      bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_43c,*(void **)puVar5);
      if (!bVar8) break;
      pcStack_3e4 = (code *)0x11;
      pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_43c,*(void **)puVar6);
      if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
        pcStack_3e4 = (code *)0x7;
        pUVar14 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      __this_14 = (UIDragGrid *)pUVar14[1].minWidth;
      if (__this_14 == (UIDragGrid *)0x0) {
        pcStack_3e4 = (code *)0x8;
        __this_14 = (UIDragGrid *)func_0x00e899f0();
      }
      pcStack_3e4 = (code *)0x9;
      pvVar15 = UIDragGrid::GetElements(__this_14,(void *)0x0);
      if (pvVar15 == (void *)0x0) {
        pcStack_3e4 = (code *)0xd;
        func_0x00e899f0();
      }
      else {
        iStack_4a0 = 0;
      }
      while( true ) {
        pcStack_3e4 = (code *)0xe;
        func_0x00e97d5c(&uStack_404,0x14,pvVar15);
        pcStack_3e4 = (code *)0xf;
        iVar10 = (*(code *)*puStack_400)(uStack_404);
        if (iVar10 <= iStack_4a0) break;
        pcStack_3e4 = (code *)0xa;
        func_0x00e97d5c(&uStack_40c,0x1f,pvVar15);
        pcStack_3e4 = (code *)0xb;
        iVar10 = (*(code *)*puStack_408)(uStack_40c,iStack_4a0);
        if (iVar10 == 0) {
          pcStack_3e4 = (code *)0xc;
          iVar10 = func_0x00e899f0();
        }
        *(undefined1 *)(iVar10 + 0x18) = 0;
        iStack_4a0 = iStack_4a0 + 1;
      }
    }
    puVar26 = (undefined4 *)0x0;
    uVar21 = 1;
    pcVar24 = (code *)0xffffffff;
    pcStack_3e4 = (code *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
    if (iVar10 != 0) {
      pcStack_3e4 = (code *)0xffffffff;
      func_0x00e97d9c(&uStack_3f4,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_3e4 = (code *)0xffffffff;
      (**(code **)pcStack_3f0)(uStack_3f4);
      goto LAB_0009c0c2;
    }
  }
  pcStack_3e4 = pcVar24;
  pUVar9 = (UISliderStorage *)func_0x00e899f0();
  pUVar18 = (UIScroller *)*extraout_r2_04;
  uStackY_4d8 = extraout_r2_04[2];
  puVar28 = extraout_r2_04 + 3;
  iVar10 = extraout_r3 << 4;
  iStackY_4dc = extraout_r3 << 0x17;
  uStackY_4d4 = 0x9c1a1;
  uVar13 = 0x141c7c4;
  uVar34 = CONCAT44(iVar10,iVar10);
  uStackY_4fc = unaff_d8;
  uStackY_4f4 = unaff_d10;
  puStackY_4ec = puVar26;
  puStackY_4e8 = puVar20;
  puStackY_4e4 = puVar23;
  uStackY_4e0 = uVar21;
  if (cRam0141c7c4 == '\0') {
    uVar21 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar21;
    cRam0141c7c4 = '\x01';
  }
  uVar35 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),in_stack_fffffb30);
  puStackY_50c = in_stack_fffffb30;
  if (pUVar18 == pUVar9->m_scroller) {
    if (puVar28 == (undefined4 *)0x3) {
      if (pUVar9->m_PropsPanels != (void *)0x0) {
        func_0x00e97d5c(&uStackY_504,0x14);
        uVar21 = (*(code *)*puStackY_500)(uStackY_504);
        uVar36 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
        uVar13 = func_0x00e0bf50((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),iVar10,(int)uVar36);
        if (pUVar9->m_Parent != (void *)0x0) {
          uVar34 = func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
          puStackY_508 = puStackY_500;
          (*(code *)*puStackY_500)
                    ((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),uStackY_504,pUVar9,1,uVar13);
          SetAllEnable(pUVar9,false,method_01);
          uVar34 = FPToFixed(CONCAT44(uVar13,uVar13),0,0,3,0x20);
          SetEnable(pUVar9,(int)uVar34,true,method_02);
          pUVar9->m_selectPanel = (int)uVar34;
          return;
        }
      }
      goto LAB_0009c420;
    }
  }
  else {
    if (puVar28 == (undefined4 *)0x3) {
      if (pUVar9->m_Parent == (void *)0x0) goto LAB_0009c420;
      iVar10 = pUVar9->m_selectPanel;
      func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar10 = iVar10 * 9;
      uVar21 = 2;
      uVar36 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      pcVar24 = (code *)*puStackY_500;
      puStackY_508 = puStackY_500;
      uVar34 = FloatVectorAdd(uVar36,uVar34,2);
      iVar10 = (int)uVar34;
      uVar34 = FloatVectorAdd(uVar36,uVar35,2);
      puStackY_50c = (undefined4 *)uVar34;
    }
    else {
      switch(extraout_r2_04) {
      case (undefined4 *)0xfffffff4:
        if (pUVar9->m_Parent == (void *)0x0) {
LAB_0009c420:
          puVar26 = (undefined4 *)func_0x00e899f0();
          uStackY_510 = 0x9c425;
          puStackY_57c = auStackY_5f0;
          uVar25 = (uint)bRam0141c7c8;
          puStackY_58c = PTR____gxx_personality_sj0_0127c070;
          puStackY_588 = &UNK_0125850c;
          puStackY_580 = &UNK_0009c5eb;
          ppuStackY_584 = &puStackY_514;
          uStackY_570 = uVar35;
          uStackY_568 = unaff_d9;
          uStackY_560 = uVar34;
          uStackY_558 = unaff_d11;
          pvStackY_550 = unaff_s24;
          uStackY_54c = unaff_s25;
          uStackY_548 = unaff_s26;
          pUStackY_544 = unaff_s27;
          uStackY_540 = unaff_d14;
          uStackY_538 = unaff_d15;
          pUStackY_52c = pUVar9;
          iStackY_528 = iVar10;
          pvStackY_524 = pvVar17;
          pUStackY_520 = pUVar18;
          uStackY_51c = uVar13;
          puStackY_518 = puVar28;
          puStackY_514 = &uStackY_4d8;
          func_0x00e0bfbc(auStackY_5a4);
          if (uVar25 == 0) {
            uVar25 = 0xffffffff;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0x483);
            *(undefined4 *)PTR_DAT_0127d200 = uVar21;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar21;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e864(0x80000296);
            *(undefined4 *)PTR_DAT_0127d2d4 = uVar21;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e864(0x80000297);
            *(undefined4 *)PTR_DAT_0127d1b4 = uVar21;
            uStackY_5a0 = 0xffffffff;
            uVar21 = func_0x00e8e864(0x80000298);
            *(undefined4 *)PTR_DAT_0127d168 = uVar21;
            bRam0141c7c8 = 1;
          }
          uStackY_5b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStackY_5b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStackY_5b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar23 = &uStackY_5bc;
          uStackY_5bc = 0;
          puVar20 = puVar26 + 0x21;
          if ((void *)*puVar20 == (void *)0x0) {
            uStackY_5a0 = 0xffffffff;
            func_0x00e899f0();
            uStackY_5a0 = 0xffffffff;
            func_0x00e0bfa0();
          }
          else {
            puVar26 = &uStackY_5cc;
            uStackY_5a0 = 0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar26,(void *)*puVar20);
            uStackY_5bc = uStackY_5cc;
            uStackY_5b8 = uStackY_5c8;
            uStackY_5b4 = uStackY_5c4;
            uStackY_5b0 = uStackY_5c0;
            puStackY_5e0 = (undefined4 *)PTR_DAT_0127d168;
            puStackY_5e8 = (undefined4 *)PTR_DAT_0127d1b4;
            while( true ) {
              uStackY_5a0 = 8;
              bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStackY_5bc,(void *)*puStackY_5e0);
              if (!bVar8) break;
              uStackY_5a0 = 9;
              pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStackY_5bc,(void *)*puStackY_5e8);
              if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
                uStackY_5a0 = 1;
                pUVar14 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
              }
              uVar34 = CONCAT44(pUVar14[1].minWidth,pUVar14);
              if (pUVar14[1].minWidth == 0.0) {
                uStackY_5a0 = 2;
                uVar34 = func_0x00e899f0();
              }
              iStackY_5e4 = (int)uVar34;
              pUVar11 = *(UIControl **)((int)((ulonglong)uVar34 >> 0x20) + 0x54);
              if (pUVar11 == (UIControl *)0x0) {
                uStackY_5a0 = 3;
                pUVar11 = (UIControl *)func_0x00e899f0();
              }
              uStackY_5a0 = 4;
              UIControl::set_Visible(pUVar11,false,(void *)0x0);
              iVar10 = *(int *)(iStackY_5e4 + 0x3c);
              if (iVar10 == 0) {
                uStackY_5a0 = 5;
                iVar10 = func_0x00e899f0();
              }
              pUVar11 = *(UIControl **)(iVar10 + 0x54);
              if (pUVar11 == (UIControl *)0x0) {
                uStackY_5a0 = 6;
                pUVar11 = (UIControl *)func_0x00e899f0();
              }
              uStackY_5a0 = 7;
              UIControl::set_Id(pUVar11,-1,(void *)0x0);
            }
            pUVar9 = (UISliderStorage *)0x0;
            puVar23 = (undefined4 *)0x1;
            uVar25 = 0xffffffff;
            uStackY_5dc = uStackY_5bc;
            uStackY_5d8 = uStackY_5b8;
            uStackY_5d4 = uStackY_5b4;
            uStackY_5d0 = uStackY_5b0;
            uStackY_5a0 = 0xffffffff;
            iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d200);
            if (iVar10 != 0) {
              uStackY_5a0 = 0xffffffff;
              func_0x00e97d9c(&uStackY_5ac,0,*(undefined4 *)PTR_DAT_0127c314);
              uStackY_5a0 = 0xffffffff;
              (*(code *)*puStackY_5a8)(uStackY_5ac);
              func_0x00e0bfa4(auStackY_5a4);
              return;
            }
          }
          uStackY_5a0 = uVar25;
          func_0x00e899f0();
          uStackY_5a0 = 0xffffffff;
          uVar34 = func_0x00085808(pUVar9);
          pvVar17 = (void *)((ulonglong)uVar34 >> 0x20);
          puVar20 = (undefined4 *)uVar34;
          *puVar20 = puVar26;
          puVar20[1] = puVar23;
          puVar20[2] = &puStackY_514;
          iStackY_5fc = uVar25 << 5;
          uStackY_5f4 = 0x9c6c3;
          puStackY_604 = puVar26;
          puStackY_600 = puVar23;
          ppuStackY_5f8 = &puStackY_514;
          ClearSelected((UISliderStorage *)(puVar20 + 3),pvVar17);
          if (puVar20[0x24] != 0) {
            func_0x00e97d5c(&uStackY_60c,0x1f);
            iVar10 = (*(code *)*puStackY_608)(uStackY_60c,(int)pvVar17 / 9);
            if (iVar10 != 0) {
              iVar10 = *(int *)(iVar10 + 0x3c);
              pUVar11 = (UIControl *)0x0;
              if (iVar10 != 0) {
                pUVar11 = *(UIControl **)(iVar10 + 0x54);
              }
              if ((iVar10 != 0 && pUVar11 != (UIControl *)0x0) &&
                 (UIControl::set_Visible(pUVar11,true,(void *)0x0), puVar20[0x24] != 0)) {
                func_0x00e97d5c(&uStackY_60c,0x1f);
                iVar10 = (*(code *)*puStackY_608)(uStackY_60c,(int)pvVar17 / 9);
                if (iVar10 != 0) {
                  iVar10 = *(int *)(iVar10 + 0x3c);
                  pUVar11 = (UIControl *)0x0;
                  if (iVar10 != 0) {
                    pUVar11 = *(UIControl **)(iVar10 + 0x54);
                  }
                  if (iVar10 != 0 && pUVar11 != (UIControl *)0x0) {
                    UIControl::set_Id(pUVar11,(int)pvVar17 % 9,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
          pUVar11 = (UIControl *)func_0x00e899f0();
          if (cRam0141c7cc == '\x01') {
            uVar21 = *(undefined4 *)PTR_DAT_0127d3b0;
          }
          else {
            uVar21 = func_0x00e8e7f8(0x3c6);
            *(undefined4 *)PTR_DAT_0127d3b0 = uVar21;
            cRam0141c7cc = '\x01';
          }
          uVar34 = func_0x00e919f4(uVar21);
          UIScroller::_ctor((UIScroller *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
          pUVar11[1].m_Parent = (UIScroller *)uVar34;
          if (cRam0141c68c == '\x01') {
            uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
          }
          else {
            uVar21 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar21;
            cRam0141c68c = '\x01';
          }
          __this_11 = (System_Collections_ArrayList *)func_0x00e919f4(uVar21);
          System.Collections.ArrayList::_ctor(__this_11,(void *)0x0);
          pUVar11[1].klass = __this_11;
          UIControl::_ctor(pUVar11,(void *)0x0);
          UIControl::set_Visible(pUVar11,false,(void *)0x0);
          pUVar11->m_Enable = false;
          return;
        }
        iVar10 = pUVar9->m_selectPanel;
        func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar21 = 6;
        uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar24 = (code *)*puStackY_500;
        puStackY_508 = puStackY_500;
        uVar34 = FloatVectorAdd(uVar35,uVar34,2);
        iVar10 = (int)uVar34;
        break;
      case (undefined4 *)0xfffffff5:
        if (pUVar9->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar9->m_selectPanel;
        func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar21 = 4;
        uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar24 = (code *)*puStackY_500;
        puStackY_508 = puStackY_500;
        uVar34 = FloatVectorAdd(uVar35,uVar34,2);
        iVar10 = (int)uVar34;
        break;
      case (undefined4 *)0xfffffff6:
        if (pUVar9->m_Parent == (void *)0x0) goto LAB_0009c420;
        uVar34 = func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
        uVar21 = 5;
        pcVar24 = (code *)*puStackY_500;
        puStackY_508 = puStackY_500;
        break;
      default:
        goto LAB_0009c340;
      case (undefined4 *)0xfffffff8:
        if (pUVar9->m_Parent == (void *)0x0) goto LAB_0009c420;
        iVar10 = pUVar9->m_selectPanel;
        func_0x00e97d9c(&uStackY_504,1,*(undefined4 *)PTR_DAT_0127d394);
        iVar10 = iVar10 * 9;
        uVar21 = 3;
        uVar36 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        pcVar24 = (code *)*puStackY_500;
        puStackY_508 = puStackY_500;
        uVar34 = FloatVectorAdd(uVar36,uVar34,2);
        iVar10 = (int)uVar34;
        uVar34 = FloatVectorAdd(uVar36,uVar35,2);
        puStackY_50c = (undefined4 *)uVar34;
      }
    }
    (*pcVar24)((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),uStackY_504,pUVar9,uVar21,iVar10);
  }
LAB_0009c340:
  return;
}
