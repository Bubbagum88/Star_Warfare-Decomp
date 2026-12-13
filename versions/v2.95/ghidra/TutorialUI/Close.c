// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUI__Close (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x213d18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::Close(TutorialUI *__this,void *method)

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
  int iVar9;
  UnityEngine_Mesh *__this_00;
  UIStateManager *pUVar10;
  UIManager *pUVar11;
  TutorialUI *pTVar12;
  undefined4 uVar13;
  UIStateManager *pUVar14;
  Res2DManager *pRVar15;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  TutorialUI *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  TutorialUI *extraout_r0_04;
  TutorialUI *extraout_r0_05;
  TutorialUI *extraout_r0_06;
  int iVar16;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  GameApp *__this_01;
  UserState *__this_02;
  int iVar17;
  AudioManager *__this_03;
  undefined4 extraout_r0_13;
  UIPanelX *__this_04;
  UINumericButton *__this_05;
  TutorialUI *ui;
  undefined *puVar18;
  FadeAnimationScript *pFVar19;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  undefined4 *extraout_r3;
  float extraout_r3_00;
  undefined4 *unaff_r4;
  TutorialUI *pTVar20;
  UIScroller *pUVar21;
  TutorialUI *__this_06;
  UIScroller *pUVar22;
  int *piVar23;
  TutorialUI *unaff_r6;
  void *pvVar24;
  UIImage *pUVar25;
  int ****ppppiVar26;
  TutorialUI *unaff_r8;
  TutorialUI *pTVar27;
  uint uVar28;
  TutorialUI *unaff_r10;
  FadeAnimationScript **unaff_r11;
  undefined4 *puVar29;
  float extraout_s0;
  UnityEngine_Rect UVar30;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_08;
  float extraout_s0_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  undefined1 auVar32 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_15 [12];
  undefined1 auVar33 [16];
  UnityEngine_Rect __this_17;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined4 extraout_s5;
  undefined8 extraout_d3;
  undefined8 extraout_d3_00;
  void *pvVar34;
  TutorialUI *pTVar35;
  undefined8 unaff_d10;
  undefined8 uVar36;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined1 in_q7 [16];
  undefined1 auVar37 [16];
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined4 uStackY_220;
  undefined4 uStackY_21c;
  undefined1 auStackY_210 [68];
  undefined8 uStackY_1cc;
  uint uStackY_1c4;
  TutorialUI *pTStackY_1c0;
  FadeAnimationScript **ppFStackY_1bc;
  int iStackY_1b8;
  TutorialUI *pTStackY_1b4;
  UIImage *pUStackY_1b0;
  int ***pppiStackY_1ac;
  undefined4 uStackY_1a8;
  int **ppiStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  TutorialUI *pTStack_14c;
  TutorialUI *pTStack_148;
  TutorialUI *pTStack_144;
  TutorialUI *pTStack_140;
  TutorialUI *pTStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  TutorialUI *in_stack_fffffed0;
  float fStack_124;
  undefined1 auStack_108 [48];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [28];
  TutorialUI *pTStack_9c;
  longlong lStack_98;
  UIStateManager *pUStack_90;
  TutorialUI *pTStack_8c;
  longlong lStack_88;
  UIStateManager *pUStack_80;
  TutorialUI *pTStack_7c;
  longlong lStack_78;
  UIStateManager *pUStack_70;
  TutorialUI *pTStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 in_stack_ffffffdc;
  undefined4 uStack_20;
  int iStack_14;
  undefined4 uStack_10;
  
  pUVar10 = __this->stateMgr;
  pUVar11 = (UIManager *)0x0;
  if (pUVar10 != (UIStateManager *)0x0) {
    pUVar11 = pUVar10->m_UIManager;
  }
  if (pUVar10 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar11,(void *)0x0);
    pUVar10 = __this->stateMgr;
    pUVar11 = (UIManager *)0x0;
    if (pUVar10 != (UIStateManager *)0x0) {
      pUVar11 = pUVar10->m_UIPopupManager;
    }
    if (pUVar10 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
      if (pUVar11->m_Controls != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        (*(code *)*unaff_r4)(uStack_10);
        return;
      }
      iVar9 = func_0x00e899f0(pUVar11,0);
      iStack_14 = 0x100e4f;
      iVar9 = *(int *)(iVar9 + 0x1c);
      if (iVar9 == 0) {
        iVar9 = func_0x00e899f0();
      }
      if (*(int *)(iVar9 + 0x1c) != 0) {
        func_0x00e97d5c(auStack_b8 + 0x94,0x1f);
        (*(code *)*uStack_20)(in_stack_ffffffdc);
        if ((*(UnityEngine_MeshFilter **)(iVar9 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar9 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pTVar12 = (TutorialUI *)func_0x00e899f0();
  uStack_10 = 0x217d4b;
  pTVar20 = (TutorialUI *)0x141e650;
  iStack_14 = (int)register0x00000054 + -8;
  if (cRam0141e650 == '\0') {
    uVar13 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar13;
    uVar13 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
    cRam0141e650 = '\x01';
  }
  pvVar34 = (void *)0x0;
  pUVar21 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar10 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pTVar35 = *(TutorialUI **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = ZEXT48(pUVar21) << 0x20;
  pTStack_6c = pTVar35;
  pUStack_70 = pUVar10;
  lStack_88 = ZEXT48(pUVar21) << 0x20;
  pTStack_7c = pTVar35;
  pUStack_80 = pUVar10;
  lStack_98 = ZEXT48(pUVar21) << 0x20;
  pTStack_8c = pTVar35;
  pUStack_90 = pUVar10;
  pUVar14 = pTVar12->stateMgr;
  pUVar11 = (UIManager *)0x0;
  if (pUVar14 != (UIStateManager *)0x0) {
    pUVar11 = pUVar14->m_UIManager;
  }
  __this_06 = pTVar12;
  pTStack_14c = unaff_r8;
  if (pUVar14 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_002182ec;
  UIManager::RemoveAll(pUVar11,(void *)0x0);
  pUVar14 = pTVar12->stateMgr;
  pUVar11 = (UIManager *)0x0;
  if (pUVar14 != (UIStateManager *)0x0) {
    pUVar11 = pUVar14->m_UIPopupManager;
  }
  if (pUVar14 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_002182ec;
  UIManager::RemoveAll(pUVar11,(void *)0x0);
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pTVar20 = pRVar15->vUI;
  }
  if (pRVar15 == (Res2DManager *)0x0 || pTVar20 == (TutorialUI *)0x0) goto LAB_002182ec;
  if (*(uint *)&pTVar20->state < 0x1a) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pTStack_14c = pTVar12;
  if (pTVar12->fade == (FadeAnimationScript *)0x0) goto LAB_002182ec;
  ui = pTVar20[1].pageNavImg;
  FadeAnimationScript::FadeOutBlack(pTVar12->fade,(void *)0x0);
  puVar6 = PTR_DAT_0127ef94;
  __this_06 = *(TutorialUI **)PTR_DAT_0127ef94;
  func_0x00e87108(__this_06);
  unaff_r6 = (TutorialUI *)func_0x00e860a0(__this_06,6);
  pTVar12->tutorialImg = unaff_r6;
  puVar18 = PTR_DAT_0127d3a0;
  pTVar27 = pTVar12;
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
          __this_06 = (TutorialUI *)auStack_b8;
          UVar30 = UIImage::get_Rect((UIImage *)__this_06,unaff_r6->tutorialImg);
          lStack_88 = auStack_b8._0_8_;
          pUStack_80 = (UIStateManager *)auStack_b8._8_4_;
          pTStack_7c = (TutorialUI *)auStack_b8._12_4_;
          UnityEngine.Rect::get_width(UVar30,&lStack_88);
          uVar41 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
          pTVar12->m_IconWidth = (int)uVar41;
          pTVar20 = pTVar12->tutorialImg;
          if (pTVar20 != (TutorialUI *)0x0) {
            if (*(int *)&pTVar20->state == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar24 = (void *)((UnityEngine_Rect *)&pTVar20->tutorialImg)->m_XMin;
            if (pvVar24 != (void *)0x0) {
              __this_06 = (TutorialUI *)(auStack_d8 + 0x10);
              UVar30 = UIImage::get_Rect((UIImage *)__this_06,pvVar24);
              lStack_98 = auStack_d8._16_8_;
              pUStack_90 = (UIStateManager *)auStack_d8._24_4_;
              pTStack_8c = (TutorialUI *)auStack_d8._28_4_;
              UnityEngine.Rect::get_height(UVar30,&lStack_98);
              uVar41 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
              pTVar12->m_IconHeight = (int)uVar41;
              pTVar20 = pTVar12->tutorialImg;
              if (pTVar20 != (TutorialUI *)0x0) {
                if (*(int *)&pTVar20->state == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pvVar24 = (void *)((UnityEngine_Rect *)&pTVar20->tutorialImg)->m_XMin;
                if (pvVar24 != (void *)0x0) {
                  UIImage::get_Rect((UIImage *)auStack_d8,pvVar24);
                  (pTVar12->m_showRect).m_XMin = (float)auStack_d8._0_4_;
                  (pTVar12->m_showRect).m_YMin = (float)auStack_d8._4_4_;
                  (pTVar12->m_showRect).m_Width = (float)auStack_d8._8_4_;
                  (pTVar12->m_showRect).m_Height = (float)auStack_d8._12_4_;
                  iVar9 = pTVar12->m_IconWidth;
                  in_stack_fffffed0 = (TutorialUI *)(pTVar12->m_showRect).m_XMin;
                  uVar41 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                  __this_06 = (TutorialUI *)(pTVar12->m_showRect).m_Width;
                  fStack_124 = (pTVar12->m_showRect).m_Height;
                  uVar36 = FixedToFP(CONCAT44(iVar9 * 5,iVar9 * 5),0,0,0,0x20);
                  UVar30.m_XMin = (undefined4)((ulonglong)uVar36 >> 0x20);
                  UVar30.m_YMin = (undefined4)extraout_d2;
                  UVar30.m_Width = (undefined4)((ulonglong)extraout_d2 >> 0x20);
                  UVar30.m_Height = (undefined4)extraout_d3;
                  SetScroller(pTVar12,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),(float)uVar36
                              ,UVar30,(void *)0x0);
                  pUVar14 = pTVar12->stateMgr;
                  pUVar11 = extraout_r2;
                  if (pUVar14 != (UIStateManager *)0x0) {
                    pUVar11 = pUVar14->m_UIManager;
                  }
                  pTVar20 = ui;
                  unaff_r6 = pTVar12;
                  if (pUVar14 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
                    pUVar22 = pTVar12->m_scroller;
                    func_0x00e97d5c(&uStack_68,6);
                    (*(code *)*puStack_64)(uStack_68,pUVar22);
                    __this_06 = *(TutorialUI **)puVar6;
                    func_0x00e87108(__this_06);
                    pvVar24 = (void *)func_0x00e860a0(__this_06,6);
                    pTVar12->pageNavImg = pvVar24;
                    if (ui != (TutorialUI *)0x0) {
                      in_stack_fffffed0 = (TutorialUI *)0x0;
                      UVar30 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(auStack_108 + 0x20),(int)ui,0,6,(void *)0x0);
                      lStack_78 = auStack_108._32_8_;
                      pUStack_70 = (UIStateManager *)auStack_108._40_4_;
                      pTStack_6c = (TutorialUI *)auStack_108._44_4_;
                      __this_07.m_XMin = UnityEngine.Rect::get_x(UVar30,&lStack_78);
                      __this_07.m_YMin = (float)extraout_var._0_4_;
                      __this_07.m_Width = (float)extraout_var._4_4_;
                      __this_07.m_Height = (float)extraout_var._8_4_;
                      UnityEngine.Rect::get_width(__this_07,&lStack_78);
                      pTVar20 = pTVar12->pageNavImg;
                      __this_06 = extraout_r0_01;
                      if (pTVar20 != (TutorialUI *)0x0) {
                        auVar31._4_12_ = extraout_var_00;
                        auVar31._0_4_ = 0xc3200000;
                        unaff_r10 = (TutorialUI *)0x4;
                        uVar41 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                                                 0x3f0000003f000000,2,0x20);
                        unaff_d12._0_4_ = (void *)0xbf000000;
                        unaff_d12._4_4_ = (UIImage *)0xbf000000;
                        uVar41 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar41,2);
                        unaff_d10 = FloatVectorAdd(uVar41,auVar31._0_8_,2);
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
      __this_06 = (TutorialUI *)func_0x00e919f4(*(undefined4 *)puVar18);
      UIImage::_ctor((UIImage *)__this_06,(void *)0x0);
      if (*(TutorialUI **)&unaff_r6->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_06 != (TutorialUI *)0x0) &&
         (iVar9 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),__this_06->klass),
         iVar9 == 0)) goto LAB_002182e4;
      (&unaff_r6->klass)[(int)unaff_r11] = __this_06;
      pTVar20 = pTVar12->tutorialImg;
      if (pTVar20 == (TutorialUI *)0x0) break;
      if (*(TutorialUI **)&pTVar20->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&pTVar20->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
      UIImage::AddObject((&pTVar20->klass)[(int)unaff_r11],(UnitUI *)ui,(int)unaff_r10,(void *)0x0);
      pTVar20 = pTVar12->tutorialImg;
      if (pTVar20 == (TutorialUI *)0x0) break;
      __this_06 = pTVar20;
      if (*(TutorialUI **)&pTVar20->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
        __this_06 = pTVar12->tutorialImg;
        if (__this_06 == (TutorialUI *)0x0) break;
      }
      if (*(TutorialUI **)&__this_06->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&__this_06->klass)[(int)unaff_r11] == (void *)0x0) break;
      UVar30 = UIImage::GetObjectRect
                         ((UIImage *)(auStack_b8 + 0x10),(&__this_06->klass)[(int)unaff_r11]);
      pTVar7 = pTStack_9c;
      if ((&pTVar20->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
      in_stack_fffffed0 = pTStack_9c;
      UIImage::set_Rect((&pTVar20->klass)[(int)unaff_r11],UVar30,(void *)auStack_b8._16_4_);
      pUVar14 = pTVar12->stateMgr;
      pTVar20 = pTVar7;
      if (pUVar14 != (UIStateManager *)0x0) {
        pTVar20 = pTVar12->tutorialImg;
      }
      unaff_r6 = (TutorialUI *)0x0;
      if (pUVar14 == (UIStateManager *)0x0 || pTVar20 == (TutorialUI *)0x0) break;
      __this_06 = (TutorialUI *)pUVar14->m_UIManager;
      if (*(TutorialUI **)&pTVar20->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_06 == (TutorialUI *)0x0) break;
      pvVar24 = (&pTVar20->klass)[(int)unaff_r11];
      func_0x00e97d5c(&uStack_68,6,__this_06);
      (*(code *)*puStack_64)(uStack_68,pvVar24);
      unaff_r6 = pTVar12->tutorialImg;
      unaff_r11 = (FadeAnimationScript **)((int)unaff_r11 + 1);
    } while (unaff_r6 != (TutorialUI *)0x0);
  }
  goto LAB_002182e0;
  while( true ) {
    if (*(undefined1 **)&pTVar20->state <= unaff_r11) {
      func_0x00e89b48();
      __this_08.m_XMin = (float)func_0x00e89944();
      __this_08.m_YMin = (float)extraout_var_02._0_4_;
      __this_08.m_Width = (float)extraout_var_02._4_4_;
      __this_08.m_Height = (float)extraout_var_02._8_4_;
    }
    if (__this_06 != (TutorialUI *)0x0) {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pTVar20->klass + 0x18),__this_06->klass);
      __this_08.m_YMin = (float)extraout_var_03._0_4_;
      __this_08.m_Width = (float)extraout_var_03._4_4_;
      __this_08.m_Height = (float)extraout_var_03._8_4_;
      __this_08.m_XMin = extraout_s0_00;
      if (iVar9 == 0) goto LAB_002182e4;
    }
    (&pTVar20->klass)[(int)unaff_r10] = __this_06;
    pTVar20 = pTVar12->pageNavImg;
    pTVar27 = pTVar12;
    if (pTVar20 == (TutorialUI *)0x0) break;
    __this_06 = (TutorialUI *)0x0;
    if (*(undefined1 **)&pTVar20->state <= unaff_r11) {
      func_0x00e89b48();
      __this_08.m_XMin = (float)func_0x00e89944();
      __this_08.m_YMin = (float)extraout_var_04._0_4_;
      __this_08.m_Width = (float)extraout_var_04._4_4_;
      __this_08.m_Height = (float)extraout_var_04._8_4_;
    }
    if ((&pTVar20->klass)[(int)unaff_r10] == (UIImage *)0x0) break;
    in_stack_fffffed0 = (TutorialUI *)0x0;
    UIImage::AddObject((&pTVar20->klass)[(int)unaff_r10],(UnitUI *)ui,6,0,(void *)0x0);
    pTVar20 = pTVar12->pageNavImg;
    if (pTVar20 == (TutorialUI *)0x0) break;
    if (*(undefined1 **)&pTVar20->state <= unaff_r11) {
      func_0x00e89b48();
      __this_08.m_XMin = (float)func_0x00e89944();
      __this_08.m_YMin = (float)extraout_var_05._0_4_;
      __this_08.m_Width = (float)extraout_var_05._4_4_;
      __this_08.m_Height = (float)extraout_var_05._8_4_;
    }
    __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,&lStack_78);
    __this_09.m_YMin = (float)extraout_var_06._0_4_;
    __this_09.m_Width = (float)extraout_var_06._4_4_;
    __this_09.m_Height = (float)extraout_var_06._8_4_;
    uVar41 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0xbf000000bf000000,2,0x20);
    FloatVectorAdd(unaff_d10,uVar41,2);
    __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,&lStack_78);
    __this_10.m_YMin = (float)extraout_var_07._0_4_;
    __this_10.m_Width = (float)extraout_var_07._4_4_;
    __this_10.m_Height = (float)extraout_var_07._8_4_;
    __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,&lStack_78);
    __this_11.m_YMin = (float)extraout_var_08._0_4_;
    __this_11.m_Width = (float)extraout_var_08._4_4_;
    __this_11.m_Height = (float)extraout_var_08._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,&lStack_78);
    __this_12.m_YMin = (float)extraout_var_09._0_4_;
    __this_12.m_Width = (float)extraout_var_09._4_4_;
    __this_12.m_Height = (float)extraout_var_09._8_4_;
    unaff_r6 = (TutorialUI *)0x0;
    in_stack_fffffed0 = extraout_r0_06;
    auStack_108._16_4_ = pvVar34;
    auStack_108._20_4_ = pUVar21;
    auStack_108._24_4_ = pUVar10;
    auStack_108._28_4_ = pTVar35;
    UnityEngine.Rect::_ctor
              (__this_12,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
               (float)extraout_d3_00,(float)((ulonglong)extraout_d3_00 >> 0x20),auStack_108 + 0x10);
    uVar13 = auStack_108._28_4_;
    __this_06 = extraout_r0_04;
    pTVar27 = extraout_r0_05;
    if ((&pTVar20->klass)[(int)unaff_r10] == (UIImage *)0x0) break;
    in_stack_fffffed0 = (TutorialUI *)auStack_108._28_4_;
    UIImage::set_Rect((&pTVar20->klass)[(int)unaff_r10],__this_12,(void *)auStack_108._16_4_);
    pUVar14 = pTVar12->stateMgr;
    pTVar20 = (TutorialUI *)uVar13;
    if (pUVar14 != (UIStateManager *)0x0) {
      pTVar20 = pTVar12->pageNavImg;
    }
    pTVar27 = extraout_r0_05;
    if (pUVar14 == (UIStateManager *)0x0 || pTVar20 == (TutorialUI *)0x0) break;
    __this_06 = (TutorialUI *)pUVar14->m_UIManager;
    if (*(undefined1 **)&pTVar20->state <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar27 = pTVar12;
    if (__this_06 == (TutorialUI *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42800000),2)
    ;
    unaff_r6 = (&pTVar20->klass)[(int)unaff_r10];
    func_0x00e97d5c(&uStack_68,6,__this_06);
    (*(code *)*puStack_64)(uStack_68,unaff_r6);
    pTVar20 = pTVar12->pageNavImg;
    unaff_r10 = (TutorialUI *)((int)&unaff_r10->klass + 1);
    if (pTVar20 == (TutorialUI *)0x0) break;
LAB_0021810e:
    unaff_r6 = *(TutorialUI **)&pTVar20->state;
    __this_06 = (TutorialUI *)func_0x00e919f4(*(undefined4 *)puVar18);
    __this_08.m_YMin = (float)extraout_var_01._0_4_;
    __this_08.m_Width = (float)extraout_var_01._4_4_;
    __this_08.m_Height = (float)extraout_var_01._8_4_;
    __this_08.m_XMin = extraout_s0;
    UIImage::_ctor((UIImage *)__this_06,(void *)0x0);
    unaff_r11 = &unaff_r10[-1].fade;
    if ((int)unaff_r6 <= (int)unaff_r11) {
      pTVar12->selectStagePageImg = (UIImage *)__this_06;
      pTVar27 = pTVar12;
      if (__this_06 != (TutorialUI *)0x0) {
        in_stack_fffffed0 = (TutorialUI *)0x0;
        UIImage::AddObject((UIImage *)__this_06,(UnitUI *)ui,6,1,(void *)0x0);
        pTVar20 = pTVar12->pageNavImg;
        if (pTVar20 != (TutorialUI *)0x0) {
          unaff_r6 = (TutorialUI *)pTVar12->m_selectIndex;
          __this_06 = (TutorialUI *)pTVar12->selectStagePageImg;
          if (*(TutorialUI **)&pTVar20->state <= unaff_r6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar24 = (void *)(&((UnityEngine_Rect *)&pTVar20->tutorialImg)->m_XMin)[(int)unaff_r6];
          if (pvVar24 != (void *)0x0) {
            unaff_r11 = (FadeAnimationScript **)0x0;
            UVar30 = UIImage::get_Rect((UIImage *)auStack_108,pvVar24);
            if (__this_06 != (TutorialUI *)0x0) {
              in_stack_fffffed0 = (TutorialUI *)auStack_108._12_4_;
              UIImage::set_Rect((UIImage *)__this_06,UVar30,(void *)auStack_108._0_4_);
              pUVar14 = pTVar12->stateMgr;
              pUVar11 = extraout_r2_00;
              if (pUVar14 != (UIStateManager *)0x0) {
                pUVar11 = pUVar14->m_UIManager;
              }
              unaff_r10 = (TutorialUI *)auStack_108._12_4_;
              if (pUVar14 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
                pUVar25 = pTVar12->selectStagePageImg;
                func_0x00e97d5c(&uStack_68,6);
                (*(code *)*puStack_64)(uStack_68,pUVar25);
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
  pTVar12 = pTVar27;
LAB_002182e4:
  func_0x00e89c8c();
  func_0x001c50f0();
  pTStack_14c = pTVar12;
LAB_002182ec:
  uVar41 = func_0x00e899f0();
  pUVar25 = (UIImage *)((ulonglong)uVar41 >> 0x20);
  iVar9 = (int)uVar41;
  auVar32._12_4_ = 0;
  auVar32._0_12_ = extraout_var_10;
  auVar32 = auVar32 << 0x20;
  *extraout_r3 = __this_06;
  puVar29 = extraout_r3 + 1;
  uStack_134 = 0x2182f1;
  pTVar12 = unaff_r10;
  pTStack_148 = unaff_r10;
  pTStack_144 = pTVar20;
  pTStack_140 = __this_06;
  pTStack_13c = unaff_r6;
  piStack_138 = &iStack_14;
  if (*(UIScroller **)(iVar9 + 0x14) != (UIScroller *)0x0) {
    pTVar12 = (TutorialUI *)0x0;
    UIScroller::set_Loop(*(UIScroller **)(iVar9 + 0x14),false,(void *)0x0);
    if (*(UIScroller **)(iVar9 + 0x14) != (UIScroller *)0x0) {
      value._8_8_ = auVar32._8_8_;
      value.m_YMin = (float)puVar29;
      value.m_XMin = (float)puVar29;
      uStack_150 = 0;
      puStack_154 = puVar29;
      UIScroller::SetScroller
                (*(UIScroller **)(iVar9 + 0x14),0,(float)puVar29,(float)puVar29,auVar32._8_4_,
                 pUVar25);
      if (*(UIControl **)(iVar9 + 0x14) != (UIControl *)0x0) {
        puStack_154 = (undefined4 *)fStack_124;
        uStack_150 = 0;
        UIControl::set_Rect(*(UIControl **)(iVar9 + 0x14),value,in_stack_fffffed0);
        return;
      }
    }
  }
  uVar41 = func_0x00e899f0();
  puVar18 = (undefined *)((ulonglong)uVar41 >> 0x20);
  pTVar20 = (TutorialUI *)uVar41;
  uStack_158 = 0x218359;
  iVar9 = 0x141e654;
  ppiStack_15c = &piStack_138;
  if (cRam0141e654 == '\0') {
    uVar13 = func_0x00e8e7f8(0x182);
    puVar18 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar13;
    cRam0141e654 = '\x01';
  }
  if (pTVar20->state == 2) {
    UpdateTutorial(pTVar20,puVar18);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar24 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar28 = extraout_r2_01;
    if (pvVar24 == (void *)0x0) {
LAB_0021846e:
      iVar16 = func_0x00e899f0();
      uStackY_1a8 = 0x218473;
      ppppiVar26 = &pppiStackY_1ac;
      auStackY_210._60_8_ = in_q7._0_8_;
      uStackY_1cc = in_q7._8_8_;
      puVar29 = &uStackY_220;
      auStackY_210._16_4_ = pvVar34;
      auStackY_210._20_4_ = pUVar21;
      auStackY_210._24_4_ = pUVar10;
      auStackY_210._28_4_ = pTVar35;
      auStackY_210._32_8_ = unaff_d10;
      auStackY_210._52_8_ = unaff_d12;
      uStackY_1c4 = uVar28;
      pTStackY_1c0 = pTVar12;
      ppFStackY_1bc = unaff_r11;
      iStackY_1b8 = iVar9;
      pTStackY_1b4 = pTVar20;
      pUStackY_1b0 = pUVar25;
      pppiStackY_1ac = &ppiStack_15c;
      if (*(UIScroller **)(iVar16 + 0x14) != (UIScroller *)0x0) {
        UIScroller::get_ScrollerPos(*(UIScroller **)(iVar16 + 0x14),(void *)0x0);
        if (*(UIScroller **)(iVar16 + 0x14) != (UIScroller *)0x0) {
          __this_13.m_XMin = UIScroller::get_Spacing(*(UIScroller **)(iVar16 + 0x14),(void *)0x0);
          __this_13.m_YMin = (float)extraout_var_11._0_4_;
          __this_13.m_Width = (float)extraout_var_11._4_4_;
          __this_13.m_Height = (float)extraout_var_11._8_4_;
          pTVar20 = (TutorialUI *)(iVar16 + 0x20);
          __this_14.m_XMin = UnityEngine.Rect::get_x(__this_13,pTVar20);
          __this_14.m_YMin = (float)extraout_var_12._0_4_;
          __this_14.m_Width = (float)extraout_var_12._4_4_;
          __this_14.m_Height = (float)extraout_var_12._8_4_;
          uVar41 = CONCAT44(extraout_r0_07,extraout_r0_07);
          auVar37._8_8_ = in_q7._8_8_;
          auVar37._0_8_ = 0x3f0000003f000000;
          __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,pTVar20);
          __this_15.m_YMin = (float)extraout_var_13._0_4_;
          __this_15.m_Width = (float)extraout_var_13._4_4_;
          __this_15.m_Height = (float)extraout_var_13._8_4_;
          uVar36 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),auVar37._0_8_,2,0x20);
          __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,pTVar20);
          __this_16.m_YMin = (float)extraout_var_14._0_4_;
          __this_16.m_Width = (float)extraout_var_14._4_4_;
          __this_16.m_Height = (float)extraout_var_14._8_4_;
          UnityEngine.Rect::get_height(__this_16,pTVar20);
          pUVar25 = *(UIImage **)(iVar16 + 0x10);
          uVar38 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),auVar37._0_8_,2,0x20);
          if (pUVar25 != (UIImage *)0x0) {
            uVar28 = pUVar25->m_Id;
            if ((int)uVar28 < 1) {
              return;
            }
            uVar41 = FloatVectorAdd(uVar41,uVar36,2);
            uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar38,2);
            pTVar12 = (TutorialUI *)auStackY_210;
            pTVar20 = (TutorialUI *)0x0;
            pvVar34 = (void *)0x0;
            pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            pUVar10 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (pUVar25 != (UIImage *)0x0) {
              if ((TutorialUI *)pUVar25->m_Id <= pTVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(UIScroller **)(iVar16 + 0x14) == (UIScroller *)0x0) break;
              pUVar25 = (UIImage *)(&(pUVar25->m_Rect).m_XMin)[(int)pTVar20];
              UIScroller::get_Spacing(*(UIScroller **)(iVar16 + 0x14),(void *)0x0);
              if (*(UIScroller **)(iVar16 + 0x14) == (UIScroller *)0x0) break;
              uVar38 = CONCAT44(extraout_r0_11,extraout_r0_11);
              UIScroller::get_ScrollerPos(*(UIScroller **)(iVar16 + 0x14),(void *)0x0);
              auVar33._0_4_ = *(undefined4 *)(iVar16 + 0x18);
              auVar33._4_12_ = extraout_var_15;
              uVar39 = FixedToFP(CONCAT44(pTVar20,pTVar20),0,0,0,0x20);
              __this_17._8_8_ = FixedToFP(auVar33._0_8_,0,0,0,0x20);
              __this_17._0_8_ =
                   FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar16 + 0x1c)),0,0,0,0x20);
              uVar38 = FloatVectorMult(uVar39,uVar38,2,0x20);
              uStackY_21c = 0;
              uVar40 = FloatVectorMult(__this_17._8_8_,0x3f0000003f000000,2,0x20);
              uStackY_220 = (undefined4)__this_17._0_8_;
              uVar38 = FloatVectorAdd(uVar41,uVar38,2);
              uVar38 = FloatVectorSub(uVar38,CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
              uVar39 = FloatVectorMult(__this_17._0_8_,0x3f0000003f000000,2,0x20);
              uVar38 = FloatVectorSub(uVar38,uVar40,2,0x20);
              uVar39 = FloatVectorSub(uVar36,uVar39,2,0x20);
              auStackY_210._0_4_ = pvVar34;
              auStackY_210._4_4_ = pvVar24;
              auStackY_210._8_4_ = pUVar10;
              auStackY_210._12_4_ = uVar13;
              UnityEngine.Rect::_ctor
                        (__this_17,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),(float)uVar39,
                         (float)((ulonglong)uVar39 >> 0x20),pTVar12);
              if (pUVar25 == (UIImage *)0x0) break;
              uStackY_220 = auStackY_210._12_4_;
              uStackY_21c = 0;
              UIImage::set_Rect(pUVar25,__this_17,(void *)auStackY_210._0_4_);
              uStackY_220 = *(undefined4 *)(iVar16 + 0x2c);
              uStackY_21c = 0;
              UIControlVisible::SetClip
                        ((UIControlVisible *)pUVar25,__this_17,*(void **)(iVar16 + 0x20));
              pTVar20 = (TutorialUI *)((int)&pTVar20->klass + 1);
              if ((int)uVar28 <= (int)pTVar20) {
                return;
              }
              pUVar25 = *(UIImage **)(iVar16 + 0x10);
            }
          }
        }
      }
      uVar13 = 0x218603;
      iVar9 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar29 + -4) = uVar13;
        *(int *****)((int)puVar29 + -8) = ppppiVar26;
        *(TutorialUI **)((int)puVar29 + -0xc) = pTVar20;
        *(int *)((int)puVar29 + -0x10) = iVar16;
        if (cRam0141e658 == '\0') {
          uVar13 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
          uVar13 = func_0x00e8f1d0(0x496);
          *(undefined4 *)PTR_DAT_0127f040 = uVar13;
          cRam0141e658 = '\x01';
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((__this_01 != (GameApp *)0x0) &&
            (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0), __this_02 != (UserState *)0x0
            )) && (UserState::SetFirstLunchApp(__this_02,false,(void *)0x0),
                  *(int *)(iVar9 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar29 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar29 + -0x14))(*(undefined4 *)((int)puVar29 + -0x18));
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
          return;
        }
        uVar41 = func_0x00e899f0();
        pUVar21 = (UIScroller *)((ulonglong)uVar41 >> 0x20);
        iVar17 = (int)uVar41;
        *(undefined4 *)((int)puVar29 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar29 + -0x20) = (undefined1 *)((int)puVar29 + -8);
        *(UIImage **)((int)puVar29 + -0x24) = pUVar25;
        *(undefined4 *)((int)puVar29 + -0x28) = 0x141e658;
        *(int *)((int)puVar29 + -0x2c) = iVar9;
        *(TutorialUI **)((int)puVar29 + -0x30) = pTVar12;
        *(uint *)((int)puVar29 + -0x34) = uVar28;
        uVar28 = (uint)bRam0141e65c;
        if (uVar28 == 0) {
          uVar13 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
          uVar28 = 1;
          bRam0141e65c = 1;
        }
        pUVar22 = *(UIScroller **)(iVar17 + 0x14);
        if (pUVar21 != pUVar22) {
          return;
        }
        if (extraout_r2_02 == 4) break;
        if (extraout_r2_02 == 3) {
          uVar41 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
          uVar28 = (uint)uVar41;
          *(uint *)(iVar17 + 0x30) = uVar28;
          piVar23 = *(int **)(iVar17 + 0x34);
          if (piVar23 != (int *)0x0) {
            pUVar21 = *(UIScroller **)(iVar17 + 0x38);
            if (*(uint *)((int)piVar23 + 0xc) <= uVar28) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar2 = (undefined4 *)((int)piVar23 + uVar28 * 4 + 0x10);
            if ((void *)*puVar2 != (void *)0x0) {
              piVar23 = (int *)0x0;
              UVar30 = UIImage::get_Rect((UIImage *)((int)puVar29 + -0x54),(void *)*puVar2);
              if (pUVar21 != (UIScroller *)0x0) {
                *(undefined4 *)((int)puVar29 + -0x5c) = *(undefined4 *)((int)puVar29 + -0x48);
                *(undefined4 *)((int)puVar29 + -0x58) = 0;
                UIImage::set_Rect((UIImage *)pUVar21,UVar30,*(void **)((int)puVar29 + -0x54));
                __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                piVar23 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (__this_03 != (AudioManager *)0x0) {
LAB_00218858:
                  AudioManager::PlaySound
                            (__this_03,*(System_String **)(*(int *)(*piVar23 + 0x50) + 0x14),
                             (void *)0x0);
                  return;
                }
                pUVar21 = (UIScroller *)0x0;
              }
            }
          }
          goto LAB_00218896;
        }
        if (extraout_r2_02 == 1) {
          uVar28 = *(uint *)(iVar17 + 0x30);
        }
        if (extraout_r2_02 != 1 || uVar28 != 5) {
          return;
        }
        if (extraout_r3_00 <= 0.0) {
          return;
        }
LAB_0021887e:
        uVar28 = *(uint *)((int)puVar29 + -0x34);
        pTVar12 = *(TutorialUI **)((int)puVar29 + -0x30);
        iVar16 = *(int *)((int)puVar29 + -0x2c);
        pTVar20 = *(TutorialUI **)((int)puVar29 + -0x28);
        pUVar25 = *(UIImage **)((int)puVar29 + -0x24);
        ppppiVar26 = *(int *****)((int)puVar29 + -0x20);
        uVar13 = *(undefined4 *)((int)puVar29 + -0x1c);
        puVar29 = (undefined4 *)((int)puVar29 + -0x18);
        iVar9 = iVar17;
      }
      if (*(int *)(iVar17 + 0x30) == 5) goto LAB_0021887e;
      pUVar21 = (UIScroller *)((*(int *)(iVar17 + 0x30) + 1) % 6);
      *(UIScroller **)(iVar17 + 0x30) = pUVar21;
      piVar23 = (int *)0x0;
      if (pUVar22 != (UIScroller *)0x0) {
        UIScroller::get_Spacing(pUVar22,(void *)0x0);
        uVar41 = FixedToFP(CONCAT44(pUVar21,pUVar21),0,0,0,0x20);
        uVar41 = FloatVectorMult(uVar41,CONCAT44(extraout_r0_13,extraout_r0_13),2,0x20);
        UIScroller::set_ScrollerPos(pUVar22,(float)uVar41,(void *)(float)uVar41);
        piVar23 = *(int **)(iVar17 + 0x34);
        if (piVar23 != (int *)0x0) {
          uVar28 = *(uint *)(iVar17 + 0x30);
          pUVar21 = *(UIScroller **)(iVar17 + 0x38);
          if (*(uint *)((int)piVar23 + 0xc) <= uVar28) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = (undefined4 *)((int)piVar23 + uVar28 * 4 + 0x10);
          if ((void *)*puVar2 != (void *)0x0) {
            piVar23 = (int *)0x0;
            UVar30 = UIImage::get_Rect((UIImage *)((int)puVar29 + -0x44),(void *)*puVar2);
            if (pUVar21 != (UIScroller *)0x0) {
              *(undefined4 *)((int)puVar29 + -0x5c) = *(undefined4 *)((int)puVar29 + -0x38);
              *(undefined4 *)((int)puVar29 + -0x58) = 0;
              UIImage::set_Rect((UIImage *)pUVar21,UVar30,*(void **)((int)puVar29 + -0x44));
              __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              piVar23 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar21 = (UIScroller *)0x0;
              if (__this_03 != (AudioManager *)0x0) goto LAB_00218858;
              goto LAB_0021889a;
            }
          }
        }
      }
