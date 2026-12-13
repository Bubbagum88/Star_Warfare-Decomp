// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUI__Create (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x213d4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::Create(TutorialUI *__this,void *method)

{
  UnityEngine_Rect *pUVar1;
  undefined4 *puVar2;
  UITouchInner touch;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  TutorialUI *pTVar7;
  bool bVar8;
  undefined4 uVar9;
  UIStateManager *pUVar10;
  UIManager *pUVar11;
  Res2DManager *pRVar12;
  int iVar13;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  TutorialUI *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  TutorialUI *extraout_r0_04;
  TutorialUI *extraout_r0_05;
  TutorialUI *extraout_r0_06;
  int iVar14;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  GameApp *__this_00;
  UserState *__this_01;
  int iVar15;
  AudioManager *__this_02;
  undefined4 extraout_r0_13;
  UIPanelX *__this_03;
  UINumericButton *__this_04;
  TutorialUI *ui;
  undefined *puVar16;
  FadeAnimationScript *pFVar17;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  undefined4 *extraout_r3;
  float extraout_r3_00;
  TutorialUI *pTVar18;
  UIScroller *pUVar19;
  TutorialUI *__this_05;
  UIScroller *pUVar20;
  int *piVar21;
  TutorialUI *unaff_r6;
  void *pvVar22;
  UIImage *pUVar23;
  undefined1 ****ppppuVar24;
  TutorialUI *unaff_r8;
  uint uVar25;
  TutorialUI *unaff_r10;
  TutorialUI *pTVar26;
  FadeAnimationScript **unaff_r11;
  undefined4 *puVar27;
  float extraout_s0;
  UnityEngine_Rect UVar28;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  float extraout_s0_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_10 [12];
  undefined1 auVar30 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_15 [12];
  undefined1 auVar31 [16];
  UnityEngine_Rect __this_16;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  void *pvVar32;
  UIStateManager *pUVar33;
  TutorialUI *pTVar34;
  undefined8 unaff_d10;
  undefined8 uVar35;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 in_q7 [16];
  undefined1 auVar36 [16];
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined4 uStackY_210;
  undefined4 uStackY_20c;
  undefined1 auStackY_200 [68];
  undefined8 uStackY_1bc;
  uint uStackY_1b4;
  TutorialUI *pTStackY_1b0;
  FadeAnimationScript **ppFStackY_1ac;
  int iStackY_1a8;
  TutorialUI *pTStackY_1a4;
  UIImage *pUStackY_1a0;
  undefined1 ***pppuStackY_19c;
  undefined4 uStackY_198;
  undefined1 **ppuStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  TutorialUI *pTStack_13c;
  TutorialUI *pTStack_138;
  TutorialUI *pTStack_134;
  TutorialUI *pTStack_130;
  TutorialUI *pTStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  TutorialUI *in_stack_fffffee0;
  float fStack_114;
  undefined1 auStack_f8 [48];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [28];
  TutorialUI *pTStack_8c;
  longlong lStack_88;
  UIStateManager *pUStack_80;
  TutorialUI *pTStack_7c;
  longlong lStack_78;
  UIStateManager *pUStack_70;
  TutorialUI *pTStack_6c;
  longlong lStack_68;
  UIStateManager *pUStack_60;
  TutorialUI *pTStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  pTVar18 = (TutorialUI *)0x141e650;
  if (cRam0141e650 == '\0') {
    uVar9 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    cRam0141e650 = '\x01';
  }
  pvVar32 = (void *)0x0;
  pUVar19 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar33 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pTVar34 = *(TutorialUI **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = ZEXT48(pUVar19) << 0x20;
  pTStack_5c = pTVar34;
  pUStack_60 = pUVar33;
  lStack_78 = ZEXT48(pUVar19) << 0x20;
  pTStack_6c = pTVar34;
  pUStack_70 = pUVar33;
  lStack_88 = ZEXT48(pUVar19) << 0x20;
  pTStack_7c = pTVar34;
  pUStack_80 = pUVar33;
  pUVar10 = __this->stateMgr;
  pUVar11 = (UIManager *)0x0;
  if (pUVar10 != (UIStateManager *)0x0) {
    pUVar11 = pUVar10->m_UIManager;
  }
  __this_05 = __this;
  pTStack_13c = unaff_r8;
  if (pUVar10 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_002182ec;
  UIManager::RemoveAll(pUVar11,(void *)0x0);
  pUVar10 = __this->stateMgr;
  pUVar11 = (UIManager *)0x0;
  if (pUVar10 != (UIStateManager *)0x0) {
    pUVar11 = pUVar10->m_UIPopupManager;
  }
  if (pUVar10 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_002182ec;
  UIManager::RemoveAll(pUVar11,(void *)0x0);
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pTVar18 = pRVar12->vUI;
  }
  if (pRVar12 == (Res2DManager *)0x0 || pTVar18 == (TutorialUI *)0x0) goto LAB_002182ec;
  if (*(uint *)&pTVar18->state < 0x1a) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pTStack_13c = __this;
  if (__this->fade == (FadeAnimationScript *)0x0) goto LAB_002182ec;
  ui = pTVar18[1].pageNavImg;
  FadeAnimationScript::FadeOutBlack(__this->fade,(void *)0x0);
  puVar6 = PTR_DAT_0127ef94;
  __this_05 = *(TutorialUI **)PTR_DAT_0127ef94;
  func_0x00e87108(__this_05);
  unaff_r6 = (TutorialUI *)func_0x00e860a0(__this_05,6);
  __this->tutorialImg = unaff_r6;
  puVar16 = PTR_DAT_0127d3a0;
  pTVar26 = __this;
  if (unaff_r6 != (TutorialUI *)0x0) {
    unaff_r11 = (FadeAnimationScript **)0x4;
    do {
      unaff_r10 = (TutorialUI *)(unaff_r11 + -1);
      if (*(int *)&unaff_r6->state <= (int)unaff_r10) {
        if (*(int *)&unaff_r6->state == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (unaff_r6->tutorialImg != (void *)0x0) {
          __this_05 = (TutorialUI *)auStack_a8;
          UVar28 = UIImage::get_Rect((UIImage *)__this_05,unaff_r6->tutorialImg);
          lStack_78 = auStack_a8._0_8_;
          pUStack_70 = (UIStateManager *)auStack_a8._8_4_;
          pTStack_6c = (TutorialUI *)auStack_a8._12_4_;
          UnityEngine.Rect::get_width(UVar28,&lStack_78);
          uVar40 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
          __this->m_IconWidth = (int)uVar40;
          pTVar18 = __this->tutorialImg;
          if (pTVar18 != (TutorialUI *)0x0) {
            if (*(int *)&pTVar18->state == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar22 = (void *)((UnityEngine_Rect *)&pTVar18->tutorialImg)->m_XMin;
            if (pvVar22 != (void *)0x0) {
              __this_05 = (TutorialUI *)(auStack_c8 + 0x10);
              UVar28 = UIImage::get_Rect((UIImage *)__this_05,pvVar22);
              lStack_88 = auStack_c8._16_8_;
              pUStack_80 = (UIStateManager *)auStack_c8._24_4_;
              pTStack_7c = (TutorialUI *)auStack_c8._28_4_;
              UnityEngine.Rect::get_height(UVar28,&lStack_88);
              uVar40 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
              __this->m_IconHeight = (int)uVar40;
              pTVar18 = __this->tutorialImg;
              if (pTVar18 != (TutorialUI *)0x0) {
                if (*(int *)&pTVar18->state == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pvVar22 = (void *)((UnityEngine_Rect *)&pTVar18->tutorialImg)->m_XMin;
                if (pvVar22 != (void *)0x0) {
                  UIImage::get_Rect((UIImage *)auStack_c8,pvVar22);
                  (__this->m_showRect).m_XMin = (float)auStack_c8._0_4_;
                  (__this->m_showRect).m_YMin = (float)auStack_c8._4_4_;
                  (__this->m_showRect).m_Width = (float)auStack_c8._8_4_;
                  (__this->m_showRect).m_Height = (float)auStack_c8._12_4_;
                  iVar13 = __this->m_IconWidth;
                  in_stack_fffffee0 = (TutorialUI *)(__this->m_showRect).m_XMin;
                  uVar40 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                  __this_05 = (TutorialUI *)(__this->m_showRect).m_Width;
                  fStack_114 = (__this->m_showRect).m_Height;
                  uVar35 = FixedToFP(CONCAT44(iVar13 * 5,iVar13 * 5),0,0,0,0x20);
                  UVar28.m_XMin = (undefined4)((ulonglong)uVar35 >> 0x20);
                  UVar28.m_YMin = (undefined4)extraout_d2;
                  UVar28.m_Width = (undefined4)((ulonglong)extraout_d2 >> 0x20);
                  UVar28.m_Height = (undefined4)extraout_d3;
                  SetScroller(__this,(float)uVar40,(float)((ulonglong)uVar40 >> 0x20),(float)uVar35,
                              UVar28,(void *)0x0);
                  pUVar10 = __this->stateMgr;
                  pUVar11 = extraout_r2;
                  if (pUVar10 != (UIStateManager *)0x0) {
                    pUVar11 = pUVar10->m_UIManager;
                  }
                  pTVar18 = ui;
                  unaff_r6 = __this;
                  if (pUVar10 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
                    pUVar20 = __this->m_scroller;
                    func_0x00e97d5c(&uStack_58,6);
                    (*(code *)*puStack_54)(uStack_58,pUVar20);
                    __this_05 = *(TutorialUI **)puVar6;
                    func_0x00e87108(__this_05);
                    pvVar22 = (void *)func_0x00e860a0(__this_05,6);
                    __this->pageNavImg = pvVar22;
                    if (ui != (TutorialUI *)0x0) {
                      in_stack_fffffee0 = (TutorialUI *)0x0;
                      UVar28 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(auStack_f8 + 0x20),(int)ui,0,6,(void *)0x0);
                      lStack_68 = auStack_f8._32_8_;
                      pUStack_60 = (UIStateManager *)auStack_f8._40_4_;
                      pTStack_5c = (TutorialUI *)auStack_f8._44_4_;
                      __this_06.m_XMin = UnityEngine.Rect::get_x(UVar28,&lStack_68);
                      __this_06.m_YMin = (float)extraout_var._0_4_;
                      __this_06.m_Width = (float)extraout_var._4_4_;
                      __this_06.m_Height = (float)extraout_var._8_4_;
                      UnityEngine.Rect::get_width(__this_06,&lStack_68);
                      pTVar18 = __this->pageNavImg;
                      __this_05 = extraout_r0_01;
                      if (pTVar18 != (TutorialUI *)0x0) {
                        auVar29._4_12_ = extraout_var_00;
                        auVar29._0_4_ = 0xc3200000;
                        unaff_r10 = (TutorialUI *)0x4;
                        uVar40 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                                                 0x3f0000003f000000,2,0x20);
                        unaff_d12._0_4_ = (void *)0xbf000000;
                        unaff_d12._4_4_ = (UIImage *)0xbf000000;
                        uVar40 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar40,2);
                        unaff_d10 = FloatVectorAdd(uVar40,auVar29._0_8_,2);
                        goto LAB_0021810e;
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
      __this_05 = (TutorialUI *)func_0x00e919f4(*(undefined4 *)puVar16);
      UIImage::_ctor((UIImage *)__this_05,(void *)0x0);
      if (*(TutorialUI **)&unaff_r6->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_05 != (TutorialUI *)0x0) &&
         (iVar13 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),__this_05->klass),
         iVar13 == 0)) goto LAB_002182e4;
      (&unaff_r6->klass)[(int)unaff_r11] = __this_05;
      pTVar18 = __this->tutorialImg;
      if (pTVar18 == (TutorialUI *)0x0) break;
      if (*(TutorialUI **)&pTVar18->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&pTVar18->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
      UIImage::AddObject((&pTVar18->klass)[(int)unaff_r11],(UnitUI *)ui,(int)unaff_r10,(void *)0x0);
      pTVar18 = __this->tutorialImg;
      if (pTVar18 == (TutorialUI *)0x0) break;
      __this_05 = pTVar18;
      if (*(TutorialUI **)&pTVar18->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
        __this_05 = __this->tutorialImg;
        if (__this_05 == (TutorialUI *)0x0) break;
      }
      if (*(TutorialUI **)&__this_05->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&__this_05->klass)[(int)unaff_r11] == (void *)0x0) break;
      UVar28 = UIImage::GetObjectRect
                         ((UIImage *)(auStack_a8 + 0x10),(&__this_05->klass)[(int)unaff_r11]);
      pTVar7 = pTStack_8c;
      if ((&pTVar18->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
      in_stack_fffffee0 = pTStack_8c;
      UIImage::set_Rect((&pTVar18->klass)[(int)unaff_r11],UVar28,(void *)auStack_a8._16_4_);
      pUVar10 = __this->stateMgr;
      pTVar18 = pTVar7;
      if (pUVar10 != (UIStateManager *)0x0) {
        pTVar18 = __this->tutorialImg;
      }
      unaff_r6 = (TutorialUI *)0x0;
      if (pUVar10 == (UIStateManager *)0x0 || pTVar18 == (TutorialUI *)0x0) break;
      __this_05 = (TutorialUI *)pUVar10->m_UIManager;
      if (*(TutorialUI **)&pTVar18->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_05 == (TutorialUI *)0x0) break;
      pvVar22 = (&pTVar18->klass)[(int)unaff_r11];
      func_0x00e97d5c(&uStack_58,6,__this_05);
      (*(code *)*puStack_54)(uStack_58,pvVar22);
      unaff_r6 = __this->tutorialImg;
      unaff_r11 = (FadeAnimationScript **)((int)unaff_r11 + 1);
    } while (unaff_r6 != (TutorialUI *)0x0);
  }
  goto LAB_002182e0;
  while( true ) {
    if (*(undefined1 **)&pTVar18->state <= unaff_r11) {
      func_0x00e89b48();
      __this_07.m_XMin = (float)func_0x00e89944();
      __this_07.m_YMin = (float)extraout_var_02._0_4_;
      __this_07.m_Width = (float)extraout_var_02._4_4_;
      __this_07.m_Height = (float)extraout_var_02._8_4_;
    }
    if (__this_05 != (TutorialUI *)0x0) {
      iVar13 = func_0x00e87760(*(undefined4 *)((int)pTVar18->klass + 0x18),__this_05->klass);
      __this_07.m_YMin = (float)extraout_var_03._0_4_;
      __this_07.m_Width = (float)extraout_var_03._4_4_;
      __this_07.m_Height = (float)extraout_var_03._8_4_;
      __this_07.m_XMin = extraout_s0_00;
      if (iVar13 == 0) goto LAB_002182e4;
    }
    (&pTVar18->klass)[(int)unaff_r10] = __this_05;
    pTVar18 = __this->pageNavImg;
    pTVar26 = __this;
    if (pTVar18 == (TutorialUI *)0x0) break;
    __this_05 = (TutorialUI *)0x0;
    if (*(undefined1 **)&pTVar18->state <= unaff_r11) {
      func_0x00e89b48();
      __this_07.m_XMin = (float)func_0x00e89944();
      __this_07.m_YMin = (float)extraout_var_04._0_4_;
      __this_07.m_Width = (float)extraout_var_04._4_4_;
      __this_07.m_Height = (float)extraout_var_04._8_4_;
    }
    if ((&pTVar18->klass)[(int)unaff_r10] == (UIImage *)0x0) break;
    in_stack_fffffee0 = (TutorialUI *)0x0;
    UIImage::AddObject((&pTVar18->klass)[(int)unaff_r10],(UnitUI *)ui,6,0,(void *)0x0);
    pTVar18 = __this->pageNavImg;
    if (pTVar18 == (TutorialUI *)0x0) break;
    if (*(undefined1 **)&pTVar18->state <= unaff_r11) {
      func_0x00e89b48();
      __this_07.m_XMin = (float)func_0x00e89944();
      __this_07.m_YMin = (float)extraout_var_05._0_4_;
      __this_07.m_Width = (float)extraout_var_05._4_4_;
      __this_07.m_Height = (float)extraout_var_05._8_4_;
    }
    __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,&lStack_68);
    __this_08.m_YMin = (float)extraout_var_06._0_4_;
    __this_08.m_Width = (float)extraout_var_06._4_4_;
    __this_08.m_Height = (float)extraout_var_06._8_4_;
    uVar40 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0xbf000000bf000000,2,0x20);
    FloatVectorAdd(unaff_d10,uVar40,2);
    __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,&lStack_68);
    __this_09.m_YMin = (float)extraout_var_07._0_4_;
    __this_09.m_Width = (float)extraout_var_07._4_4_;
    __this_09.m_Height = (float)extraout_var_07._8_4_;
    __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&lStack_68);
    __this_10.m_YMin = (float)extraout_var_08._0_4_;
    __this_10.m_Width = (float)extraout_var_08._4_4_;
    __this_10.m_Height = (float)extraout_var_08._8_4_;
    __this_11.m_XMin = UnityEngine.Rect::get_height(__this_10,&lStack_68);
    __this_11.m_YMin = (float)extraout_var_09._0_4_;
    __this_11.m_Width = (float)extraout_var_09._4_4_;
    __this_11.m_Height = (float)extraout_var_09._8_4_;
    unaff_r6 = (TutorialUI *)0x0;
    in_stack_fffffee0 = extraout_r0_06;
    auStack_f8._16_4_ = pvVar32;
    auStack_f8._20_4_ = pUVar19;
    auStack_f8._24_4_ = pUVar33;
    auStack_f8._28_4_ = pTVar34;
    UnityEngine.Rect::_ctor
              (__this_11,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
               (float)extraout_d3_00,(float)((ulonglong)extraout_d3_00 >> 0x20),auStack_f8 + 0x10);
    uVar9 = auStack_f8._28_4_;
    __this_05 = extraout_r0_04;
    pTVar26 = extraout_r0_05;
    if ((&pTVar18->klass)[(int)unaff_r10] == (UIImage *)0x0) break;
    in_stack_fffffee0 = (TutorialUI *)auStack_f8._28_4_;
    UIImage::set_Rect((&pTVar18->klass)[(int)unaff_r10],__this_11,(void *)auStack_f8._16_4_);
    pUVar10 = __this->stateMgr;
    pTVar18 = (TutorialUI *)uVar9;
    if (pUVar10 != (UIStateManager *)0x0) {
      pTVar18 = __this->pageNavImg;
    }
    pTVar26 = extraout_r0_05;
    if (pUVar10 == (UIStateManager *)0x0 || pTVar18 == (TutorialUI *)0x0) break;
    __this_05 = (TutorialUI *)pUVar10->m_UIManager;
    if (*(undefined1 **)&pTVar18->state <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar26 = __this;
    if (__this_05 == (TutorialUI *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42800000),2)
    ;
    unaff_r6 = (&pTVar18->klass)[(int)unaff_r10];
    func_0x00e97d5c(&uStack_58,6,__this_05);
    (*(code *)*puStack_54)(uStack_58,unaff_r6);
    pTVar18 = __this->pageNavImg;
    unaff_r10 = (TutorialUI *)((int)&unaff_r10->klass + 1);
    if (pTVar18 == (TutorialUI *)0x0) break;
LAB_0021810e:
    unaff_r6 = *(TutorialUI **)&pTVar18->state;
    __this_05 = (TutorialUI *)func_0x00e919f4(*(undefined4 *)puVar16);
    __this_07.m_YMin = (float)extraout_var_01._0_4_;
    __this_07.m_Width = (float)extraout_var_01._4_4_;
    __this_07.m_Height = (float)extraout_var_01._8_4_;
    __this_07.m_XMin = extraout_s0;
    UIImage::_ctor((UIImage *)__this_05,(void *)0x0);
    unaff_r11 = &unaff_r10[-1].fade;
    if ((int)unaff_r6 <= (int)unaff_r11) {
      __this->selectStagePageImg = (UIImage *)__this_05;
      pTVar26 = __this;
      if (__this_05 != (TutorialUI *)0x0) {
        in_stack_fffffee0 = (TutorialUI *)0x0;
        UIImage::AddObject((UIImage *)__this_05,(UnitUI *)ui,6,1,(void *)0x0);
        pTVar18 = __this->pageNavImg;
        if (pTVar18 != (TutorialUI *)0x0) {
          unaff_r6 = (TutorialUI *)__this->m_selectIndex;
          __this_05 = (TutorialUI *)__this->selectStagePageImg;
          if (*(TutorialUI **)&pTVar18->state <= unaff_r6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar22 = (void *)(&((UnityEngine_Rect *)&pTVar18->tutorialImg)->m_XMin)[(int)unaff_r6];
          if (pvVar22 != (void *)0x0) {
            unaff_r11 = (FadeAnimationScript **)0x0;
            UVar28 = UIImage::get_Rect((UIImage *)auStack_f8,pvVar22);
            if (__this_05 != (TutorialUI *)0x0) {
              in_stack_fffffee0 = (TutorialUI *)auStack_f8._12_4_;
              UIImage::set_Rect((UIImage *)__this_05,UVar28,(void *)auStack_f8._0_4_);
              pUVar10 = __this->stateMgr;
              pUVar11 = extraout_r2_00;
              if (pUVar10 != (UIStateManager *)0x0) {
                pUVar11 = pUVar10->m_UIManager;
              }
              unaff_r10 = (TutorialUI *)auStack_f8._12_4_;
              if (pUVar10 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
                pUVar23 = __this->selectStagePageImg;
                func_0x00e97d5c(&uStack_58,6);
                (*(code *)*puStack_54)(uStack_58,pUVar23);
                return;
              }
            }
          }
        }
      }
      break;
    }
  }
LAB_002182e0:
  func_0x00e899f0();
  __this = pTVar26;
LAB_002182e4:
  func_0x00e89c8c();
  func_0x001c50f0();
  pTStack_13c = __this;
LAB_002182ec:
  uVar40 = func_0x00e899f0();
  pUVar23 = (UIImage *)((ulonglong)uVar40 >> 0x20);
  iVar13 = (int)uVar40;
  auVar30._12_4_ = 0;
  auVar30._0_12_ = extraout_var_10;
  auVar30 = auVar30 << 0x20;
  *extraout_r3 = __this_05;
  puVar27 = extraout_r3 + 1;
  uStack_124 = 0x2182f1;
  pTVar26 = unaff_r10;
  pTStack_138 = unaff_r10;
  pTStack_134 = pTVar18;
  pTStack_130 = __this_05;
  pTStack_12c = unaff_r6;
  puStack_128 = auStack_50 + 0x48;
  if (*(UIScroller **)(iVar13 + 0x14) != (UIScroller *)0x0) {
    pTVar26 = (TutorialUI *)0x0;
    UIScroller::set_Loop(*(UIScroller **)(iVar13 + 0x14),false,(void *)0x0);
    if (*(UIScroller **)(iVar13 + 0x14) != (UIScroller *)0x0) {
      value._8_8_ = auVar30._8_8_;
      value.m_YMin = (float)puVar27;
      value.m_XMin = (float)puVar27;
      uStack_140 = 0;
      puStack_144 = puVar27;
      UIScroller::SetScroller
                (*(UIScroller **)(iVar13 + 0x14),0,(float)puVar27,(float)puVar27,auVar30._8_4_,
                 pUVar23);
      if (*(UIControl **)(iVar13 + 0x14) != (UIControl *)0x0) {
        puStack_144 = (undefined4 *)fStack_114;
        uStack_140 = 0;
        UIControl::set_Rect(*(UIControl **)(iVar13 + 0x14),value,in_stack_fffffee0);
        return;
      }
    }
  }
  uVar40 = func_0x00e899f0();
  puVar16 = (undefined *)((ulonglong)uVar40 >> 0x20);
  pTVar18 = (TutorialUI *)uVar40;
  uStack_148 = 0x218359;
  iVar13 = 0x141e654;
  ppuStack_14c = &puStack_128;
  if (cRam0141e654 == '\0') {
    uVar9 = func_0x00e8e7f8(0x182);
    puVar16 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar9;
    cRam0141e654 = '\x01';
  }
  if (pTVar18->state == 2) {
    UpdateTutorial(pTVar18,puVar16);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar22 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar25 = extraout_r2_01;
    if (pvVar22 == (void *)0x0) {
LAB_0021846e:
      iVar14 = func_0x00e899f0();
      uStackY_198 = 0x218473;
      ppppuVar24 = &pppuStackY_19c;
      auStackY_200._60_8_ = in_q7._0_8_;
      uStackY_1bc = in_q7._8_8_;
      puVar27 = &uStackY_210;
      auStackY_200._16_4_ = pvVar32;
      auStackY_200._20_4_ = pUVar19;
      auStackY_200._24_4_ = pUVar33;
      auStackY_200._28_4_ = pTVar34;
      auStackY_200._32_8_ = unaff_d10;
      auStackY_200._52_8_ = unaff_d12;
      uStackY_1b4 = uVar25;
      pTStackY_1b0 = pTVar26;
      ppFStackY_1ac = unaff_r11;
      iStackY_1a8 = iVar13;
      pTStackY_1a4 = pTVar18;
      pUStackY_1a0 = pUVar23;
      pppuStackY_19c = &ppuStack_14c;
      if (*(UIScroller **)(iVar14 + 0x14) != (UIScroller *)0x0) {
        UIScroller::get_ScrollerPos(*(UIScroller **)(iVar14 + 0x14),(void *)0x0);
        if (*(UIScroller **)(iVar14 + 0x14) != (UIScroller *)0x0) {
          __this_12.m_XMin = UIScroller::get_Spacing(*(UIScroller **)(iVar14 + 0x14),(void *)0x0);
          __this_12.m_YMin = (float)extraout_var_11._0_4_;
          __this_12.m_Width = (float)extraout_var_11._4_4_;
          __this_12.m_Height = (float)extraout_var_11._8_4_;
          pTVar18 = (TutorialUI *)(iVar14 + 0x20);
          __this_13.m_XMin = UnityEngine.Rect::get_x(__this_12,pTVar18);
          __this_13.m_YMin = (float)extraout_var_12._0_4_;
          __this_13.m_Width = (float)extraout_var_12._4_4_;
          __this_13.m_Height = (float)extraout_var_12._8_4_;
          uVar40 = CONCAT44(extraout_r0_07,extraout_r0_07);
          auVar36._8_8_ = in_q7._8_8_;
          auVar36._0_8_ = 0x3f0000003f000000;
          __this_14.m_XMin = UnityEngine.Rect::get_width(__this_13,pTVar18);
          __this_14.m_YMin = (float)extraout_var_13._0_4_;
          __this_14.m_Width = (float)extraout_var_13._4_4_;
          __this_14.m_Height = (float)extraout_var_13._8_4_;
          uVar35 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),auVar36._0_8_,2,0x20);
          __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,pTVar18);
          __this_15.m_YMin = (float)extraout_var_14._0_4_;
          __this_15.m_Width = (float)extraout_var_14._4_4_;
          __this_15.m_Height = (float)extraout_var_14._8_4_;
          UnityEngine.Rect::get_height(__this_15,pTVar18);
          pUVar23 = *(UIImage **)(iVar14 + 0x10);
          uVar37 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),auVar36._0_8_,2,0x20);
          if (pUVar23 != (UIImage *)0x0) {
            uVar25 = pUVar23->m_Id;
            if ((int)uVar25 < 1) {
              return;
            }
            uVar40 = FloatVectorAdd(uVar40,uVar35,2);
            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar37,2);
            pTVar26 = (TutorialUI *)auStackY_200;
            pTVar18 = (TutorialUI *)0x0;
            pvVar32 = (void *)0x0;
            pvVar22 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            pUVar33 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (pUVar23 != (UIImage *)0x0) {
              if ((TutorialUI *)pUVar23->m_Id <= pTVar18) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(UIScroller **)(iVar14 + 0x14) == (UIScroller *)0x0) break;
              pUVar23 = (UIImage *)(&(pUVar23->m_Rect).m_XMin)[(int)pTVar18];
              UIScroller::get_Spacing(*(UIScroller **)(iVar14 + 0x14),(void *)0x0);
              if (*(UIScroller **)(iVar14 + 0x14) == (UIScroller *)0x0) break;
              uVar37 = CONCAT44(extraout_r0_11,extraout_r0_11);
              UIScroller::get_ScrollerPos(*(UIScroller **)(iVar14 + 0x14),(void *)0x0);
              auVar31._0_4_ = *(undefined4 *)(iVar14 + 0x18);
              auVar31._4_12_ = extraout_var_15;
              uVar38 = FixedToFP(CONCAT44(pTVar18,pTVar18),0,0,0,0x20);
              __this_16._8_8_ = FixedToFP(auVar31._0_8_,0,0,0,0x20);
              __this_16._0_8_ =
                   FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar14 + 0x1c)),0,0,0,0x20);
              uVar37 = FloatVectorMult(uVar38,uVar37,2,0x20);
              uStackY_20c = 0;
              uVar39 = FloatVectorMult(__this_16._8_8_,0x3f0000003f000000,2,0x20);
              uStackY_210 = (undefined4)__this_16._0_8_;
              uVar37 = FloatVectorAdd(uVar40,uVar37,2);
              uVar37 = FloatVectorSub(uVar37,CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
              uVar38 = FloatVectorMult(__this_16._0_8_,0x3f0000003f000000,2,0x20);
              uVar37 = FloatVectorSub(uVar37,uVar39,2,0x20);
              uVar38 = FloatVectorSub(uVar35,uVar38,2,0x20);
              auStackY_200._0_4_ = pvVar32;
              auStackY_200._4_4_ = pvVar22;
              auStackY_200._8_4_ = pUVar33;
              auStackY_200._12_4_ = uVar9;
              UnityEngine.Rect::_ctor
                        (__this_16,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),(float)uVar38,
                         (float)((ulonglong)uVar38 >> 0x20),pTVar26);
              if (pUVar23 == (UIImage *)0x0) break;
              uStackY_210 = auStackY_200._12_4_;
              uStackY_20c = 0;
              UIImage::set_Rect(pUVar23,__this_16,(void *)auStackY_200._0_4_);
              uStackY_210 = *(undefined4 *)(iVar14 + 0x2c);
              uStackY_20c = 0;
              UIControlVisible::SetClip
                        ((UIControlVisible *)pUVar23,__this_16,*(void **)(iVar14 + 0x20));
              pTVar18 = (TutorialUI *)((int)&pTVar18->klass + 1);
              if ((int)uVar25 <= (int)pTVar18) {
                return;
              }
              pUVar23 = *(UIImage **)(iVar14 + 0x10);
            }
          }
        }
      }
      uVar9 = 0x218603;
      iVar13 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar27 + -4) = uVar9;
        *(undefined1 *****)((int)puVar27 + -8) = ppppuVar24;
        *(TutorialUI **)((int)puVar27 + -0xc) = pTVar18;
        *(int *)((int)puVar27 + -0x10) = iVar14;
        if (cRam0141e658 == '\0') {
          uVar9 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
          uVar9 = func_0x00e8f1d0(0x496);
          *(undefined4 *)PTR_DAT_0127f040 = uVar9;
          cRam0141e658 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((__this_00 != (GameApp *)0x0) &&
            (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0
            )) && (UserState::SetFirstLunchApp(__this_01,false,(void *)0x0),
                  *(int *)(iVar13 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar27 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar27 + -0x14))(*(undefined4 *)((int)puVar27 + -0x18));
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
          return;
        }
        uVar40 = func_0x00e899f0();
        pUVar19 = (UIScroller *)((ulonglong)uVar40 >> 0x20);
        iVar15 = (int)uVar40;
        *(undefined4 *)((int)puVar27 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar27 + -0x20) = (undefined1 *)((int)puVar27 + -8);
        *(UIImage **)((int)puVar27 + -0x24) = pUVar23;
        *(undefined4 *)((int)puVar27 + -0x28) = 0x141e658;
        *(int *)((int)puVar27 + -0x2c) = iVar13;
        *(TutorialUI **)((int)puVar27 + -0x30) = pTVar26;
        *(uint *)((int)puVar27 + -0x34) = uVar25;
        uVar25 = (uint)bRam0141e65c;
        if (uVar25 == 0) {
          uVar9 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
          uVar25 = 1;
          bRam0141e65c = 1;
        }
        pUVar20 = *(UIScroller **)(iVar15 + 0x14);
        if (pUVar19 != pUVar20) {
          return;
        }
        if (extraout_r2_02 == 4) break;
        if (extraout_r2_02 == 3) {
          uVar40 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
          uVar25 = (uint)uVar40;
          *(uint *)(iVar15 + 0x30) = uVar25;
          piVar21 = *(int **)(iVar15 + 0x34);
          if (piVar21 != (int *)0x0) {
            pUVar19 = *(UIScroller **)(iVar15 + 0x38);
            if (*(uint *)((int)piVar21 + 0xc) <= uVar25) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar2 = (undefined4 *)((int)piVar21 + uVar25 * 4 + 0x10);
            if ((void *)*puVar2 != (void *)0x0) {
              piVar21 = (int *)0x0;
              UVar28 = UIImage::get_Rect((UIImage *)((int)puVar27 + -0x54),(void *)*puVar2);
              if (pUVar19 != (UIScroller *)0x0) {
                *(undefined4 *)((int)puVar27 + -0x5c) = *(undefined4 *)((int)puVar27 + -0x48);
                *(undefined4 *)((int)puVar27 + -0x58) = 0;
                UIImage::set_Rect((UIImage *)pUVar19,UVar28,*(void **)((int)puVar27 + -0x54));
                __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                piVar21 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (__this_02 != (AudioManager *)0x0) {
LAB_00218858:
                  AudioManager::PlaySound
                            (__this_02,*(System_String **)(*(int *)(*piVar21 + 0x50) + 0x14),
                             (void *)0x0);
                  return;
                }
                pUVar19 = (UIScroller *)0x0;
              }
            }
          }
          goto LAB_00218896;
        }
        if (extraout_r2_02 == 1) {
          uVar25 = *(uint *)(iVar15 + 0x30);
        }
        if (extraout_r2_02 != 1 || uVar25 != 5) {
          return;
        }
        if (extraout_r3_00 <= 0.0) {
          return;
        }
