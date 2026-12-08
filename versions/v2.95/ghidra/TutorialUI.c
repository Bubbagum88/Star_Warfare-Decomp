// TutorialUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TutorialUI___ctor (TutorialUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x213c54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::_ctor(TutorialUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  UIScroller *__this_00;
  
  if (cRam0141e64c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    cRam0141e64c = '\x01';
  }
  __this_00 = (UIScroller *)func_0x00e919f4(uVar1);
  UIScroller::_ctor(__this_00,(void *)0x0);
  __this->m_scroller = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void TutorialUI__Init (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x213cc0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::Init(TutorialUI *__this,void *method)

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
  UnityEngine_Mesh *__this_00;
  FadeAnimationScript *pFVar9;
  UIStateManager *pUVar10;
  UIManager *pUVar11;
  int iVar12;
  int iVar13;
  TutorialUI *pTVar14;
  undefined4 uVar15;
  UIStateManager *pUVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  TutorialUI *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  TutorialUI *extraout_r0_04;
  TutorialUI *extraout_r0_05;
  TutorialUI *extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  GameApp *__this_01;
  UserState *__this_02;
  int iVar18;
  AudioManager *__this_03;
  undefined4 extraout_r0_13;
  UIPanelX *__this_04;
  UINumericButton *__this_05;
  TutorialUI *ui;
  undefined *puVar19;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  undefined4 *extraout_r3;
  float extraout_r3_00;
  TutorialUI *pTVar20;
  UIScroller *pUVar21;
  TutorialUI *__this_06;
  UIScroller *pUVar22;
  int *piVar23;
  TutorialUI *unaff_r6;
  void *pvVar24;
  UIImage *pUVar25;
  int ******ppppppiVar26;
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
  undefined4 uStackY_230;
  undefined4 uStackY_22c;
  undefined1 auStackY_220 [68];
  undefined8 uStackY_1dc;
  uint uStackY_1d4;
  TutorialUI *pTStackY_1d0;
  FadeAnimationScript **ppFStackY_1cc;
  int iStackY_1c8;
  TutorialUI *pTStackY_1c4;
  UIImage *pUStackY_1c0;
  int *****pppppiStackY_1bc;
  undefined4 uStackY_1b8;
  int ****ppppiStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  TutorialUI *pTStack_15c;
  TutorialUI *pTStack_158;
  TutorialUI *pTStack_154;
  TutorialUI *pTStack_150;
  TutorialUI *pTStack_14c;
  int ***pppiStack_148;
  undefined4 uStack_144;
  TutorialUI *in_stack_fffffec0;
  float fStack_134;
  undefined1 auStack_118 [48];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [28];
  TutorialUI *pTStack_ac;
  longlong lStack_a8;
  UIStateManager *pUStack_a0;
  TutorialUI *pTStack_9c;
  longlong lStack_98;
  UIStateManager *pUStack_90;
  TutorialUI *pTStack_8c;
  longlong lStack_88;
  UIStateManager *pUStack_80;
  TutorialUI *pTStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 in_stack_ffffffcc;
  undefined4 uStack_30;
  int **ppiStack_24;
  undefined4 uStack_20;
  TutorialUI *pTStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pFVar9 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
  __this->fade = pFVar9;
  __this->state = 0;
  pUVar10 = __this->stateMgr;
  pUVar11 = (UIManager *)0x0;
  if (pUVar10 != (UIStateManager *)0x0) {
    pUVar11 = pUVar10->m_UIManager;
  }
  if (pUVar10 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar11,true,(void *)0x0);
    pUVar10 = __this->stateMgr;
    pUVar11 = (UIManager *)0x0;
    if (pUVar10 != (UIStateManager *)0x0) {
      pUVar11 = pUVar10->m_UIManager;
    }
    if (pUVar10 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar11,__this,(void *)0x0);
      pUVar10 = __this->stateMgr;
      pUVar11 = (UIManager *)0x0;
      if (pUVar10 != (UIStateManager *)0x0) {
        pUVar11 = pUVar10->m_UIPopupManager;
      }
      if (pUVar10 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
        pUVar11->m_UIHandler = __this;
        return;
      }
    }
  }
  iVar12 = func_0x00e899f0();
  iStack_14 = 0x217d19;
  iVar13 = *(int *)(iVar12 + 8);
  pUVar11 = (UIManager *)0x0;
  if (iVar13 != 0) {
    pUVar11 = *(UIManager **)(iVar13 + 0x24);
  }
  pTStack_1c = __this;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar13 != 0 && pUVar11 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar11,(void *)0x0);
    iVar13 = *(int *)(iVar12 + 8);
    iVar12 = 0;
    if (iVar13 != 0) {
      iVar12 = *(int *)(iVar13 + 0x28);
    }
    if (iVar13 != 0 && iVar12 != 0) {
      if (*(int *)(iVar12 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_20,0x1f);
        (*pTStack_1c->klass)(uStack_20);
        return;
      }
      iVar12 = func_0x00e899f0(iVar12,0);
      ppiStack_24 = (int **)0x100e4f;
      iVar12 = *(int *)(iVar12 + 0x1c);
      if (iVar12 == 0) {
        iVar12 = func_0x00e899f0();
      }
      if (*(int *)(iVar12 + 0x1c) != 0) {
        func_0x00e97d5c(auStack_c8 + 0x94,0x1f);
        (*(code *)*uStack_30)(in_stack_ffffffcc);
        if ((*(UnityEngine_MeshFilter **)(iVar12 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar12 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pTVar14 = (TutorialUI *)func_0x00e899f0();
  uStack_20 = 0x217d4b;
  pTVar20 = (TutorialUI *)0x141e650;
  ppiStack_24 = &piStack_18;
  if (cRam0141e650 == '\0') {
    uVar15 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar15;
    uVar15 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
    cRam0141e650 = '\x01';
  }
  pvVar34 = (void *)0x0;
  pUVar21 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar10 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pTVar35 = *(TutorialUI **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_88 = ZEXT48(pUVar21) << 0x20;
  pTStack_7c = pTVar35;
  pUStack_80 = pUVar10;
  lStack_98 = ZEXT48(pUVar21) << 0x20;
  pTStack_8c = pTVar35;
  pUStack_90 = pUVar10;
  lStack_a8 = ZEXT48(pUVar21) << 0x20;
  pTStack_9c = pTVar35;
  pUStack_a0 = pUVar10;
  pUVar16 = pTVar14->stateMgr;
  pUVar11 = (UIManager *)0x0;
  if (pUVar16 != (UIStateManager *)0x0) {
    pUVar11 = pUVar16->m_UIManager;
  }
  __this_06 = pTVar14;
  pTStack_15c = unaff_r8;
  if (pUVar16 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_002182ec;
  UIManager::RemoveAll(pUVar11,(void *)0x0);
  pUVar16 = pTVar14->stateMgr;
  pUVar11 = (UIManager *)0x0;
  if (pUVar16 != (UIStateManager *)0x0) {
    pUVar11 = pUVar16->m_UIPopupManager;
  }
  if (pUVar16 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_002182ec;
  UIManager::RemoveAll(pUVar11,(void *)0x0);
  pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar17 != (Res2DManager *)0x0) {
    pTVar20 = pRVar17->vUI;
  }
  if (pRVar17 == (Res2DManager *)0x0 || pTVar20 == (TutorialUI *)0x0) goto LAB_002182ec;
  if (*(uint *)&pTVar20->state < 0x1a) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pTStack_15c = pTVar14;
  if (pTVar14->fade == (FadeAnimationScript *)0x0) goto LAB_002182ec;
  ui = pTVar20[1].pageNavImg;
  FadeAnimationScript::FadeOutBlack(pTVar14->fade,(void *)0x0);
  puVar6 = PTR_DAT_0127ef94;
  __this_06 = *(TutorialUI **)PTR_DAT_0127ef94;
  func_0x00e87108(__this_06);
  unaff_r6 = (TutorialUI *)func_0x00e860a0(__this_06,6);
  pTVar14->tutorialImg = unaff_r6;
  puVar19 = PTR_DAT_0127d3a0;
  pTVar27 = pTVar14;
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
          __this_06 = (TutorialUI *)auStack_c8;
          UVar30 = UIImage::get_Rect((UIImage *)__this_06,unaff_r6->tutorialImg);
          lStack_98 = auStack_c8._0_8_;
          pUStack_90 = (UIStateManager *)auStack_c8._8_4_;
          pTStack_8c = (TutorialUI *)auStack_c8._12_4_;
          UnityEngine.Rect::get_width(UVar30,&lStack_98);
          uVar41 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
          pTVar14->m_IconWidth = (int)uVar41;
          pTVar20 = pTVar14->tutorialImg;
          if (pTVar20 != (TutorialUI *)0x0) {
            if (*(int *)&pTVar20->state == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pvVar24 = (void *)((UnityEngine_Rect *)&pTVar20->tutorialImg)->m_XMin;
            if (pvVar24 != (void *)0x0) {
              __this_06 = (TutorialUI *)(auStack_e8 + 0x10);
              UVar30 = UIImage::get_Rect((UIImage *)__this_06,pvVar24);
              lStack_a8 = auStack_e8._16_8_;
              pUStack_a0 = (UIStateManager *)auStack_e8._24_4_;
              pTStack_9c = (TutorialUI *)auStack_e8._28_4_;
              UnityEngine.Rect::get_height(UVar30,&lStack_a8);
              uVar41 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
              pTVar14->m_IconHeight = (int)uVar41;
              pTVar20 = pTVar14->tutorialImg;
              if (pTVar20 != (TutorialUI *)0x0) {
                if (*(int *)&pTVar20->state == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pvVar24 = (void *)((UnityEngine_Rect *)&pTVar20->tutorialImg)->m_XMin;
                if (pvVar24 != (void *)0x0) {
                  UIImage::get_Rect((UIImage *)auStack_e8,pvVar24);
                  (pTVar14->m_showRect).m_XMin = (float)auStack_e8._0_4_;
                  (pTVar14->m_showRect).m_YMin = (float)auStack_e8._4_4_;
                  (pTVar14->m_showRect).m_Width = (float)auStack_e8._8_4_;
                  (pTVar14->m_showRect).m_Height = (float)auStack_e8._12_4_;
                  iVar12 = pTVar14->m_IconWidth;
                  in_stack_fffffec0 = (TutorialUI *)(pTVar14->m_showRect).m_XMin;
                  uVar41 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                  __this_06 = (TutorialUI *)(pTVar14->m_showRect).m_Width;
                  fStack_134 = (pTVar14->m_showRect).m_Height;
                  uVar36 = FixedToFP(CONCAT44(iVar12 * 5,iVar12 * 5),0,0,0,0x20);
                  UVar30.m_XMin = (undefined4)((ulonglong)uVar36 >> 0x20);
                  UVar30.m_YMin = (undefined4)extraout_d2;
                  UVar30.m_Width = (undefined4)((ulonglong)extraout_d2 >> 0x20);
                  UVar30.m_Height = (undefined4)extraout_d3;
                  SetScroller(pTVar14,(float)uVar41,(float)((ulonglong)uVar41 >> 0x20),(float)uVar36
                              ,UVar30,(void *)0x0);
                  pUVar16 = pTVar14->stateMgr;
                  pUVar11 = extraout_r2;
                  if (pUVar16 != (UIStateManager *)0x0) {
                    pUVar11 = pUVar16->m_UIManager;
                  }
                  pTVar20 = ui;
                  unaff_r6 = pTVar14;
                  if (pUVar16 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
                    pUVar22 = pTVar14->m_scroller;
                    func_0x00e97d5c(&uStack_78,6);
                    (*(code *)*puStack_74)(uStack_78,pUVar22);
                    __this_06 = *(TutorialUI **)puVar6;
                    func_0x00e87108(__this_06);
                    pvVar24 = (void *)func_0x00e860a0(__this_06,6);
                    pTVar14->pageNavImg = pvVar24;
                    if (ui != (TutorialUI *)0x0) {
                      in_stack_fffffec0 = (TutorialUI *)0x0;
                      UVar30 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(auStack_118 + 0x20),(int)ui,0,6,(void *)0x0);
                      lStack_88 = auStack_118._32_8_;
                      pUStack_80 = (UIStateManager *)auStack_118._40_4_;
                      pTStack_7c = (TutorialUI *)auStack_118._44_4_;
                      __this_07.m_XMin = UnityEngine.Rect::get_x(UVar30,&lStack_88);
                      __this_07.m_YMin = (float)extraout_var._0_4_;
                      __this_07.m_Width = (float)extraout_var._4_4_;
                      __this_07.m_Height = (float)extraout_var._8_4_;
                      UnityEngine.Rect::get_width(__this_07,&lStack_88);
                      pTVar20 = pTVar14->pageNavImg;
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
      __this_06 = (TutorialUI *)func_0x00e919f4(*(undefined4 *)puVar19);
      UIImage::_ctor((UIImage *)__this_06,(void *)0x0);
      if (*(TutorialUI **)&unaff_r6->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_06 != (TutorialUI *)0x0) &&
         (iVar12 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),__this_06->klass),
         iVar12 == 0)) goto LAB_002182e4;
      (&unaff_r6->klass)[(int)unaff_r11] = __this_06;
      pTVar20 = pTVar14->tutorialImg;
      if (pTVar20 == (TutorialUI *)0x0) break;
      if (*(TutorialUI **)&pTVar20->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&pTVar20->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
      UIImage::AddObject((&pTVar20->klass)[(int)unaff_r11],(UnitUI *)ui,(int)unaff_r10,(void *)0x0);
      pTVar20 = pTVar14->tutorialImg;
      if (pTVar20 == (TutorialUI *)0x0) break;
      __this_06 = pTVar20;
      if (*(TutorialUI **)&pTVar20->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
        __this_06 = pTVar14->tutorialImg;
        if (__this_06 == (TutorialUI *)0x0) break;
      }
      if (*(TutorialUI **)&__this_06->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&__this_06->klass)[(int)unaff_r11] == (void *)0x0) break;
      UVar30 = UIImage::GetObjectRect
                         ((UIImage *)(auStack_c8 + 0x10),(&__this_06->klass)[(int)unaff_r11]);
      pTVar7 = pTStack_ac;
      if ((&pTVar20->klass)[(int)unaff_r11] == (UIImage *)0x0) break;
      in_stack_fffffec0 = pTStack_ac;
      UIImage::set_Rect((&pTVar20->klass)[(int)unaff_r11],UVar30,(void *)auStack_c8._16_4_);
      pUVar16 = pTVar14->stateMgr;
      pTVar20 = pTVar7;
      if (pUVar16 != (UIStateManager *)0x0) {
        pTVar20 = pTVar14->tutorialImg;
      }
      unaff_r6 = (TutorialUI *)0x0;
      if (pUVar16 == (UIStateManager *)0x0 || pTVar20 == (TutorialUI *)0x0) break;
      __this_06 = (TutorialUI *)pUVar16->m_UIManager;
      if (*(TutorialUI **)&pTVar20->state <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_06 == (TutorialUI *)0x0) break;
      pvVar24 = (&pTVar20->klass)[(int)unaff_r11];
      func_0x00e97d5c(&uStack_78,6,__this_06);
      (*(code *)*puStack_74)(uStack_78,pvVar24);
      unaff_r6 = pTVar14->tutorialImg;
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
      iVar12 = func_0x00e87760(*(undefined4 *)((int)pTVar20->klass + 0x18),__this_06->klass);
      __this_08.m_YMin = (float)extraout_var_03._0_4_;
      __this_08.m_Width = (float)extraout_var_03._4_4_;
      __this_08.m_Height = (float)extraout_var_03._8_4_;
      __this_08.m_XMin = extraout_s0_00;
      if (iVar12 == 0) goto LAB_002182e4;
    }
    (&pTVar20->klass)[(int)unaff_r10] = __this_06;
    pTVar20 = pTVar14->pageNavImg;
    pTVar27 = pTVar14;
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
    in_stack_fffffec0 = (TutorialUI *)0x0;
    UIImage::AddObject((&pTVar20->klass)[(int)unaff_r10],(UnitUI *)ui,6,0,(void *)0x0);
    pTVar20 = pTVar14->pageNavImg;
    if (pTVar20 == (TutorialUI *)0x0) break;
    if (*(undefined1 **)&pTVar20->state <= unaff_r11) {
      func_0x00e89b48();
      __this_08.m_XMin = (float)func_0x00e89944();
      __this_08.m_YMin = (float)extraout_var_05._0_4_;
      __this_08.m_Width = (float)extraout_var_05._4_4_;
      __this_08.m_Height = (float)extraout_var_05._8_4_;
    }
    __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,&lStack_88);
    __this_09.m_YMin = (float)extraout_var_06._0_4_;
    __this_09.m_Width = (float)extraout_var_06._4_4_;
    __this_09.m_Height = (float)extraout_var_06._8_4_;
    uVar41 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),0xbf000000bf000000,2,0x20);
    FloatVectorAdd(unaff_d10,uVar41,2);
    __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,&lStack_88);
    __this_10.m_YMin = (float)extraout_var_07._0_4_;
    __this_10.m_Width = (float)extraout_var_07._4_4_;
    __this_10.m_Height = (float)extraout_var_07._8_4_;
    __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,&lStack_88);
    __this_11.m_YMin = (float)extraout_var_08._0_4_;
    __this_11.m_Width = (float)extraout_var_08._4_4_;
    __this_11.m_Height = (float)extraout_var_08._8_4_;
    __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,&lStack_88);
    __this_12.m_YMin = (float)extraout_var_09._0_4_;
    __this_12.m_Width = (float)extraout_var_09._4_4_;
    __this_12.m_Height = (float)extraout_var_09._8_4_;
    unaff_r6 = (TutorialUI *)0x0;
    in_stack_fffffec0 = extraout_r0_06;
    auStack_118._16_4_ = pvVar34;
    auStack_118._20_4_ = pUVar21;
    auStack_118._24_4_ = pUVar10;
    auStack_118._28_4_ = pTVar35;
    UnityEngine.Rect::_ctor
              (__this_12,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
               (float)extraout_d3_00,(float)((ulonglong)extraout_d3_00 >> 0x20),auStack_118 + 0x10);
    uVar15 = auStack_118._28_4_;
    __this_06 = extraout_r0_04;
    pTVar27 = extraout_r0_05;
    if ((&pTVar20->klass)[(int)unaff_r10] == (UIImage *)0x0) break;
    in_stack_fffffec0 = (TutorialUI *)auStack_118._28_4_;
    UIImage::set_Rect((&pTVar20->klass)[(int)unaff_r10],__this_12,(void *)auStack_118._16_4_);
    pUVar16 = pTVar14->stateMgr;
    pTVar20 = (TutorialUI *)uVar15;
    if (pUVar16 != (UIStateManager *)0x0) {
      pTVar20 = pTVar14->pageNavImg;
    }
    pTVar27 = extraout_r0_05;
    if (pUVar16 == (UIStateManager *)0x0 || pTVar20 == (TutorialUI *)0x0) break;
    __this_06 = (TutorialUI *)pUVar16->m_UIManager;
    if (*(undefined1 **)&pTVar20->state <= unaff_r11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar27 = pTVar14;
    if (__this_06 == (TutorialUI *)0x0) break;
    unaff_d10 = FloatVectorAdd(unaff_d10,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42800000),2)
    ;
    unaff_r6 = (&pTVar20->klass)[(int)unaff_r10];
    func_0x00e97d5c(&uStack_78,6,__this_06);
    (*(code *)*puStack_74)(uStack_78,unaff_r6);
    pTVar20 = pTVar14->pageNavImg;
    unaff_r10 = (TutorialUI *)((int)&unaff_r10->klass + 1);
    if (pTVar20 == (TutorialUI *)0x0) break;
LAB_0021810e:
    unaff_r6 = *(TutorialUI **)&pTVar20->state;
    __this_06 = (TutorialUI *)func_0x00e919f4(*(undefined4 *)puVar19);
    __this_08.m_YMin = (float)extraout_var_01._0_4_;
    __this_08.m_Width = (float)extraout_var_01._4_4_;
    __this_08.m_Height = (float)extraout_var_01._8_4_;
    __this_08.m_XMin = extraout_s0;
    UIImage::_ctor((UIImage *)__this_06,(void *)0x0);
    unaff_r11 = &unaff_r10[-1].fade;
    if ((int)unaff_r6 <= (int)unaff_r11) {
      pTVar14->selectStagePageImg = (UIImage *)__this_06;
      pTVar27 = pTVar14;
      if (__this_06 != (TutorialUI *)0x0) {
        in_stack_fffffec0 = (TutorialUI *)0x0;
        UIImage::AddObject((UIImage *)__this_06,(UnitUI *)ui,6,1,(void *)0x0);
        pTVar20 = pTVar14->pageNavImg;
        if (pTVar20 != (TutorialUI *)0x0) {
          unaff_r6 = (TutorialUI *)pTVar14->m_selectIndex;
          __this_06 = (TutorialUI *)pTVar14->selectStagePageImg;
          if (*(TutorialUI **)&pTVar20->state <= unaff_r6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar24 = (void *)(&((UnityEngine_Rect *)&pTVar20->tutorialImg)->m_XMin)[(int)unaff_r6];
          if (pvVar24 != (void *)0x0) {
            unaff_r11 = (FadeAnimationScript **)0x0;
            UVar30 = UIImage::get_Rect((UIImage *)auStack_118,pvVar24);
            if (__this_06 != (TutorialUI *)0x0) {
              in_stack_fffffec0 = (TutorialUI *)auStack_118._12_4_;
              UIImage::set_Rect((UIImage *)__this_06,UVar30,(void *)auStack_118._0_4_);
              pUVar16 = pTVar14->stateMgr;
              pUVar11 = extraout_r2_00;
              if (pUVar16 != (UIStateManager *)0x0) {
                pUVar11 = pUVar16->m_UIManager;
              }
              unaff_r10 = (TutorialUI *)auStack_118._12_4_;
              if (pUVar16 != (UIStateManager *)0x0 && pUVar11 != (UIManager *)0x0) {
                pUVar25 = pTVar14->selectStagePageImg;
                func_0x00e97d5c(&uStack_78,6);
                (*(code *)*puStack_74)(uStack_78,pUVar25);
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
  pTVar14 = pTVar27;
LAB_002182e4:
  func_0x00e89c8c();
  func_0x001c50f0();
  pTStack_15c = pTVar14;
LAB_002182ec:
  uVar41 = func_0x00e899f0();
  pUVar25 = (UIImage *)((ulonglong)uVar41 >> 0x20);
  iVar12 = (int)uVar41;
  auVar32._12_4_ = 0;
  auVar32._0_12_ = extraout_var_10;
  auVar32 = auVar32 << 0x20;
  *extraout_r3 = __this_06;
  puVar29 = extraout_r3 + 1;
  uStack_144 = 0x2182f1;
  pTVar14 = unaff_r10;
  pTStack_158 = unaff_r10;
  pTStack_154 = pTVar20;
  pTStack_150 = __this_06;
  pTStack_14c = unaff_r6;
  pppiStack_148 = &ppiStack_24;
  if (*(UIScroller **)(iVar12 + 0x14) != (UIScroller *)0x0) {
    pTVar14 = (TutorialUI *)0x0;
    UIScroller::set_Loop(*(UIScroller **)(iVar12 + 0x14),false,(void *)0x0);
    if (*(UIScroller **)(iVar12 + 0x14) != (UIScroller *)0x0) {
      value._8_8_ = auVar32._8_8_;
      value.m_YMin = (float)puVar29;
      value.m_XMin = (float)puVar29;
      uStack_160 = 0;
      puStack_164 = puVar29;
      UIScroller::SetScroller
                (*(UIScroller **)(iVar12 + 0x14),0,(float)puVar29,(float)puVar29,auVar32._8_4_,
                 pUVar25);
      if (*(UIControl **)(iVar12 + 0x14) != (UIControl *)0x0) {
        puStack_164 = (undefined4 *)fStack_134;
        uStack_160 = 0;
        UIControl::set_Rect(*(UIControl **)(iVar12 + 0x14),value,in_stack_fffffec0);
        return;
      }
    }
  }
  uVar41 = func_0x00e899f0();
  puVar19 = (undefined *)((ulonglong)uVar41 >> 0x20);
  pTVar20 = (TutorialUI *)uVar41;
  uStack_168 = 0x218359;
  iVar12 = 0x141e654;
  ppppiStack_16c = &pppiStack_148;
  if (cRam0141e654 == '\0') {
    uVar15 = func_0x00e8e7f8(0x182);
    puVar19 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141e654 = '\x01';
  }
  if (pTVar20->state == 2) {
    UpdateTutorial(pTVar20,puVar19);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar24 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar28 = extraout_r2_01;
    if (pvVar24 == (void *)0x0) {
LAB_0021846e:
      iVar13 = func_0x00e899f0();
      uStackY_1b8 = 0x218473;
      ppppppiVar26 = &pppppiStackY_1bc;
      auStackY_220._60_8_ = in_q7._0_8_;
      uStackY_1dc = in_q7._8_8_;
      puVar29 = &uStackY_230;
      auStackY_220._16_4_ = pvVar34;
      auStackY_220._20_4_ = pUVar21;
      auStackY_220._24_4_ = pUVar10;
      auStackY_220._28_4_ = pTVar35;
      auStackY_220._32_8_ = unaff_d10;
      auStackY_220._52_8_ = unaff_d12;
      uStackY_1d4 = uVar28;
      pTStackY_1d0 = pTVar14;
      ppFStackY_1cc = unaff_r11;
      iStackY_1c8 = iVar12;
      pTStackY_1c4 = pTVar20;
      pUStackY_1c0 = pUVar25;
      pppppiStackY_1bc = &ppppiStack_16c;
      if (*(UIScroller **)(iVar13 + 0x14) != (UIScroller *)0x0) {
        UIScroller::get_ScrollerPos(*(UIScroller **)(iVar13 + 0x14),(void *)0x0);
        if (*(UIScroller **)(iVar13 + 0x14) != (UIScroller *)0x0) {
          __this_13.m_XMin = UIScroller::get_Spacing(*(UIScroller **)(iVar13 + 0x14),(void *)0x0);
          __this_13.m_YMin = (float)extraout_var_11._0_4_;
          __this_13.m_Width = (float)extraout_var_11._4_4_;
          __this_13.m_Height = (float)extraout_var_11._8_4_;
          pTVar20 = (TutorialUI *)(iVar13 + 0x20);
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
          pUVar25 = *(UIImage **)(iVar13 + 0x10);
          uVar38 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),auVar37._0_8_,2,0x20);
          if (pUVar25 != (UIImage *)0x0) {
            uVar28 = pUVar25->m_Id;
            if ((int)uVar28 < 1) {
              return;
            }
            uVar41 = FloatVectorAdd(uVar41,uVar36,2);
            uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar38,2);
            pTVar14 = (TutorialUI *)auStackY_220;
            pTVar20 = (TutorialUI *)0x0;
            pvVar34 = (void *)0x0;
            pvVar24 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            pUVar10 = *(UIStateManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (pUVar25 != (UIImage *)0x0) {
              if ((TutorialUI *)pUVar25->m_Id <= pTVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(UIScroller **)(iVar13 + 0x14) == (UIScroller *)0x0) break;
              pUVar25 = (UIImage *)(&(pUVar25->m_Rect).m_XMin)[(int)pTVar20];
              UIScroller::get_Spacing(*(UIScroller **)(iVar13 + 0x14),(void *)0x0);
              if (*(UIScroller **)(iVar13 + 0x14) == (UIScroller *)0x0) break;
              uVar38 = CONCAT44(extraout_r0_11,extraout_r0_11);
              UIScroller::get_ScrollerPos(*(UIScroller **)(iVar13 + 0x14),(void *)0x0);
              auVar33._0_4_ = *(undefined4 *)(iVar13 + 0x18);
              auVar33._4_12_ = extraout_var_15;
              uVar39 = FixedToFP(CONCAT44(pTVar20,pTVar20),0,0,0,0x20);
              __this_17._8_8_ = FixedToFP(auVar33._0_8_,0,0,0,0x20);
              __this_17._0_8_ =
                   FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar13 + 0x1c)),0,0,0,0x20);
              uVar38 = FloatVectorMult(uVar39,uVar38,2,0x20);
              uStackY_22c = 0;
              uVar40 = FloatVectorMult(__this_17._8_8_,0x3f0000003f000000,2,0x20);
              uStackY_230 = (undefined4)__this_17._0_8_;
              uVar38 = FloatVectorAdd(uVar41,uVar38,2);
              uVar38 = FloatVectorSub(uVar38,CONCAT44(extraout_r0_12,extraout_r0_12),2,0x20);
              uVar39 = FloatVectorMult(__this_17._0_8_,0x3f0000003f000000,2,0x20);
              uVar38 = FloatVectorSub(uVar38,uVar40,2,0x20);
              uVar39 = FloatVectorSub(uVar36,uVar39,2,0x20);
              auStackY_220._0_4_ = pvVar34;
              auStackY_220._4_4_ = pvVar24;
              auStackY_220._8_4_ = pUVar10;
              auStackY_220._12_4_ = uVar15;
              UnityEngine.Rect::_ctor
                        (__this_17,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),(float)uVar39,
                         (float)((ulonglong)uVar39 >> 0x20),pTVar14);
              if (pUVar25 == (UIImage *)0x0) break;
              uStackY_230 = auStackY_220._12_4_;
              uStackY_22c = 0;
              UIImage::set_Rect(pUVar25,__this_17,(void *)auStackY_220._0_4_);
              uStackY_230 = *(undefined4 *)(iVar13 + 0x2c);
              uStackY_22c = 0;
              UIControlVisible::SetClip
                        ((UIControlVisible *)pUVar25,__this_17,*(void **)(iVar13 + 0x20));
              pTVar20 = (TutorialUI *)((int)&pTVar20->klass + 1);
              if ((int)uVar28 <= (int)pTVar20) {
                return;
              }
              pUVar25 = *(UIImage **)(iVar13 + 0x10);
            }
          }
        }
      }
      uVar15 = 0x218603;
      iVar12 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar29 + -4) = uVar15;
        *(int *******)((int)puVar29 + -8) = ppppppiVar26;
        *(TutorialUI **)((int)puVar29 + -0xc) = pTVar20;
        *(int *)((int)puVar29 + -0x10) = iVar13;
        if (cRam0141e658 == '\0') {
          uVar15 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
          uVar15 = func_0x00e8f1d0(0x496);
          *(undefined4 *)PTR_DAT_0127f040 = uVar15;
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
                  *(int *)(iVar12 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar29 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar29 + -0x14))(*(undefined4 *)((int)puVar29 + -0x18));
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
          return;
        }
        uVar41 = func_0x00e899f0();
        pUVar21 = (UIScroller *)((ulonglong)uVar41 >> 0x20);
        iVar18 = (int)uVar41;
        *(undefined4 *)((int)puVar29 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar29 + -0x20) = (undefined1 *)((int)puVar29 + -8);
        *(UIImage **)((int)puVar29 + -0x24) = pUVar25;
        *(undefined4 *)((int)puVar29 + -0x28) = 0x141e658;
        *(int *)((int)puVar29 + -0x2c) = iVar12;
        *(TutorialUI **)((int)puVar29 + -0x30) = pTVar14;
        *(uint *)((int)puVar29 + -0x34) = uVar28;
        uVar28 = (uint)bRam0141e65c;
        if (uVar28 == 0) {
          uVar15 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
          uVar28 = 1;
          bRam0141e65c = 1;
        }
        pUVar22 = *(UIScroller **)(iVar18 + 0x14);
        if (pUVar21 != pUVar22) {
          return;
        }
        if (extraout_r2_02 == 4) break;
        if (extraout_r2_02 == 3) {
          uVar41 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
          uVar28 = (uint)uVar41;
          *(uint *)(iVar18 + 0x30) = uVar28;
          piVar23 = *(int **)(iVar18 + 0x34);
          if (piVar23 != (int *)0x0) {
            pUVar21 = *(UIScroller **)(iVar18 + 0x38);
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
          uVar28 = *(uint *)(iVar18 + 0x30);
        }
        if (extraout_r2_02 != 1 || uVar28 != 5) {
          return;
        }
        if (extraout_r3_00 <= 0.0) {
          return;
        }
LAB_0021887e:
        uVar28 = *(uint *)((int)puVar29 + -0x34);
        pTVar14 = *(TutorialUI **)((int)puVar29 + -0x30);
        iVar13 = *(int *)((int)puVar29 + -0x2c);
        pTVar20 = *(TutorialUI **)((int)puVar29 + -0x28);
        pUVar25 = *(UIImage **)((int)puVar29 + -0x24);
        ppppppiVar26 = *(int *******)((int)puVar29 + -0x20);
        uVar15 = *(undefined4 *)((int)puVar29 + -0x1c);
        puVar29 = (undefined4 *)((int)puVar29 + -0x18);
        iVar12 = iVar18;
      }
      if (*(int *)(iVar18 + 0x30) == 5) goto LAB_0021887e;
      pUVar21 = (UIScroller *)((*(int *)(iVar18 + 0x30) + 1) % 6);
      *(UIScroller **)(iVar18 + 0x30) = pUVar21;
      piVar23 = (int *)0x0;
      if (pUVar22 != (UIScroller *)0x0) {
        UIScroller::get_Spacing(pUVar22,(void *)0x0);
        uVar41 = FixedToFP(CONCAT44(pUVar21,pUVar21),0,0,0,0x20);
        uVar41 = FloatVectorMult(uVar41,CONCAT44(extraout_r0_13,extraout_r0_13),2,0x20);
        UIScroller::set_ScrollerPos(pUVar22,(float)uVar41,(void *)(float)uVar41);
        piVar23 = *(int **)(iVar18 + 0x34);
        if (piVar23 != (int *)0x0) {
          uVar28 = *(uint *)(iVar18 + 0x30);
          pUVar21 = *(UIScroller **)(iVar18 + 0x38);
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
        uVar15 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
        uVar15 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar15;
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
      pFVar9 = *unaff_r11;
      pTVar14 = (TutorialUI *)unaff_r11[-4];
      iVar12 = (int)unaff_r11[-3];
      pUVar25 = (UIImage *)unaff_r11[-1];
      auVar31 = *(undefined1 (*) [16])(unaff_r11 + -4);
      bVar8 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pTVar20->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar8) {
        pUVar16 = pTVar20->stateMgr;
        pUVar11 = (UIManager *)0x0;
        if (pUVar16 != (UIStateManager *)0x0) {
          pUVar11 = pUVar16->m_UIManager;
        }
        if (pUVar16 == (UIStateManager *)0x0 || pUVar11 == (UIManager *)0x0) goto LAB_0021846e;
        touch.phase = (int)pFVar9;
        touch._12_16_ = auVar31;
        UIManager::HandleInput(pUVar11,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 8;
    }
  }
  else if (pTVar20->state == 0) {
    Create(pTVar20,puVar19);
    pTVar20->state = 2;
  }
  return;
}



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



// void TutorialUI__SetScroller (TutorialUI_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x2142f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::SetScroller
               (TutorialUI *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  undefined4 *puVar1;
  UITouchInner touch;
  undefined1 auVar2 [12];
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  UIStateManager *pUVar6;
  UIManager *__this_00;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar8;
  GameApp *__this_01;
  UserState *__this_02;
  int iVar9;
  uint uVar10;
  AudioManager *__this_03;
  undefined4 extraout_r0_05;
  UIPanelX *__this_04;
  UIImage *__this_05;
  UINumericButton *__this_06;
  undefined *method_00;
  uint in_r2;
  int extraout_r2;
  float in_r3;
  float extraout_r3;
  UIScroller *__this_07;
  TutorialUI *__this_08;
  UIScroller *__this_09;
  int *piVar11;
  int ***pppiVar12;
  void **unaff_r10;
  undefined4 *puVar13;
  undefined1 auVar14 [16];
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_03 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_14;
  UnityEngine_Rect UVar16;
  undefined4 extraout_s5;
  undefined4 uVar18;
  undefined1 in_q7 [16];
  undefined1 auVar17 [16];
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  void *in_stack_00000000;
  undefined4 uStackY_f0;
  undefined4 uStackY_ec;
  void *pvStackY_e0;
  undefined4 uStackY_dc;
  undefined4 uStackY_d8;
  undefined4 uStackY_d4;
  int **ppiStackY_7c;
  undefined4 uStackY_78;
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_20;
  
  auVar14._4_4_ = spacing;
  auVar14._0_4_ = max;
  auVar14._8_4_ = rct.m_XMin;
  auVar14._12_4_ = 0;
  auVar14 = auVar14 << 0x20;
  if (__this->m_scroller != (UIScroller *)0x0) {
    unaff_r10 = (void **)0x0;
    UIScroller::set_Loop(__this->m_scroller,false,(void *)0x0);
    if (__this->m_scroller != (UIScroller *)0x0) {
      UVar16._8_8_ = auVar14._8_8_;
      UVar16.m_YMin = in_r3;
      UVar16.m_XMin = in_r3;
      iStack_20 = 0;
      UIScroller::SetScroller(__this->m_scroller,0,in_r3,in_r3,auVar14._8_4_,method);
      if (__this->m_scroller != (UIScroller *)0x0) {
        iStack_20 = 0;
        UIControl::set_Rect((UIControl *)__this->m_scroller,UVar16,in_stack_00000000);
        return;
      }
    }
  }
  uVar24 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar24 >> 0x20);
  __this_08 = (TutorialUI *)uVar24;
  uStack_28 = 0x218359;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e654 == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    method_00 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141e654 = '\x01';
  }
  if (__this_08->state == 2) {
    UpdateTutorial(__this_08,method_00);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
LAB_0021846e:
      iVar7 = func_0x00e899f0();
      uStackY_78 = 0x218473;
      pppiVar12 = &ppiStackY_7c;
      puVar13 = &uStackY_f0;
      ppiStackY_7c = &piStack_2c;
      if (*(UIScroller **)(iVar7 + 0x14) != (UIScroller *)0x0) {
        UIScroller::get_ScrollerPos(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
        if (*(UIScroller **)(iVar7 + 0x14) != (UIScroller *)0x0) {
          __this_10.m_XMin = UIScroller::get_Spacing(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
          __this_10.m_YMin = (float)extraout_var._0_4_;
          __this_10.m_Width = (float)extraout_var._4_4_;
          __this_10.m_Height = (float)extraout_var._8_4_;
          __this_08 = (TutorialUI *)(iVar7 + 0x20);
          __this_11.m_XMin = UnityEngine.Rect::get_x(__this_10,__this_08);
          __this_11.m_YMin = (float)extraout_var_00._0_4_;
          __this_11.m_Width = (float)extraout_var_00._4_4_;
          __this_11.m_Height = (float)extraout_var_00._8_4_;
          auVar17._8_8_ = in_q7._8_8_;
          auVar17._0_8_ = 0x3f0000003f000000;
          __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,__this_08);
          __this_12.m_YMin = (float)extraout_var_01._0_4_;
          __this_12.m_Width = (float)extraout_var_01._4_4_;
          __this_12.m_Height = (float)extraout_var_01._8_4_;
          uVar24 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar17._0_8_,2,0x20);
          __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,__this_08);
          __this_13.m_YMin = (float)extraout_var_02._0_4_;
          __this_13.m_Width = (float)extraout_var_02._4_4_;
          __this_13.m_Height = (float)extraout_var_02._8_4_;
          UnityEngine.Rect::get_height(__this_13,__this_08);
          method = *(void **)(iVar7 + 0x10);
          uVar20 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),auVar17._0_8_,2,0x20);
          if (method != (UIImage *)0x0) {
            in_r2 = ((UIImage *)method)->m_Id;
            if ((int)in_r2 < 1) {
              return;
            }
            uVar24 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar24,2);
            uVar20 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar20,2);
            unaff_r10 = &pvStackY_e0;
            __this_08 = (TutorialUI *)0x0;
            pvVar5 = (void *)0x0;
            uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (method != (UIImage *)0x0) {
              if ((TutorialUI *)((UIImage *)method)->m_Id <= __this_08) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(UIScroller **)(iVar7 + 0x14) == (UIScroller *)0x0) break;
              method = (void *)(&(((UIImage *)method)->m_Rect).m_XMin)[(int)__this_08];
              UIScroller::get_Spacing(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
              if (*(UIScroller **)(iVar7 + 0x14) == (UIScroller *)0x0) break;
              UIScroller::get_ScrollerPos(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
              auVar15._0_4_ = *(undefined4 *)(iVar7 + 0x18);
              auVar15._4_12_ = extraout_var_03;
              uVar21 = FixedToFP(CONCAT44(__this_08,__this_08),0,0,0,0x20);
              __this_14._8_8_ = FixedToFP(auVar15._0_8_,0,0,0,0x20);
              __this_14._0_8_ =
                   FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar7 + 0x1c)),0,0,0,0x20);
              uVar21 = FloatVectorMult(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
              uStackY_ec = 0;
              uVar23 = FloatVectorMult(__this_14._8_8_,0x3f0000003f000000,2,0x20);
              uStackY_f0 = (undefined4)__this_14._0_8_;
              uVar21 = FloatVectorAdd(uVar24,uVar21,2);
              uVar21 = FloatVectorSub(uVar21,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
              uVar22 = FloatVectorMult(__this_14._0_8_,0x3f0000003f000000,2,0x20);
              uVar21 = FloatVectorSub(uVar21,uVar23,2,0x20);
              uVar22 = FloatVectorSub(uVar20,uVar22,2,0x20);
              pvStackY_e0 = pvVar5;
              uStackY_dc = uVar4;
              uStackY_d8 = uVar18;
              uStackY_d4 = uVar19;
              UnityEngine.Rect::_ctor
                        (__this_14,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),(float)uVar22,
                         (float)((ulonglong)uVar22 >> 0x20),unaff_r10);
              if (method == (UIImage *)0x0) break;
              uStackY_f0 = uStackY_d4;
              uStackY_ec = 0;
              UIImage::set_Rect(method,__this_14,pvStackY_e0);
              uStackY_f0 = *(undefined4 *)(iVar7 + 0x2c);
              uStackY_ec = 0;
              UIControlVisible::SetClip(method,__this_14,*(void **)(iVar7 + 0x20));
              __this_08 = (TutorialUI *)((int)&__this_08->klass + 1);
              if ((int)in_r2 <= (int)__this_08) {
                return;
              }
              method = *(void **)(iVar7 + 0x10);
            }
          }
        }
      }
      uVar4 = 0x218603;
      iVar8 = func_0x00e899f0();
      while( true ) {
        *(undefined4 *)((int)puVar13 + -4) = uVar4;
        *(int ****)((int)puVar13 + -8) = pppiVar12;
        *(TutorialUI **)((int)puVar13 + -0xc) = __this_08;
        *(int *)((int)puVar13 + -0x10) = iVar7;
        if (cRam0141e658 == '\0') {
          uVar4 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
          uVar4 = func_0x00e8f1d0(0x496);
          *(undefined4 *)PTR_DAT_0127f040 = uVar4;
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
                  *(int *)(iVar8 + 8) != 0)) {
          func_0x00e97d5c((undefined1 *)((int)puVar13 + -0x18),7);
          (*(code *)**(undefined4 **)((int)puVar13 + -0x14))(*(undefined4 *)((int)puVar13 + -0x18));
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
          return;
        }
        uVar24 = func_0x00e899f0();
        __this_07 = (UIScroller *)((ulonglong)uVar24 >> 0x20);
        iVar9 = (int)uVar24;
        *(undefined4 *)((int)puVar13 + -0x1c) = 0x2186b7;
        *(undefined1 **)((int)puVar13 + -0x20) = (undefined1 *)((int)puVar13 + -8);
        *(void **)((int)puVar13 + -0x24) = method;
        *(undefined4 *)((int)puVar13 + -0x28) = 0x141e658;
        *(int *)((int)puVar13 + -0x2c) = iVar8;
        *(void ***)((int)puVar13 + -0x30) = unaff_r10;
        *(uint *)((int)puVar13 + -0x34) = in_r2;
        uVar10 = (uint)bRam0141e65c;
        if (uVar10 == 0) {
          uVar4 = func_0x00e8e7f8(0x284);
          *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
          uVar10 = 1;
          bRam0141e65c = 1;
        }
        __this_09 = *(UIScroller **)(iVar9 + 0x14);
        if (__this_07 != __this_09) {
          return;
        }
        if (extraout_r2 == 4) break;
        if (extraout_r2 == 3) {
          uVar24 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
          uVar10 = (uint)uVar24;
          *(uint *)(iVar9 + 0x30) = uVar10;
          piVar11 = *(int **)(iVar9 + 0x34);
          if (piVar11 != (int *)0x0) {
            __this_07 = *(UIScroller **)(iVar9 + 0x38);
            if (*(uint *)((int)piVar11 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = (undefined4 *)((int)piVar11 + uVar10 * 4 + 0x10);
            if ((void *)*puVar1 != (void *)0x0) {
              piVar11 = (int *)0x0;
              UVar16 = UIImage::get_Rect((UIImage *)((int)puVar13 + -0x54),(void *)*puVar1);
              if (__this_07 != (UIScroller *)0x0) {
                *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x48);
                *(undefined4 *)((int)puVar13 + -0x58) = 0;
                UIImage::set_Rect((UIImage *)__this_07,UVar16,*(void **)((int)puVar13 + -0x54));
                __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                piVar11 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (__this_03 != (AudioManager *)0x0) {
LAB_00218858:
                  AudioManager::PlaySound
                            (__this_03,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x14),
                             (void *)0x0);
                  return;
                }
                __this_07 = (UIScroller *)0x0;
              }
            }
          }
          goto LAB_00218896;
        }
        if (extraout_r2 == 1) {
          uVar10 = *(uint *)(iVar9 + 0x30);
        }
        if (extraout_r2 != 1 || uVar10 != 5) {
          return;
        }
        if (extraout_r3 <= 0.0) {
          return;
        }
