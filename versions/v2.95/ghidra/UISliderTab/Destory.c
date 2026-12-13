// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__Destory (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x9961c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Destory(UISliderTab *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 UVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  int iVar6;
  UIImage *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  UIImage *extraout_r0_03;
  UIImage *extraout_r0_04;
  UIImage *extraout_r0_05;
  UIImage *extraout_r0_06;
  UIImage *extraout_r0_07;
  UIImage *extraout_r0_08;
  UIImage *extraout_r0_09;
  UIImage *pUVar7;
  UIPanelX *__this_01;
  UISliderTab *__this_02;
  UIScroller *pUVar8;
  float extraout_r0_10;
  UIControl *__this_03;
  undefined *extraout_r1;
  undefined *method_00;
  UIScroller *extraout_r1_00;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  float extraout_r3_00;
  UIImage *__this_04;
  uint uVar9;
  UIImage *__this_05;
  undefined4 *unaff_r8;
  undefined8 *puVar10;
  UIImage *method_01;
  UIImage *method_02;
  float fVar11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar12;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_04 [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar17 [12];
  undefined1 auVar16 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 unaff_d10;
  UnityEngine_Vector2 UVar20;
  undefined8 uVar21;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined8 uStack_2e4;
  UIImage *pUStack_2d8;
  UIPanelX *pUStack_2d4;
  UIImage *pUStack_2d0;
  undefined4 uStack_2cc;
  undefined1 ***pppuStack_2c8;
  undefined4 uStack_2c4;
  undefined4 in_stack_fffffd40;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 *puStack_2a0;
  UIImage *pUStack_29c;
  UIImage *pUStack_298;
  int iStack_294;
  UIImage *pUStack_290;
  UIImage *pUStack_28c;
  undefined1 **ppuStack_288;
  undefined4 uStack_284;
  UIImage *pUStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  UIImage *pUStack_270;
  UIImage *pUStack_26c;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [20];
  void *pvStack_244;
  float fStack_240;
  float fStack_23c;
  undefined1 auStack_238 [20];
  void *pvStack_224;
  void *pvStack_220;
  float fStack_21c;
  undefined1 auStack_218 [32];
  undefined1 auStack_1f8 [20];
  void *pvStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined1 auStack_1d8 [20];
  void *pvStack_1c4;
  void *pvStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [32];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [20];
  void *pvStack_174;
  undefined8 uStack_170;
  UnityEngine_Rect UStack_168;
  void *pvStack_158;
  void *pvStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  float fStack_128;
  undefined4 *puStack_124;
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
  undefined1 auStack_68 [24];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar9 = (uint)bRam0141c7e8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258554;
  puStack_70 = &UNK_0009d7cb;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r1;
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029c);
    method_00 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar3;
    bRam0141c7e8 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)__this,method_00);
  if (__this->backgroundImg == (UIImage *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_98)(uStack_9c);
    if (__this->sliderImg == (UIImage *)0x0) goto LAB_0009d87a;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_98)(uStack_9c);
    if (__this->tabList == (void *)0x0) {
LAB_0009d850:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,__this->tabList);
    puStack_c8 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_cc = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      uStack_90 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_c8);
      if (!bVar2) break;
      uStack_90 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b4,(void *)*puStack_cc);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e97d5c(&uStack_a4,7);
        uStack_90 = 2;
        (*(code *)*puStack_a0)(uStack_a4);
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar9 = 0xffffffff;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0009d850;
    }
  }
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  uStack_d4 = 0x9d8a1;
  auVar18 = (undefined1  [16])0x0;
  method_01 = (UIImage *)&uStack_138;
  pUVar7 = (UIImage *)&uStack_148;
  __this_05 = (UIImage *)(auStack_188 + 0x10);
  pvStack_158 = (void *)0x0;
  pvStack_154 = (void *)0x0;
  uStack_150 = 0;
  method_02 = (UIImage *)auStack_188;
  UStack_168.m_XMin = 0.0;
  UStack_168.m_YMin = 0.0;
  UStack_168.m_Width = 0.0;
  UStack_168.m_Height = 0.0;
  uStack_198 = 0;
  uStack_190 = 0;
  auStack_1b8._16_4_ = 0.0;
  auStack_1b8._20_4_ = (void *)0x0;
  auStack_1b8._24_8_ = 0;
  uStack_138._0_4_ = (void *)0x0;
  uStack_138._4_4_ = (void *)0x0;
  uStack_130._0_4_ = (void *)0x0;
  uStack_130._4_4_ = 0;
  uStack_148._0_4_ = (void *)0x0;
  uStack_148._4_4_ = (void *)0x0;
  uStack_140._0_4_ = (void *)0x0;
  uStack_140._4_4_ = 0;
  auStack_188._16_4_ = 0.0;
  pvStack_174 = (void *)0x0;
  uStack_170._0_4_ = 0.0;
  uStack_170._4_4_ = 0.0;
  auStack_188._0_4_ = (void *)0x0;
  auStack_188._4_4_ = (void *)0x0;
  auStack_188._8_4_ = (void *)0x0;
  auStack_188._12_4_ = 0;
  auStack_1b8._0_4_ = (void *)0x0;
  auStack_1b8._4_4_ = (void *)0x0;
  auStack_1b8._8_4_ = 0.0;
  auStack_1b8._12_4_ = 0.0;
  __this_04 = pUVar7;
  puStack_d8 = auStack_d0;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    puStack_d8 = auStack_d0;
    func_0x00e97d5c(&fStack_128,6);
    UVar12.m_XMin = (float)(*(code *)*puStack_124)(fStack_128);
    UVar12.m_YMin = (float)extraout_var._0_4_;
    UVar12.m_Width = (float)extraout_var._4_4_;
    UVar12.m_Height = (float)extraout_var._8_4_;
    if (*(int *)(iVar5 + 0x3c) != 0) {
      iVar6 = *(int *)(*(int *)(iVar5 + 0x3c) + 0x4c);
      if (iVar6 == 0) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_04 = (UIImage *)*unaff_r8;
        method_02 = pUVar7;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_05 = (UIImage *)(auStack_1d8 + 0x10);
          UVar12 = UIImage::get_Rect(__this_05,*(void **)(iVar5 + 0x54));
          uStack_138._4_4_ = pvStack_1c4;
          uStack_138._0_4_ = (void *)auStack_1d8._16_4_;
          uStack_130._4_4_ = (int)fStack_1bc;
          uStack_130._0_4_ = pvStack_1c0;
          fVar11 = UnityEngine.Rect::get_x(UVar12,method_01);
          method_01 = extraout_r0;
          if (*(int *)(iVar5 + 0x3c) != 0) {
            pUStack_280 = (UIImage *)0x0;
            pUStack_26c = __this_04;
            UnityEngine.Mathf::Clamp
                      ((void *)0x0,fVar11,extraout_var_00._0_4_,extraout_var_00._4_4_,
                       *(void **)(*(int *)(iVar5 + 0x3c) + 0x58));
            __this_05 = extraout_r0_00;
            if ((void *)*unaff_r8 != (void *)0x0) {
              UVar12 = UIImage::get_Rect((UIImage *)auStack_1d8,(void *)*unaff_r8);
              uStack_148._4_4_ = (void *)auStack_1d8._4_4_;
              uStack_148._0_4_ = (void *)auStack_1d8._0_4_;
              uStack_140._4_4_ = auStack_1d8._12_4_;
              uStack_140._0_4_ = (void *)auStack_1d8._8_4_;
              UnityEngine.Rect::get_y(UVar12,pUVar7);
              __this_04 = (UIImage *)auStack_1d8;
              method_02 = extraout_r0_01;
              if ((void *)*unaff_r8 != (void *)0x0) {
                UVar12 = UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),(void *)*unaff_r8);
                pvStack_154 = pvStack_1e4;
                pvStack_158 = (void *)auStack_1f8._16_4_;
                uStack_150 = CONCAT44(fStack_1dc,fStack_1e0);
                UnityEngine.Rect::get_width(UVar12,&pvStack_158);
                __this_04 = extraout_r0_02;
                if ((void *)*unaff_r8 != (void *)0x0) {
                  __this_05 = (UIImage *)auStack_1f8;
                  UVar12 = UIImage::get_Rect(__this_05,(void *)*unaff_r8);
                  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2);
                  UStack_168.m_YMin = (float)auStack_1f8._4_4_;
                  UStack_168.m_XMin = (float)auStack_1f8._0_4_;
                  UStack_168.m_Height = (float)auStack_1f8._12_4_;
                  UStack_168.m_Width = (float)auStack_1f8._8_4_;
                  UVar12.m_XMin = UnityEngine.Rect::get_height(UVar12,&UStack_168);
                  UVar12.m_YMin = (float)extraout_var_01._0_4_;
                  UVar12.m_Width = (float)extraout_var_01._4_4_;
                  UVar12.m_Height = (float)extraout_var_01._8_4_;
                  auStack_218._16_8_ = auVar18._0_8_;
                  auStack_218._24_8_ = auVar18._8_8_;
                  uStack_27c = 0;
                  pUStack_280 = extraout_r0_03;
                  UnityEngine.Rect::_ctor(UVar12,left,top,width,height,auStack_218 + 0x10);
                  __this_04 = extraout_r0_02;
                  if (pUStack_26c != (UIImage *)0x0) {
                    puVar10 = (undefined8 *)(auStack_218 + 0x10);
                    pUVar7 = pUStack_26c;
                    __this_04 = extraout_r0_02;
LAB_0009db36:
                    method_01 = *(UIImage **)((int)puVar10 + 0xc);
                    uStack_27c = 0;
                    pUStack_280 = method_01;
                    UIImage::set_Rect(pUVar7,UVar12,*(void **)puVar10);
                    pUVar7 = __this_04;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar6 == 1) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        method_01 = (UIImage *)*unaff_r8;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_04 = (UIImage *)auStack_218;
          UVar12 = UIImage::get_Rect(__this_04,*(void **)(iVar5 + 0x54));
          pvStack_174 = (void *)auStack_218._4_4_;
          auStack_188._16_4_ = auStack_218._0_4_;
          uStack_170._4_4_ = (float)auStack_218._12_4_;
          uStack_170._0_4_ = (float)auStack_218._8_4_;
          UnityEngine.Rect::get_x(UVar12,__this_05);
          if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
            __this_04 = (UIImage *)(auStack_238 + 0x10);
            pUStack_26c = extraout_r0_04;
            UVar12 = UIImage::get_Rect(__this_04,*(void **)(iVar5 + 0x54));
            auStack_188._4_4_ = pvStack_224;
            auStack_188._0_4_ = auStack_238._16_4_;
            auStack_188._12_4_ = fStack_21c;
            auStack_188._8_4_ = pvStack_220;
            UnityEngine.Rect::get_y(UVar12,method_02);
            method_02 = extraout_r0_05;
            if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
              __this_05 = (UIImage *)0x0;
              pUStack_270 = method_01;
              UVar12 = UIImage::get_Rect((UIImage *)auStack_238,*(void **)(iVar5 + 0x54));
              uStack_198 = CONCAT44(auStack_238._4_4_,auStack_238._0_4_);
              uStack_190 = CONCAT44(auStack_238._12_4_,auStack_238._8_4_);
              fVar11 = UnityEngine.Rect::get_height(UVar12,&uStack_198);
              iVar6 = *(int *)(iVar5 + 0x3c);
              __this_04 = extraout_r0_06;
              if (iVar6 != 0) {
                uVar3 = *(undefined4 *)(iVar6 + 0x70);
                pUStack_280 = (UIImage *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,fVar11,extraout_var_02._0_4_,extraout_var_02._4_4_,
                           *(void **)(iVar6 + 0x58));
                method_01 = extraout_r0_07;
                if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
                  UVar12 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),
                                             *(void **)(iVar5 + 0x54));
                  auStack_1b8._20_4_ = pvStack_244;
                  auStack_1b8._16_4_ = auStack_258._16_4_;
                  auStack_1b8._28_4_ = fStack_23c;
                  auStack_1b8._24_4_ = fStack_240;
                  UnityEngine.Rect::get_width(UVar12,auStack_1b8 + 0x10);
                  __this_05 = extraout_r0_08;
                  if ((void *)*unaff_r8 != (void *)0x0) {
                    __this_04 = (UIImage *)auStack_258;
                    UVar12 = UIImage::get_Rect(__this_04,(void *)*unaff_r8);
                    uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                            CONCAT44(extraout_r0_06,extraout_r0_06),2);
                    auStack_1b8._0_8_ = auStack_258._0_8_;
                    auStack_1b8._8_8_ = auStack_258._8_8_;
                    uVar21 = FloatVectorSub(uVar21,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar3),2,0x20);
                    FloatVectorSub(uVar21,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                    UVar12.m_XMin = UnityEngine.Rect::get_height(UVar12,auStack_1b8);
                    UVar12.m_YMin = (float)extraout_var_03._0_4_;
                    UVar12.m_Width = (float)extraout_var_03._4_4_;
                    UVar12.m_Height = (float)extraout_var_03._8_4_;
                    uStack_268 = auVar18._0_8_;
                    uStack_260 = auVar18._8_8_;
                    uStack_27c = 0;
                    pUStack_280 = extraout_r0_09;
                    UnityEngine.Rect::_ctor(UVar12,left_00,top_00,width_00,height_00,&uStack_268);
                    method_01 = extraout_r0_09;
                    if (pUStack_270 != (UIImage *)0x0) {
                      puVar10 = &uStack_268;
                      pUVar7 = pUStack_270;
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_04 = pUVar7;
        if ((UIControlVisible *)*unaff_r8 != (UIControlVisible *)0x0) {
          pUStack_280 = *(UIImage **)(iVar5 + 0x4c);
          uStack_27c = 0;
          UIControlVisible::SetClip((UIControlVisible *)*unaff_r8,UVar12,*(void **)(iVar5 + 0x40));
          return;
        }
      }
    }
  }
  uVar21 = func_0x00e899f0();
  pUVar7 = pUStack_280;
  uVar3 = (undefined4)((ulonglong)uVar21 >> 0x20);
  __this_01 = (UIPanelX *)uVar21;
  uStack_284 = 0x9db83;
  puStack_2a0 = unaff_r8;
  pUStack_29c = method_01;
  pUStack_298 = method_02;
  iStack_294 = iVar5;
  pUStack_290 = __this_04;
  pUStack_28c = __this_05;
  ppuStack_288 = &puStack_d8;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_2a8,8);
    (*(code *)*puStack_2a4)(uStack_2a8,uVar3,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_27c;
    touch.deltaPosition.x = (float)pUVar7;
    touch.deltaTime = (float)uStack_278;
    touch.tapCount = uStack_274;
    touch.phase = (int)pUStack_270;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar3;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(__this_01,touch,puStack_2a4);
    return;
  }
  __this_02 = (UISliderTab *)func_0x00e899f0();
  uStack_2c4 = 0x9dbf7;
  uStack_2e4 = auVar18._0_8_;
  fVar11 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  pUStack_2d8 = method_01;
  pUStack_2d0 = __this_04;
  pppuStack_2c8 = &ppuStack_288;
  if (cRam0141c7ec == '\0') {
    pUStack_2d4 = __this_01;
    uStack_2cc = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c7ec = '\x01';
    fVar11 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_2cc = (undefined4)((ulonglong)uVar21 >> 0x20);
  pUStack_2d4 = (UIPanelX *)uVar21;
  pUVar8 = __this_02->m_scroller;
  if (extraout_r1_00 != pUVar8) {
    return;
  }
  UVar20.y = extraout_r3_00;
  UVar20.x = extraout_r3_00;
  if (extraout_r2_00 == 4) {
    if (pUVar8 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar18._0_8_ = FPToFixed(UVar20,0,0,3,0x20);
    pUVar8->m_Moving = true;
    pUVar8->m_destIndex = (int)auVar18._0_8_;
    UnityEngine.Mathf::Clamp((void *)0x0,fVar11,min,max,(void *)pUVar8->m_ScrollerPos);
    uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
    pUVar8 = __this_02->m_scroller;
    if (pUVar8 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar13._8_8_ = extraout_var_04._4_8_;
    auVar13._4_4_ = extraout_r0_10;
    auVar13._0_4_ = extraout_r0_10;
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ = extraout_r0_10 / pUVar8->m_Spacing;
    auVar15._0_8_ = (UnityEngine_Vector2)FPToFixed(auVar14._0_8_,0,0,3,0x20);
    auVar15._8_8_ = auVar13._8_8_;
    if ((int)auVar15._0_4_ < auVar18._0_4_) {
      fStack_2f0 = 0.0;
      fStack_2f4 = 0.0;
      UnityEngine.Vector2::_ctor
                (auVar15._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&fStack_2f4);
      auVar17 = auVar15._4_12_;
      UVar20.y = fStack_2f0;
      UVar20.x = fStack_2f4;
      pUVar8->m_Velocity = UVar20;
      pUVar8 = __this_02->m_scroller;
      if (pUVar8 == (UIScroller *)0x0) {
        pUVar8 = (UIScroller *)func_0x00e899f0();
        uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)auVar15._0_4_ <= auVar18._0_4_) {
        return;
      }
      fStack_2f8 = 0.0;
      fStack_2fc = 0.0;
      UnityEngine.Vector2::_ctor
                (auVar15._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&fStack_2fc);
      uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
      auVar17 = auVar15._4_12_;
      UVar1.y = fStack_2f8;
      UVar1.x = fStack_2fc;
      pUVar8->m_Velocity = UVar1;
      pUVar8 = __this_02->m_scroller;
      if (pUVar8 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    auVar16._0_4_ = (__this_02->m_velocity).x;
    auVar16._4_12_ = auVar17;
    uVar21 = FPToFixed(auVar16._0_8_,0,0,3,0x20);
    pUVar8->m_MinSpeed = (int)uVar21;
  }
  else {
LAB_0009dcbe:
    uStack_2cc = (undefined4)((ulonglong)uVar21 >> 0x20);
    pUStack_2d4 = (UIPanelX *)uVar21;
    if (extraout_r2_00 == 3) {
      if (pUVar8 != (UIScroller *)0x0) {
        uVar21 = FPToFixed(UVar20,0,0,3,0x20);
        pUVar8->m_MinSpeed = 5;
        __this_02->m_selectIndex = (byte)uVar21;
        SetSelection(__this_02,(int)uVar21,(void *)0x5);
        uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
        if (__this_02->m_Parent != (void *)0x0) {
          auVar19._4_12_ = auVar18._4_12_;
          auVar19._0_4_ = in_stack_fffffd40;
          func_0x00e97d9c(&uStack_2ec,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_2e8)(uStack_2ec,__this_02,1,extraout_r3_00,auVar19._0_4_,puStack_2e8);
          return;
        }
      }
UIPanelX__ctor:
      uStack_2cc = (undefined4)((ulonglong)uVar21 >> 0x20);
      pUStack_2d4 = (UIPanelX *)uVar21;
      __this_03 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_03[1].klass = __this_00;
      UIControl::_ctor(__this_03,(void *)0x0);
      UIControl::set_Visible(__this_03,false,(void *)0x0);
      __this_03->m_Enable = false;
      return;
    }
  }
  return;
}