LAB_0021887e:
        uVar25 = *(uint *)((int)puVar27 + -0x34);
        pTVar26 = *(TutorialUI **)((int)puVar27 + -0x30);
        iVar14 = *(int *)((int)puVar27 + -0x2c);
        pTVar18 = *(TutorialUI **)((int)puVar27 + -0x28);
        pUVar23 = *(UIImage **)((int)puVar27 + -0x24);
        ppppuVar24 = *(undefined1 *****)((int)puVar27 + -0x20);
        uVar9 = *(undefined4 *)((int)puVar27 + -0x1c);
        puVar27 = (undefined4 *)((int)puVar27 + -0x18);
        iVar13 = iVar15;
      }
      if (*(int *)(iVar15 + 0x30) == 5) goto LAB_0021887e;
      pUVar19 = (UIScroller *)((*(int *)(iVar15 + 0x30) + 1) % 6);
      *(UIScroller **)(iVar15 + 0x30) = pUVar19;
      piVar21 = (int *)0x0;
      if (pUVar20 != (UIScroller *)0x0) {
        UIScroller::get_Spacing(pUVar20,(void *)0x0);
        uVar40 = FixedToFP(CONCAT44(pUVar19,pUVar19),0,0,0,0x20);
        uVar40 = FloatVectorMult(uVar40,CONCAT44(extraout_r0_13,extraout_r0_13),2,0x20);
        UIScroller::set_ScrollerPos(pUVar20,(float)uVar40,(void *)(float)uVar40);
        piVar21 = *(int **)(iVar15 + 0x34);
        if (piVar21 != (int *)0x0) {
          uVar25 = *(uint *)(iVar15 + 0x30);
          pUVar19 = *(UIScroller **)(iVar15 + 0x38);
          if (*(uint *)((int)piVar21 + 0xc) <= uVar25) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = (undefined4 *)((int)piVar21 + uVar25 * 4 + 0x10);
          if ((void *)*puVar2 != (void *)0x0) {
            piVar21 = (int *)0x0;
            UVar28 = UIImage::get_Rect((UIImage *)((int)puVar27 + -0x44),(void *)*puVar2);
            if (pUVar19 != (UIScroller *)0x0) {
              *(undefined4 *)((int)puVar27 + -0x5c) = *(undefined4 *)((int)puVar27 + -0x38);
              *(undefined4 *)((int)puVar27 + -0x58) = 0;
              UIImage::set_Rect((UIImage *)pUVar19,UVar28,*(void **)((int)puVar27 + -0x44));
              __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              piVar21 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar19 = (UIScroller *)0x0;
              if (__this_02 != (AudioManager *)0x0) goto LAB_00218858;
              goto LAB_0021889a;
            }
          }
        }
      }