LAB_0021887e:
        in_r2 = *(uint *)((int)puVar13 + -0x34);
        unaff_r10 = *(void ***)((int)puVar13 + -0x30);
        iVar7 = *(int *)((int)puVar13 + -0x2c);
        __this_08 = *(TutorialUI **)((int)puVar13 + -0x28);
        method = *(void **)((int)puVar13 + -0x24);
        pppiVar12 = *(int ****)((int)puVar13 + -0x20);
        uVar4 = *(undefined4 *)((int)puVar13 + -0x1c);
        puVar13 = (undefined4 *)((int)puVar13 + -0x18);
        iVar8 = iVar9;
      }
      if (*(int *)(iVar9 + 0x30) == 5) goto LAB_0021887e;
      __this_07 = (UIScroller *)((*(int *)(iVar9 + 0x30) + 1) % 6);
      *(UIScroller **)(iVar9 + 0x30) = __this_07;
      piVar11 = (int *)0x0;
      if (__this_09 != (UIScroller *)0x0) {
        UIScroller::get_Spacing(__this_09,(void *)0x0);
        uVar24 = FixedToFP(CONCAT44(__this_07,__this_07),0,0,0,0x20);
        uVar24 = FloatVectorMult(uVar24,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
        UIScroller::set_ScrollerPos(__this_09,(float)uVar24,(void *)(float)uVar24);
        piVar11 = *(int **)(iVar9 + 0x34);
        if (piVar11 != (int *)0x0) {
          uVar10 = *(uint *)(iVar9 + 0x30);
          __this_07 = *(UIScroller **)(iVar9 + 0x38);
          if (*(uint *)((int)piVar11 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = (undefined4 *)((int)piVar11 + uVar10 * 4 + 0x10);
          if ((void *)*puVar1 != (void *)0x0) {
            piVar11 = (int *)0x0;
            UVar16 = UIImage::get_Rect((UIImage *)((int)puVar13 + -0x44),(void *)*puVar1);
            if (__this_07 != (UIScroller *)0x0) {
              *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x38);
              *(undefined4 *)((int)puVar13 + -0x58) = 0;
              UIImage::set_Rect((UIImage *)__this_07,UVar16,*(void **)((int)puVar13 + -0x44));
              __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              piVar11 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              __this_07 = (UIScroller *)0x0;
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
      *(undefined4 *)((int)puVar13 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar13 + -100) = (undefined1 *)((int)puVar13 + -0x20);
      *(int **)((int)puVar13 + -0x68) = piVar11;
      *(UIScroller **)((int)puVar13 + -0x6c) = __this_07;
      if (cRam0141e660 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(__this_04,(void *)0x0);
      __this_05 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(__this_05,(void *)0x0);
      __this_04[1].klass = __this_05;
      __this_06 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor(__this_06,(void *)0x0);
      __this_04[1].monitor = __this_06;
      return;
    }
    puVar13 = (undefined4 *)((int)pvVar5 + 0x2c);
    for (in_r2 = 0; (int)in_r2 < (int)*(uint *)((int)pvVar5 + 0xc); in_r2 = in_r2 + 1) {
      if (*(uint *)((int)pvVar5 + 0xc) <= in_r2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_08->stateMgr == (UIStateManager *)0x0) goto LAB_0021846e;
      auVar2 = *(undefined1 (*) [12])(puVar13 + -7);
      uVar4 = *puVar13;
      unaff_r10 = *(void ***)*(undefined1 (*) [16])(puVar13 + -4);
      method = (void *)puVar13[-1];
      auVar14 = *(undefined1 (*) [16])(puVar13 + -4);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_08->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        pUVar6 = __this_08->stateMgr;
        __this_00 = (UIManager *)0x0;
        if (pUVar6 != (UIStateManager *)0x0) {
          __this_00 = pUVar6->m_UIManager;
        }
        if (pUVar6 == (UIStateManager *)0x0 || __this_00 == (UIManager *)0x0) goto LAB_0021846e;
        touch.phase = uVar4;
        touch._12_16_ = auVar14;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(__this_00,touch,(void *)0x0);
      }
      puVar13 = puVar13 + 8;
    }
  }
  else if (__this_08->state == 0) {
    Create(__this_08,method_00);
    __this_08->state = 2;
  }
  return;
}



// bool TutorialUI__Update (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x214358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TutorialUI::Update(TutorialUI *__this,void *method)

{
  undefined4 *puVar1;
  UITouchInner touch;
  undefined1 auVar2 [12];
  bool bVar3;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined4 uVar4;
  void *pvVar5;
  UIStateManager *pUVar6;
  UIManager *__this_00;
  int iVar7;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar8;
  GameApp *__this_01;
  UserState *__this_02;
  int iVar9;
  uint uVar10;
  AudioManager *__this_03;
  undefined4 extraout_r0_08;
  uint extraout_r0_09;
  UIPanelX *__this_04;
  UIImage *__this_05;
  UINumericButton *__this_06;
  int extraout_r2;
  float extraout_r3;
  UIScroller *__this_07;
  UIScroller *__this_08;
  int *piVar11;
  UIImage *unaff_r6;
  int **ppiVar12;
  uint unaff_r8;
  void **unaff_r10;
  undefined4 *puVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_03 [12];
  undefined1 auVar14 [16];
  UnityEngine_Rect __this_12;
  UnityEngine_Rect UVar15;
  undefined4 extraout_s5;
  undefined8 uVar16;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 in_q7 [16];
  undefined1 auVar17 [16];
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uStackY_c0;
  undefined4 uStackY_bc;
  void *pvStackY_b0;
  undefined4 uStackY_ac;
  undefined4 uStackY_a8;
  undefined4 uStackY_a4;
  int *piStackY_58;
  undefined4 uStackY_54;
  
  if (cRam0141e654 == '\0') {
    uVar4 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar4;
    cRam0141e654 = '\x01';
  }
  if (__this->state == 2) {
    UpdateTutorial(__this,method);
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
LAB_0021846e:
      iVar7 = func_0x00e899f0();
      uStackY_54 = 0x218473;
      ppiVar12 = &piStackY_58;
      puVar13 = &uStackY_c0;
      piStackY_58 = (int *)((int)register0x00000054 + -8);
      if (*(UIScroller **)(iVar7 + 0x14) != (UIScroller *)0x0) {
        UIScroller::get_ScrollerPos(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
        if (*(UIScroller **)(iVar7 + 0x14) != (UIScroller *)0x0) {
          UVar15.m_XMin = UIScroller::get_Spacing(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
          UVar15.m_YMin = (float)extraout_var._0_4_;
          UVar15.m_Width = (float)extraout_var._4_4_;
          UVar15.m_Height = (float)extraout_var._8_4_;
          __this = (TutorialUI *)(iVar7 + 0x20);
          __this_09.m_XMin = UnityEngine.Rect::get_x(UVar15,__this);
          __this_09.m_YMin = (float)extraout_var_00._0_4_;
          __this_09.m_Width = (float)extraout_var_00._4_4_;
          __this_09.m_Height = (float)extraout_var_00._8_4_;
          auVar17._8_8_ = in_q7._8_8_;
          auVar17._0_8_ = 0x3f0000003f000000;
          __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,__this);
          __this_10.m_YMin = (float)extraout_var_01._0_4_;
          __this_10.m_Width = (float)extraout_var_01._4_4_;
          __this_10.m_Height = (float)extraout_var_01._8_4_;
          uVar16 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),auVar17._0_8_,2,0x20);
          __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,__this);
          __this_11.m_YMin = (float)extraout_var_02._0_4_;
          __this_11.m_Width = (float)extraout_var_02._4_4_;
          __this_11.m_Height = (float)extraout_var_02._8_4_;
          UnityEngine.Rect::get_height(__this_11,__this);
          unaff_r6 = *(UIImage **)(iVar7 + 0x10);
          uVar21 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),auVar17._0_8_,2,0x20);
          if (unaff_r6 != (UIImage *)0x0) {
            unaff_r8 = unaff_r6->m_Id;
            uVar4 = extraout_r0_04;
            if ((int)unaff_r8 < 1) {
LAB_002185e0:
              return SUB41(uVar4,0);
            }
            uVar16 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar16,2);
            uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar21,2);
            unaff_r10 = &pvStackY_b0;
            __this = (TutorialUI *)0x0;
            pvVar5 = (void *)0x0;
            uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            while (unaff_r6 != (UIImage *)0x0) {
              if ((TutorialUI *)unaff_r6->m_Id <= __this) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(UIScroller **)(iVar7 + 0x14) == (UIScroller *)0x0) break;
              unaff_r6 = (UIImage *)(&(unaff_r6->m_Rect).m_XMin)[(int)__this];
              UIScroller::get_Spacing(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
              if (*(UIScroller **)(iVar7 + 0x14) == (UIScroller *)0x0) break;
              UIScroller::get_ScrollerPos(*(UIScroller **)(iVar7 + 0x14),(void *)0x0);
              auVar14._0_4_ = *(undefined4 *)(iVar7 + 0x18);
              auVar14._4_12_ = extraout_var_03;
              uVar22 = FixedToFP(CONCAT44(__this,__this),0,0,0,0x20);
              __this_12._8_8_ = FixedToFP(auVar14._0_8_,0,0,0,0x20);
              __this_12._0_8_ =
                   FixedToFP(CONCAT44(extraout_s5,*(undefined4 *)(iVar7 + 0x1c)),0,0,0,0x20);
              uVar22 = FloatVectorMult(uVar22,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
              uStackY_bc = 0;
              uVar24 = FloatVectorMult(__this_12._8_8_,0x3f0000003f000000,2,0x20);
              uStackY_c0 = (undefined4)__this_12._0_8_;
              uVar22 = FloatVectorAdd(uVar16,uVar22,2);
              uVar22 = FloatVectorSub(uVar22,CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
              uVar23 = FloatVectorMult(__this_12._0_8_,0x3f0000003f000000,2,0x20);
              uVar22 = FloatVectorSub(uVar22,uVar24,2,0x20);
              uVar23 = FloatVectorSub(uVar21,uVar23,2,0x20);
              pvStackY_b0 = pvVar5;
              uStackY_ac = uVar18;
              uStackY_a8 = uVar19;
              uStackY_a4 = uVar20;
              UnityEngine.Rect::_ctor
                        (__this_12,(float)uVar22,(float)((ulonglong)uVar22 >> 0x20),(float)uVar23,
                         (float)((ulonglong)uVar23 >> 0x20),unaff_r10);
              if (unaff_r6 == (UIImage *)0x0) break;
              uStackY_c0 = uStackY_a4;
              uStackY_bc = 0;
              UIImage::set_Rect(unaff_r6,__this_12,pvStackY_b0);
              uStackY_c0 = *(undefined4 *)(iVar7 + 0x2c);
              uStackY_bc = 0;
              UIControlVisible::SetClip
                        ((UIControlVisible *)unaff_r6,__this_12,*(void **)(iVar7 + 0x20));
              __this = (TutorialUI *)((int)&__this->klass + 1);
              uVar4 = extraout_r0_07;
              if ((int)unaff_r8 <= (int)__this) goto LAB_002185e0;
              unaff_r6 = *(UIImage **)(iVar7 + 0x10);
            }
          }
        }
      }
      uVar4 = 0x218603;
      iVar8 = func_0x00e899f0();
TutorialUI_GotoSolo:
      *(undefined4 *)((int)puVar13 + -4) = uVar4;
      *(int ***)((int)puVar13 + -8) = ppiVar12;
      *(TutorialUI **)((int)puVar13 + -0xc) = __this;
      *(int *)((int)puVar13 + -0x10) = iVar7;
      if (cRam0141e658 == '\0') {
        uVar4 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
        uVar4 = func_0x00e8f1d0(0x496);
        *(undefined4 *)PTR_DAT_0127f040 = uVar4;
        cRam0141e658 = '\x01';
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((__this_01 != (GameApp *)0x0) &&
          (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0), __this_02 != (UserState *)0x0))
         && (UserState::SetFirstLunchApp(__this_02,false,(void *)0x0), *(int *)(iVar8 + 8) != 0)) {
        func_0x00e97d5c((undefined1 *)((int)puVar13 + -0x18),7);
        (*(code *)**(undefined4 **)((int)puVar13 + -0x14))(*(undefined4 *)((int)puVar13 + -0x18));
        UnityEngine.Application::LoadLevel
                  ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        return (bool)extraout_r0;
      }
      uVar16 = func_0x00e899f0();
      __this_07 = (UIScroller *)((ulonglong)uVar16 >> 0x20);
      iVar9 = (int)uVar16;
      *(undefined4 *)((int)puVar13 + -0x1c) = 0x2186b7;
      *(undefined1 **)((int)puVar13 + -0x20) = (undefined1 *)((int)puVar13 + -8);
      *(UIImage **)((int)puVar13 + -0x24) = unaff_r6;
      *(undefined4 *)((int)puVar13 + -0x28) = 0x141e658;
      *(int *)((int)puVar13 + -0x2c) = iVar8;
      *(void ***)((int)puVar13 + -0x30) = unaff_r10;
      *(uint *)((int)puVar13 + -0x34) = unaff_r8;
      uVar10 = (uint)bRam0141e65c;
      if (uVar10 == 0) {
        uVar4 = func_0x00e8e7f8(0x284);
        *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
        uVar10 = 1;
        bRam0141e65c = 1;
      }
      __this_08 = *(UIScroller **)(iVar9 + 0x14);
      if (__this_07 != __this_08) goto LAB_0021888e;
      if (extraout_r2 == 4) {
        if (*(int *)(iVar9 + 0x30) == 5) goto LAB_0021887e;
        __this_07 = (UIScroller *)((*(int *)(iVar9 + 0x30) + 1) % 6);
        *(UIScroller **)(iVar9 + 0x30) = __this_07;
        piVar11 = (int *)0x0;
        if (__this_08 != (UIScroller *)0x0) {
          UIScroller::get_Spacing(__this_08,(void *)0x0);
          uVar16 = FixedToFP(CONCAT44(__this_07,__this_07),0,0,0,0x20);
          uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
          UIScroller::set_ScrollerPos(__this_08,(float)uVar16,(void *)(float)uVar16);
          piVar11 = *(int **)(iVar9 + 0x34);
          if (piVar11 != (int *)0x0) {
            uVar10 = *(uint *)(iVar9 + 0x30);
            __this_07 = *(UIScroller **)(iVar9 + 0x38);
            if (*(uint *)((int)piVar11 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = (undefined4 *)((int)piVar11 + uVar10 * 4 + 0x10);
            if ((void *)*puVar1 != (void *)0x0) {
              piVar11 = (int *)0x0;
              UVar15 = UIImage::get_Rect((UIImage *)((int)puVar13 + -0x44),(void *)*puVar1);
              if (__this_07 != (UIScroller *)0x0) {
                *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x38);
                *(undefined4 *)((int)puVar13 + -0x58) = 0;
                UIImage::set_Rect((UIImage *)__this_07,UVar15,*(void **)((int)puVar13 + -0x44));
                __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                piVar11 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_07 = (UIScroller *)0x0;
                if (__this_03 == (AudioManager *)0x0) goto LAB_0021889a;
                goto LAB_00218858;
              }
            }
          }
        }
      }
      else {
        if (extraout_r2 != 3) {
          if (extraout_r2 == 1) {
            uVar10 = *(uint *)(iVar9 + 0x30);
          }
          if ((extraout_r2 != 1 || uVar10 != 5) || (extraout_r3 <= 0.0)) goto LAB_0021888e;
LAB_0021887e:
          unaff_r8 = *(uint *)((int)puVar13 + -0x34);
          unaff_r10 = *(void ***)((int)puVar13 + -0x30);
          iVar7 = *(int *)((int)puVar13 + -0x2c);
          __this = *(TutorialUI **)((int)puVar13 + -0x28);
          unaff_r6 = *(UIImage **)((int)puVar13 + -0x24);
          ppiVar12 = *(int ***)((int)puVar13 + -0x20);
          uVar4 = *(undefined4 *)((int)puVar13 + -0x1c);
          puVar13 = (undefined4 *)((int)puVar13 + -0x18);
          iVar8 = iVar9;
          goto TutorialUI_GotoSolo;
        }
        uVar16 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        uVar10 = (uint)uVar16;
        *(uint *)(iVar9 + 0x30) = uVar10;
        piVar11 = *(int **)(iVar9 + 0x34);
        if (piVar11 == (int *)0x0) goto LAB_00218896;
        __this_07 = *(UIScroller **)(iVar9 + 0x38);
        if (*(uint *)((int)piVar11 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = (undefined4 *)((int)piVar11 + uVar10 * 4 + 0x10);
        if ((void *)*puVar1 != (void *)0x0) {
          piVar11 = (int *)0x0;
          UVar15 = UIImage::get_Rect((UIImage *)((int)puVar13 + -0x54),(void *)*puVar1);
          if (__this_07 != (UIScroller *)0x0) {
            *(undefined4 *)((int)puVar13 + -0x5c) = *(undefined4 *)((int)puVar13 + -0x48);
            *(undefined4 *)((int)puVar13 + -0x58) = 0;
            UIImage::set_Rect((UIImage *)__this_07,UVar15,*(void **)((int)puVar13 + -0x54));
            __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            piVar11 = (int *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (__this_03 != (AudioManager *)0x0) {
LAB_00218858:
              AudioManager::PlaySound
                        (__this_03,*(System_String **)(*(int *)(*piVar11 + 0x50) + 0x14),(void *)0x0
                        );
              uVar10 = extraout_r0_09;
LAB_0021888e:
              return SUB41(uVar10,0);
            }
            __this_07 = (UIScroller *)0x0;
          }
        }
      }
LAB_00218896:
      func_0x00e899f0();
LAB_0021889a:
      __this_04 = (UIPanelX *)func_0x00e899f0();
      *(undefined4 *)((int)puVar13 + -0x60) = 0x21889f;
      *(undefined1 **)((int)puVar13 + -100) = (undefined1 *)((int)puVar13 + -0x20);
      *(int **)((int)puVar13 + -0x68) = piVar11;
      *(UIScroller **)((int)puVar13 + -0x6c) = __this_07;
      if (cRam0141e660 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
        cRam0141e660 = '\x01';
      }
      UIPanelX::_ctor(__this_04,(void *)0x0);
      __this_05 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(__this_05,(void *)0x0);
      __this_04[1].klass = __this_05;
      __this_06 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor(__this_06,(void *)0x0);
      __this_04[1].monitor = __this_06;
      return (bool)extraout_r0_00;
    }
    puVar13 = (undefined4 *)((int)pvVar5 + 0x2c);
    for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar5 + 0xc); unaff_r8 = unaff_r8 + 1) {
      if (*(uint *)((int)pvVar5 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_0021846e;
      auVar2 = *(undefined1 (*) [12])(puVar13 + -7);
      uVar4 = *puVar13;
      unaff_r10 = *(void ***)*(undefined1 (*) [16])(puVar13 + -4);
      unaff_r6 = (UIImage *)puVar13[-1];
      auVar17 = *(undefined1 (*) [16])(puVar13 + -4);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        pUVar6 = __this->stateMgr;
        __this_00 = (UIManager *)0x0;
        if (pUVar6 != (UIStateManager *)0x0) {
          __this_00 = pUVar6->m_UIManager;
        }
        if (pUVar6 == (UIStateManager *)0x0 || __this_00 == (UIManager *)0x0) goto LAB_0021846e;
        touch.phase = uVar4;
        touch._12_16_ = auVar17;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(__this_00,touch,(void *)0x0);
      }
      puVar13 = puVar13 + 8;
    }
  }
  else if (__this->state == 0) {
    Create(__this,method);
    __this->state = 2;
  }
  return false;
}



