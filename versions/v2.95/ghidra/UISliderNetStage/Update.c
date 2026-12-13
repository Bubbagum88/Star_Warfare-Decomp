// UISliderNetStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNetStage__Update (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8fd3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Update(UISliderNetStage *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  UnityEngine_Rect *method_00;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UISliderNetStage_UIStageIcon *__this_01;
  UIScroller *pUVar4;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  int iVar5;
  int iVar6;
  UIControl *pUVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  int iVar10;
  int iVar11;
  void *method_01;
  bool value;
  void *method_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 *puVar12;
  UISliderNetStage_UIStageIcon *unaff_r5;
  undefined4 uVar13;
  undefined4 *puVar14;
  UISliderNetStage_UIStageIcon *unaff_r6;
  code *pcVar15;
  uint uVar16;
  undefined4 *puVar17;
  UISliderNetStage_UIStageIcon *unaff_r8;
  undefined4 *puVar18;
  float unaff_r11;
  float fVar19;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  float value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  undefined1 auVar20 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  undefined1 auVar21 [16];
  UnityEngine_Rect UVar22;
  undefined1 extraout_var_10 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_10;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect clip_rect;
  float left;
  float r;
  float r_00;
  float top;
  float g;
  float g_00;
  float width;
  float b;
  float b_00;
  float height;
  float a;
  float a_00;
  void *pvVar30;
  void *pvVar31;
  void *pvVar32;
  UISliderNetStage_UIStageIcon *pUVar33;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_41c;
  undefined4 *puStack_418;
  void *pvStack_414;
  void *pvStack_410;
  undefined4 uStack_40c;
  undefined4 *puStack_408;
  int iStack_404;
  undefined4 *puStack_400;
  undefined4 *puStack_3fc;
  int *piStack_3f8;
  undefined4 uStack_3f4;
  undefined4 *in_stack_fffffc10;
  undefined4 *method_03;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 uStack_3a4;
  undefined4 *puStack_3a0;
  UIPanelX *pUStack_39c;
  undefined1 auStack_398 [4];
  undefined4 *puStack_394;
  undefined *puStack_380;
  undefined *puStack_37c;
  int *piStack_378;
  undefined *puStack_374;
  undefined1 *puStack_370;
  undefined4 uStack_364;
  int iStack_360;
  int iStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 *puStack_34c;
  undefined4 *puStack_348;
  int iStack_344;
  void *pvStack_340;
  void *pvStack_33c;
  void *pvStack_338;
  UISliderNetStage_UIStageIcon *pUStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  UISliderNetStage_UIStageIcon *pUStack_300;
  int iStack_2fc;
  int iStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  int aiStack_2e8 [2];
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined1 auStack_2a4 [4];
  uint uStack_2a0;
  undefined *puStack_28c;
  undefined *puStack_288;
  undefined1 ****ppppuStack_284;
  undefined *puStack_280;
  undefined1 *puStack_27c;
  void *pvStack_270;
  void *pvStack_26c;
  void *pvStack_268;
  UISliderNetStage_UIStageIcon *pUStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  UISliderNetStage_UIStageIcon *pUStack_228;
  int iStack_224;
  int iStack_220;
  undefined4 uStack_218;
  UISliderNetStage_UIStageIcon *pUStack_214;
  undefined1 ***pppuStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_204;
  UISliderNetStage_UIStageIcon *pUStack_200;
  UISliderNetStage_UIStageIcon *pUStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  void *pvStack_1e8;
  void *pvStack_1e4;
  UISliderNetStage_UIStageIcon *pUStack_1e0;
  UISliderNetStage *pUStack_1dc;
  float fStack_1d8;
  UISliderNetStage_UIStageIcon *pUStack_1d4;
  UISliderNetStage_UIStageIcon *pUStack_1d0;
  UISliderNetStage_UIStageIcon *pUStack_1cc;
  undefined1 *puStack_1c8;
  undefined4 uStack_1c4;
  UISliderNetStage_UIStageIcon *pUStack_1c0;
  undefined4 uStack_1bc;
  int iStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  UIImage *pUStack_170;
  UnityEngine_Rect *pUStack_16c;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  void *pvStack_138;
  undefined4 uStack_134;
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [20];
  void *pvStack_114;
  void *pvStack_110;
  UISliderNetStage_UIStageIcon *pUStack_10c;
  undefined1 auStack_108 [20];
  void *pvStack_f4;
  void *pvStack_f0;
  UISliderNetStage_UIStageIcon *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  undefined1 auStack_e0 [24];
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  UISliderNetStage_UIStageIcon *pUStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  UISliderNetStage_UIStageIcon *pUStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  UISliderNetStage_UIStageIcon *pUStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  UISliderNetStage_UIStageIcon *pUStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  UISliderNetStage_UIStageIcon *pUStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  UISliderNetStage_UIStageIcon *pUStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  __this_01 = (UISliderNetStage_UIStageIcon *)(auStack_60 + 0x20);
  pvVar30 = (void *)0x0;
  pvVar31 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar32 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar33 = *(UISliderNetStage_UIStageIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_c4 = pvVar31;
  pvStack_c0 = pvVar32;
  pUStack_bc = pUVar33;
  pvStack_b4 = pvVar31;
  pvStack_b0 = pvVar32;
  pUStack_ac = pUVar33;
  pvStack_a4 = pvVar31;
  pvStack_a0 = pvVar32;
  pUStack_9c = pUVar33;
  pvStack_94 = pvVar31;
  pvStack_90 = pvVar32;
  pUStack_8c = pUVar33;
  pvStack_84 = pvVar31;
  pvStack_80 = pvVar32;
  pUStack_7c = pUVar33;
  pvStack_74 = pvVar31;
  pvStack_70 = pvVar32;
  pUStack_6c = pUVar33;
  if (__this->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_68,0x17);
    (*(code *)*puStack_64)(uStack_68);
    if (__this->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_68,6);
      fVar19 = (float)(*(code *)*puStack_64)(uStack_68);
      if (__this->m_scroller != (UIScroller *)0x0) {
        pUStack_1c0 = (UISliderNetStage_UIStageIcon *)0x0;
        UVar22.m_XMin =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar19,extraout_var._0_4_,extraout_var._4_4_,
                        (void *)__this->m_scroller->m_ScrollerPos);
        UVar22.m_YMin = (float)extraout_var_00._0_4_;
        UVar22.m_Width = (float)extraout_var_00._4_4_;
        UVar22.m_Height = (float)extraout_var_00._8_4_;
        if (__this->m_scroller != (UIScroller *)0x0) {
          __this_01 = (UISliderNetStage_UIStageIcon *)&__this->m_showRect;
          pUStack_16c = (UnityEngine_Rect *)__this_01;
          __this_02.m_XMin = UnityEngine.Rect::get_x(UVar22,__this_01);
          __this_02.m_YMin = (float)extraout_var_01._0_4_;
          __this_02.m_Width = (float)extraout_var_01._4_4_;
          __this_02.m_Height = (float)extraout_var_01._8_4_;
          __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,__this_01);
          __this_03.m_YMin = (float)extraout_var_02._0_4_;
          __this_03.m_Width = (float)extraout_var_02._4_4_;
          __this_03.m_Height = (float)extraout_var_02._8_4_;
          __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,__this_01);
          __this_04.m_YMin = (float)extraout_var_03._0_4_;
          __this_04.m_Width = (float)extraout_var_03._4_4_;
          __this_04.m_Height = (float)extraout_var_03._8_4_;
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          UnityEngine.Rect::get_height(__this_04,__this_01);
          unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          if (__this->m_StageIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_68,0x14);
            iStack_184 = (*(code *)*puStack_64)(uStack_68);
            if (0 < iStack_184) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3e4ccccd);
              unaff_d13 = 0x3f8000003f800000;
              unaff_r6 = (UISliderNetStage_UIStageIcon *)0x0;
              uStack_180 = FixedToFP(CONCAT44(iStack_184,iStack_184),0,0,0,0x20);
              do {
                if (__this->m_StageIcons == (void *)0x0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_68,0x1f);
                __this_01 = (UISliderNetStage_UIStageIcon *)
                            (*(code *)*puStack_64)(uStack_68,unaff_r6);
                pUVar4 = (UIScroller *)0x0;
                if (__this_01 != (UISliderNetStage_UIStageIcon *)0x0) {
                  pUVar4 = __this->m_scroller;
                }
                if (__this_01 == (UISliderNetStage_UIStageIcon *)0x0 || pUVar4 == (UIScroller *)0x0)
                goto LAB_00094238;
                pUStack_170 = __this_01->m_Lock;
                fVar19 = pUVar4->m_Spacing;
                unaff_r8 = (UISliderNetStage_UIStageIcon *)__this_01->m_background;
                pUStack_1c0 = (UISliderNetStage_UIStageIcon *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_00,extraout_var_04._0_4_,extraout_var_04._4_4_,
                           (void *)pUVar4->m_ScrollerPos);
                __this_05.m_XMin = (float)__this->m_IconHeight;
                __this_05.m_YMin = (float)extraout_var_05._0_4_;
                __this_05.m_Width = (float)extraout_var_05._4_4_;
                __this_05.m_Height = (float)extraout_var_05._8_4_;
                uVar34 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
                uVar34 = FloatVectorMult(uVar34,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar19)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(__this_05._0_8_,0,0,0,0x20);
                uVar34 = FloatVectorAdd(unaff_d10,uVar34,2);
                uVar34 = FloatVectorSub(uVar34,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar35 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar34,uVar35,2);
                UnityEngine.Rect::get_y(__this_05,pUStack_16c);
                __this_06._8_8_ = FloatVectorAdd(unaff_d11,unaff_d14,2);
                __this_06.m_YMin = extraout_r0_02;
                __this_06.m_XMin = extraout_r0_02;
                if (extraout_r0_02 <= (float)__this_06._8_8_) {
                  unaff_r5 = (UISliderNetStage_UIStageIcon *)__this->m_IconHeight;
                  UnityEngine.Rect::get_y(__this_06,pUStack_16c);
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  auVar20._0_4_ = __this->m_scroller->m_Spacing;
                  auVar20._4_12_ = extraout_var_07;
                  uVar34 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar35 = FloatVectorMult(uStack_180,auVar20._0_8_,2,0x20);
                  __this_08._8_8_ = FloatVectorAdd(unaff_d14,uVar34,2);
                  __this_08._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar35,2)
                  ;
                  if ((float)__this_08._0_8_ < (float)__this_08._8_8_) {
                    unaff_r5 = (UISliderNetStage_UIStageIcon *)__this->m_IconHeight;
                    UnityEngine.Rect::get_y(__this_08,pUStack_16c);
                    if (__this->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                    __this_09.m_XMin = __this->m_scroller->m_Spacing;
                    __this_09.m_YMin = (float)extraout_var_08._0_4_;
                    __this_09.m_Width = (float)extraout_var_08._4_4_;
                    __this_09.m_Height = (float)extraout_var_08._8_4_;
                    uVar34 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                    uVar35 = FloatVectorMult(uStack_180,__this_09._0_8_,2,0x20);
                    uVar34 = FloatVectorAdd(unaff_d14,uVar34,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar35,2);
                    UnityEngine.Rect::get_y(__this_09,pUStack_16c);
                    auVar21._0_4_ = __this->m_IconHeight;
                    auVar21._4_12_ = extraout_var_09;
                    uVar35 = FloatVectorSub(uVar34,unaff_d11,2,0x20);
                    uVar34 = FixedToFP(auVar21._0_8_,0,0,0,0x20);
                    uVar34 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar34,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar35,uVar34,2);
                  }
                }
                else {
                  UnityEngine.Rect::get_y(__this_06,pUStack_16c);
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  uStack_178 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  __this_07.m_XMin = __this->m_scroller->m_Spacing;
                  __this_07.m_YMin = (float)extraout_var_06._0_4_;
                  __this_07.m_Width = (float)extraout_var_06._4_4_;
                  __this_07.m_Height = (float)extraout_var_06._8_4_;
                  unaff_d11 = FloatVectorMult(uStack_180,__this_07._0_8_,2,0x20);
                  UnityEngine.Rect::get_y(__this_07,pUStack_16c);
                  uVar35 = FloatVectorAdd(uStack_178,unaff_d11,2);
                  uVar34 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar35,uVar34,2,0x20);
                }
                uStack_178 = CONCAT44(uStack_178._4_4_,unaff_r6);
                if (unaff_r8 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_00094238;
                UVar22 = UIImage::get_Rect((UIImage *)(auStack_e0 + 8),unaff_r8);
                method_00 = pUStack_16c;
                UnityEngine.Rect::get_x(UVar22,pUStack_16c);
                auVar23._0_4_ = __this->m_IconWidth;
                auVar23._4_12_ = extraout_var_10;
                auVar24._12_4_ = extraout_var_10._8_4_;
                auVar24._0_8_ = auVar23._0_8_;
                auVar24._8_4_ = __this->m_IconHeight;
                __this_10._8_8_ = auVar24._8_8_;
                FixedToFP(auVar24._0_8_,0,0,0,0x20);
                unaff_r6 = (UISliderNetStage_UIStageIcon *)0x0;
                uStack_1bc = 0;
                __this_10._0_8_ = FixedToFP(__this_10._8_8_,0,0,0,0x20);
                pUStack_1c0 = (UISliderNetStage_UIStageIcon *)__this_10._0_8_;
                pvStack_e8 = pvVar30;
                pvStack_e4 = pvVar31;
                auStack_e0._0_4_ = pvVar32;
                auStack_e0._4_4_ = pUVar33;
                UnityEngine.Rect::_ctor(__this_10,left,top,width,height,&pvStack_e8);
                pUStack_1c0 = (UISliderNetStage_UIStageIcon *)auStack_e0._4_4_;
                UISliderNetStage.UIStageIcon::set_Rect(__this_01,__this_10,pvStack_e8);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->m_IconHeight);
                UnityEngine.Rect::get_height(__this_10,method_00);
                UVar22 = UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),unaff_r8);
                pvStack_98 = (void *)auStack_108._16_4_;
                pvStack_94 = pvStack_f4;
                pvStack_90 = pvStack_f0;
                pUStack_8c = pUStack_ec;
                UnityEngine.Rect::get_x(UVar22,&pvStack_98);
                UVar22 = UIImage::get_Rect((UIImage *)auStack_108,unaff_r8);
                pvStack_a8 = (void *)auStack_108._0_4_;
                pvStack_a4 = (void *)auStack_108._4_4_;
                pvStack_a0 = (void *)auStack_108._8_4_;
                pUStack_9c = (UISliderNetStage_UIStageIcon *)auStack_108._12_4_;
                UnityEngine.Rect::get_width(UVar22,&pvStack_a8);
                UVar22 = UIImage::get_Rect((UIImage *)(auStack_128 + 0x10),unaff_r8);
                pvStack_b8 = (void *)auStack_128._16_4_;
                pvStack_b4 = pvStack_114;
                pvStack_b0 = pvStack_110;
                pUStack_ac = pUStack_10c;
                UnityEngine.Rect::get_y(UVar22,&pvStack_b8);
                UVar22 = UIImage::get_Rect((UIImage *)auStack_128,unaff_r8);
                pvStack_c8 = (void *)auStack_128._0_4_;
                pvStack_c4 = (void *)auStack_128._4_4_;
                pvStack_c0 = (void *)auStack_128._8_4_;
                pUStack_bc = (UISliderNetStage_UIStageIcon *)auStack_128._12_4_;
                UnityEngine.Rect::get_height(UVar22,&pvStack_c8);
                uVar34 = FixedToFP(unaff_d11,0,0,0,0x20);
                auVar25._4_4_ = extraout_r0_08;
                auVar25._0_4_ = extraout_r0_08;
                uVar34 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar34 = FloatVectorAdd(unaff_d14,uVar34,2);
                uVar34 = FloatVectorSub(unaff_d10,uVar34,2,0x20);
                auVar25._8_8_ = FloatVectorAbsolute(uVar34,4);
                clip_rect._4_12_ = auVar25._4_12_;
                clip_rect.m_XMin = (float)auVar25._8_8_ / extraout_r0_08;
                uVar34 = FloatVectorSub(0x3f8000003f800000,clip_rect._0_8_,2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar34,2,0x20);
                unaff_r11 = extraout_r0_08;
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pUStack_1c0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_1bc = 0;
                  UnityEngine.Color::_ctor((UnityEngine_Color)clip_rect,r,g,b,a,&pvStack_78);
                  pUStack_1c0 = pUStack_6c;
                  uStack_1bc = 0;
                  UIImage::SetColor((UIImage *)unaff_r8,(UnityEngine_Color)clip_rect,pvStack_78);
                  auVar26._4_12_ = clip_rect._4_12_;
                  auVar26._0_4_ = __this->m_IconWidth;
                  auVar27._12_4_ = clip_rect.m_Height;
                  auVar27._0_8_ = auVar26._0_8_;
                  auVar27._8_4_ = __this->m_IconHeight;
                  uVar34 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
                  uStack_12c = 0;
                  uVar35 = FixedToFP(auVar27._8_8_,0,0,0,0x20);
                  pvStack_130 = (void *)0x0;
                  clip_rect._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d14,uVar34,2,0x20);
                  clip_rect._8_8_ = FloatVectorMult(unaff_d14,uVar35,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (clip_rect._0_8_,(float)clip_rect._8_8_,
                             (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_130);
                  UIImage::SetSize((UIImage *)unaff_r8,clip_rect._0_8_,pvStack_130);
                  unaff_r5 = (UISliderNetStage_UIStageIcon *)&__this_01->m_bLock;
                  if (*(bool *)unaff_r5 != false) {
                    auVar28._4_12_ = clip_rect._4_12_;
                    auVar28._0_4_ = __this->m_LockIconWidth;
                    auVar29._12_4_ = clip_rect.m_Height;
                    auVar29._0_8_ = auVar28._0_8_;
                    auVar29._8_4_ = __this->m_LockIconHeight;
                    uVar34 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
                    uStack_134 = 0;
                    uVar35 = FixedToFP(auVar29._8_8_,0,0,0,0x20);
                    pvStack_138 = (void *)0x0;
                    uVar34 = FloatVectorMult(unaff_d14,uVar34,2,0x20);
                    uVar35 = FloatVectorMult(unaff_d14,uVar35,2,0x20);
                    uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                    uVar35 = FPToFixed(uVar35,0,0,3,0x20);
                    clip_rect._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar34,0,0,0,0x20);
                    clip_rect._8_8_ = FixedToFP(uVar35,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor
                              (clip_rect._0_8_,(float)clip_rect._8_8_,
                               (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_138);
                    if (pUStack_170 == (UIImage *)0x0) goto LAB_00094238;
                    UIImage::SetSize(pUStack_170,clip_rect._0_8_,pvStack_138);
                  }
                }
                unaff_r5 = (UISliderNetStage_UIStageIcon *)&__this_01->m_bLock;
                if (*(bool *)unaff_r5 != false) {
                  UnityEngine.Color::get_gray(auStack_148,(void *)0x0);
                  UnityEngine.Color::get_gray(auStack_158,(void *)0x0);
                  unaff_r11 = 0.0;
                  clip_rect = (UnityEngine_Rect)UnityEngine.Color::get_gray(auStack_168,(void *)0x0)
                  ;
                  pUStack_1c0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_1bc = 0;
                  unaff_r5 = (UISliderNetStage_UIStageIcon *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)clip_rect,r_00,g_00,b_00,a_00,&pvStack_88);
                  pUStack_1c0 = pUStack_7c;
                  uStack_1bc = 0;
                  UIImage::SetColor((UIImage *)unaff_r8,(UnityEngine_Color)clip_rect,pvStack_88);
                }
                unaff_r6 = (UISliderNetStage_UIStageIcon *)0x0;
                pUStack_1c0 = (UISliderNetStage_UIStageIcon *)(__this->m_showRect).m_Height;
                uStack_1bc = 0;
                UIControlVisible::SetClip
                          ((UIControlVisible *)unaff_r8,clip_rect,
                           (void *)(__this->m_showRect).m_XMin);
                if (pUStack_170 == (UIImage *)0x0) goto LAB_00094238;
                unaff_r8 = (UISliderNetStage_UIStageIcon *)(__this->m_showRect).m_Height;
                uStack_1bc = 0;
                pUStack_1c0 = unaff_r8;
                UIControlVisible::SetClip
                          ((UIControlVisible *)pUStack_170,clip_rect,
                           (void *)(__this->m_showRect).m_XMin);
                __this_01->m_size = (float)unaff_d14;
                Sort(__this,__this_01,method_02);
                unaff_r6 = (UISliderNetStage_UIStageIcon *)((int)uStack_178 + 1);
              } while ((int)unaff_r6 < iStack_184);
            }
            return;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar34 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar34 >> 0x20);
  iVar10 = (int)uVar34;
  uStack_1c4 = 0x9423d;
  pvStack_1e8 = pvVar30;
  pvStack_1e4 = pvVar31;
  pUStack_1e0 = unaff_r8;
  pUStack_1dc = __this;
  fStack_1d8 = unaff_r11;
  pUStack_1d4 = __this_01;
  pUStack_1d0 = unaff_r5;
  pUStack_1cc = unaff_r6;
  puStack_1c8 = auStack_60 + 0x58;
  if (*(int *)(iVar10 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_1f0,0x14);
    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0);
    if (iVar5 == 0) {
      if (*(int *)(iVar10 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_1f0,0x16);
        (*(code *)*puStack_1ec)(uStack_1f0,iVar11);
        return;
      }
    }
    else {
      iVar5 = extraout_r2;
      if (iVar11 != 0) {
        iVar5 = *(int *)(iVar10 + 0x40);
      }
      if (iVar11 != 0 && iVar5 != 0) {
        pvVar30 = *(void **)(iVar11 + 0x48);
        func_0x00e97d5c(&uStack_1f0,0x14);
        __this_01 = (UISliderNetStage_UIStageIcon *)(*(code *)*puStack_1ec)(uStack_1f0);
        if (*(int *)(iVar10 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_1f0,0x1f);
          iVar6 = (*(code *)*puStack_1ec)(uStack_1f0,0);
          iVar5 = extraout_r2_00;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar10 + 0x40);
          }
          if (iVar6 != 0 && iVar5 != 0) {
            if ((float)pvVar30 <= *(float *)(iVar6 + 0x48)) {
              func_0x00e97d5c(&uStack_1f0,0x1d);
              __this_01 = (UISliderNetStage_UIStageIcon *)0x0;
              pcVar15 = (code *)*puStack_1ec;
              goto LAB_0009439e;
            }
            unaff_r8 = (UISliderNetStage_UIStageIcon *)((int)&__this_01[-1].m_TouchFingerId + 3);
            func_0x00e97d5c(&uStack_1f0,0x1f);
            iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,unaff_r8);
            if (iVar5 != 0) {
              if (*(float *)(iVar5 + 0x48) <= (float)pvVar30) {
                if (*(int *)(iVar10 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_1f0,0x1d);
                  pcVar15 = (code *)*puStack_1ec;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)unaff_r8 < 2) {
                  __this_01 = (UISliderNetStage_UIStageIcon *)0x0;
                }
                else {
                  unaff_r5 = (UISliderNetStage_UIStageIcon *)0x0;
                  unaff_r6 = unaff_r8;
                  do {
                    if (*(int *)(iVar10 + 0x40) == 0) goto LAB_000943b0;
                    __this_01 = (UISliderNetStage_UIStageIcon *)((int)unaff_r8 / 2);
                    func_0x00e97d5c(&uStack_1f0,0x1f);
                    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,__this_01);
                    if (iVar5 == 0) goto LAB_000943b0;
                    if ((float)pvVar30 == *(float *)(iVar5 + 0x48)) break;
                    if (NAN((float)pvVar30) || NAN(*(float *)(iVar5 + 0x48))) {
                      unaff_r6 = __this_01;
                    }
                    else {
                      unaff_r5 = __this_01;
                    }
                    __this_01 = unaff_r5;
                    unaff_r8 = (UISliderNetStage_UIStageIcon *)
                               ((int)&unaff_r6->klass + (int)&__this_01->klass);
                    unaff_r5 = __this_01;
                  } while (1 < (int)unaff_r6 - (int)__this_01);
                }
                if (*(int *)(iVar10 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_1f0,0x1d);
                  __this_01 = (UISliderNetStage_UIStageIcon *)((int)&__this_01->klass + 1);
                  pcVar15 = (code *)*puStack_1ec;
LAB_0009439e:
                  (*pcVar15)(uStack_1f0,__this_01,iVar11);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar34 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uStack_1f4 = 0x943b5;
  pUStack_200 = __this_01;
  pUStack_1fc = unaff_r5;
  ppuStack_1f8 = &puStack_1c8;
  if (*(int *)((int)uVar34 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_208,0x1f);
    pUVar7 = (UIControl *)(*(code *)*puStack_204)(uStack_208,uVar8);
    if (pUVar7 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar7,value,(void *)0x0);
      return;
    }
  }
  uVar34 = func_0x00e899f0();
  puStack_2d8 = (undefined4 *)((ulonglong)uVar34 >> 0x20);
  uStack_20c = 0x943e7;
  ppppuStack_284 = &pppuStack_210;
  puStack_27c = (undefined1 *)&puStack_2e0;
  uVar13 = 0x141c744;
  uVar16 = (uint)bRam0141c744;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  puStack_288 = &UNK_01258348;
  puStack_280 = &UNK_00094551;
  pvStack_270 = pvVar30;
  pvStack_26c = pvVar31;
  pvStack_268 = pvVar32;
  pUStack_264 = pUVar33;
  uStack_260 = unaff_d10;
  uStack_258 = unaff_d11;
  uStack_250 = unaff_d12;
  uStack_248 = unaff_d13;
  uStack_240 = unaff_d14;
  uStack_238 = unaff_d15;
  pUStack_228 = unaff_r8;
  iStack_224 = iVar11;
  iStack_220 = iVar10;
  uStack_218 = uVar8;
  pUStack_214 = unaff_r6;
  pppuStack_210 = &ppuStack_1f8;
  func_0x00e0bfbc(auStack_2a4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar8;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar8;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar8;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar8;
    bRam0141c744 = 1;
  }
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2bc = 0;
  method_01 = *(void **)((int)uVar34 + 0x3c);
  if (method_01 == (void *)0x0) {
    uStack_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2bc,method_01);
    puStack_2d0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_2d4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_2a0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2bc,(void *)*puStack_2d0);
      if (!bVar3) break;
      uStack_2a0 = 4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_2bc,(void *)*puStack_2d4);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_2a0 = 1;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_2a0 = 2;
      UIControl::set_Enable((UIControl *)pUVar9,SUB41(puStack_2d8,0),(void *)0x0);
    }
    unaff_r8 = (UISliderNetStage_UIStageIcon *)0x0;
    uVar13 = 1;
    uVar16 = 0xffffffff;
    uStack_2cc = uStack_2bc;
    uStack_2c8 = uStack_2b8;
    uStack_2c4 = uStack_2b4;
    uStack_2c0 = uStack_2b0;
    uStack_2a0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      uStack_2a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2a0 = 0xffffffff;
      (*(code *)*puStack_2a8)(uStack_2ac);
      func_0x00e0bfa4(auStack_2a4);
      return;
    }
  }
  uStack_2a0 = uVar16;
  func_0x00e899f0();
  uStack_2a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_2a0 = 0xffffffff;
  uVar34 = func_0x00e0bfa0();
  puVar17 = puStack_2d4;
  puVar18 = puStack_2d8;
  uStack_364 = (undefined4)((ulonglong)uVar34 >> 0x20);
  pUStack_39c = (UIPanelX *)uVar34;
  aiStack_2e8[0] = (int)&uStack_238 + 2;
  iStack_2f4 = extraout_r3 << 4;
  iStack_2ec = extraout_r2_01 << 4;
  aiStack_2e8[1] = 0x94623;
  puStack_370 = auStack_398 + -0x58;
  iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c748;
  puVar14 = &uStack_364;
  puStack_348 = puStack_2d0;
  puStack_34c = puStack_2d4;
  puStack_350 = puStack_2d8;
  puStack_358 = puStack_2e0;
  puStack_354 = puStack_2dc;
  puVar12 = (undefined4 *)(uint)bRam0141c748;
  puStack_380 = PTR____gxx_personality_sj0_0127c070;
  puStack_37c = &UNK_0125835c;
  puStack_374 = &UNK_0009487f;
  piStack_378 = aiStack_2e8;
  iStack_360 = extraout_r2_01;
  iStack_35c = extraout_r3;
  iStack_344 = iVar5;
  pvStack_340 = pvVar30;
  pvStack_33c = pvVar31;
  pvStack_338 = pvVar32;
  pUStack_334 = pUVar33;
  uStack_330 = unaff_d10;
  uStack_328 = unaff_d11;
  uStack_320 = unaff_d12;
  uStack_318 = unaff_d13;
  uStack_310 = unaff_d14;
  uStack_308 = unaff_d15;
  pUStack_300 = unaff_r8;
  iStack_2fc = iVar11;
  iStack_2f8 = iVar10;
  uStack_2f0 = uVar13;
  func_0x00e0bfbc(auStack_398);
  if (puVar12 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)0xffffffff;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar13;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar13;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar13;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar13;
    bRam0141c748 = 1;
  }
  uStack_3b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3bc = 0;
  if (pUStack_39c[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    puStack_394 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_394 = (undefined4 *)uVar8;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    puStack_394 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_3a4,8);
    puVar18 = puStack_348;
    puVar14 = puStack_354;
    puVar12 = puStack_358;
    puVar17 = puStack_3a0;
    puStack_394 = (undefined4 *)0xffffffff;
    in_stack_fffffc10 = puStack_358;
    method_03 = puStack_3a0;
    (*(code *)*puStack_3a0)(uStack_3a4,uStack_364,iStack_360,iStack_35c);
    if (pUStack_39c[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_39c[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_39c[1].klass == (void *)0x0) goto LAB_000949ac;
    puStack_394 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3bc,pUStack_39c[1].klass);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        puStack_394 = (undefined4 *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_3bc,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
        puStack_394 = (undefined4 *)0x6;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_3bc,*(void **)puVar2);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_394 = (undefined4 *)0x1;
          func_0x00e899f0();
          pUVar9 = extraout_r2_02;
        }
        puStack_394 = (undefined4 *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
      } while (!bVar3);
      puStack_394 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_3ac,8,pUVar9);
      puVar18 = puStack_358;
      puStack_394 = (undefined4 *)0x4;
      in_stack_fffffc10 = puStack_358;
      method_03 = puStack_3a8;
      iVar10 = (*(code *)*puStack_3a8)(uStack_3ac,uStack_364,iStack_360,iStack_35c);
    } while (iVar10 == 0);
    puVar14 = (undefined4 *)0x1;
    puVar17 = (undefined4 *)0x81;
    while( true ) {
      uVar8 = 0;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar12 = (undefined4 *)0xffffffff;
      puStack_394 = (undefined4 *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar10 == 0) break;
      puStack_394 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_394 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3a0)(uStack_3a4);
      if ((puVar17 == (undefined4 *)0x71) || (puVar17 != (undefined4 *)0x81)) {
LAB_0009491e:
        touch.position.x = (float)iStack_360;
        touch.fingerId = uStack_364;
        touch.position.y = (float)iStack_35c;
        puStack_394 = (undefined4 *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_354;
        touch.deltaPosition.x = (float)puStack_358;
        touch.deltaTime = (float)puStack_350;
        touch.tapCount = (int)puStack_34c;
        touch.phase = (int)puStack_348;
        in_stack_fffffc10 = puStack_358;
        UIPanelX::HandleInput(pUStack_39c,touch,method_03);
      }
      func_0x00e0bfa4(auStack_398);
      if (iVar5 == iStack_344) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar17 = (undefined4 *)0x71;
      puVar14 = (undefined4 *)0x0;
    }
  }
  puStack_394 = puVar12;
  func_0x00e899f0();
  puStack_394 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_394 = (undefined4 *)0xffffffff;
  uVar34 = func_0x00085808(uVar8);
  pUVar7 = (UIControl *)((ulonglong)uVar34 >> 0x20);
  iVar10 = (int)uVar34;
  iStack_404 = (int)pUVar7 << 7;
  uStack_3f4 = 0x949db;
  pvStack_414 = pvVar30;
  pvStack_410 = pvVar31;
  uStack_40c = uVar8;
  puStack_408 = puVar18;
  puStack_400 = puVar14;
  puStack_3fc = puVar17;
  piStack_3f8 = aiStack_2e8;
  if (cRam0141c74c == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c74c = '\x01';
  }
  if (pUVar7 == *(UIControl **)(iVar10 + 0x44)) {
    if (extraout_r2_03 != 3) {
      return;
    }
    if (*(int *)(iVar10 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_41c,0x14);
      uVar8 = (*(code *)*puStack_418)(uStack_41c);
      iVar11 = *(int *)(iVar10 + 8);
      if (iVar11 != 0) {
        uVar34 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar8 = func_0x00e0bf50(extraout_r3_00,(int)uVar34);
        func_0x00e97d9c(&uStack_41c,1,*(undefined4 *)PTR_DAT_0127d394,iVar11);
        uVar13 = 1;
        pcVar15 = (code *)*puStack_418;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar7 != (UIControl *)0x0) {
    iVar5 = *(int *)(iVar10 + 8);
    iVar11 = UIControl::get_Id(pUVar7,(void *)0x0);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_41c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar13 = 0;
      pcVar15 = (code *)*puStack_418;
      uVar8 = (undefined4)uVar34;
LAB_00094ae0:
      (*pcVar15)(uStack_41c,iVar10,uVar13,uVar8,in_stack_fffffc10,puStack_418);
      return;
    }
  }
  pUVar7 = (UIControl *)func_0x00e899f0();
  pUVar7[1].m_Id = -1;
  if (cRam0141c68c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar8);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar7[1].klass = __this_00;
  UIControl::_ctor(pUVar7,(void *)0x0);
  UIControl::set_Visible(pUVar7,false,(void *)0x0);
  pUVar7->m_Enable = false;
  return;
}