LAB_00218896:
      func_0x00e899f0();
LAB_0021889a:
      __this_03 = (UIPanelX *)func_0x00e899f0();
      *(undefined4 *)((int)puVar27 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar27 + -100) = (undefined1 *)((int)puVar27 + -0x20);
      *(int **)((int)puVar27 + -0x68) = piVar21;
      *(UIScroller **)((int)puVar27 + -0x6c) = pUVar19;
      if (cRam0141e660 == '\0') {
        uVar9 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
        uVar9 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar9;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(__this_03,(void *)0x0);
      pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar23,(void *)0x0);
      __this_03[1].klass = pUVar23;
      __this_04 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor(__this_04,(void *)0x0);
      __this_03[1].monitor = __this_04;
      return;
    }
    unaff_r11 = (FadeAnimationScript **)((int)pvVar22 + 0x2c);
    for (uVar25 = 0; (int)uVar25 < (int)*(uint *)((int)pvVar22 + 0xc); uVar25 = uVar25 + 1) {
      if (*(uint *)((int)pvVar22 + 0xc) <= uVar25) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pTVar18->stateMgr == (UIStateManager *)0x0) goto LAB_0021846e;
      pUVar1 = (UnityEngine_Rect *)(unaff_r11 + -7);
      uVar3 = pUVar1->m_XMin;
      uVar4 = pUVar1->m_YMin;
      uVar5 = pUVar1->m_Width;
      touch.position.y = (float)uVar5;
      touch.position.x = (float)uVar4;
      touch.fingerId = uVar3;
      pFVar17 = *unaff_r11;
      pTVar26 = (TutorialUI *)unaff_r11[-4];
      iVar13 = (int)unaff_r11[-3];
      pUVar23 = (UIImage *)unaff_r11[-1];
      auVar29 = *(undefined1 (*) [16])(unaff_r11 + -4);
      bVar8 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pTVar18->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar8) {
        pUVar10 = pTVar18->stateMgr;
        pUVar11 = (UIManager *)0x0;
        if (pUVar10 != (UIStateManager *)0x0) {
          pUVar11 = pUVar10->m_UIManager;
        }
        if (pUVar10 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_0021846e;
        touch.phase = (int)pFVar17;
        touch._12_16_ = auVar29;
        UIManager::HandleInput(pUVar11,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 8;
    }
  }
  else if (pTVar18->state == 0) {
    Create(pTVar18,puVar16);
    pTVar18->state = 2;
  }
  return;
}