// void TutorialUI__UpdateTutorial (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x214474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::UpdateTutorial(TutorialUI *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar2;
  GameApp *__this_00;
  UserState *__this_01;
  int iVar3;
  uint uVar4;
  AudioManager *__this_02;
  undefined4 extraout_r0_05;
  UIPanelX *__this_03;
  UIImage *__this_04;
  UINumericButton *__this_05;
  int extraout_r2;
  float extraout_r3;
  UIScroller *__this_06;
  UnityEngine_Rect *unaff_r5;
  UIScroller *__this_07;
  int *piVar5;
  UIImage *unaff_r6;
  float *pfVar6;
  int unaff_r8;
  void **unaff_r10;
  undefined4 uVar7;
  float *pfVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_03 [12];
  undefined1 auVar9 [16];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect UVar10;
  undefined4 extraout_s5;
  undefined8 uVar11;
  void *pvVar12;
  undefined4 uVar14;
  undefined1 in_q7 [16];
  undefined1 auVar13 [16];
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float afStack_70 [4];
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  
  pfVar6 = afStack_70 + 0x1a;
  pfVar8 = afStack_70;
  if (__this->m_scroller != (UIScroller *)0x0) {
    UIScroller::get_ScrollerPos(__this->m_scroller,(void *)0x0);
    if (__this->m_scroller != (UIScroller *)0x0) {
      UVar10.m_XMin = UIScroller::get_Spacing(__this->m_scroller,(void *)0x0);
      UVar10.m_YMin = (float)extraout_var._0_4_;
      UVar10.m_Width = (float)extraout_var._4_4_;
      UVar10.m_Height = (float)extraout_var._8_4_;
      unaff_r5 = &__this->m_showRect;
      __this_08.m_XMin = UnityEngine.Rect::get_x(UVar10,unaff_r5);
      __this_08.m_YMin = (float)extraout_var_00._0_4_;
      __this_08.m_Width = (float)extraout_var_00._4_4_;
      __this_08.m_Height = (float)extraout_var_00._8_4_;
      auVar13._8_8_ = in_q7._8_8_;
      auVar13._0_8_ = 0x3f0000003f000000;
      __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,unaff_r5);
      __this_09.m_YMin = (float)extraout_var_01._0_4_;
      __this_09.m_Width = (float)extraout_var_01._4_4_;
      __this_09.m_Height = (float)extraout_var_01._8_4_;
      uVar11 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar13._0_8_,2,0x20);
      __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,unaff_r5);
      __this_10.m_YMin = (float)extraout_var_02._0_4_;
      __this_10.m_Width = (float)extraout_var_02._4_4_;
      __this_10.m_Height = (float)extraout_var_02._8_4_;
      UnityEngine.Rect::get_height(__this_10,unaff_r5);
      unaff_r6 = __this->tutorialImg;
      uVar16 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),auVar13._0_8_,2,0x20);
      if (unaff_r6 != (UIImage *)0x0) {
        unaff_r8 = unaff_r6->m_Id;
        if (unaff_r8 < 1) {
          return;
        }
        uVar11 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar11,2);
        uVar16 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar16,2);
        unaff_r10 = &pvStack_60;
        unaff_r5 = (UnityEngine_Rect *)0x0;
        pvVar12 = (void *)0x0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        while (unaff_r6 != (UIImage *)0x0) {
          if ((undefined1 *)unaff_r6->m_Id <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->m_scroller == (UIScroller *)0x0) break;
          unaff_r6 = (UIImage *)(&(unaff_r6->m_Rect).m_XMin)[(int)unaff_r5];
          UIScroller::get_Spacing(__this->m_scroller,(void *)0x0);
          if (__this->m_scroller == (UIScroller *)0x0) break;
          UIScroller::get_ScrollerPos(__this->m_scroller,(void *)0x0);
          auVar9._0_4_ = __this->m_IconWidth;
          auVar9._4_12_ = extraout_var_03;
          uVar17 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          __this_11._8_8_ = FixedToFP(auVar9._0_8_,0,0,0,0x20);
          __this_11._0_8_ = FixedToFP(CONCAT44(extraout_s5,__this->m_IconHeight),0,0,0,0x20);
          uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
          afStack_70[1] = 0.0;
          uVar19 = FloatVectorMult(__this_11._8_8_,0x3f0000003f000000,2,0x20);
          afStack_70[0] = (float)__this_11._0_8_;
          uVar17 = FloatVectorAdd(uVar11,uVar17,2);
          uVar17 = FloatVectorSub(uVar17,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
          uVar18 = FloatVectorMult(__this_11._0_8_,0x3f0000003f000000,2,0x20);
          uVar17 = FloatVectorSub(uVar17,uVar19,2,0x20);
          uVar18 = FloatVectorSub(uVar16,uVar18,2,0x20);
          pvStack_60 = pvVar12;
          uStack_5c = uVar7;
          uStack_58 = uVar14;
          fStack_54 = fVar15;
          UnityEngine.Rect::_ctor
                    (__this_11,(float)uVar17,(float)((ulonglong)uVar17 >> 0x20),(float)uVar18,
                     (float)((ulonglong)uVar18 >> 0x20),unaff_r10);
          if (unaff_r6 == (UIImage *)0x0) break;
          afStack_70[0] = fStack_54;
          afStack_70[1] = 0.0;
          UIImage::set_Rect(unaff_r6,__this_11,pvStack_60);
          afStack_70[0] = (__this->m_showRect).m_Height;
          afStack_70[1] = 0.0;
          UIControlVisible::SetClip
                    ((UIControlVisible *)unaff_r6,__this_11,(void *)(__this->m_showRect).m_XMin);
          unaff_r5 = (UnityEngine_Rect *)((int)&unaff_r5->m_XMin + 1);
          if (unaff_r8 <= (int)unaff_r5) {
            return;
          }
          unaff_r6 = __this->tutorialImg;
        }
      }
    }
  }
  uVar7 = 0x218603;
  iVar2 = func_0x00e899f0();
  while( true ) {
    *(undefined4 *)((int)pfVar8 + -4) = uVar7;
    *(float **)((int)pfVar8 + -8) = pfVar6;
    *(UnityEngine_Rect **)((int)pfVar8 + -0xc) = unaff_r5;
    *(TutorialUI **)((int)pfVar8 + -0x10) = __this;
    if (cRam0141e658 == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar7;
      cRam0141e658 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((__this_00 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0))
       && (UserState::SetFirstLunchApp(__this_01,false,(void *)0x0), *(int *)(iVar2 + 8) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)pfVar8 + -0x18),7);
      (*(code *)**(undefined4 **)((int)pfVar8 + -0x14))(*(undefined4 *)((int)pfVar8 + -0x18));
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
      return;
    }
    uVar11 = func_0x00e899f0();
    __this_06 = (UIScroller *)((ulonglong)uVar11 >> 0x20);
    iVar3 = (int)uVar11;
    *(undefined4 *)((int)pfVar8 + -0x1c) = 0x2186b7;
    *(undefined1 **)((int)pfVar8 + -0x20) = (undefined1 *)((int)pfVar8 + -8);
    *(UIImage **)((int)pfVar8 + -0x24) = unaff_r6;
    *(undefined4 *)((int)pfVar8 + -0x28) = 0x141e658;
    *(int *)((int)pfVar8 + -0x2c) = iVar2;
    *(void ***)((int)pfVar8 + -0x30) = unaff_r10;
    *(int *)((int)pfVar8 + -0x34) = unaff_r8;
    uVar4 = (uint)bRam0141e65c;
    if (uVar4 == 0) {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar4 = 1;
      bRam0141e65c = 1;
    }
    __this_07 = *(UIScroller **)(iVar3 + 0x14);
    if (__this_06 != __this_07) {
      return;
    }
    if (extraout_r2 == 4) break;
    if (extraout_r2 == 3) {
      uVar11 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
      uVar4 = (uint)uVar11;
      *(uint *)(iVar3 + 0x30) = uVar4;
      piVar5 = *(int **)(iVar3 + 0x34);
      if (piVar5 != (int *)0x0) {
        __this_06 = *(UIScroller **)(iVar3 + 0x38);
        if (*(uint *)((int)piVar5 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = (undefined4 *)((int)piVar5 + uVar4 * 4 + 0x10);
        if ((void *)*puVar1 != (void *)0x0) {
          piVar5 = (int *)0x0;
          UVar10 = UIImage::get_Rect((UIImage *)((int)pfVar8 + -0x54),(void *)*puVar1);
          if (__this_06 != (UIScroller *)0x0) {
            *(undefined4 *)((int)pfVar8 + -0x5c) = *(undefined4 *)((int)pfVar8 + -0x48);
            *(undefined4 *)((int)pfVar8 + -0x58) = 0;
            UIImage::set_Rect((UIImage *)__this_06,UVar10,*(void **)((int)pfVar8 + -0x54));
            __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            piVar5 = (int *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (__this_02 != (AudioManager *)0x0) {
LAB_00218858:
              AudioManager::PlaySound
                        (__this_02,*(System_String **)(*(int *)(*piVar5 + 0x50) + 0x14),(void *)0x0)
              ;
              return;
            }
            __this_06 = (UIScroller *)0x0;
          }
        }
      }
      goto LAB_00218896;
    }
    if (extraout_r2 == 1) {
      uVar4 = *(uint *)(iVar3 + 0x30);
    }
    if (extraout_r2 != 1 || uVar4 != 5) {
      return;
    }
    if (extraout_r3 <= 0.0) {
      return;
    }
LAB_0021887e:
    unaff_r8 = *(int *)((int)pfVar8 + -0x34);
    unaff_r10 = *(void ***)((int)pfVar8 + -0x30);
    __this = *(TutorialUI **)((int)pfVar8 + -0x2c);
    unaff_r5 = *(UnityEngine_Rect **)((int)pfVar8 + -0x28);
    unaff_r6 = *(UIImage **)((int)pfVar8 + -0x24);
    pfVar6 = *(float **)((int)pfVar8 + -0x20);
    uVar7 = *(undefined4 *)((int)pfVar8 + -0x1c);
    pfVar8 = (float *)((int)pfVar8 + -0x18);
    iVar2 = iVar3;
  }
  if (*(int *)(iVar3 + 0x30) == 5) goto LAB_0021887e;
  __this_06 = (UIScroller *)((*(int *)(iVar3 + 0x30) + 1) % 6);
  *(UIScroller **)(iVar3 + 0x30) = __this_06;
  piVar5 = (int *)0x0;
  if (__this_07 != (UIScroller *)0x0) {
    UIScroller::get_Spacing(__this_07,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44(__this_06,__this_06),0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
    UIScroller::set_ScrollerPos(__this_07,(float)uVar11,(void *)(float)uVar11);
    piVar5 = *(int **)(iVar3 + 0x34);
    if (piVar5 != (int *)0x0) {
      uVar4 = *(uint *)(iVar3 + 0x30);
      __this_06 = *(UIScroller **)(iVar3 + 0x38);
      if (*(uint *)((int)piVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = (undefined4 *)((int)piVar5 + uVar4 * 4 + 0x10);
      if ((void *)*puVar1 != (void *)0x0) {
        piVar5 = (int *)0x0;
        UVar10 = UIImage::get_Rect((UIImage *)((int)pfVar8 + -0x44),(void *)*puVar1);
        if (__this_06 != (UIScroller *)0x0) {
          *(undefined4 *)((int)pfVar8 + -0x5c) = *(undefined4 *)((int)pfVar8 + -0x38);
          *(undefined4 *)((int)pfVar8 + -0x58) = 0;
          UIImage::set_Rect((UIImage *)__this_06,UVar10,*(void **)((int)pfVar8 + -0x44));
          __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          piVar5 = (int *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_06 = (UIScroller *)0x0;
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
  *(undefined4 *)((int)pfVar8 + -0x60) = 0x21889f;
  *(undefined1 **)((int)pfVar8 + -100) = (undefined1 *)((int)pfVar8 + -0x20);
  *(int **)((int)pfVar8 + -0x68) = piVar5;
  *(UIScroller **)((int)pfVar8 + -0x6c) = __this_06;
  if (cRam0141e660 == '\0') {
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar7;
    cRam0141e660 = '\x01';
  }
  UIPanelX::_ctor(__this_03,(void *)0x0);
  __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(__this_04,(void *)0x0);
  __this_03[1].klass = __this_04;
  __this_05 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor(__this_05,(void *)0x0);
  __this_03[1].monitor = __this_05;
  return;
}



// void TutorialUI__GotoSolo (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x214604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::GotoSolo(TutorialUI *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  UserState *__this_01;
  TutorialUI *pTVar3;
  uint uVar4;
  AudioManager *__this_02;
  undefined4 extraout_r0;
  UIPanelX *__this_03;
  UIImage *__this_04;
  UINumericButton *__this_05;
  int extraout_r2;
  float extraout_r3;
  undefined4 unaff_r4;
  UIScroller *__this_06;
  undefined4 unaff_r5;
  UIScroller *__this_07;
  int *piVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  UnityEngine_Rect UVar6;
  undefined8 uVar7;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141e658 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd,method);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar2;
      cRam0141e658 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((__this_00 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0))
       && (UserState::SetFirstLunchApp(__this_01,false,(void *)0x0),
          __this->stateMgr != (UIStateManager *)0x0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                (*(undefined4 *)((int)register0x00000054 + -0x18));
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
      return;
    }
    uVar7 = func_0x00e899f0();
    __this_06 = (UIScroller *)((ulonglong)uVar7 >> 0x20);
    pTVar3 = (TutorialUI *)uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x2186b7;
    *(undefined1 **)((int)register0x00000054 + -0x20) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x141e658;
    *(TutorialUI **)((int)register0x00000054 + -0x2c) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    uVar4 = (uint)bRam0141e65c;
    method = __this_06;
    if (uVar4 == 0) {
      uVar2 = func_0x00e8e7f8(0x284);
      method = PTR_DAT_0127e1d0;
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar2;
      uVar4 = 1;
      bRam0141e65c = 1;
    }
    __this_07 = pTVar3->m_scroller;
    if (__this_06 != __this_07) {
      return;
    }
    if (extraout_r2 == 4) break;
    if (extraout_r2 == 3) {
      uVar7 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
      uVar4 = (uint)uVar7;
      pTVar3->m_selectIndex = uVar4;
      piVar5 = pTVar3->pageNavImg;
      if (piVar5 != (int *)0x0) {
        __this_06 = (UIScroller *)pTVar3->selectStagePageImg;
        if (*(uint *)((int)piVar5 + 0xc) <= uVar4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = (undefined4 *)((int)piVar5 + uVar4 * 4 + 0x10);
        if ((void *)*puVar1 != (void *)0x0) {
          piVar5 = (int *)0x0;
          UVar6 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x54),(void *)*puVar1);
          if (__this_06 != (UIScroller *)0x0) {
            *(undefined4 *)((int)register0x00000054 + -0x5c) =
                 *(undefined4 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
            UIImage::set_Rect((UIImage *)__this_06,UVar6,*(void **)((int)register0x00000054 + -0x54)
                             );
            __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            piVar5 = (int *)PTR_DAT_0127e1d0;
            if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (__this_02 != (AudioManager *)0x0) {
LAB_00218858:
              AudioManager::PlaySound
                        (__this_02,*(System_String **)(*(int *)(*piVar5 + 0x50) + 0x14),(void *)0x0)
              ;
              return;
            }
            __this_06 = (UIScroller *)0x0;
          }
        }
      }
      goto LAB_00218896;
    }
    if (extraout_r2 == 1) {
      uVar4 = pTVar3->m_selectIndex;
    }
    if (extraout_r2 != 1 || uVar4 != 5) {
      return;
    }
    if (extraout_r3 <= 0.0) {
      return;
    }
LAB_0021887e:
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x1c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    __this = pTVar3;
  }
  if (pTVar3->m_selectIndex == 5) goto LAB_0021887e;
  __this_06 = (UIScroller *)((pTVar3->m_selectIndex + 1) % 6);
  pTVar3->m_selectIndex = (int)__this_06;
  piVar5 = (int *)0x0;
  if (__this_07 != (UIScroller *)0x0) {
    UIScroller::get_Spacing(__this_07,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44(__this_06,__this_06),0,0,0,0x20);
    uVar7 = FloatVectorMult(uVar7,CONCAT44(extraout_r0,extraout_r0),2,0x20);
    UIScroller::set_ScrollerPos(__this_07,(float)uVar7,(void *)(float)uVar7);
    piVar5 = pTVar3->pageNavImg;
    if (piVar5 != (int *)0x0) {
      uVar4 = pTVar3->m_selectIndex;
      __this_06 = (UIScroller *)pTVar3->selectStagePageImg;
      if (*(uint *)((int)piVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = (undefined4 *)((int)piVar5 + uVar4 * 4 + 0x10);
      if ((void *)*puVar1 != (void *)0x0) {
        piVar5 = (int *)0x0;
        UVar6 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x44),(void *)*puVar1);
        if (__this_06 != (UIScroller *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x5c) =
               *(undefined4 *)((int)register0x00000054 + -0x38);
          *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
          UIImage::set_Rect((UIImage *)__this_06,UVar6,*(void **)((int)register0x00000054 + -0x44));
          __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          piVar5 = (int *)PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_06 = (UIScroller *)0x0;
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
  *(undefined4 *)((int)register0x00000054 + -0x60) = 0x21889f;
  *(undefined1 **)((int)register0x00000054 + -100) = (undefined1 *)((int)register0x00000054 + -0x20)
  ;
  *(int **)((int)register0x00000054 + -0x68) = piVar5;
  *(UIScroller **)((int)register0x00000054 + -0x6c) = __this_06;
  if (cRam0141e660 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3c7);
    *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
    cRam0141e660 = '\x01';
  }
  UIPanelX::_ctor(__this_03,(void *)0x0);
  __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(__this_04,(void *)0x0);
  __this_03[1].klass = __this_04;
  __this_05 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
  UINumericButton::_ctor(__this_05,(void *)0x0);
  __this_03[1].monitor = __this_05;
  return;
}



// void TutorialUI__HandleEvent (TutorialUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2146b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::HandleEvent
               (TutorialUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 *puVar1;
  GameApp *__this_00;
  UserState *__this_01;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  AudioManager *__this_02;
  undefined4 extraout_r0;
  UIPanelX *__this_03;
  UIImage *__this_04;
  UINumericButton *__this_05;
  int extraout_r2;
  void *extraout_r3;
  int unaff_r4;
  UIScroller *__this_06;
  undefined4 unaff_r5;
  UIScroller *__this_07;
  int *piVar5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  undefined8 uVar6;
  UnityEngine_Rect UVar7;
  
  uVar6 = CONCAT44(control,__this);
  do {
    __this_06 = (UIScroller *)((ulonglong)uVar6 >> 0x20);
    iVar2 = (int)uVar6;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r8;
    uVar3 = (uint)bRam0141e65c;
    if (uVar3 == 0) {
      uVar4 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
      uVar3 = 1;
      bRam0141e65c = 1;
    }
    __this_07 = *(UIScroller **)(iVar2 + 0x14);
    if (__this_06 != __this_07) {
      return;
    }
    if (command == 4) {
      if (*(int *)(iVar2 + 0x30) != 5) {
        __this_06 = (UIScroller *)((*(int *)(iVar2 + 0x30) + 1) % 6);
        *(UIScroller **)(iVar2 + 0x30) = __this_06;
        piVar5 = (int *)0x0;
        if (__this_07 != (UIScroller *)0x0) {
          UIScroller::get_Spacing(__this_07,(void *)0x0);
          uVar6 = FixedToFP(CONCAT44(__this_06,__this_06),0,0,0,0x20);
          uVar6 = FloatVectorMult(uVar6,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          UIScroller::set_ScrollerPos(__this_07,(float)uVar6,(void *)(float)uVar6);
          piVar5 = *(int **)(iVar2 + 0x34);
          if (piVar5 != (int *)0x0) {
            uVar3 = *(uint *)(iVar2 + 0x30);
            __this_06 = *(UIScroller **)(iVar2 + 0x38);
            if (*(uint *)((int)piVar5 + 0xc) <= uVar3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = (undefined4 *)((int)piVar5 + uVar3 * 4 + 0x10);
            if ((void *)*puVar1 != (void *)0x0) {
              piVar5 = (int *)0x0;
              UVar7 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x2c),(void *)*puVar1
                                       );
              if (__this_06 != (UIScroller *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x44) =
                     *(undefined4 *)((int)register0x00000054 + -0x20);
                *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
                UIImage::set_Rect((UIImage *)__this_06,UVar7,
                                  *(void **)((int)register0x00000054 + -0x2c));
                __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                piVar5 = (int *)PTR_DAT_0127e1d0;
                if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                __this_06 = (UIScroller *)0x0;
                if (__this_02 != (AudioManager *)0x0) goto LAB_00218858;
                goto LAB_0021889a;
              }
            }
          }
        }
        goto LAB_00218896;
      }
    }
    else {
      if (command == 3) {
        uVar6 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
        uVar3 = (uint)uVar6;
        *(uint *)(iVar2 + 0x30) = uVar3;
        piVar5 = *(int **)(iVar2 + 0x34);
        if (piVar5 != (int *)0x0) {
          __this_06 = *(UIScroller **)(iVar2 + 0x38);
          if (*(uint *)((int)piVar5 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = (undefined4 *)((int)piVar5 + uVar3 * 4 + 0x10);
          if ((void *)*puVar1 != (void *)0x0) {
            piVar5 = (int *)0x0;
            UVar7 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x3c),(void *)*puVar1);
            if (__this_06 != (UIScroller *)0x0) {
              *(undefined4 *)((int)register0x00000054 + -0x44) =
                   *(undefined4 *)((int)register0x00000054 + -0x30);
              *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
              UIImage::set_Rect((UIImage *)__this_06,UVar7,
                                *(void **)((int)register0x00000054 + -0x3c));
              __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
              piVar5 = (int *)PTR_DAT_0127e1d0;
              if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if (__this_02 != (AudioManager *)0x0) {
LAB_00218858:
                AudioManager::PlaySound
                          (__this_02,*(System_String **)(*(int *)(*piVar5 + 0x50) + 0x14),
                           (void *)0x0);
                return;
              }
              __this_06 = (UIScroller *)0x0;
            }
          }
        }
LAB_00218896:
        func_0x00e899f0();
LAB_0021889a:
        __this_03 = (UIPanelX *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x48) = 0x21889f;
        *(undefined1 **)((int)register0x00000054 + -0x4c) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x50) = piVar5;
        *(UIScroller **)((int)register0x00000054 + -0x54) = __this_06;
        if (cRam0141e660 == '\0') {
          uVar4 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
          uVar4 = func_0x00e8e7f8(0x3c7);
          *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
          cRam0141e660 = '\x01';
        }
        UIPanelX::_ctor(__this_03,(void *)0x0);
        __this_04 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(__this_04,(void *)0x0);
        __this_03[1].klass = __this_04;
        __this_05 = (UINumericButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
        UINumericButton::_ctor(__this_05,(void *)0x0);
        __this_03[1].monitor = __this_05;
        return;
      }
      if (command == 1) {
        uVar3 = *(uint *)(iVar2 + 0x30);
      }
      if (command != 1 || uVar3 != 5) {
        return;
      }
      if ((float)method <= 0.0) {
        return;
      }
    }
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x18);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    unaff_r5 = 0x141e658;
    if (cRam0141e658 == '\0') {
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar4;
      cRam0141e658 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((__this_00 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0))
       && (UserState::SetFirstLunchApp(__this_01,false,(void *)0x0), *(int *)(iVar2 + 8) != 0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x18),7);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x14))
                (*(undefined4 *)((int)register0x00000054 + -0x18));
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
      return;
    }
    unaff_lr = 0x2186b7;
    uVar6 = func_0x00e899f0();
    command = extraout_r2;
    method = extraout_r3;
    unaff_r4 = iVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}