LAB_00218896:
      func_0x00e899f0();
LAB_0021889a:
      __this_04 = (UIPanelX *)func_0x00e899f0();
      *(undefined4 *)((int)puVar29 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar29 + -100) = (undefined1 *)((int)puVar29 + -0x20);
      *(int **)((int)puVar29 + -0x68) = piVar23;
      *(UIScroller **)((int)puVar29 + -0x6c) = pUVar21;
      if (cRam0141e660 == '\0') {
        uVar13 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
        uVar13 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar13;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(__this_04,(void *)0x0);
      pUVar25 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar25,(void *)0x0);
      __this_04[1].klass = pUVar25;
      __this_05 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor(__this_05,(void *)0x0);
      __this_04[1].monitor = __this_05;
      return;
    }
    unaff_r11 = (FadeAnimationScript **)((int)pvVar24 + 0x2c);
    for (uVar28 = 0; (int)uVar28 < (int)*(uint *)((int)pvVar24 + 0xc); uVar28 = uVar28 + 1) {
      if (*(uint *)((int)pvVar24 + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pTVar20->stateMgr == (UIStateManager *)0x0) goto LAB_0021846e;
      pUVar1 = (UnityEngine_Rect *)(unaff_r11 + -7);
      uVar3 = pUVar1->m_XMin;
      uVar4 = pUVar1->m_YMin;
      uVar5 = pUVar1->m_Width;
      touch.position.y = (float)uVar5;
      touch.position.x = (float)uVar4;
      touch.fingerId = uVar3;
      pFVar19 = *unaff_r11;
      pTVar12 = (TutorialUI *)unaff_r11[-4];
      iVar9 = (int)unaff_r11[-3];
      pUVar25 = (UIImage *)unaff_r11[-1];
      auVar31 = *(undefined1 (*) [16])(unaff_r11 + -4);
      bVar8 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pTVar20->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar8) {
        pUVar14 = pTVar20->stateMgr;
        pUVar11 = (UIManager *)0x0;
        if (pUVar14 != (UIStateManager *)0x0) {
          pUVar11 = pUVar14->m_UIManager;
        }
        if (pUVar14 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_0021846e;
        touch.phase = (int)pFVar19;
        touch._12_16_ = auVar31;
        UIManager::HandleInput(pUVar11,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 8;
    }
  }
  else if (pTVar20->state == 0) {
    Create(pTVar20,puVar18);
    pTVar20->state = 2;
  }
  return;
}
