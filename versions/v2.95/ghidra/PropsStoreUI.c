// PropsStoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PropsStoreUI___ctor (PropsStoreUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1fa430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::_ctor(PropsStoreUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e518 == '\0') {
    uVar1 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar1;
    uVar1 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar1;
    cRam0141e518 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee28);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee08);
  __this->pageNavImg = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void PropsStoreUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1fa4b4

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::_cctor(void *__this,void *method)

{
  bool *method_00;
  byte bVar1;
  UITouchInner touch;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  undefined1 auVar2 [12];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  bool bVar16;
  undefined4 uVar17;
  int iVar18;
  void *pvVar19;
  GameApp *pGVar20;
  UserState *pUVar21;
  UIManager *pUVar22;
  Res2DManager *pRVar23;
  int iVar24;
  UISliderProps *__this_00;
  UIStateManager *pUVar25;
  UIImage *pUVar26;
  NavigationBarUI *pNVar27;
  int *piVar28;
  UITextButton *pUVar29;
  UIButtonBase *pUVar30;
  UISliderProps *extraout_r0;
  undefined4 extraout_r0_00;
  UIScroller *extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *extraout_r0_03;
  UISliderProps *pUVar31;
  NavigationMenuUI *pNVar32;
  IAPUI *__this_01;
  UIControl *pUVar33;
  float *pfVar34;
  undefined4 *puVar35;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UnityEngine_GUILayoutEntry *pUVar36;
  ItemEffect *pIVar37;
  UIScroller *extraout_r0_06;
  PropsStoreUI *pPVar38;
  Item *pIVar39;
  System_String *pSVar40;
  AudioManager *__this_02;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r1;
  int extraout_r1_00;
  undefined *puVar41;
  float extraout_r1_01;
  NavigationMenuUI *pNVar42;
  void *method_04;
  void *method_05;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  void *extraout_r2_02;
  void *method_06;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  void *method_07;
  UIManager *extraout_r2_07;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *method_08;
  void *method_09;
  undefined4 extraout_r3;
  UIScroller *pUVar43;
  UIScroller *props;
  UINumericButton *__this_03;
  float fVar44;
  MessageBoxUI *pMVar45;
  void *pvVar46;
  undefined4 uVar47;
  UIScroller *pUVar48;
  uint uVar49;
  UIScroller *unaff_r6;
  UIScroller *pUVar50;
  UISliderProps *unaff_r10;
  UIScroller *unaff_r11;
  UIScroller *pUVar51;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Rect UVar52;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_08;
  float extraout_s0_01;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color normalColor;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Color color;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float left;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float width;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float top;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar56;
  float width_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float extraout_s7_01;
  float extraout_s7_02;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 unaff_d10;
  UnityEngine_Vector2 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar59;
  UnityEngine_Rect rct;
  undefined8 uVar60;
  void *in_stack_fffffb60;
  undefined1 auStack_498 [32];
  undefined1 auStack_478 [36];
  UISliderProps *pUStack_454;
  UIScroller *pUStack_450;
  float fStack_44c;
  float fStack_448;
  UIScroller *pUStack_444;
  float ******ppppppfStack_440;
  undefined4 uStack_43c;
  float fStack_438;
  undefined4 *puStack_434;
  float fStack_430;
  UIScroller *pUStack_42c;
  float ******ppppppfStack_428;
  undefined4 uStack_424;
  float *****pppppfStack_3d8;
  undefined4 uStack_3d4;
  UISliderProps *pUStack_37c;
  System_String *pSStack_360;
  undefined1 auStack_350 [32];
  undefined1 auStack_330 [32];
  float fStack_310;
  void *pvStack_30c;
  void *pvStack_308;
  void *pvStack_304;
  UIScroller *pUStack_300;
  undefined1 auStack_2fc [20];
  void *pvStack_2e8;
  void *pvStack_2e4;
  UIScroller *pUStack_2e0;
  undefined1 auStack_2dc [32];
  float fStack_2bc;
  void *pvStack_2b8;
  undefined1 auStack_2b4 [32];
  undefined1 auStack_294 [32];
  void *pvStack_274;
  void *pvStack_270;
  void *pvStack_26c;
  UIScroller *pUStack_268;
  void *pvStack_264;
  void *pvStack_260;
  void *pvStack_25c;
  UIScroller *pUStack_258;
  void *pvStack_254;
  void *pvStack_250;
  void *pvStack_24c;
  UIScroller *pUStack_248;
  void *pvStack_244;
  void *pvStack_240;
  void *pvStack_23c;
  UIScroller *pUStack_238;
  void *pvStack_234;
  void *pvStack_230;
  void *pvStack_22c;
  UIScroller *pUStack_228;
  undefined1 auStack_224 [156];
  undefined8 uStack_188;
  undefined8 uStack_180;
  float ****ppppfStack_158;
  undefined4 uStack_154;
  undefined1 auStack_108 [48];
  void *apvStack_d8 [4];
  UIButtonBase UStack_c8;
  float ***pppfStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  float **ppfStack_28;
  undefined4 uStack_24;
  int iStack_20;
  float *pfStack_14;
  float fStack_10;
  
  if (cRam0141e51c == '\0') {
    uVar17 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3b9);
    method = PTR_DAT_0127eeac;
    *(undefined4 *)PTR_DAT_0127eeac = uVar17;
    cRam0141e51c = '\x01';
  }
  uVar17 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar17,method);
  iVar18 = func_0x00e860a0(uVar17,2);
  if (iVar18 != 0) {
    if (*(uint *)(iVar18 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar18 + 0x11) = 1;
    **(int **)(*(int *)PTR_DAT_0127eeac + 0x50) = iVar18;
    return;
  }
  pvVar19 = (void *)func_0x00e899f0();
  fStack_10 = 2.929141e-39;
  pvVar46 = (void *)0x141e520;
  iStack_20 = iVar18;
  pfStack_14 = (float *)((int)register0x00000054 + -8);
  if (cRam0141e520 == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar18 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar18;
    cRam0141e520 = '\x01';
  }
  *(undefined1 *)((int)pvVar19 + 0x10) = 0;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar20 != (GameApp *)0x0) {
    pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0);
    *(UserState **)((int)pvVar19 + 0xc) = pUVar21;
    iVar18 = *(int *)((int)pvVar19 + 8);
    pUVar22 = (UIManager *)0x0;
    if (iVar18 != 0) {
      pUVar22 = *(UIManager **)(iVar18 + 0x24);
    }
    if (iVar18 != 0 && pUVar22 != (UIManager *)0x0) {
      UIManager::SetEnable(pUVar22,true,(void *)0x0);
      iVar18 = *(int *)((int)pvVar19 + 8);
      pUVar22 = (UIManager *)0x0;
      if (iVar18 != 0) {
        pUVar22 = *(UIManager **)(iVar18 + 0x24);
      }
      if (iVar18 != 0 && pUVar22 != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar22,pvVar19,(void *)0x0);
        iVar18 = *(int *)((int)pvVar19 + 8);
        pUVar22 = (UIManager *)0x0;
        if (iVar18 != 0) {
          pUVar22 = *(UIManager **)(iVar18 + 0x28);
        }
        if (iVar18 != 0 && pUVar22 != (UIManager *)0x0) {
          UIManager::SetUIHandler(pUVar22,pvVar19,(void *)0x0);
          pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if ((pRVar23 != (Res2DManager *)0x0) &&
             (pvVar46 = Res2DManager::GetGameText(pRVar23,(void *)0x0), pvVar46 != (void *)0x0)) {
            if (*(int *)((int)pvVar46 + 0xc) < 4) {
              return;
            }
            pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (*(uint *)((int)pvVar46 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UIScroller *)0x0;
            if (pRVar23 != (Res2DManager *)0x0) {
              pvVar46 = Res2DManager::SplitString
                                  (pRVar23,*(System_String **)((int)pvVar46 + 0x1c),(void *)0x0);
              *(void **)((int)pvVar19 + 0x38) = pvVar46;
              return;
            }
          }
        }
      }
    }
  }
  iVar18 = func_0x00e899f0();
  uStack_24 = 0x1fe62f;
  iVar24 = *(int *)(iVar18 + 8);
  pUVar22 = (UIManager *)0x0;
  if (iVar24 != 0) {
    pUVar22 = *(UIManager **)(iVar24 + 0x24);
  }
  pvStack_30 = pvVar19;
  pvStack_2c = pvVar46;
  ppfStack_28 = &pfStack_14;
  if (iVar24 != 0 && pUVar22 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar22,(void *)0x0);
    iVar24 = *(int *)(iVar18 + 8);
    pUVar22 = (UIManager *)0x0;
    if (iVar24 != 0) {
      pUVar22 = *(UIManager **)(iVar24 + 0x28);
    }
    if (iVar24 != 0 && pUVar22 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar22,(void *)0x0);
      *(undefined4 *)(iVar18 + 0x38) = 0;
      return;
    }
  }
  __this_00 = (UISliderProps *)func_0x00e899f0();
  uStack_34 = 0x1fe665;
  pvVar19 = (void *)0x141e524;
  pppfStack_38 = &ppfStack_28;
  if (cRam0141e524 == '\0') {
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar17;
    uVar17 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar17;
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar17;
    uVar17 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3bb);
    *(undefined4 *)PTR_DAT_0127efcc = uVar17;
    uVar17 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar17;
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
    uVar17 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar17;
    uVar17 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar17;
    cRam0141e524 = '\x01';
  }
  auVar57 = (undefined1  [16])0x0;
  UStack_c8.m_Visible = false;
  UStack_c8.m_Enable = false;
  UStack_c8.m_Clip = false;
  UStack_c8._35_1_ = 0;
  UStack_c8.m_ClipRect.m_XMin = 0.0;
  UStack_c8.m_ClipRect.m_YMin = 0.0;
  UStack_c8.m_ClipRect.m_Width = 0.0;
  pUVar25 = __this_00->m_Parent;
  pUVar22 = (UIManager *)0x0;
  if (pUVar25 != (UIStateManager *)0x0) {
    pUVar22 = pUVar25->m_UIManager;
  }
  if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar22,(void *)0x0);
    pUVar25 = __this_00->m_Parent;
    pUVar22 = (UIManager *)0x0;
    if (pUVar25 != (UIStateManager *)0x0) {
      pUVar22 = pUVar25->m_UIPopupManager;
    }
    if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar22,(void *)0x0);
      pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar23 != (Res2DManager *)0x0) {
        pvVar19 = pRVar23->vUI;
      }
      if (pRVar23 != (Res2DManager *)0x0 && pvVar19 != (void *)0x0) {
        if (*(uint *)((int)pvVar19 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar41 = PTR_DAT_0127d3a0;
        pUVar51 = *(UIScroller **)((int)pvVar19 + 0x44);
        pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar26,(void *)0x0);
        (__this_00->m_Rect).m_Height = (float)pUVar26;
        puVar3 = PTR_DAT_0127eeac;
        if (((*(byte *)(*(int *)PTR_DAT_0127eeac + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eeac + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r11 = pUVar51;
        if (pUVar26 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar26,(UnitUI *)pUVar51,0,
                             (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
          pUVar26 = (UIImage *)(__this_00->m_Rect).m_Height;
          if (pUVar26 != (UIImage *)0x0) {
            UVar52 = UIImage::GetObjectRect((UIImage *)&UStack_c8.m_Rect,pUVar26);
            UIImage::set_Rect(pUVar26,UVar52,(void *)UStack_c8.m_Rect.m_XMin);
            pUVar25 = __this_00->m_Parent;
            pNVar27 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
            UIPanelX::_ctor((UIPanelX *)pNVar27,(void *)0x0);
            pNVar27->stateMgr = pUVar25;
            (__this_00->m_Rect).m_YMin = (float)pNVar27;
            if (pNVar27 != (NavigationBarUI *)0x0) {
              NavigationBarUI::Create(pNVar27,method_01);
              pNVar27 = (NavigationBarUI *)(__this_00->m_Rect).m_YMin;
              if ((pNVar27 != (NavigationBarUI *)0x0) &&
                 (NavigationBarUI::SetTitle(pNVar27,*(System_String **)PTR_DAT_0127f160,method_05),
                 (NavigationBarUI *)(__this_00->m_Rect).m_YMin != (NavigationBarUI *)0x0)) {
                func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,0xe);
                (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height);
                pUVar25 = __this_00->m_Parent;
                pUVar22 = extraout_r2;
                if (pUVar25 != (UIStateManager *)0x0) {
                  pUVar22 = pUVar25->m_UIManager;
                }
                if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
                  pUVar26 = (UIImage *)(__this_00->m_Rect).m_Height;
                  func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,6);
                  (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pUVar26);
                  pUVar25 = __this_00->m_Parent;
                  pUVar22 = extraout_r2_00;
                  if (pUVar25 != (UIStateManager *)0x0) {
                    pUVar22 = pUVar25->m_UIManager;
                  }
                  if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
                    pNVar27 = (NavigationBarUI *)(__this_00->m_Rect).m_YMin;
                    func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,6);
                    (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pNVar27);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar18 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar18 = *(int *)puVar3;
                    }
                    uVar17 = *(undefined4 *)(*(int *)(iVar18 + 0x50) + 0x10);
                    uVar47 = *(undefined4 *)PTR_DAT_0127eff0;
                    func_0x00e87108(uVar47);
                    piVar28 = (int *)func_0x00e860a0(uVar47,uVar17);
                    *(int **)&__this_00->m_Visible = piVar28;
                    puVar6 = PTR_DAT_0127f07c;
                    puVar5 = PTR_DAT_0127d3c8;
                    puVar4 = PTR_DAT_0127ccd8;
                    unaff_r10 = __this_00;
                    if (piVar28 != (int *)0x0) {
                      iVar18 = 4;
                      do {
                        unaff_r6 = (UIScroller *)(iVar18 + -4);
                        if (piVar28[3] <= (int)unaff_r6) {
                          pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar41);
                          UIImage::_ctor(pUVar26,(void *)0x0);
                          (__this_00->m_ClipRect).m_XMin = (float)pUVar26;
                          unaff_r11 = pUVar51;
                          if (pUVar26 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar26,(UnitUI *)pUVar51,0,6,(void *)0x0);
                            pvVar19 = *(void **)&__this_00->m_Visible;
                            if (pvVar19 != (void *)0x0) {
                              pUVar26 = (UIImage *)(__this_00->m_ClipRect).m_XMin;
                              bVar1 = *(byte *)&__this_00->m_Controls;
                              if (*(uint *)((int)pvVar19 + 0xc) <= (uint)bVar1) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pvVar19 = *(void **)((int)pvVar19 + (uint)bVar1 * 4 + 0x10);
                              if ((pvVar19 != (void *)0x0) &&
                                 (UVar52 = UITextButton::get_Rect
                                                     ((UITextButton *)apvStack_d8,pvVar19),
                                 pUVar26 != (UIImage *)0x0)) {
                                UIImage::set_Rect(pUVar26,UVar52,apvStack_d8[0]);
                                pUVar25 = __this_00->m_Parent;
                                pUVar22 = extraout_r2_01;
                                if (pUVar25 != (UIStateManager *)0x0) {
                                  pUVar22 = pUVar25->m_UIManager;
                                }
                                if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0)
                                {
                                  pUVar26 = (UIImage *)(__this_00->m_ClipRect).m_XMin;
                                  func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,6);
                                  (**(code **)UStack_c8.m_SpriteSet)
                                            (UStack_c8.m_ClipRect.m_Height,pUVar26);
                                  if ((void *)(__this_00->m_ClipRect).m_YMin != (void *)0x0) {
                                    func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,0x17);
                                    (**(code **)UStack_c8.m_SpriteSet)
                                              (UStack_c8.m_ClipRect.m_Height);
                                    pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127ee28);
                                    System.Collections.Generic.List<Cookie>::_ctor
                                              (pvVar19,*(void **)PTR_DAT_0127ee08);
                                    (__this_00->m_ClipRect).m_YMin = (float)pvVar19;
                                    puVar5 = PTR_DAT_0127d324;
                                    puVar4 = PTR_DAT_0127d2e4;
                                    unaff_d10._0_4_ = 0.5;
                                    unaff_d10._4_1_ = false;
                                    unaff_d10._5_3_ = 0x3f0000;
                                    unaff_d12 = 0xbf000000bf000000;
                                    unaff_d14 = 0xc1c00000c1c00000;
                                    pUVar43 = (UIScroller *)0x0;
                                    goto LAB_001fed6a;
                                  }
                                }
                              }
                            }
                          }
                          break;
                        }
                        pUVar29 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar5);
                        UITextButton::_ctor(pUVar29,(void *)0x0);
                        if ((UIScroller *)piVar28[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((pUVar29 != (UITextButton *)0x0) &&
                           (iVar24 = func_0x00e87760(*(undefined4 *)(*piVar28 + 0x18),pUVar29->klass
                                                    ), unaff_r11 = pUVar51, iVar24 == 0))
                        goto LAB_001ff26e;
                        piVar28[iVar18] = (int)pUVar29;
                        pvVar19 = *(void **)&__this_00->m_Visible;
                        unaff_r11 = pUVar51;
                        if (pvVar19 == (void *)0x0) break;
                        if (*(UIScroller **)((int)pvVar19 + 0xc) <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar30 = *(UIButtonBase **)((int)pvVar19 + iVar18 * 4);
                        if (pUVar30 == (UIButtonBase *)0x0) break;
                        UIButtonBase::AddObject
                                  (pUVar30,0,(UnitUI *)pUVar51,0,iVar18 + -1,(void *)0x0);
                        pvVar19 = *(void **)&__this_00->m_Visible;
                        if (pvVar19 == (void *)0x0) break;
                        if (*(uint *)((int)pvVar19 + 0xc) <= iVar18 - 4U) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar30 = *(UIButtonBase **)((int)pvVar19 + iVar18 * 4);
                        if (pUVar30 == (UIButtonBase *)0x0) break;
                        UIButtonBase::AddObject
                                  (pUVar30,1,(UnitUI *)pUVar51,0,iVar18 + -1,(void *)0x0);
                        pUVar43 = *(UIScroller **)&__this_00->m_Visible;
                        if (pUVar43 == (UIScroller *)0x0) break;
                        unaff_r11 = (UIScroller *)(iVar18 + -4);
                        unaff_r6 = pUVar43;
                        if ((UIScroller *)pUVar43->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_r6 = *(UIScroller **)&__this_00->m_Visible;
                          if (unaff_r6 == (UIScroller *)0x0) break;
                        }
                        if ((UIScroller *)unaff_r6->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((&unaff_r6->klass)[iVar18] == (void *)0x0) break;
                        value = UIButtonBase::GetObjectRect
                                          (&UStack_c8,(int)(&unaff_r6->klass)[iVar18],(void *)0x0);
                        if ((&pUVar43->klass)[iVar18] == (UITextButton *)0x0) break;
                        UITextButton::set_Rect((&pUVar43->klass)[iVar18],value,UStack_c8.klass);
                        pvVar19 = *(void **)&__this_00->m_Visible;
                        unaff_r6 = (UIScroller *)0x0;
                        if (pvVar19 == (void *)0x0) break;
                        if (*(UIScroller **)((int)pvVar19 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var._0_4_;
                          value.m_Width = (float)extraout_var._4_4_;
                          value.m_Height = (float)extraout_var._8_4_;
                        }
                        iVar24 = *(int *)puVar4;
                        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0))
                        {
                          value.m_XMin = (float)func_0x00e97f1c();
                          value.m_YMin = (float)extraout_var_00._0_4_;
                          value.m_Width = (float)extraout_var_00._4_4_;
                          value.m_Height = (float)extraout_var_00._8_4_;
                          iVar24 = *(int *)puVar4;
                        }
                        iVar24 = *(int *)(iVar24 + 0x50);
                        unaff_r6 = *(UIScroller **)(iVar24 + 0x34);
                        if (unaff_r6 == (UIScroller *)0x0) break;
                        if ((UIScroller *)unaff_r6->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var_01._0_4_;
                          value.m_Width = (float)extraout_var_01._4_4_;
                          value.m_Height = (float)extraout_var_01._8_4_;
                          iVar24 = *(int *)(*(int *)puVar4 + 0x50);
                        }
                        pUVar29 = *(UITextButton **)((int)pvVar19 + iVar18 * 4);
                        if (pUVar29 == (UITextButton *)0x0) break;
                        pvVar19 = *(void **)(iVar24 + 0xfc);
                        UITextButton::SetText
                                  (pUVar29,*(System_String **)puVar6,(&unaff_r6->klass)[iVar18],
                                   (UnityEngine_Color)value,*(void **)(iVar24 + 0xf4));
                        pvVar46 = *(void **)&__this_00->m_Visible;
                        unaff_r6 = (UIScroller *)0x0;
                        if (pvVar46 == (void *)0x0) break;
                        uVar17 = extraout_s4;
                        uVar47 = extraout_s5;
                        uVar56 = extraout_s6;
                        fVar44 = extraout_s7;
                        if (*(UIScroller **)((int)pvVar46 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var_02._0_4_;
                          value.m_Width = (float)extraout_var_02._4_4_;
                          value.m_Height = (float)extraout_var_02._8_4_;
                          uVar17 = extraout_s4_00;
                          uVar47 = extraout_s5_00;
                          uVar56 = extraout_s6_00;
                          fVar44 = extraout_s7_00;
                        }
                        pUVar29 = *(UITextButton **)((int)pvVar46 + iVar18 * 4);
                        if (pUVar29 == (UITextButton *)0x0) break;
                        unaff_r6 = (UIScroller *)0x0;
                        pressedColor.g = (float)uVar47;
                        pressedColor.r = (float)uVar17;
                        pressedColor.b = (float)uVar56;
                        pressedColor.a = fVar44;
                        UITextButton::SetTextColor
                                  (pUVar29,(UnityEngine_Color)value,pressedColor,
                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xf4));
                        pUVar25 = __this_00->m_Parent;
                        if (pUVar25 != (UIStateManager *)0x0) {
                          pvVar19 = *(void **)&__this_00->m_Visible;
                        }
                        if (pUVar25 == (UIStateManager *)0x0 || pvVar19 == (void *)0x0) break;
                        pUVar22 = pUVar25->m_UIManager;
                        if (*(UIScroller **)((int)pvVar19 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        unaff_r11 = pUVar51;
                        if (pUVar22 == (UIManager *)0x0) break;
                        uVar17 = *(undefined4 *)((int)pvVar19 + iVar18 * 4);
                        func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,6,pUVar22);
                        (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,uVar17);
                        piVar28 = *(int **)&__this_00->m_Visible;
                        iVar18 = iVar18 + 1;
                      } while (piVar28 != (int *)0x0);
                    }
LAB_001ff266:
                    func_0x00e899f0();
LAB_001ff26a:
                    func_0x00e899f0();
LAB_001ff26e:
                    func_0x00e89c8c();
                    func_0x001c50f0();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar60 = func_0x00e899f0();
  pUVar43 = (UIScroller *)((ulonglong)uVar60 >> 0x20);
  auStack_224._8_4_ = SUB84(uVar60,0);
  uStack_154 = 0x1ff27b;
  auStack_224._116_8_ = auVar57._0_8_;
  auStack_224._124_8_ = auVar57._8_8_;
  auStack_224._104_4_ = auStack_350 + -0x80;
  pUVar51 = (UIScroller *)(uint)bRam0141e528;
  auStack_224._88_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_224._92_4_ = &UNK_0125b1a0;
  auStack_224._100_4_ = &UNK_001fff2b;
  auStack_224._96_4_ = &ppppfStack_158;
  auStack_224._132_8_ = unaff_d10;
  auStack_224._140_8_ = unaff_d11;
  auStack_224._148_8_ = unaff_d12;
  uStack_188 = unaff_d13;
  uStack_180 = unaff_d14;
  ppppfStack_158 = &pppfStack_38;
  __Unwind_SjLj_Register(auStack_224 + 0x40);
  if (pUVar51 == (UIScroller *)0x0) {
    pUVar51 = (UIScroller *)0xffffffff;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd);
    unaff_r6 = (UIScroller *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar17;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar17;
  }
  pvStack_270 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_26c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_268 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_234 = (void *)0x0;
  pvStack_244 = (void *)0x0;
  pvStack_254 = (void *)0x0;
  pvStack_264 = (void *)0x0;
  pvStack_274 = (void *)0x0;
  *(char *)(auStack_224._8_4_ + 0x34) = (char)((ulonglong)uVar60 >> 0x20);
  props = (UIScroller *)0x141e528;
  pvStack_260 = pvStack_270;
  pvStack_25c = pvStack_26c;
  pUStack_258 = pUStack_268;
  pvStack_250 = pvStack_270;
  pvStack_24c = pvStack_26c;
  pUStack_248 = pUStack_268;
  pvStack_240 = pvStack_270;
  pvStack_23c = pvStack_26c;
  pUStack_238 = pUStack_268;
  pvStack_230 = pvStack_270;
  pvStack_22c = pvStack_26c;
  pUStack_228 = pUStack_268;
  if (*(UISliderProps **)(auStack_224._8_4_ + 0x30) == (UISliderProps *)0x0) {
LAB_0020027c:
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e899f0();
    pUVar48 = pUVar51;
    pUVar50 = pUVar43;
  }
  else {
    props = (UIScroller *)0xffffffff;
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::Clear(*(UISliderProps **)(auStack_224._8_4_ + 0x30),(void *)0x0);
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar48 = pUVar51;
    pUVar50 = pUVar43;
    if (pRVar23 != (Res2DManager *)0x0) {
      pvVar19 = pRVar23->vUI;
      props = (UIScroller *)0x0;
      if (pvVar19 != (void *)0x0) {
        if (*(uint *)((int)pvVar19 + 0xc) < 0xe) {
          pUVar51 = (UIScroller *)0xffffffff;
          auStack_224._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89b48();
          auStack_224._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89944();
        }
        auStack_224._12_4_ = *(int *)((int)pvVar19 + 0x44);
        props = (UIScroller *)0xffffffff;
        auStack_224._68_4_ = (UIScroller *)0xffffffff;
        pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar48 = pUVar51;
        if (pRVar23 == (Res2DManager *)0x0) goto LAB_00200286;
        pvVar19 = pRVar23->vUI;
        props = (UIScroller *)0x0;
        if (pvVar19 != (void *)0x0) {
          if (*(uint *)((int)pvVar19 + 0xc) < 0x15) {
            pUVar51 = (UIScroller *)0xffffffff;
            auStack_224._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89b48();
            auStack_224._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89944();
          }
          auStack_224._16_4_ = *(undefined4 *)((int)pvVar19 + 0x60);
          props = (UIScroller *)0xffffffff;
          auStack_224._68_4_ = (UIScroller *)0xffffffff;
          pRVar23 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          pUVar48 = pUVar51;
          if (pRVar23 == (Res2DManager *)0x0) goto LAB_00200286;
          props = pRVar23->vUI;
          if (props != (UIScroller *)0x0) {
            if ((uint)props->m_Id < 0x12) {
              pUVar51 = (UIScroller *)0xffffffff;
              auStack_224._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89b48();
              auStack_224._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89944();
            }
            auStack_224._20_4_ = props->m_maxPos;
            if (*(int *)(auStack_224._8_4_ + 0x28) != 0) {
              unaff_r11 = (UIScroller *)0x0;
              unaff_r6 = (UIScroller *)0xffffffff;
              unaff_r10 = (UISliderProps *)auStack_224;
              auStack_224._24_4_ = pUVar43;
              while( true ) {
                auStack_224._68_4_ = (UIScroller *)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                auStack_224._68_4_ = (UIScroller *)0xffffffff;
                iVar18 = (**(code **)auStack_224._4_4_)(auStack_224._0_4_);
                pUVar48 = (UIScroller *)PTR_DAT_0127cb44;
                if (iVar18 <= (int)unaff_r11) break;
                if (*(int *)(auStack_224._8_4_ + 0x28) == 0) goto LAB_0020027c;
                props = (UIScroller *)0x0;
                while( true ) {
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  iVar18 = (**(code **)auStack_224._4_4_)(auStack_224._0_4_,unaff_r11);
                  if (iVar18 == 0) goto LAB_0020027c;
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  iVar18 = (**(code **)auStack_224._4_4_)(auStack_224._0_4_);
                  if (iVar18 <= (int)props) break;
                  if (*(int *)(auStack_224._8_4_ + 0x28) == 0) goto LAB_0020027c;
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  iVar18 = (**(code **)auStack_224._4_4_)(auStack_224._0_4_,unaff_r11);
                  if (iVar18 == 0) goto LAB_0020027c;
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  pUVar33 = (UIControl *)(**(code **)auStack_224._4_4_)(auStack_224._0_4_,props);
                  uVar17 = auStack_224._24_4_;
                  if (pUVar33 == (UIControl *)0x0) goto LAB_0020027c;
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  UIControl::set_Visible(pUVar33,false,(void *)0x0);
                  pUVar51 = (UIScroller *)uVar17;
                  if ((UIScroller *)uVar17 == unaff_r11) {
                    if (*(int *)(auStack_224._8_4_ + 0x28) == 0) goto LAB_0020027c;
                    auStack_224._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_224._68_4_ = (UIScroller *)0xffffffff;
                    iVar18 = (**(code **)auStack_224._4_4_)(auStack_224._0_4_,auStack_224._24_4_);
                    if (iVar18 == 0) goto LAB_0020027c;
                    auStack_224._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_224._68_4_ = (UIScroller *)0xffffffff;
                    pUVar33 = (UIControl *)(**(code **)auStack_224._4_4_)(auStack_224._0_4_,props);
                    if (pUVar33 == (UIControl *)0x0) goto LAB_0020027c;
                    auStack_224._68_4_ = (UIScroller *)0xffffffff;
                    UIControl::set_Visible(pUVar33,true,(void *)0x0);
                  }
                  props = (UIScroller *)((int)&props->klass + 1);
                  if (*(int *)(auStack_224._8_4_ + 0x28) == 0) goto LAB_0020027c;
                }
                unaff_r11 = (UIScroller *)((int)&unaff_r11->klass + 1);
                if (*(int *)(auStack_224._8_4_ + 0x28) == 0) goto LAB_0020027c;
              }
              if (pUVar43 == (UIScroller *)0x2) {
                iVar18 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar18 = *(int *)pUVar48;
                }
                pfVar34 = (float *)(*(int *)(iVar18 + 0x50) + 0x2c);
              }
              else if (pUVar43 == (UIScroller *)0x1) {
                iVar18 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar18 = *(int *)pUVar48;
                }
                pfVar34 = (float *)(*(int *)(iVar18 + 0x50) + 0x28);
              }
              else {
                if (pUVar43 != (UIScroller *)0x0) goto LAB_0020027c;
                iVar18 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  auStack_224._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar18 = *(int *)pUVar48;
                }
                pfVar34 = (float *)(*(int *)(iVar18 + 0x50) + 0x24);
              }
              puVar15 = PTR_DAT_0127f0f0;
              puVar14 = PTR_DAT_0127f0cc;
              puVar13 = PTR_DAT_0127f0a8;
              puVar12 = PTR_DAT_0127f09c;
              puVar11 = PTR_DAT_0127f07c;
              pUVar50 = (UIScroller *)PTR_DAT_0127efac;
              puVar10 = PTR_DAT_0127ed64;
              puVar9 = PTR_DAT_0127ed44;
              puVar8 = PTR_DAT_0127ed24;
              puVar7 = PTR_DAT_0127ccd8;
              puVar6 = PTR_DAT_0127ca98;
              puVar5 = PTR_DAT_0127c380;
              puVar4 = PTR_DAT_0127c378;
              puVar3 = PTR_DAT_0127c318;
              puVar41 = PTR_DAT_0127c314;
              auStack_224._28_4_ = *pfVar34;
              props = pUVar48;
              if ((float)auStack_224._28_4_ != 0.0) {
                auStack_224._32_4_ = auStack_224._28_4_ + 0x10;
                pUStack_37c = (UISliderProps *)0x0;
                auStack_224._48_4_ = 0.0;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  auStack_224._68_4_ = props;
  func_0x00e899f0();
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  __Unwind_SjLj_Resume();
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pUVar51 = unaff_r6;
LAB_002002a2:
  auStack_224._68_4_ = pUVar48;
  func_0x00e899f0();
LAB_002002a8:
  auStack_224._68_4_ = pUVar50;
  uVar60 = func_0x00e899f0();
  puVar41 = (undefined *)((ulonglong)uVar60 >> 0x20);
  pPVar38 = (PropsStoreUI *)uVar60;
  uStack_3d4 = 0x2002b1;
  fVar44 = 3.5612924e-38;
  pppppfStack_3d8 = &ppppfStack_158;
  if (cRam0141e52c == '\0') {
    uVar17 = func_0x00e8e7f8(0x182);
    puVar41 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar17;
    cRam0141e52c = '\x01';
  }
  if (pPVar38->state != 2) {
    if (pPVar38->state == 0) {
      Create(pPVar38,puVar41);
      pPVar38->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar19 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar19 != (void *)0x0) {
    unaff_r11 = (UIScroller *)((int)pvVar19 + 0x2c);
    pUVar50 = (UIScroller *)0x0;
    do {
      if ((int)*(UIScroller **)((int)pvVar19 + 0xc) <= (int)pUVar50) {
        return;
      }
      if (*(UIScroller **)((int)pvVar19 + 0xc) <= pUVar50) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pPVar38->stateMgr == (UIStateManager *)0x0) break;
      auVar2 = *(undefined1 (*) [12])&unaff_r11[-1].m_NegativeDir;
      unaff_r10 = (UISliderProps *)((UnityEngine_Vector2 *)&unaff_r11[-1].m_bQuickMoved)->x;
      pUVar51 = (UIScroller *)unaff_r11[-1].m_destIndex;
      pUVar48 = (UIScroller *)unaff_r11[-1].m_lastVelocity.y;
      fVar44 = unaff_r11[-1].m_lastVelocity.x;
      auVar54 = *(undefined1 (*) [16])&unaff_r11[-1].m_bQuickMoved;
      pvVar46 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pPVar38->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar25 = pPVar38->stateMgr;
        pUVar22 = (UIManager *)0x0;
        if (pUVar25 != (UIStateManager *)0x0) {
          pUVar22 = pUVar25->m_UIManager;
        }
        if (pUVar25 == (UIStateManager *)0x0 || pUVar22 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar46;
        touch._12_16_ = auVar54;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(pUVar22,touch,(void *)0x0);
      }
      unaff_r11 = (UIScroller *)&unaff_r11->m_Visible;
      pUVar50 = (UIScroller *)((int)&pUVar50->klass + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_424 = 0x2003bf;
  fStack_430 = fVar44;
  pUStack_42c = pUVar48;
  ppppppfStack_428 = &pppppfStack_3d8;
  if (cRam0141e530 == '\x01') {
    iVar18 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar18 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar18;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar20 != (GameApp *)0x0) &&
      (pUVar21 = GameApp::GetUserState(pGVar20,(void *)0x0), pUVar21 != (UserState *)0x0)) &&
     (pvVar19 = UserState::GetItem(pUVar21,(void *)0x0), pvVar19 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_438,0x1f);
    (*(code *)*puStack_434)(fStack_438,extraout_r1_01);
    return;
  }
  uVar60 = func_0x00e899f0();
  pNVar32 = (NavigationMenuUI *)((ulonglong)uVar60 >> 0x20);
  pPVar38 = (PropsStoreUI *)uVar60;
  uStack_43c = 0x20044b;
  fStack_448 = 3.5612935e-38;
  auStack_478._24_8_ = auVar57._0_8_;
  pvVar19 = extraout_r2_09;
  auStack_478._32_4_ = pUVar50;
  pUStack_454 = unaff_r10;
  pUStack_450 = unaff_r11;
  fStack_44c = extraout_r1_01;
  pUStack_444 = pUVar51;
  ppppppfStack_440 = (float ******)&ppppppfStack_428;
  if (cRam0141e534 == '\0') {
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar17;
    cRam0141e534 = '\x01';
    pvVar19 = extraout_r2_10;
  }
  piVar28 = (int *)PTR_DAT_0127e7f0;
  if (pNVar32 == (NavigationMenuUI *)pPVar38->navigationBar) {
    pUVar25 = pPVar38->stateMgr;
    if (pUVar25 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar18 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if (pNVar32 == pPVar38->navigationMenu) {
    switch(extraout_r2_09) {
    case (void *)0x0:
      pUVar25 = pPVar38->stateMgr;
      pUVar22 = (UIManager *)0x0;
      if (pUVar25 != (UIStateManager *)0x0) {
        pUVar22 = pUVar25->m_UIManager;
      }
      if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
        bVar16 = false;
        goto code_r0x00100ea4;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar25 = pPVar38->stateMgr;
      pUVar22 = (UIManager *)0x0;
      if (pUVar25 != (UIStateManager *)0x0) {
        pUVar22 = pUVar25->m_UIManager;
      }
      if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
        bVar16 = true;
code_r0x00100ea4:
        pUVar22->m_Enable = bVar16;
        return;
      }
      break;
    case (void *)0x2:
      pUVar25 = pPVar38->stateMgr;
      if (pUVar25 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar25 = pPVar38->stateMgr;
      if (pUVar25 != (UIStateManager *)0x0) {
        iVar18 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar25,iVar18,false,false,true,(void *)0x0);
LAB_00200bda:
        return;
      }
      break;
    case (void *)0x4:
      pUVar25 = pPVar38->stateMgr;
      if (pUVar25 == (UIStateManager *)0x0) break;
      iVar18 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar25 = pPVar38->stateMgr;
      if (pUVar25 != (UIStateManager *)0x0) {
        iVar18 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    if (pNVar32 == (NavigationMenuUI *)pPVar38->swapProps) {
      auVar58._8_8_ = auVar57._8_8_;
      auVar58._0_8_ = CONCAT44(extraout_r3,extraout_r3);
      if (extraout_r2_09 == (void *)0x0) {
        uVar60 = FPToFixed(auVar58._0_8_,0,0,3,0x20);
        pIVar39 = GetItem((PropsStoreUI *)pPVar38->swapProps,(int)uVar60,pvVar19);
        if (pIVar39 != (Item *)0x0) {
          iVar18 = Item::get_Mithril(pIVar39,(void *)0x0);
          pUVar21 = pPVar38->userState;
          if (pUVar21 != (UserState *)0x0) {
            if (iVar18 == 0) {
              iVar18 = UserState::GetCash(pUVar21,(void *)0x0);
              iVar24 = Item::get_Price(pIVar39,(void *)0x0);
              if (iVar18 < iVar24) {
                pMVar45 = pPVar38->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar40 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar28 = (int *)PTR_DAT_0127e7f0;
                iVar18 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *piVar28;
                }
                if (pMVar45 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar45,pSVar40,*(byte *)(*(int *)(iVar18 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar18 + 0x50) + 1),in_stack_fffffb60);
                  if (pPVar38->msgUI == (MessageBoxUI *)0x0) {
                    uVar60 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar21 = pPVar38->userState;
                iVar18 = Item::get_ItemID(pIVar39,(void *)0x0);
                if (pUVar21 != (UserState *)0x0) {
                  iVar18 = UserState::GetNumFromStorage(pUVar21,iVar18 + 1,(void *)0x0);
                  pUVar21 = pPVar38->userState;
                  iVar24 = Item::get_ItemID(pIVar39,(void *)0x0);
                  if (pUVar21 != (UserState *)0x0) {
                    iVar24 = UserState::GetPropsNumFromBag(pUVar21,iVar24,(void *)0x0);
                    if (iVar24 + iVar18 < 99) {
LAB_00200b6c:
                      pUVar21 = pPVar38->userState;
                      iVar18 = Item::get_Price(pIVar39,(void *)0x0);
                      if (pUVar21 != (UserState *)0x0) {
                        UserState::Buy(pUVar21,iVar18,(void *)0x0);
                        pUVar21 = pPVar38->userState;
                        iVar18 = Item::get_ItemID(pIVar39,(void *)0x0);
                        if (pUVar21 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar40 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar40 != (System_String *)0x0) {
                        pSVar40 = System.String::Replace
                                            (pSVar40,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar41 = PTR_DAT_0127e7f0;
                        pMVar45 = pPVar38->msgUI;
                        iVar18 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar18 = *(int *)puVar41;
                        }
                        if (pMVar45 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar45,pSVar40,*(byte *)(*(int *)(iVar18 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar18 + 0x50) + 0x15),in_stack_fffffb60);
                          if (pPVar38->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar18 = UserState::GetMithril(pUVar21,(void *)0x0);
              iVar24 = Item::get_Mithril(pIVar39,(void *)0x0);
              if (iVar18 < iVar24) {
                pMVar45 = pPVar38->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar40 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar41 = PTR_DAT_0127e7f0;
                iVar18 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar18 = *(int *)puVar41;
                }
                if ((pMVar45 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar45,pSVar40,*(byte *)(*(int *)(iVar18 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar18 + 0x50) + 2),in_stack_fffffb60),
                   pPVar38->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(auStack_478 + 0x10,0xe);
                  (**(code **)auStack_478._20_4_)(auStack_478._16_4_);
LAB_00200b9e:
                  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar41 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_02 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_02,(System_String *)**(undefined4 **)(*(int *)puVar41 + 0x50),
                               (void *)0x0);
                    return;
                  }
                }
              }
              else {
                pUVar21 = pPVar38->userState;
                iVar18 = Item::get_ItemID(pIVar39,(void *)0x0);
                if (pUVar21 != (UserState *)0x0) {
                  iVar18 = UserState::GetNumFromStorage(pUVar21,iVar18 + 1,(void *)0x0);
                  pUVar21 = pPVar38->userState;
                  iVar24 = Item::get_ItemID(pIVar39,(void *)0x0);
                  if (pUVar21 != (UserState *)0x0) {
                    iVar24 = UserState::GetPropsNumFromBag(pUVar21,iVar24,(void *)0x0);
                    if (iVar24 + iVar18 < 99) {
                      pUVar21 = pPVar38->userState;
                      iVar18 = Item::get_Mithril(pIVar39,(void *)0x0);
                      if (pUVar21 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar21,iVar18,(void *)0x0);
                        pUVar21 = pPVar38->userState;
                        iVar18 = Item::get_ItemID(pIVar39,(void *)0x0);
                        if (pUVar21 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar21,iVar18 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar40 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar40 != (System_String *)0x0) {
                        pSVar40 = System.String::Replace
                                            (pSVar40,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar41 = PTR_DAT_0127e7f0;
                        pMVar45 = pPVar38->msgUI;
                        iVar18 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar18 = *(int *)puVar41;
                        }
                        if (pMVar45 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar45,pSVar40,*(byte *)(*(int *)(iVar18 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar18 + 0x50) + 0x15),in_stack_fffffb60);
                          if (pPVar38->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
        if (extraout_r2_09 != (void *)0x1) {
          return;
        }
        if (pPVar38->pageNavImg != (void *)0x0) {
          pUVar26 = pPVar38->selectPropsPageImg;
          bVar1 = pPVar38->curType;
          func_0x00e97d5c(auStack_478 + 0x10,0x1f);
          iVar18 = (**(code **)auStack_478._20_4_)(auStack_478._16_4_,bVar1);
          if (iVar18 != 0) {
            uVar60 = FPToFixed(auVar58._0_8_,0,0,3,0x20);
            func_0x00e97d5c(auStack_478 + 0x10,0x1f);
            pvVar19 = (void *)(**(code **)auStack_478._20_4_)(auStack_478._16_4_,(int)uVar60);
            if ((pvVar19 != (void *)0x0) &&
               (UVar52 = UIImage::get_Rect((UIImage *)auStack_478,pvVar19),
               pUVar26 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar26,UVar52,(void *)auStack_478._0_4_);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar42 = (NavigationMenuUI *)pPVar38->msgUI;
    if (pNVar32 != pNVar42) {
      pvVar19 = pPVar38->categoryTxtBtn;
      if (pvVar19 != (void *)0x0) {
        iVar18 = 4;
        do {
          uVar49 = iVar18 - 4;
          if ((int)*(uint *)((int)pvVar19 + 0xc) <= (int)uVar49) {
            return;
          }
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar49) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar19 + iVar18 * 4) == pNVar32) {
            pvVar19 = pPVar38->categoryTxtBtn;
            if (pvVar19 != (void *)0x0) {
              pUVar26 = pPVar38->selectCategoryImg;
              if (*(uint *)((int)pvVar19 + 0xc) <= uVar49) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar19 = *(void **)((int)pvVar19 + iVar18 * 4);
              if ((pvVar19 != (void *)0x0) &&
                 (UVar52 = UITextButton::get_Rect((UITextButton *)(auStack_498 + 0x10),pvVar19),
                 pUVar26 != (UIImage *)0x0)) {
                uVar17 = 0;
                UIImage::set_Rect(pUVar26,UVar52,(void *)auStack_498._16_4_);
                if (pPVar38->pageNavImg != (void *)0x0) {
                  pUVar26 = pPVar38->selectPropsPageImg;
                  func_0x00e97d5c(auStack_478 + 0x10,0x1f);
                  iVar18 = (**(code **)auStack_478._20_4_)
                                     (auStack_478._16_4_,uVar49,auStack_478._20_4_,
                                      *(code **)auStack_478._20_4_,auStack_498._28_4_,uVar17);
                  if (iVar18 != 0) {
                    func_0x00e97d5c(auStack_478 + 0x10,0x1f);
                    pvVar19 = (void *)(**(code **)auStack_478._20_4_)(auStack_478._16_4_,0);
                    if ((pvVar19 != (void *)0x0) &&
                       (UVar52 = UIImage::get_Rect((UIImage *)auStack_498,pvVar19),
                       pUVar26 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar26,UVar52,(void *)auStack_498._0_4_);
                      SetProps(pPVar38,(byte)uVar49,method_08);
                      return;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar19 = pPVar38->categoryTxtBtn;
          iVar18 = iVar18 + 1;
        } while (pvVar19 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar42 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pMVar45 = (MessageBoxUI *)(uint)*(byte *)&pNVar42->activeMenuImg;
    iVar18 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *piVar28;
    }
    iVar24 = *(int *)(iVar18 + 0x50);
    if (pMVar45 == (MessageBoxUI *)(uint)*(byte *)(iVar24 + 2)) {
LAB_0020069a:
      if (extraout_r2_09 == (void *)0x9) {
        if (pPVar38->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_09 != (void *)0xa) {
          return;
        }
        if (pPVar38->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(auStack_478 + 0x10,0xd);
          (**(code **)auStack_478._20_4_)(auStack_478._16_4_);
          if (pPVar38->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(pPVar38->iapUI,method_04);
            if ((pPVar38->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(pPVar38->iapUI,2,method_09), pPVar38->iapUI != (IAPUI *)0x0)) {
              uVar17 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *piVar28;
      iVar24 = *(int *)(iVar18 + 0x50);
    }
    uVar60 = CONCAT44(iVar24,iVar18);
    if (pMVar45 == (MessageBoxUI *)(uint)*(byte *)(iVar24 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar18 = (int)((ulonglong)uVar60 >> 0x20);
    if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)(*piVar28 + 0x50);
    }
    if (pMVar45 != (MessageBoxUI *)(uint)*(byte *)(iVar18 + 0x15) || extraout_r2_09 != (void *)0x9)
    {
      return;
    }
    if (pPVar38->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar17 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(auStack_478 + 0x10,uVar17);
      (**(code **)auStack_478._20_4_)(auStack_478._16_4_);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar60 = func_0x00e899f0();
  pvVar19 = (void *)uVar60;
  System.Object::_ctor(pvVar19,(void *)0x0);
  *(int *)((int)pvVar19 + 8) = (int)((ulonglong)uVar60 >> 0x20);
  *(undefined1 *)((int)pvVar19 + 0xc) = 0;
  return;
LAB_001fed6a:
  iVar18 = *(int *)puVar3;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar3;
  }
  unaff_r6 = pUVar43;
  if (*(int *)(*(int *)(iVar18 + 0x50) + 0x10) <= (int)pUVar43) {
    unaff_r11 = pUVar51;
    if ((void *)(__this_00->m_ClipRect).m_YMin != (void *)0x0) {
      unaff_r10 = (UISliderProps *)0x0;
      unaff_r11 = (UIScroller *)&UStack_c8.m_ClipRect.m_Height;
      goto LAB_001fef58;
    }
    goto LAB_001ff266;
  }
  unaff_r11 = pUVar51;
  if (pUVar51 == (UIScroller *)0x0) goto LAB_001ff266;
  UVar52 = UnitUI::GetModulePositionRect
                     ((UnitUI *)(auStack_108 + 0x20),(int)pUVar51,0,0,(void *)0xf);
  UStack_c8._32_8_ = auStack_108._32_8_;
  UStack_c8.m_ClipRect._4_8_ = auStack_108._40_8_;
  UVar52.m_XMin = UnityEngine.Rect::get_y(UVar52,&UStack_c8.m_Visible);
  UVar52.m_YMin = (float)extraout_var_03._0_4_;
  UVar52.m_Width = (float)extraout_var_03._4_4_;
  UVar52.m_Height = (float)extraout_var_03._8_4_;
  UnityEngine.Rect::get_height(UVar52,&UStack_c8.m_Visible);
  iVar18 = *(int *)puVar3;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar18 = *(int *)puVar3;
  }
  iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x20);
  unaff_r10 = extraout_r0;
  if (iVar18 == 0) goto LAB_001ff266;
  unaff_d13 = CONCAT44(extraout_r0_00,extraout_r0_00);
  if (*(UIScroller **)(iVar18 + 0xc) <= pUVar43) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar18 = *(int *)(iVar18 + (int)pUVar43 * 4 + 0x10);
  pvVar19 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar19,*(void **)puVar4);
  uVar59 = FloatVectorMult(unaff_d13,0x3f0000003f000000,2,0x20);
  unaff_r10 = (UISliderProps *)0xffffffff;
  iVar18 = iVar18 * 0x18 + -0x18;
  uVar60 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
  uVar59 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar59,2);
  uVar60 = FloatVectorMult(uVar60,0x3f0000003f000000,2,0x20);
  unaff_d11 = (UnityEngine_Vector2)FloatVectorAdd(uVar59,uVar60,2);
  while( true ) {
    iVar18 = *(int *)puVar3;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar18 = *(int *)puVar3;
    }
    iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x20);
    unaff_r6 = pUVar43;
    unaff_r11 = pUVar51;
    if (iVar18 == 0) goto LAB_001ff266;
    if (*(UIScroller **)(iVar18 + 0xc) <= pUVar43) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r10 = (UISliderProps *)((int)&unaff_r10->klass + 1);
    if (*(int *)(iVar18 + (int)pUVar43 * 4 + 0x10) <= (int)unaff_r10) break;
    pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar41);
    __this_04.m_YMin = (float)extraout_var_04._0_4_;
    __this_04.m_Width = (float)extraout_var_04._4_4_;
    __this_04.m_Height = (float)extraout_var_04._8_4_;
    __this_04.m_XMin = extraout_s0;
    UIImage::_ctor(pUVar26,(void *)0x0);
    if (pUVar26 == (UIImage *)0x0) goto LAB_001ff266;
    UIImage::AddObject(pUVar26,(UnitUI *)pUVar51,0,0xf,(void *)0x0);
    method_00 = &UStack_c8.m_Visible;
    __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_00);
    __this_05.m_YMin = (float)extraout_var_05._0_4_;
    __this_05.m_Width = (float)extraout_var_05._4_4_;
    __this_05.m_Height = (float)extraout_var_05._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_06._0_4_;
    __this_06.m_Width = (float)extraout_var_06._4_4_;
    __this_06.m_Height = (float)extraout_var_06._8_4_;
    uVar60 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0xbf000000bf000000,2,0x20);
    unaff_d13 = FloatVectorAdd(unaff_d11,uVar60,2);
    __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,method_00);
    __this_07.m_YMin = (float)extraout_var_07._0_4_;
    __this_07.m_Width = (float)extraout_var_07._4_4_;
    __this_07.m_Height = (float)extraout_var_07._8_4_;
    __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,method_00);
    __this_08.m_YMin = (float)extraout_var_08._0_4_;
    __this_08.m_Width = (float)extraout_var_08._4_4_;
    __this_08.m_Height = (float)extraout_var_08._8_4_;
    auStack_108._16_8_ = auVar57._0_8_;
    auStack_108._24_8_ = auVar57._8_8_;
    UnityEngine.Rect::_ctor(__this_08,left,top,width_00,height,auStack_108 + 0x10);
    UIImage::set_Rect(pUVar26,__this_08,(void *)auStack_108._16_4_);
    unaff_r6 = extraout_r0_03;
    unaff_r11 = extraout_r0_01;
    if (pvVar19 == (void *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,0x16);
    (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pUVar26);
    unaff_d11 = (UnityEngine_Vector2)FloatVectorAdd(unaff_d11,0xc1c00000c1c00000,2);
  }
  if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff266;
  func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,0x16);
  (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pvVar19);
  pUVar43 = (UIScroller *)((int)&pUVar43->klass + 1);
  goto LAB_001fed6a;
LAB_001fef58:
  func_0x00e97d5c(unaff_r11,0x14);
  iVar18 = (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height);
  if (iVar18 <= (int)unaff_r10) {
    pUVar31 = (UISliderProps *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efcc);
    UISliderProps::_ctor(pUVar31,(void *)0x0);
    (__this_00->m_ClipRect).m_Height = (float)pUVar31;
    if (pUVar31 != (UISliderProps *)0x0) {
      UISliderProps::Create(pUVar31,(UnitUI *)pUVar51,(void *)0x0);
      SetProps((PropsStoreUI *)__this_00,*(byte *)&__this_00->m_Controls,method_06);
      pUVar25 = __this_00->m_Parent;
      pUVar22 = extraout_r2_03;
      if (pUVar25 != (UIStateManager *)0x0) {
        pUVar22 = pUVar25->m_UIManager;
      }
      unaff_r6 = pUVar51;
      if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
        pUVar31 = (UISliderProps *)(__this_00->m_ClipRect).m_Height;
        func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,6);
        (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pUVar31);
        pUVar26 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar41);
        UIImage::_ctor(pUVar26,(void *)0x0);
        (__this_00->m_ClipRect).m_Width = (float)pUVar26;
        if ((pUVar26 != (UIImage *)0x0) &&
           (UIImage::AddObject(pUVar26,(UnitUI *)pUVar51,0,0x10,(void *)0x0),
           (void *)(__this_00->m_ClipRect).m_YMin != (void *)0x0)) {
          pUVar26 = (UIImage *)(__this_00->m_ClipRect).m_Width;
          bVar1 = *(byte *)&__this_00->m_Controls;
          func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,0x1f);
          iVar18 = (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,bVar1);
          if (iVar18 != 0) {
            func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,0x1f);
            pvVar19 = (void *)(**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,0);
            if ((pvVar19 != (void *)0x0) &&
               (UVar52 = UIImage::get_Rect((UIImage *)auStack_108,pvVar19),
               pUVar26 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar26,UVar52,(void *)auStack_108._0_4_);
              pUVar25 = __this_00->m_Parent;
              pUVar22 = extraout_r2_04;
              if (pUVar25 != (UIStateManager *)0x0) {
                pUVar22 = pUVar25->m_UIManager;
              }
              if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
                pUVar26 = (UIImage *)(__this_00->m_ClipRect).m_Width;
                func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,6);
                (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pUVar26);
                pUVar25 = __this_00->m_Parent;
                pNVar32 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                UIPanelX::_ctor((UIPanelX *)pNVar32,(void *)0x0);
                pNVar32->stateMgr = pUVar25;
                (__this_00->m_Rect).m_Width = (float)pNVar32;
                if ((pNVar32 != (NavigationMenuUI *)0x0) &&
                   (NavigationMenuUI::Create(pNVar32,method_02),
                   (NavigationMenuUI *)(__this_00->m_Rect).m_Width != (NavigationMenuUI *)0x0)) {
                  func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,0xe);
                  (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height);
                  pUVar25 = __this_00->m_Parent;
                  pUVar22 = extraout_r2_05;
                  if (pUVar25 != (UIStateManager *)0x0) {
                    pUVar22 = pUVar25->m_UIPopupManager;
                  }
                  if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
                    pNVar32 = (NavigationMenuUI *)(__this_00->m_Rect).m_Width;
                    func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,6);
                    (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pNVar32);
                    pUVar25 = __this_00->m_Parent;
                    pMVar45 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                    UIPanelX::_ctor((UIPanelX *)pMVar45,(void *)0x0);
                    pMVar45->stateMgr = pUVar25;
                    __this_00->m_propsIcons = pMVar45;
                    if ((pMVar45 != (MessageBoxUI *)0x0) &&
                       (MessageBoxUI::Create(pMVar45,method_03),
                       __this_00->m_propsIcons != (MessageBoxUI *)0x0)) {
                      func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,0xd);
                      (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height);
                      pUVar25 = __this_00->m_Parent;
                      pUVar22 = extraout_r2_06;
                      if (pUVar25 != (UIStateManager *)0x0) {
                        pUVar22 = pUVar25->m_UIPopupManager;
                      }
                      if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
                        pMVar45 = __this_00->m_propsIcons;
                        func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,6);
                        (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,pMVar45);
                        pUVar25 = __this_00->m_Parent;
                        __this_01 = (IAPUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
                        IAPUI::_ctor(__this_01,pUVar25,method_07);
                        __this_00->m_drawPropsIcons = __this_01;
                        pUVar25 = __this_00->m_Parent;
                        pUVar22 = extraout_r2_07;
                        if (pUVar25 != (UIStateManager *)0x0) {
                          pUVar22 = pUVar25->m_UIPopupManager;
                        }
                        if (pUVar25 != (UIStateManager *)0x0 && pUVar22 != (UIManager *)0x0) {
                          func_0x00e97d5c(&UStack_c8.m_ClipRect.m_Height,6);
                          (**(code **)UStack_c8.m_SpriteSet)
                                    (UStack_c8.m_ClipRect.m_Height,__this_01);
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
    goto LAB_001ff266;
  }
  if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff26a;
  iVar18 = 0;
  while( true ) {
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar24 = (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,unaff_r10);
    if (iVar24 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x14);
    iVar24 = (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height);
    if (iVar24 <= iVar18) break;
    pUVar25 = __this_00->m_Parent;
    pvVar19 = extraout_r2_02;
    if (pUVar25 != (UIStateManager *)0x0) {
      pvVar19 = (void *)(__this_00->m_ClipRect).m_YMin;
    }
    if (pUVar25 == (UIStateManager *)0x0 || pvVar19 == (void *)0x0) goto LAB_001ff266;
    pUVar22 = pUVar25->m_UIManager;
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar24 = (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,unaff_r10);
    if (iVar24 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x1f);
    unaff_r6 = (UIScroller *)
               (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,iVar18);
    if (pUVar22 == (UIManager *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,6,pUVar22);
    (**(code **)UStack_c8.m_SpriteSet)(UStack_c8.m_ClipRect.m_Height,unaff_r6);
    iVar18 = iVar18 + 1;
    if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff26a;
  }
  unaff_r10 = (UISliderProps *)((int)&unaff_r10->klass + 1);
  if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff266;
  goto LAB_001fef58;
LAB_001ff860:
  auStack_224._52_4_ = (System_Collections_ArrayList *)0x0;
  unaff_r6 = (UIScroller *)auStack_224;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar51 = (UIScroller *)(auStack_294 + 0x10);
  pUVar43 = pUVar50;
  if (*(int *)(auStack_224._28_4_ + 0xc) <= (int)auStack_224._48_4_) goto LAB_0020015c;
  props = *(UIScroller **)(auStack_224._8_4_ + 0x30);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  auStack_224._56_4_ = func_0x00e919f4(pUVar50->klass);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::_ctor
            ((UISliderProps_UIPropsBoxIcon *)auStack_224._56_4_,(UISliderProps *)props,(void *)0x0);
  if ((uint)*(float *)(auStack_224._28_4_ + 0xc) <= (uint)auStack_224._48_4_) {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  auStack_224._36_4_ = *(float *)(auStack_224._32_4_ + auStack_224._48_4_ * 4);
  if (*(UserState **)(auStack_224._8_4_ + 0xc) == (UserState *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  pvVar19 = UserState::GetItem(*(UserState **)(auStack_224._8_4_ + 0xc),(void *)0x0);
  if (pvVar19 == (void *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  auStack_224._40_4_ = (**(code **)auStack_224._4_4_)(auStack_224._0_4_,auStack_224._36_4_);
  pUVar26 = (UIImage *)0x0;
  if ((UIScroller *)auStack_224._56_4_ != (UIScroller *)0x0) {
    pUVar26 = *(UIImage **)(auStack_224._56_4_ + 0x40);
  }
  if ((UIScroller *)auStack_224._56_4_ == (UIScroller *)0x0 || pUVar26 == (UIImage *)0x0)
  goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar26,(UnitUI *)auStack_224._12_4_,0,7,(void *)0x0);
  props = *(UIScroller **)(auStack_224._56_4_ + 0x40);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::GetObjectRect((UIImage *)pUVar51,props);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar52,(void *)auStack_294._16_4_);
  pUVar26 = (UIImage *)((UnityEngine_Color *)(auStack_224._56_4_ + 0x48))->r;
  if (pUVar26 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar26,(UnitUI *)auStack_224._12_4_,0,0xc,(void *)0x0);
  pUVar26 = (UIImage *)((UnityEngine_Color *)(auStack_224._56_4_ + 0x48))->r;
  props = (UIScroller *)0x0;
  if (pUVar26 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::GetObjectRect((UIImage *)auStack_294,pUVar26);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect(pUVar26,UVar52,(void *)auStack_294._0_4_);
  props = *(UIScroller **)(auStack_224._56_4_ + 0x4c);
  if ((Item *)auStack_224._40_4_ == (Item *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  iVar18 = Item::get_ItemID((Item *)auStack_224._40_4_,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject((UIImage *)props,(UnitUI *)auStack_224._16_4_,1,iVar18 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_224._56_4_ + 0x4c);
  pvVar19 = (void *)((UnityEngine_Color *)(auStack_224._56_4_ + 0x48))->r;
  if (pvVar19 == (void *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::get_Rect((UIImage *)(auStack_2b4 + 0x10),pvVar19);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar52,(void *)auStack_2b4._16_4_);
  if (*(UIButtonBase **)(auStack_224._56_4_ + 0x44) == (UIButtonBase *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            (*(UIButtonBase **)(auStack_224._56_4_ + 0x44),0,(UnitUI *)auStack_224._12_4_,0,0xb,
             (void *)0x0);
  if (*(UIButtonBase **)(auStack_224._56_4_ + 0x44) == (UIButtonBase *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            (*(UIButtonBase **)(auStack_224._56_4_ + 0x44),1,(UnitUI *)auStack_224._12_4_,0,10,
             (void *)0x0);
  __this_03 = *(UINumericButton **)(auStack_224._56_4_ + 0x44);
  props = (UIScroller *)0x0;
  if (__this_03 == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2b4,(int)__this_03,(void *)0x0);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::set_Rect(__this_03,UVar52,(void *)auStack_2b4._0_4_);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  iVar18 = Item::get_Mithril((Item *)auStack_224._40_4_,(void *)0x0);
  props = *(UIScroller **)(auStack_224._56_4_ + 0x44);
  if (iVar18 == 0) {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    pvStack_2b8 = (void *)Item::get_Price((Item *)auStack_224._40_4_,(void *)0x0);
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    pUVar51 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar3,&pvStack_2b8);
    normalColor.g = (float)extraout_var_11._0_4_;
    normalColor.b = (float)extraout_var_11._4_4_;
    normalColor.a = (float)extraout_var_11._8_4_;
    normalColor.r = extraout_s0_01;
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_224._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_12._0_4_;
      normalColor.b = (float)extraout_var_12._4_4_;
      normalColor.a = (float)extraout_var_12._8_4_;
    }
    puVar35 = (undefined4 *)puVar13;
  }
  else {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    fStack_2bc = (float)Item::get_Mithril((Item *)auStack_224._40_4_,(void *)0x0);
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    pUVar51 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar3,&fStack_2bc);
    normalColor.g = (float)extraout_var_09._0_4_;
    normalColor.b = (float)extraout_var_09._4_4_;
    normalColor.a = (float)extraout_var_09._8_4_;
    normalColor.r = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_224._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_10._0_4_;
      normalColor.b = (float)extraout_var_10._4_4_;
      normalColor.a = (float)extraout_var_10._8_4_;
    }
    puVar35 = (undefined4 *)puVar15;
  }
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  pSVar40 = System.String::Concat((void *)0x0,(void *)*puVar35,pUVar51,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::SetNumeric
            ((UINumericButton *)props,(UnitUI *)auStack_224._20_4_,1,pSVar40,normalColor.r,
             (void *)0xc0a00000);
  pUVar43 = *(UIScroller **)(auStack_224._56_4_ + 0x44);
  iVar18 = *(int *)puVar7;
  uVar17 = extraout_s4_01;
  uVar47 = extraout_s5_01;
  uVar56 = extraout_s6_01;
  fVar44 = extraout_s7_01;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    normalColor.r = (float)func_0x00e97f1c();
    normalColor.g = (float)extraout_var_13._0_4_;
    normalColor.b = (float)extraout_var_13._4_4_;
    normalColor.a = (float)extraout_var_13._8_4_;
    iVar18 = *(int *)puVar7;
    uVar17 = extraout_s4_02;
    uVar47 = extraout_s5_02;
    uVar56 = extraout_s6_02;
    fVar44 = extraout_s7_02;
  }
  if (pUVar43 == (UIScroller *)0x0) goto LAB_0020027c;
  iVar18 = *(int *)(iVar18 + 0x50);
  unaff_r6 = *(UIScroller **)(iVar18 + 0x120);
  pUVar51 = *(UIScroller **)(iVar18 + 0xf8);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  pressedColor_00.g = (float)uVar47;
  pressedColor_00.r = (float)uVar17;
  pressedColor_00.b = (float)uVar56;
  pressedColor_00.a = fVar44;
  UINumericButton::SetTextColor
            ((UINumericButton *)pUVar43,normalColor,pressedColor_00,*(void **)(iVar18 + 0x114));
  pUVar26 = *(UIImage **)(auStack_224._56_4_ + 0x50);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  iVar18 = Item::get_ItemID((Item *)auStack_224._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (pUVar26 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar26,(UnitUI *)auStack_224._12_4_,1,iVar18 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_224._56_4_ + 0x50);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::GetObjectRect((UIImage *)(auStack_2dc + 0x10),props);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar52,(void *)auStack_2dc._16_4_);
  if (*(void **)(auStack_224._56_4_ + 0x50) == (void *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::get_Rect((UIImage *)auStack_2dc,*(void **)(auStack_224._56_4_ + 0x50));
  pvStack_254 = (void *)auStack_2dc._0_4_;
  pvStack_250 = (void *)auStack_2dc._4_4_;
  pvStack_24c = (void *)auStack_2dc._8_4_;
  pUStack_248 = (UIScroller *)auStack_2dc._12_4_;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_width(UVar52,&pvStack_254);
  uVar60 = FPToFixed(CONCAT44(extraout_r0_04,extraout_r0_04),0,0,3,0x20);
  *(float *)(auStack_224._56_4_ + 0x58) = (float)uVar60;
  props = (UIScroller *)auStack_2dc;
  if (*(void **)(auStack_224._56_4_ + 0x50) == (void *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::get_Rect((UIImage *)(auStack_2fc + 0x10),*(void **)(auStack_224._56_4_ + 0x50));
  pvStack_264 = (void *)auStack_2fc._16_4_;
  pvStack_260 = pvStack_2e8;
  pvStack_25c = pvStack_2e4;
  pUStack_258 = pUStack_2e0;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar52,&pvStack_264);
  uVar60 = FPToFixed(CONCAT44(extraout_r0_05,extraout_r0_05),0,0,3,0x20);
  ((UnityEngine_Vector2 *)(auStack_224._56_4_ + 0x5c))->x = (float)uVar60;
  iVar24 = *(int *)(auStack_224._8_4_ + 0x38);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  iVar18 = Item::get_ItemID((Item *)auStack_224._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (iVar24 == 0) goto LAB_0020027c;
  pUVar51 = (UIScroller *)(iVar18 + -0x51);
  if (*(UIScroller **)(iVar24 + 0xc) <= pUVar51) {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  uVar17 = auStack_224._12_4_;
  props = *(UIScroller **)(iVar24 + (int)pUVar51 * 4 + 0x10);
  if (*(FrUIText **)(auStack_224._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_224._56_4_ + 0x54),0,(void *)0x0);
  pUVar51 = (UIScroller *)0x0;
  if ((UnitUI *)uVar17 == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar51 = *(UIScroller **)(auStack_224._56_4_ + 0x54);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  value_00 = UnitUI::GetModulePositionRect((UnitUI *)auStack_2fc,auStack_224._12_4_,0,0,(void *)0xd)
  ;
  if (pUVar51 == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_Rect((FrUIText *)pUVar51,value_00,(void *)auStack_2fc._0_4_);
  if (*(ItemEffect **)(auStack_224._40_4_ + 8) == (ItemEffect *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  pvVar19 = ItemEffect::GetEffect(*(ItemEffect **)(auStack_224._40_4_ + 8),(void *)0x0);
  if (pvVar19 == (void *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_30c,pvVar19);
  pvStack_234 = pvStack_30c;
  pvStack_230 = pvStack_308;
  pvStack_22c = pvStack_304;
  pUStack_228 = pUStack_300;
  while( true ) {
    auStack_224._68_4_ = (UIScroller *)0x16;
    auStack_224._44_4_ = props;
    bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&pvStack_234,*(void **)puVar8);
    props = (UIScroller *)auStack_224._44_4_;
    if (!bVar16) break;
    auStack_224._68_4_ = (UIScroller *)0x17;
    pUVar36 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_234,*(void **)puVar9);
    iVar18 = *(int *)puVar5;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      auStack_224._68_4_ = (UIScroller *)0x1;
      value_00.m_XMin = (float)func_0x00e97f1c();
      value_00.m_YMin = (float)extraout_var_14._0_4_;
      value_00.m_Width = (float)extraout_var_14._4_4_;
      value_00.m_Height = (float)extraout_var_14._8_4_;
      iVar18 = *(int *)puVar5;
    }
    pSStack_360 = (System_String *)**(undefined4 **)(iVar18 + 0x50);
    pIVar39 = (Item *)auStack_224._40_4_;
    if (pUVar36 == (UnityEngine_GUILayoutEntry *)0x0) {
      auStack_224._60_4_ = auStack_224._44_4_;
      auStack_224._68_4_ = (UIScroller *)0x2;
      pIVar39 = (Item *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_22._0_4_;
      value_00.m_Width = (float)extraout_var_22._4_4_;
      value_00.m_Height = (float)extraout_var_22._8_4_;
      value_00.m_XMin = extraout_s0_03;
      pSStack_360 = extraout_r2_08;
    }
    pIVar37 = pIVar39->itemEffect;
    if (pIVar37 == (ItemEffect *)0x0) {
      auStack_224._60_4_ = auStack_224._44_4_;
      auStack_224._68_4_ = (UIScroller *)0x3;
      pIVar37 = (ItemEffect *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_23._0_4_;
      value_00.m_Width = (float)extraout_var_23._4_4_;
      value_00.m_Height = (float)extraout_var_23._8_4_;
      value_00.m_XMin = extraout_s0_04;
    }
    auStack_224._68_4_ = (UIScroller *)0x4;
    bVar16 = ItemEffect::HasSign(pIVar37,(int)pUVar36->minWidth,(void *)0x0);
    if ((bVar16) && (value_00.m_XMin = pUVar36->maxWidth, 0.0 < value_00.m_XMin)) {
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_224._68_4_ = (UIScroller *)0x5;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_15._0_4_;
        value_00.m_Width = (float)extraout_var_15._4_4_;
        value_00.m_Height = (float)extraout_var_15._8_4_;
      }
      auStack_224._68_4_ = (UIScroller *)0x6;
      pSStack_360 = System.String::Concat
                              ((void *)0x0,pSStack_360,*(System_String **)puVar12,(void *)0x0);
    }
    pIVar37 = *(ItemEffect **)(auStack_224._40_4_ + 8);
    if (pIVar37 == (ItemEffect *)0x0) {
      auStack_224._60_4_ = auStack_224._44_4_;
      auStack_224._68_4_ = (UIScroller *)0x7;
      pIVar37 = (ItemEffect *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_24._0_4_;
      value_00.m_Width = (float)extraout_var_24._4_4_;
      value_00.m_Height = (float)extraout_var_24._8_4_;
      value_00.m_XMin = extraout_s0_05;
    }
    auStack_224._68_4_ = (UIScroller *)0x8;
    bVar16 = ItemEffect::IsPercetage(pIVar37,(int)pUVar36->minWidth,(void *)0x0);
    auVar57._0_4_ = pUVar36->maxWidth;
    if (bVar16) {
      auVar53._4_12_ = value_00._4_12_;
      auVar53._0_4_ = 0x42c80000;
      uVar60 = FloatVectorMult(auVar57._0_8_,auVar53._0_8_,2,0x20);
      fStack_310 = (float)uVar60;
      auStack_224._68_4_ = (UIScroller *)0x9;
      pvVar19 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_310);
      value_00.m_YMin = (float)extraout_var_16._0_4_;
      value_00.m_Width = (float)extraout_var_16._4_4_;
      value_00.m_Height = (float)extraout_var_16._8_4_;
      value_00.m_XMin = extraout_s0_02;
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_224._68_4_ = (UIScroller *)0xa;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_17._0_4_;
        value_00.m_Width = (float)extraout_var_17._4_4_;
        value_00.m_Height = (float)extraout_var_17._8_4_;
      }
      auStack_224._68_4_ = (UIScroller *)0xb;
      pSStack_360 = System.String::Concat
                              ((void *)0x0,pSStack_360,pvVar19,*(void **)puVar14,(void *)0x0);
    }
    else {
      iVar18 = *(int *)puVar6;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        auStack_224._68_4_ = (UIScroller *)0xc;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_18._0_4_;
        value_00.m_Width = (float)extraout_var_18._4_4_;
        value_00.m_Height = (float)extraout_var_18._8_4_;
      }
      auStack_224._68_4_ = (UIScroller *)0xd;
      pSVar40 = System.Convert::ToString((void *)0x0,value_00.m_XMin,auVar57._0_4_);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_224._68_4_ = (UIScroller *)0xe;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_19._0_4_;
        value_00.m_Width = (float)extraout_var_19._4_4_;
        value_00.m_Height = (float)extraout_var_19._8_4_;
      }
      auStack_224._68_4_ = (UIScroller *)0xf;
      pSStack_360 = System.String::Concat((void *)0x0,pSStack_360,pSVar40,(void *)0x0);
    }
    iVar18 = *(int *)puVar7;
    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
      auStack_224._68_4_ = (UIScroller *)0x10;
      value_00.m_XMin = (float)func_0x00e97f1c();
      value_00.m_YMin = (float)extraout_var_20._0_4_;
      value_00.m_Width = (float)extraout_var_20._4_4_;
      value_00.m_Height = (float)extraout_var_20._8_4_;
      iVar18 = *(int *)puVar7;
    }
    iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 0x2a4);
    if (iVar18 == 0) {
      auStack_224._60_4_ = auStack_224._44_4_;
      auStack_224._68_4_ = (UIScroller *)0x11;
      value_00.m_XMin = (float)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_25._0_4_;
      value_00.m_Width = (float)extraout_var_25._4_4_;
      value_00.m_Height = (float)extraout_var_25._8_4_;
      iVar18 = extraout_r1;
    }
    fVar44 = pUVar36->minWidth;
    if ((uint)*(float *)(iVar18 + 0xc) <= (uint)fVar44) {
      auStack_224._68_4_ = (UIScroller *)0x12;
      func_0x00e89b48();
      auStack_224._68_4_ = (UIScroller *)0x13;
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_21._0_4_;
      value_00.m_Width = (float)extraout_var_21._4_4_;
      value_00.m_Height = (float)extraout_var_21._8_4_;
    }
    if ((UIScroller *)auStack_224._44_4_ == (UIScroller *)0x0) {
      auStack_224._60_4_ = (UIScroller *)0x0;
      auStack_224._68_4_ = (UIScroller *)0x14;
      value_00.m_XMin = (float)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_26._0_4_;
      value_00.m_Width = (float)extraout_var_26._4_4_;
      value_00.m_Height = (float)extraout_var_26._8_4_;
      iVar18 = extraout_r1_00;
    }
    auStack_224._68_4_ = (UIScroller *)0x15;
    props = (UIScroller *)
            System.String::Replace
                      ((System_String *)auStack_224._44_4_,
                       *(System_String **)(iVar18 + (int)fVar44 * 4 + 0x10),pSStack_360,(void *)0x0)
    ;
  }
  unaff_r6 = (UIScroller *)0x3eb;
  pUVar51 = (UIScroller *)0xffffffff;
  auStack_330._16_4_ = pvStack_234;
  auStack_330._20_4_ = pvStack_230;
  auStack_330._24_4_ = pvStack_22c;
  auStack_330._28_4_ = pUStack_228;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  iVar18 = func_0x00e91990(*(undefined4 *)puVar10);
  pUVar43 = (UIScroller *)auStack_224;
  unaff_r10 = pUStack_37c;
  if (iVar18 == 0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d9c((UIScroller *)auStack_224,0,*(undefined4 *)puVar41);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_224._4_4_)(auStack_224._0_4_);
  iVar18 = *(int *)puVar7;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar18 = *(int *)puVar7;
  }
  pUVar43 = *(UIScroller **)(*(int *)(iVar18 + 0x50) + 0x2a8);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  unaff_r6 = (UIScroller *)Item::get_Duration((Item *)auStack_224._40_4_,(void *)0x0);
  iVar18 = *(int *)puVar6;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
  }
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  pSVar40 = System.Convert::ToString((void *)0x0,(int)unaff_r6,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  props = (UIScroller *)
          System.String::Replace
                    ((System_String *)props,(System_String *)pUVar43,pSVar40,(void *)0x0);
  if (*(FrUIText **)(auStack_224._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_224._56_4_ + 0x54),0,(void *)0x0);
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar51 = *(UIScroller **)(auStack_224._56_4_ + 0x54);
  if (pUVar51 == (UIScroller *)0x0) goto LAB_0020027c;
  unaff_r6 = (UIScroller *)auStack_330;
  pvVar19 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x154);
  pUVar43 = *(UIScroller **)(*(int *)(*(int *)puVar7 + 0x50) + 0x160);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = FrUIText::get_Rect((FrUIText *)unaff_r6,pUVar51);
  pvStack_274 = (void *)auStack_330._0_4_;
  pvStack_270 = (void *)auStack_330._4_4_;
  pvStack_26c = (void *)auStack_330._8_4_;
  pUStack_268 = (UIScroller *)auStack_330._12_4_;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  color.r = UnityEngine.Rect::get_width(UVar52,&pvStack_274);
  color.g = (float)extraout_var_27._0_4_;
  color.b = (float)extraout_var_27._4_4_;
  color.a = (float)extraout_var_27._8_4_;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  FrUIText::Set((FrUIText *)pUVar51,*(System_String **)puVar11,(System_String *)props,color,width,
                pvVar19);
  if (*(UIScroller **)(auStack_224._56_4_ + 0x44) == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)*(UIScroller **)(auStack_224._56_4_ + 0x44),auStack_224._36_4_,
                    (void *)0x0);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)auStack_224._56_4_,auStack_224._36_4_,(void *)0x0);
  uVar17 = auStack_224._56_4_;
  unaff_r6 = (UIScroller *)auStack_224;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar43 = pUVar50;
  if (*(void **)(auStack_224._56_4_ + 0x40) == (void *)0x0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::get_Rect((UIImage *)(auStack_350 + 0x10),*(void **)(auStack_224._56_4_ + 0x40));
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::set_Rect
            ((UISliderProps_UIPropsBoxIcon *)uVar17,UVar52,(void *)auStack_350._16_4_);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,uVar17);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_224._4_4_)(auStack_224._0_4_);
  pUVar48 = (UIScroller *)auStack_224._56_4_;
  props = (UIScroller *)uVar17;
  pUVar51 = (UIScroller *)uVar17;
  if (*(int *)(auStack_224._8_4_ + 0x30) == 0) goto LAB_0020027c;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_224._4_4_)(auStack_224._0_4_,pUVar48);
  auStack_224._48_4_ = auStack_224._48_4_ + 1;
  goto LAB_001ff860;
LAB_0020015c:
  props = pUVar48;
  if ((UnitUI *)auStack_224._12_4_ == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar48 = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0x2;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UnitUI::GetModulePositionRect((UnitUI *)auStack_350,auStack_224._12_4_,0,0,(void *)0x2);
  pvStack_244 = (void *)auStack_350._0_4_;
  pvStack_240 = (void *)auStack_350._4_4_;
  pvStack_23c = (void *)auStack_350._8_4_;
  pUStack_238 = (UIScroller *)auStack_350._12_4_;
  pUVar51 = unaff_r6;
  if (*(UISliderProps **)(auStack_224._8_4_ + 0x30) == (UISliderProps *)0x0) goto LAB_002002a2;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps::SetClipRect
            (*(UISliderProps **)(auStack_224._8_4_ + 0x30),UVar52,(void *)auStack_350._0_4_);
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar52,&pvStack_244);
  puVar41 = PTR_DAT_0127cb44;
  unaff_r10 = *(UISliderProps **)(auStack_224._8_4_ + 0x30);
  iVar18 = *(int *)PTR_DAT_0127cb44;
  uVar17 = extraout_s4_03;
  uVar47 = extraout_s5_03;
  uVar56 = extraout_s6_03;
  if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar18 = *(int *)puVar41;
    uVar17 = extraout_s4_04;
    uVar47 = extraout_s5_04;
    uVar56 = extraout_s6_04;
  }
  unaff_r6 = *(UIScroller **)(*(int *)(iVar18 + 0x50) + 0x20);
  props = (UIScroller *)auStack_350;
  pUVar51 = pUVar48;
  pUVar43 = extraout_r0_06;
  if (unaff_r6 == (UIScroller *)0x0) goto LAB_0020027c;
  if ((UIScroller *)unaff_r6->m_Id <= (uint)auStack_224._24_4_) {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
    uVar17 = extraout_s4_05;
    uVar47 = extraout_s5_05;
    uVar56 = extraout_s6_05;
  }
  pUVar48 = pUStack_238;
  pUVar51 = (UIScroller *)0xffffffff;
  pUVar43 = extraout_r0_06;
  if (unaff_r10 == (UISliderProps *)0x0) goto LAB_0020027c;
  auVar54._12_4_ = extraout_r0_06;
  auVar54._8_4_ = extraout_r0_06;
  auVar54._0_8_ = 0x4040000040400000;
  pUVar50 = (UIScroller *)0xffffffff;
  auVar55._4_12_ = auVar54._4_12_;
  auVar55._0_4_ = (float)extraout_r0_06 / 3.0;
  pUVar51 = (UIScroller *)0x0;
  auStack_224._68_4_ = (UIScroller *)0xffffffff;
  iVar18 = (int)(&(unaff_r6->m_Rect).m_XMin)[auStack_224._24_4_] + -1;
  uVar60 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
  uVar60 = FloatVectorMult(auVar55._0_8_,uVar60,2,0x20);
  rct.m_XMin = (undefined4)((ulonglong)uVar60 >> 0x20);
  rct.m_YMin = (float)uVar17;
  rct.m_Height = (float)uVar56;
  rct.m_Width = (float)uVar47;
  UISliderProps::SetScroller(unaff_r10,auVar55._0_4_,3.0,(float)uVar60,rct,(void *)0x0);
  if (*(UISliderProps **)(auStack_224._8_4_ + 0x30) != (UISliderProps *)0x0) {
    auStack_224._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::SetSelection(*(UISliderProps **)(auStack_224._8_4_ + 0x30),0,(void *)0x0);
    __Unwind_SjLj_Unregister(auStack_224 + 0x40);
    return;
  }
  goto LAB_002002a8;
}



// void PropsStoreUI__Init (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x1fa540

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Init(PropsStoreUI *__this,void *method)

{
  bool *method_00;
  byte bVar1;
  UITouchInner touch;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  undefined1 auVar2 [12];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  bool bVar16;
  int iVar17;
  GameApp *pGVar18;
  UserState *pUVar19;
  UIStateManager *pUVar20;
  UIManager *pUVar21;
  Res2DManager *pRVar22;
  int iVar23;
  UISliderProps *__this_00;
  undefined4 uVar24;
  UIImage *pUVar25;
  NavigationBarUI *pNVar26;
  int *piVar27;
  UITextButton *pUVar28;
  UIButtonBase *pUVar29;
  UISliderProps *extraout_r0;
  undefined4 extraout_r0_00;
  UIScroller *extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *extraout_r0_03;
  UISliderProps *pUVar30;
  NavigationMenuUI *pNVar31;
  IAPUI *__this_01;
  UIControl *pUVar32;
  float *pfVar33;
  undefined4 *puVar34;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UnityEngine_GUILayoutEntry *pUVar35;
  ItemEffect *pIVar36;
  UIScroller *extraout_r0_06;
  PropsStoreUI *pPVar37;
  Item *pIVar38;
  System_String *pSVar39;
  AudioManager *__this_02;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r1;
  int extraout_r1_00;
  undefined *puVar40;
  float extraout_r1_01;
  NavigationMenuUI *pNVar41;
  void *method_04;
  void *method_05;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  void *extraout_r2_02;
  void *method_06;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  void *method_07;
  UIManager *extraout_r2_07;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *method_08;
  void *method_09;
  undefined4 extraout_r3;
  UIScroller *pUVar42;
  void *pvVar43;
  UIScroller *props;
  UINumericButton *__this_03;
  float fVar44;
  MessageBoxUI *pMVar45;
  void *pvVar46;
  undefined4 uVar47;
  UIScroller *pUVar48;
  uint uVar49;
  UIScroller *unaff_r6;
  UIScroller *pUVar50;
  UISliderProps *unaff_r10;
  UIScroller *unaff_r11;
  UIScroller *pUVar51;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Rect UVar52;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_08;
  float extraout_s0_01;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color normalColor;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Color color;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float left;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float width;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float top;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar56;
  float width_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float extraout_s7_01;
  float extraout_s7_02;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 unaff_d10;
  UnityEngine_Vector2 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar59;
  undefined8 uVar60;
  UnityEngine_Rect rct;
  void *in_stack_fffffb70;
  undefined1 auStack_488 [32];
  undefined1 auStack_468 [36];
  UISliderProps *pUStack_444;
  UIScroller *pUStack_440;
  float fStack_43c;
  float fStack_438;
  UIScroller *pUStack_434;
  int *****pppppiStack_430;
  undefined4 uStack_42c;
  float fStack_428;
  undefined4 *puStack_424;
  float fStack_420;
  UIScroller *pUStack_41c;
  int ****ppppiStack_418;
  undefined4 uStack_414;
  int ****ppppiStack_3c8;
  undefined4 uStack_3c4;
  UISliderProps *pUStack_36c;
  System_String *pSStack_350;
  undefined1 auStack_340 [32];
  undefined1 auStack_320 [32];
  float fStack_300;
  void *pvStack_2fc;
  void *pvStack_2f8;
  void *pvStack_2f4;
  UIScroller *pUStack_2f0;
  undefined1 auStack_2ec [20];
  void *pvStack_2d8;
  void *pvStack_2d4;
  UIScroller *pUStack_2d0;
  undefined1 auStack_2cc [32];
  float fStack_2ac;
  void *pvStack_2a8;
  undefined1 auStack_2a4 [32];
  undefined1 auStack_284 [32];
  void *pvStack_264;
  void *pvStack_260;
  void *pvStack_25c;
  UIScroller *pUStack_258;
  void *pvStack_254;
  void *pvStack_250;
  void *pvStack_24c;
  UIScroller *pUStack_248;
  void *pvStack_244;
  void *pvStack_240;
  void *pvStack_23c;
  UIScroller *pUStack_238;
  void *pvStack_234;
  void *pvStack_230;
  void *pvStack_22c;
  UIScroller *pUStack_228;
  void *pvStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  UIScroller *pUStack_218;
  undefined1 auStack_214 [156];
  undefined8 uStack_178;
  undefined8 uStack_170;
  int ***pppiStack_148;
  undefined4 uStack_144;
  undefined1 auStack_f8 [48];
  void *apvStack_c8 [4];
  UIButtonBase UStack_b8;
  int **ppiStack_2c;
  undefined4 uStack_28;
  PropsStoreUI *pPStack_24;
  void *pvStack_20;
  int *piStack_1c;
  int iStack_18;
  
  pvVar46 = (void *)0x141e520;
  if (cRam0141e520 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141e520 = '\x01';
  }
  __this->state = 0;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 != (GameApp *)0x0) {
    pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0);
    __this->userState = pUVar19;
    pUVar20 = __this->stateMgr;
    pUVar21 = (UIManager *)0x0;
    if (pUVar20 != (UIStateManager *)0x0) {
      pUVar21 = pUVar20->m_UIManager;
    }
    if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
      UIManager::SetEnable(pUVar21,true,(void *)0x0);
      pUVar20 = __this->stateMgr;
      pUVar21 = (UIManager *)0x0;
      if (pUVar20 != (UIStateManager *)0x0) {
        pUVar21 = pUVar20->m_UIManager;
      }
      if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar21,__this,(void *)0x0);
        pUVar20 = __this->stateMgr;
        pUVar21 = (UIManager *)0x0;
        if (pUVar20 != (UIStateManager *)0x0) {
          pUVar21 = pUVar20->m_UIPopupManager;
        }
        if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
          UIManager::SetUIHandler(pUVar21,__this,(void *)0x0);
          pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if ((pRVar22 != (Res2DManager *)0x0) &&
             (pvVar46 = Res2DManager::GetGameText(pRVar22,(void *)0x0), pvVar46 != (void *)0x0)) {
            if (*(int *)((int)pvVar46 + 0xc) < 4) {
              return;
            }
            pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (*(uint *)((int)pvVar46 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UIScroller *)0x0;
            if (pRVar22 != (Res2DManager *)0x0) {
              pvVar46 = Res2DManager::SplitString
                                  (pRVar22,*(System_String **)((int)pvVar46 + 0x1c),(void *)0x0);
              __this->mPropsDescriptions = pvVar46;
              return;
            }
          }
        }
      }
    }
  }
  iVar17 = func_0x00e899f0();
  iStack_18 = 0x1fe62f;
  iVar23 = *(int *)(iVar17 + 8);
  pUVar21 = (UIManager *)0x0;
  if (iVar23 != 0) {
    pUVar21 = *(UIManager **)(iVar23 + 0x24);
  }
  pPStack_24 = __this;
  pvStack_20 = pvVar46;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar23 != 0 && pUVar21 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar21,(void *)0x0);
    iVar23 = *(int *)(iVar17 + 8);
    pUVar21 = (UIManager *)0x0;
    if (iVar23 != 0) {
      pUVar21 = *(UIManager **)(iVar23 + 0x28);
    }
    if (iVar23 != 0 && pUVar21 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar21,(void *)0x0);
      *(undefined4 *)(iVar17 + 0x38) = 0;
      return;
    }
  }
  __this_00 = (UISliderProps *)func_0x00e899f0();
  uStack_28 = 0x1fe665;
  pvVar46 = (void *)0x141e524;
  ppiStack_2c = &piStack_1c;
  if (cRam0141e524 == '\0') {
    uVar24 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar24;
    uVar24 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar24;
    uVar24 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar24;
    uVar24 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar24;
    uVar24 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar24;
    uVar24 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar24;
    uVar24 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
    uVar24 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar24;
    uVar24 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar24;
    uVar24 = func_0x00e8e7f8(0x3bb);
    *(undefined4 *)PTR_DAT_0127efcc = uVar24;
    uVar24 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar24;
    uVar24 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
    uVar24 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar24;
    uVar24 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar24;
    uVar24 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar24;
    cRam0141e524 = '\x01';
  }
  auVar57 = (undefined1  [16])0x0;
  UStack_b8.m_Visible = false;
  UStack_b8.m_Enable = false;
  UStack_b8.m_Clip = false;
  UStack_b8._35_1_ = 0;
  UStack_b8.m_ClipRect.m_XMin = 0.0;
  UStack_b8.m_ClipRect.m_YMin = 0.0;
  UStack_b8.m_ClipRect.m_Width = 0.0;
  pUVar20 = __this_00->m_Parent;
  pUVar21 = (UIManager *)0x0;
  if (pUVar20 != (UIStateManager *)0x0) {
    pUVar21 = pUVar20->m_UIManager;
  }
  if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar21,(void *)0x0);
    pUVar20 = __this_00->m_Parent;
    pUVar21 = (UIManager *)0x0;
    if (pUVar20 != (UIStateManager *)0x0) {
      pUVar21 = pUVar20->m_UIPopupManager;
    }
    if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar21,(void *)0x0);
      pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar22 != (Res2DManager *)0x0) {
        pvVar46 = pRVar22->vUI;
      }
      if (pRVar22 != (Res2DManager *)0x0 && pvVar46 != (void *)0x0) {
        if (*(uint *)((int)pvVar46 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar40 = PTR_DAT_0127d3a0;
        pUVar51 = *(UIScroller **)((int)pvVar46 + 0x44);
        pUVar25 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar25,(void *)0x0);
        (__this_00->m_Rect).m_Height = (float)pUVar25;
        puVar3 = PTR_DAT_0127eeac;
        if (((*(byte *)(*(int *)PTR_DAT_0127eeac + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eeac + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r11 = pUVar51;
        if (pUVar25 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar25,(UnitUI *)pUVar51,0,
                             (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
          pUVar25 = (UIImage *)(__this_00->m_Rect).m_Height;
          if (pUVar25 != (UIImage *)0x0) {
            UVar52 = UIImage::GetObjectRect((UIImage *)&UStack_b8.m_Rect,pUVar25);
            UIImage::set_Rect(pUVar25,UVar52,(void *)UStack_b8.m_Rect.m_XMin);
            pUVar20 = __this_00->m_Parent;
            pNVar26 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
            UIPanelX::_ctor((UIPanelX *)pNVar26,(void *)0x0);
            pNVar26->stateMgr = pUVar20;
            (__this_00->m_Rect).m_YMin = (float)pNVar26;
            if (pNVar26 != (NavigationBarUI *)0x0) {
              NavigationBarUI::Create(pNVar26,method_01);
              pNVar26 = (NavigationBarUI *)(__this_00->m_Rect).m_YMin;
              if ((pNVar26 != (NavigationBarUI *)0x0) &&
                 (NavigationBarUI::SetTitle(pNVar26,*(System_String **)PTR_DAT_0127f160,method_05),
                 (NavigationBarUI *)(__this_00->m_Rect).m_YMin != (NavigationBarUI *)0x0)) {
                func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0xe);
                (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height);
                pUVar20 = __this_00->m_Parent;
                pUVar21 = extraout_r2;
                if (pUVar20 != (UIStateManager *)0x0) {
                  pUVar21 = pUVar20->m_UIManager;
                }
                if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
                  pUVar25 = (UIImage *)(__this_00->m_Rect).m_Height;
                  func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                  (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pUVar25);
                  pUVar20 = __this_00->m_Parent;
                  pUVar21 = extraout_r2_00;
                  if (pUVar20 != (UIStateManager *)0x0) {
                    pUVar21 = pUVar20->m_UIManager;
                  }
                  if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
                    pNVar26 = (NavigationBarUI *)(__this_00->m_Rect).m_YMin;
                    func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                    (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pNVar26);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar17 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar17 = *(int *)puVar3;
                    }
                    uVar24 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 0x10);
                    uVar47 = *(undefined4 *)PTR_DAT_0127eff0;
                    func_0x00e87108(uVar47);
                    piVar27 = (int *)func_0x00e860a0(uVar47,uVar24);
                    *(int **)&__this_00->m_Visible = piVar27;
                    puVar6 = PTR_DAT_0127f07c;
                    puVar5 = PTR_DAT_0127d3c8;
                    puVar4 = PTR_DAT_0127ccd8;
                    unaff_r10 = __this_00;
                    if (piVar27 != (int *)0x0) {
                      iVar17 = 4;
                      do {
                        unaff_r6 = (UIScroller *)(iVar17 + -4);
                        if (piVar27[3] <= (int)unaff_r6) {
                          pUVar25 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar40);
                          UIImage::_ctor(pUVar25,(void *)0x0);
                          (__this_00->m_ClipRect).m_XMin = (float)pUVar25;
                          unaff_r11 = pUVar51;
                          if (pUVar25 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar25,(UnitUI *)pUVar51,0,6,(void *)0x0);
                            pvVar46 = *(void **)&__this_00->m_Visible;
                            if (pvVar46 != (void *)0x0) {
                              pUVar25 = (UIImage *)(__this_00->m_ClipRect).m_XMin;
                              bVar1 = *(byte *)&__this_00->m_Controls;
                              if (*(uint *)((int)pvVar46 + 0xc) <= (uint)bVar1) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pvVar46 = *(void **)((int)pvVar46 + (uint)bVar1 * 4 + 0x10);
                              if ((pvVar46 != (void *)0x0) &&
                                 (UVar52 = UITextButton::get_Rect
                                                     ((UITextButton *)apvStack_c8,pvVar46),
                                 pUVar25 != (UIImage *)0x0)) {
                                UIImage::set_Rect(pUVar25,UVar52,apvStack_c8[0]);
                                pUVar20 = __this_00->m_Parent;
                                pUVar21 = extraout_r2_01;
                                if (pUVar20 != (UIStateManager *)0x0) {
                                  pUVar21 = pUVar20->m_UIManager;
                                }
                                if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0)
                                {
                                  pUVar25 = (UIImage *)(__this_00->m_ClipRect).m_XMin;
                                  func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                                  (**(code **)UStack_b8.m_SpriteSet)
                                            (UStack_b8.m_ClipRect.m_Height,pUVar25);
                                  if ((void *)(__this_00->m_ClipRect).m_YMin != (void *)0x0) {
                                    func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0x17);
                                    (**(code **)UStack_b8.m_SpriteSet)
                                              (UStack_b8.m_ClipRect.m_Height);
                                    pvVar46 = (void *)func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127ee28);
                                    System.Collections.Generic.List<Cookie>::_ctor
                                              (pvVar46,*(void **)PTR_DAT_0127ee08);
                                    (__this_00->m_ClipRect).m_YMin = (float)pvVar46;
                                    puVar5 = PTR_DAT_0127d324;
                                    puVar4 = PTR_DAT_0127d2e4;
                                    unaff_d10._0_4_ = 0.5;
                                    unaff_d10._4_1_ = false;
                                    unaff_d10._5_3_ = 0x3f0000;
                                    unaff_d12 = 0xbf000000bf000000;
                                    unaff_d14 = 0xc1c00000c1c00000;
                                    pUVar42 = (UIScroller *)0x0;
                                    goto LAB_001fed6a;
                                  }
                                }
                              }
                            }
                          }
                          break;
                        }
                        pUVar28 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar5);
                        UITextButton::_ctor(pUVar28,(void *)0x0);
                        if ((UIScroller *)piVar27[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((pUVar28 != (UITextButton *)0x0) &&
                           (iVar23 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),pUVar28->klass
                                                    ), unaff_r11 = pUVar51, iVar23 == 0))
                        goto LAB_001ff26e;
                        piVar27[iVar17] = (int)pUVar28;
                        pvVar46 = *(void **)&__this_00->m_Visible;
                        unaff_r11 = pUVar51;
                        if (pvVar46 == (void *)0x0) break;
                        if (*(UIScroller **)((int)pvVar46 + 0xc) <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar29 = *(UIButtonBase **)((int)pvVar46 + iVar17 * 4);
                        if (pUVar29 == (UIButtonBase *)0x0) break;
                        UIButtonBase::AddObject
                                  (pUVar29,0,(UnitUI *)pUVar51,0,iVar17 + -1,(void *)0x0);
                        pvVar46 = *(void **)&__this_00->m_Visible;
                        if (pvVar46 == (void *)0x0) break;
                        if (*(uint *)((int)pvVar46 + 0xc) <= iVar17 - 4U) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar29 = *(UIButtonBase **)((int)pvVar46 + iVar17 * 4);
                        if (pUVar29 == (UIButtonBase *)0x0) break;
                        UIButtonBase::AddObject
                                  (pUVar29,1,(UnitUI *)pUVar51,0,iVar17 + -1,(void *)0x0);
                        pUVar42 = *(UIScroller **)&__this_00->m_Visible;
                        if (pUVar42 == (UIScroller *)0x0) break;
                        unaff_r11 = (UIScroller *)(iVar17 + -4);
                        unaff_r6 = pUVar42;
                        if ((UIScroller *)pUVar42->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_r6 = *(UIScroller **)&__this_00->m_Visible;
                          if (unaff_r6 == (UIScroller *)0x0) break;
                        }
                        if ((UIScroller *)unaff_r6->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((&unaff_r6->klass)[iVar17] == (void *)0x0) break;
                        value = UIButtonBase::GetObjectRect
                                          (&UStack_b8,(int)(&unaff_r6->klass)[iVar17],(void *)0x0);
                        if ((&pUVar42->klass)[iVar17] == (UITextButton *)0x0) break;
                        UITextButton::set_Rect((&pUVar42->klass)[iVar17],value,UStack_b8.klass);
                        pvVar46 = *(void **)&__this_00->m_Visible;
                        unaff_r6 = (UIScroller *)0x0;
                        if (pvVar46 == (void *)0x0) break;
                        if (*(UIScroller **)((int)pvVar46 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var._0_4_;
                          value.m_Width = (float)extraout_var._4_4_;
                          value.m_Height = (float)extraout_var._8_4_;
                        }
                        iVar23 = *(int *)puVar4;
                        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0))
                        {
                          value.m_XMin = (float)func_0x00e97f1c();
                          value.m_YMin = (float)extraout_var_00._0_4_;
                          value.m_Width = (float)extraout_var_00._4_4_;
                          value.m_Height = (float)extraout_var_00._8_4_;
                          iVar23 = *(int *)puVar4;
                        }
                        iVar23 = *(int *)(iVar23 + 0x50);
                        unaff_r6 = *(UIScroller **)(iVar23 + 0x34);
                        if (unaff_r6 == (UIScroller *)0x0) break;
                        if ((UIScroller *)unaff_r6->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var_01._0_4_;
                          value.m_Width = (float)extraout_var_01._4_4_;
                          value.m_Height = (float)extraout_var_01._8_4_;
                          iVar23 = *(int *)(*(int *)puVar4 + 0x50);
                        }
                        pUVar28 = *(UITextButton **)((int)pvVar46 + iVar17 * 4);
                        if (pUVar28 == (UITextButton *)0x0) break;
                        pvVar46 = *(void **)(iVar23 + 0xfc);
                        UITextButton::SetText
                                  (pUVar28,*(System_String **)puVar6,(&unaff_r6->klass)[iVar17],
                                   (UnityEngine_Color)value,*(void **)(iVar23 + 0xf4));
                        pvVar43 = *(void **)&__this_00->m_Visible;
                        unaff_r6 = (UIScroller *)0x0;
                        if (pvVar43 == (void *)0x0) break;
                        uVar24 = extraout_s4;
                        uVar47 = extraout_s5;
                        uVar56 = extraout_s6;
                        fVar44 = extraout_s7;
                        if (*(UIScroller **)((int)pvVar43 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var_02._0_4_;
                          value.m_Width = (float)extraout_var_02._4_4_;
                          value.m_Height = (float)extraout_var_02._8_4_;
                          uVar24 = extraout_s4_00;
                          uVar47 = extraout_s5_00;
                          uVar56 = extraout_s6_00;
                          fVar44 = extraout_s7_00;
                        }
                        pUVar28 = *(UITextButton **)((int)pvVar43 + iVar17 * 4);
                        if (pUVar28 == (UITextButton *)0x0) break;
                        unaff_r6 = (UIScroller *)0x0;
                        pressedColor.g = (float)uVar47;
                        pressedColor.r = (float)uVar24;
                        pressedColor.b = (float)uVar56;
                        pressedColor.a = fVar44;
                        UITextButton::SetTextColor
                                  (pUVar28,(UnityEngine_Color)value,pressedColor,
                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xf4));
                        pUVar20 = __this_00->m_Parent;
                        if (pUVar20 != (UIStateManager *)0x0) {
                          pvVar46 = *(void **)&__this_00->m_Visible;
                        }
                        if (pUVar20 == (UIStateManager *)0x0 || pvVar46 == (void *)0x0) break;
                        pUVar21 = pUVar20->m_UIManager;
                        if (*(UIScroller **)((int)pvVar46 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        unaff_r11 = pUVar51;
                        if (pUVar21 == (UIManager *)0x0) break;
                        uVar24 = *(undefined4 *)((int)pvVar46 + iVar17 * 4);
                        func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6,pUVar21);
                        (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,uVar24);
                        piVar27 = *(int **)&__this_00->m_Visible;
                        iVar17 = iVar17 + 1;
                      } while (piVar27 != (int *)0x0);
                    }
LAB_001ff266:
                    func_0x00e899f0();
LAB_001ff26a:
                    func_0x00e899f0();
LAB_001ff26e:
                    func_0x00e89c8c();
                    func_0x001c50f0();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar60 = func_0x00e899f0();
  pUVar42 = (UIScroller *)((ulonglong)uVar60 >> 0x20);
  auStack_214._8_4_ = SUB84(uVar60,0);
  uStack_144 = 0x1ff27b;
  auStack_214._116_8_ = auVar57._0_8_;
  auStack_214._124_8_ = auVar57._8_8_;
  auStack_214._104_4_ = auStack_340 + -0x80;
  pUVar51 = (UIScroller *)(uint)bRam0141e528;
  auStack_214._88_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_214._92_4_ = &UNK_0125b1a0;
  auStack_214._100_4_ = &UNK_001fff2b;
  auStack_214._96_4_ = &pppiStack_148;
  auStack_214._132_8_ = unaff_d10;
  auStack_214._140_8_ = unaff_d11;
  auStack_214._148_8_ = unaff_d12;
  uStack_178 = unaff_d13;
  uStack_170 = unaff_d14;
  pppiStack_148 = &ppiStack_2c;
  __Unwind_SjLj_Register(auStack_214 + 0x40);
  if (pUVar51 == (UIScroller *)0x0) {
    pUVar51 = (UIScroller *)0xffffffff;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0xd);
    unaff_r6 = (UIScroller *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar24;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    uVar24 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar24;
  }
  pvStack_260 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_25c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_258 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_224 = (void *)0x0;
  pvStack_234 = (void *)0x0;
  pvStack_244 = (void *)0x0;
  pvStack_254 = (void *)0x0;
  pvStack_264 = (void *)0x0;
  *(char *)(auStack_214._8_4_ + 0x34) = (char)((ulonglong)uVar60 >> 0x20);
  props = (UIScroller *)0x141e528;
  pvStack_250 = pvStack_260;
  pvStack_24c = pvStack_25c;
  pUStack_248 = pUStack_258;
  pvStack_240 = pvStack_260;
  pvStack_23c = pvStack_25c;
  pUStack_238 = pUStack_258;
  pvStack_230 = pvStack_260;
  pvStack_22c = pvStack_25c;
  pUStack_228 = pUStack_258;
  pvStack_220 = pvStack_260;
  pvStack_21c = pvStack_25c;
  pUStack_218 = pUStack_258;
  if (*(UISliderProps **)(auStack_214._8_4_ + 0x30) == (UISliderProps *)0x0) {
LAB_0020027c:
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e899f0();
    pUVar48 = pUVar51;
    pUVar50 = pUVar42;
  }
  else {
    props = (UIScroller *)0xffffffff;
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::Clear(*(UISliderProps **)(auStack_214._8_4_ + 0x30),(void *)0x0);
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar48 = pUVar51;
    pUVar50 = pUVar42;
    if (pRVar22 != (Res2DManager *)0x0) {
      pvVar46 = pRVar22->vUI;
      props = (UIScroller *)0x0;
      if (pvVar46 != (void *)0x0) {
        if (*(uint *)((int)pvVar46 + 0xc) < 0xe) {
          pUVar51 = (UIScroller *)0xffffffff;
          auStack_214._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89b48();
          auStack_214._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89944();
        }
        auStack_214._12_4_ = *(int *)((int)pvVar46 + 0x44);
        props = (UIScroller *)0xffffffff;
        auStack_214._68_4_ = (UIScroller *)0xffffffff;
        pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar48 = pUVar51;
        if (pRVar22 == (Res2DManager *)0x0) goto LAB_00200286;
        pvVar46 = pRVar22->vUI;
        props = (UIScroller *)0x0;
        if (pvVar46 != (void *)0x0) {
          if (*(uint *)((int)pvVar46 + 0xc) < 0x15) {
            pUVar51 = (UIScroller *)0xffffffff;
            auStack_214._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89b48();
            auStack_214._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89944();
          }
          auStack_214._16_4_ = *(undefined4 *)((int)pvVar46 + 0x60);
          props = (UIScroller *)0xffffffff;
          auStack_214._68_4_ = (UIScroller *)0xffffffff;
          pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          pUVar48 = pUVar51;
          if (pRVar22 == (Res2DManager *)0x0) goto LAB_00200286;
          props = pRVar22->vUI;
          if (props != (UIScroller *)0x0) {
            if ((uint)props->m_Id < 0x12) {
              pUVar51 = (UIScroller *)0xffffffff;
              auStack_214._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89b48();
              auStack_214._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89944();
            }
            auStack_214._20_4_ = props->m_maxPos;
            if (*(int *)(auStack_214._8_4_ + 0x28) != 0) {
              unaff_r11 = (UIScroller *)0x0;
              unaff_r6 = (UIScroller *)0xffffffff;
              unaff_r10 = (UISliderProps *)auStack_214;
              auStack_214._24_4_ = pUVar42;
              while( true ) {
                auStack_214._68_4_ = (UIScroller *)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                auStack_214._68_4_ = (UIScroller *)0xffffffff;
                iVar17 = (**(code **)auStack_214._4_4_)(auStack_214._0_4_);
                pUVar48 = (UIScroller *)PTR_DAT_0127cb44;
                if (iVar17 <= (int)unaff_r11) break;
                if (*(int *)(auStack_214._8_4_ + 0x28) == 0) goto LAB_0020027c;
                props = (UIScroller *)0x0;
                while( true ) {
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  iVar17 = (**(code **)auStack_214._4_4_)(auStack_214._0_4_,unaff_r11);
                  if (iVar17 == 0) goto LAB_0020027c;
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  iVar17 = (**(code **)auStack_214._4_4_)(auStack_214._0_4_);
                  if (iVar17 <= (int)props) break;
                  if (*(int *)(auStack_214._8_4_ + 0x28) == 0) goto LAB_0020027c;
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  iVar17 = (**(code **)auStack_214._4_4_)(auStack_214._0_4_,unaff_r11);
                  if (iVar17 == 0) goto LAB_0020027c;
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  pUVar32 = (UIControl *)(**(code **)auStack_214._4_4_)(auStack_214._0_4_,props);
                  uVar24 = auStack_214._24_4_;
                  if (pUVar32 == (UIControl *)0x0) goto LAB_0020027c;
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  UIControl::set_Visible(pUVar32,false,(void *)0x0);
                  pUVar51 = (UIScroller *)uVar24;
                  if ((UIScroller *)uVar24 == unaff_r11) {
                    if (*(int *)(auStack_214._8_4_ + 0x28) == 0) goto LAB_0020027c;
                    auStack_214._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_214._68_4_ = (UIScroller *)0xffffffff;
                    iVar17 = (**(code **)auStack_214._4_4_)(auStack_214._0_4_,auStack_214._24_4_);
                    if (iVar17 == 0) goto LAB_0020027c;
                    auStack_214._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_214._68_4_ = (UIScroller *)0xffffffff;
                    pUVar32 = (UIControl *)(**(code **)auStack_214._4_4_)(auStack_214._0_4_,props);
                    if (pUVar32 == (UIControl *)0x0) goto LAB_0020027c;
                    auStack_214._68_4_ = (UIScroller *)0xffffffff;
                    UIControl::set_Visible(pUVar32,true,(void *)0x0);
                  }
                  props = (UIScroller *)((int)&props->klass + 1);
                  if (*(int *)(auStack_214._8_4_ + 0x28) == 0) goto LAB_0020027c;
                }
                unaff_r11 = (UIScroller *)((int)&unaff_r11->klass + 1);
                if (*(int *)(auStack_214._8_4_ + 0x28) == 0) goto LAB_0020027c;
              }
              if (pUVar42 == (UIScroller *)0x2) {
                iVar17 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar17 = *(int *)pUVar48;
                }
                pfVar33 = (float *)(*(int *)(iVar17 + 0x50) + 0x2c);
              }
              else if (pUVar42 == (UIScroller *)0x1) {
                iVar17 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar17 = *(int *)pUVar48;
                }
                pfVar33 = (float *)(*(int *)(iVar17 + 0x50) + 0x28);
              }
              else {
                if (pUVar42 != (UIScroller *)0x0) goto LAB_0020027c;
                iVar17 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  auStack_214._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar17 = *(int *)pUVar48;
                }
                pfVar33 = (float *)(*(int *)(iVar17 + 0x50) + 0x24);
              }
              puVar15 = PTR_DAT_0127f0f0;
              puVar14 = PTR_DAT_0127f0cc;
              puVar13 = PTR_DAT_0127f0a8;
              puVar12 = PTR_DAT_0127f09c;
              puVar11 = PTR_DAT_0127f07c;
              pUVar50 = (UIScroller *)PTR_DAT_0127efac;
              puVar10 = PTR_DAT_0127ed64;
              puVar9 = PTR_DAT_0127ed44;
              puVar8 = PTR_DAT_0127ed24;
              puVar7 = PTR_DAT_0127ccd8;
              puVar6 = PTR_DAT_0127ca98;
              puVar5 = PTR_DAT_0127c380;
              puVar4 = PTR_DAT_0127c378;
              puVar3 = PTR_DAT_0127c318;
              puVar40 = PTR_DAT_0127c314;
              auStack_214._28_4_ = *pfVar33;
              props = pUVar48;
              if ((float)auStack_214._28_4_ != 0.0) {
                auStack_214._32_4_ = auStack_214._28_4_ + 0x10;
                pUStack_36c = (UISliderProps *)0x0;
                auStack_214._48_4_ = 0.0;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  auStack_214._68_4_ = props;
  func_0x00e899f0();
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  __Unwind_SjLj_Resume();
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pUVar51 = unaff_r6;
LAB_002002a2:
  auStack_214._68_4_ = pUVar48;
  func_0x00e899f0();
LAB_002002a8:
  auStack_214._68_4_ = pUVar50;
  uVar60 = func_0x00e899f0();
  puVar40 = (undefined *)((ulonglong)uVar60 >> 0x20);
  pPVar37 = (PropsStoreUI *)uVar60;
  uStack_3c4 = 0x2002b1;
  fVar44 = 3.5612924e-38;
  ppppiStack_3c8 = &pppiStack_148;
  if (cRam0141e52c == '\0') {
    uVar24 = func_0x00e8e7f8(0x182);
    puVar40 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar24;
    cRam0141e52c = '\x01';
  }
  if (pPVar37->state != 2) {
    if (pPVar37->state == 0) {
      Create(pPVar37,puVar40);
      pPVar37->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar46 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar46 != (void *)0x0) {
    unaff_r11 = (UIScroller *)((int)pvVar46 + 0x2c);
    pUVar50 = (UIScroller *)0x0;
    do {
      if ((int)*(UIScroller **)((int)pvVar46 + 0xc) <= (int)pUVar50) {
        return;
      }
      if (*(UIScroller **)((int)pvVar46 + 0xc) <= pUVar50) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pPVar37->stateMgr == (UIStateManager *)0x0) break;
      auVar2 = *(undefined1 (*) [12])&unaff_r11[-1].m_NegativeDir;
      unaff_r10 = (UISliderProps *)((UnityEngine_Vector2 *)&unaff_r11[-1].m_bQuickMoved)->x;
      pUVar51 = (UIScroller *)unaff_r11[-1].m_destIndex;
      pUVar48 = (UIScroller *)unaff_r11[-1].m_lastVelocity.y;
      fVar44 = unaff_r11[-1].m_lastVelocity.x;
      auVar54 = *(undefined1 (*) [16])&unaff_r11[-1].m_bQuickMoved;
      pvVar43 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pPVar37->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar20 = pPVar37->stateMgr;
        pUVar21 = (UIManager *)0x0;
        if (pUVar20 != (UIStateManager *)0x0) {
          pUVar21 = pUVar20->m_UIManager;
        }
        if (pUVar20 == (UIStateManager *)0x0 || pUVar21 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar43;
        touch._12_16_ = auVar54;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(pUVar21,touch,(void *)0x0);
      }
      unaff_r11 = (UIScroller *)&unaff_r11->m_Visible;
      pUVar50 = (UIScroller *)((int)&pUVar50->klass + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_414 = 0x2003bf;
  fStack_420 = fVar44;
  pUStack_41c = pUVar48;
  ppppiStack_418 = (int ****)&ppppiStack_3c8;
  if (cRam0141e530 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar18 != (GameApp *)0x0) &&
      (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 != (UserState *)0x0)) &&
     (pvVar46 = UserState::GetItem(pUVar19,(void *)0x0), pvVar46 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_428,0x1f);
    (*(code *)*puStack_424)(fStack_428,extraout_r1_01);
    return;
  }
  uVar60 = func_0x00e899f0();
  pNVar31 = (NavigationMenuUI *)((ulonglong)uVar60 >> 0x20);
  pPVar37 = (PropsStoreUI *)uVar60;
  uStack_42c = 0x20044b;
  fStack_438 = 3.5612935e-38;
  auStack_468._24_8_ = auVar57._0_8_;
  pvVar46 = extraout_r2_09;
  auStack_468._32_4_ = pUVar50;
  pUStack_444 = unaff_r10;
  pUStack_440 = unaff_r11;
  fStack_43c = extraout_r1_01;
  pUStack_434 = pUVar51;
  pppppiStack_430 = &ppppiStack_418;
  if (cRam0141e534 == '\0') {
    uVar24 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
    uVar24 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar24;
    uVar24 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar24;
    cRam0141e534 = '\x01';
    pvVar46 = extraout_r2_10;
  }
  piVar27 = (int *)PTR_DAT_0127e7f0;
  if (pNVar31 == (NavigationMenuUI *)pPVar37->navigationBar) {
    pUVar20 = pPVar37->stateMgr;
    if (pUVar20 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar17 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if (pNVar31 == pPVar37->navigationMenu) {
    switch(extraout_r2_09) {
    case (void *)0x0:
      pUVar20 = pPVar37->stateMgr;
      pUVar21 = (UIManager *)0x0;
      if (pUVar20 != (UIStateManager *)0x0) {
        pUVar21 = pUVar20->m_UIManager;
      }
      if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
        bVar16 = false;
        goto code_r0x00100ea4;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar20 = pPVar37->stateMgr;
      pUVar21 = (UIManager *)0x0;
      if (pUVar20 != (UIStateManager *)0x0) {
        pUVar21 = pUVar20->m_UIManager;
      }
      if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
        bVar16 = true;
code_r0x00100ea4:
        pUVar21->m_Enable = bVar16;
        return;
      }
      break;
    case (void *)0x2:
      pUVar20 = pPVar37->stateMgr;
      if (pUVar20 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar20 = pPVar37->stateMgr;
      if (pUVar20 != (UIStateManager *)0x0) {
        iVar17 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar20,iVar17,false,false,true,(void *)0x0);
LAB_00200bda:
        return;
      }
      break;
    case (void *)0x4:
      pUVar20 = pPVar37->stateMgr;
      if (pUVar20 == (UIStateManager *)0x0) break;
      iVar17 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar20 = pPVar37->stateMgr;
      if (pUVar20 != (UIStateManager *)0x0) {
        iVar17 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    if (pNVar31 == (NavigationMenuUI *)pPVar37->swapProps) {
      auVar58._8_8_ = auVar57._8_8_;
      auVar58._0_8_ = CONCAT44(extraout_r3,extraout_r3);
      if (extraout_r2_09 == (void *)0x0) {
        uVar60 = FPToFixed(auVar58._0_8_,0,0,3,0x20);
        pIVar38 = GetItem((PropsStoreUI *)pPVar37->swapProps,(int)uVar60,pvVar46);
        if (pIVar38 != (Item *)0x0) {
          iVar17 = Item::get_Mithril(pIVar38,(void *)0x0);
          pUVar19 = pPVar37->userState;
          if (pUVar19 != (UserState *)0x0) {
            if (iVar17 == 0) {
              iVar17 = UserState::GetCash(pUVar19,(void *)0x0);
              iVar23 = Item::get_Price(pIVar38,(void *)0x0);
              if (iVar17 < iVar23) {
                pMVar45 = pPVar37->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar39 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar27 = (int *)PTR_DAT_0127e7f0;
                iVar17 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *piVar27;
                }
                if (pMVar45 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar45,pSVar39,*(byte *)(*(int *)(iVar17 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar17 + 0x50) + 1),in_stack_fffffb70);
                  if (pPVar37->msgUI == (MessageBoxUI *)0x0) {
                    uVar60 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar19 = pPVar37->userState;
                iVar17 = Item::get_ItemID(pIVar38,(void *)0x0);
                if (pUVar19 != (UserState *)0x0) {
                  iVar17 = UserState::GetNumFromStorage(pUVar19,iVar17 + 1,(void *)0x0);
                  pUVar19 = pPVar37->userState;
                  iVar23 = Item::get_ItemID(pIVar38,(void *)0x0);
                  if (pUVar19 != (UserState *)0x0) {
                    iVar23 = UserState::GetPropsNumFromBag(pUVar19,iVar23,(void *)0x0);
                    if (iVar23 + iVar17 < 99) {
LAB_00200b6c:
                      pUVar19 = pPVar37->userState;
                      iVar17 = Item::get_Price(pIVar38,(void *)0x0);
                      if (pUVar19 != (UserState *)0x0) {
                        UserState::Buy(pUVar19,iVar17,(void *)0x0);
                        pUVar19 = pPVar37->userState;
                        iVar17 = Item::get_ItemID(pIVar38,(void *)0x0);
                        if (pUVar19 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar39 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar39 != (System_String *)0x0) {
                        pSVar39 = System.String::Replace
                                            (pSVar39,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar40 = PTR_DAT_0127e7f0;
                        pMVar45 = pPVar37->msgUI;
                        iVar17 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar17 = *(int *)puVar40;
                        }
                        if (pMVar45 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar45,pSVar39,*(byte *)(*(int *)(iVar17 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar17 + 0x50) + 0x15),in_stack_fffffb70);
                          if (pPVar37->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar17 = UserState::GetMithril(pUVar19,(void *)0x0);
              iVar23 = Item::get_Mithril(pIVar38,(void *)0x0);
              if (iVar17 < iVar23) {
                pMVar45 = pPVar37->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar39 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar40 = PTR_DAT_0127e7f0;
                iVar17 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar17 = *(int *)puVar40;
                }
                if ((pMVar45 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar45,pSVar39,*(byte *)(*(int *)(iVar17 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar17 + 0x50) + 2),in_stack_fffffb70),
                   pPVar37->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(auStack_468 + 0x10,0xe);
                  (**(code **)auStack_468._20_4_)(auStack_468._16_4_);
LAB_00200b9e:
                  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar40 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_02 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_02,(System_String *)**(undefined4 **)(*(int *)puVar40 + 0x50),
                               (void *)0x0);
                    return;
                  }
                }
              }
              else {
                pUVar19 = pPVar37->userState;
                iVar17 = Item::get_ItemID(pIVar38,(void *)0x0);
                if (pUVar19 != (UserState *)0x0) {
                  iVar17 = UserState::GetNumFromStorage(pUVar19,iVar17 + 1,(void *)0x0);
                  pUVar19 = pPVar37->userState;
                  iVar23 = Item::get_ItemID(pIVar38,(void *)0x0);
                  if (pUVar19 != (UserState *)0x0) {
                    iVar23 = UserState::GetPropsNumFromBag(pUVar19,iVar23,(void *)0x0);
                    if (iVar23 + iVar17 < 99) {
                      pUVar19 = pPVar37->userState;
                      iVar17 = Item::get_Mithril(pIVar38,(void *)0x0);
                      if (pUVar19 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar19,iVar17,(void *)0x0);
                        pUVar19 = pPVar37->userState;
                        iVar17 = Item::get_ItemID(pIVar38,(void *)0x0);
                        if (pUVar19 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar19,iVar17 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar39 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar39 != (System_String *)0x0) {
                        pSVar39 = System.String::Replace
                                            (pSVar39,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar40 = PTR_DAT_0127e7f0;
                        pMVar45 = pPVar37->msgUI;
                        iVar17 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar17 = *(int *)puVar40;
                        }
                        if (pMVar45 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar45,pSVar39,*(byte *)(*(int *)(iVar17 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar17 + 0x50) + 0x15),in_stack_fffffb70);
                          if (pPVar37->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
        if (extraout_r2_09 != (void *)0x1) {
          return;
        }
        if (pPVar37->pageNavImg != (void *)0x0) {
          pUVar25 = pPVar37->selectPropsPageImg;
          bVar1 = pPVar37->curType;
          func_0x00e97d5c(auStack_468 + 0x10,0x1f);
          iVar17 = (**(code **)auStack_468._20_4_)(auStack_468._16_4_,bVar1);
          if (iVar17 != 0) {
            uVar60 = FPToFixed(auVar58._0_8_,0,0,3,0x20);
            func_0x00e97d5c(auStack_468 + 0x10,0x1f);
            pvVar46 = (void *)(**(code **)auStack_468._20_4_)(auStack_468._16_4_,(int)uVar60);
            if ((pvVar46 != (void *)0x0) &&
               (UVar52 = UIImage::get_Rect((UIImage *)auStack_468,pvVar46),
               pUVar25 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar25,UVar52,(void *)auStack_468._0_4_);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar41 = (NavigationMenuUI *)pPVar37->msgUI;
    if (pNVar31 != pNVar41) {
      pvVar46 = pPVar37->categoryTxtBtn;
      if (pvVar46 != (void *)0x0) {
        iVar17 = 4;
        do {
          uVar49 = iVar17 - 4;
          if ((int)*(uint *)((int)pvVar46 + 0xc) <= (int)uVar49) {
            return;
          }
          if (*(uint *)((int)pvVar46 + 0xc) <= uVar49) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar46 + iVar17 * 4) == pNVar31) {
            pvVar46 = pPVar37->categoryTxtBtn;
            if (pvVar46 != (void *)0x0) {
              pUVar25 = pPVar37->selectCategoryImg;
              if (*(uint *)((int)pvVar46 + 0xc) <= uVar49) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar46 = *(void **)((int)pvVar46 + iVar17 * 4);
              if ((pvVar46 != (void *)0x0) &&
                 (UVar52 = UITextButton::get_Rect((UITextButton *)(auStack_488 + 0x10),pvVar46),
                 pUVar25 != (UIImage *)0x0)) {
                uVar24 = 0;
                UIImage::set_Rect(pUVar25,UVar52,(void *)auStack_488._16_4_);
                if (pPVar37->pageNavImg != (void *)0x0) {
                  pUVar25 = pPVar37->selectPropsPageImg;
                  func_0x00e97d5c(auStack_468 + 0x10,0x1f);
                  iVar17 = (**(code **)auStack_468._20_4_)
                                     (auStack_468._16_4_,uVar49,auStack_468._20_4_,
                                      *(code **)auStack_468._20_4_,auStack_488._28_4_,uVar24);
                  if (iVar17 != 0) {
                    func_0x00e97d5c(auStack_468 + 0x10,0x1f);
                    pvVar46 = (void *)(**(code **)auStack_468._20_4_)(auStack_468._16_4_,0);
                    if ((pvVar46 != (void *)0x0) &&
                       (UVar52 = UIImage::get_Rect((UIImage *)auStack_488,pvVar46),
                       pUVar25 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar25,UVar52,(void *)auStack_488._0_4_);
                      SetProps(pPVar37,(byte)uVar49,method_08);
                      return;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar46 = pPVar37->categoryTxtBtn;
          iVar17 = iVar17 + 1;
        } while (pvVar46 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar41 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pMVar45 = (MessageBoxUI *)(uint)*(byte *)&pNVar41->activeMenuImg;
    iVar17 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *piVar27;
    }
    iVar23 = *(int *)(iVar17 + 0x50);
    if (pMVar45 == (MessageBoxUI *)(uint)*(byte *)(iVar23 + 2)) {
LAB_0020069a:
      if (extraout_r2_09 == (void *)0x9) {
        if (pPVar37->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_09 != (void *)0xa) {
          return;
        }
        if (pPVar37->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(auStack_468 + 0x10,0xd);
          (**(code **)auStack_468._20_4_)(auStack_468._16_4_);
          if (pPVar37->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(pPVar37->iapUI,method_04);
            if ((pPVar37->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(pPVar37->iapUI,2,method_09), pPVar37->iapUI != (IAPUI *)0x0)) {
              uVar24 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *piVar27;
      iVar23 = *(int *)(iVar17 + 0x50);
    }
    uVar60 = CONCAT44(iVar23,iVar17);
    if (pMVar45 == (MessageBoxUI *)(uint)*(byte *)(iVar23 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar17 = (int)((ulonglong)uVar60 >> 0x20);
    if (((*(byte *)((int)uVar60 + 0xad) & 1) != 0) && (*(int *)((int)uVar60 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)(*piVar27 + 0x50);
    }
    if (pMVar45 != (MessageBoxUI *)(uint)*(byte *)(iVar17 + 0x15) || extraout_r2_09 != (void *)0x9)
    {
      return;
    }
    if (pPVar37->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar24 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(auStack_468 + 0x10,uVar24);
      (**(code **)auStack_468._20_4_)(auStack_468._16_4_);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar60 = func_0x00e899f0();
  pvVar46 = (void *)uVar60;
  System.Object::_ctor(pvVar46,(void *)0x0);
  *(int *)((int)pvVar46 + 8) = (int)((ulonglong)uVar60 >> 0x20);
  *(undefined1 *)((int)pvVar46 + 0xc) = 0;
  return;
LAB_001fed6a:
  iVar17 = *(int *)puVar3;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar3;
  }
  unaff_r6 = pUVar42;
  if (*(int *)(*(int *)(iVar17 + 0x50) + 0x10) <= (int)pUVar42) {
    unaff_r11 = pUVar51;
    if ((void *)(__this_00->m_ClipRect).m_YMin != (void *)0x0) {
      unaff_r10 = (UISliderProps *)0x0;
      unaff_r11 = (UIScroller *)&UStack_b8.m_ClipRect.m_Height;
      goto LAB_001fef58;
    }
    goto LAB_001ff266;
  }
  unaff_r11 = pUVar51;
  if (pUVar51 == (UIScroller *)0x0) goto LAB_001ff266;
  UVar52 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_f8 + 0x20),(int)pUVar51,0,0,(void *)0xf)
  ;
  UStack_b8._32_8_ = auStack_f8._32_8_;
  UStack_b8.m_ClipRect._4_8_ = auStack_f8._40_8_;
  UVar52.m_XMin = UnityEngine.Rect::get_y(UVar52,&UStack_b8.m_Visible);
  UVar52.m_YMin = (float)extraout_var_03._0_4_;
  UVar52.m_Width = (float)extraout_var_03._4_4_;
  UVar52.m_Height = (float)extraout_var_03._8_4_;
  UnityEngine.Rect::get_height(UVar52,&UStack_b8.m_Visible);
  iVar17 = *(int *)puVar3;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar17 = *(int *)puVar3;
  }
  iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x20);
  unaff_r10 = extraout_r0;
  if (iVar17 == 0) goto LAB_001ff266;
  unaff_d13 = CONCAT44(extraout_r0_00,extraout_r0_00);
  if (*(UIScroller **)(iVar17 + 0xc) <= pUVar42) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar17 = *(int *)(iVar17 + (int)pUVar42 * 4 + 0x10);
  pvVar46 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar46,*(void **)puVar4);
  uVar59 = FloatVectorMult(unaff_d13,0x3f0000003f000000,2,0x20);
  unaff_r10 = (UISliderProps *)0xffffffff;
  iVar17 = iVar17 * 0x18 + -0x18;
  uVar60 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
  uVar59 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar59,2);
  uVar60 = FloatVectorMult(uVar60,0x3f0000003f000000,2,0x20);
  unaff_d11 = (UnityEngine_Vector2)FloatVectorAdd(uVar59,uVar60,2);
  while( true ) {
    iVar17 = *(int *)puVar3;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar17 = *(int *)puVar3;
    }
    iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x20);
    unaff_r6 = pUVar42;
    unaff_r11 = pUVar51;
    if (iVar17 == 0) goto LAB_001ff266;
    if (*(UIScroller **)(iVar17 + 0xc) <= pUVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r10 = (UISliderProps *)((int)&unaff_r10->klass + 1);
    if (*(int *)(iVar17 + (int)pUVar42 * 4 + 0x10) <= (int)unaff_r10) break;
    pUVar25 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar40);
    __this_04.m_YMin = (float)extraout_var_04._0_4_;
    __this_04.m_Width = (float)extraout_var_04._4_4_;
    __this_04.m_Height = (float)extraout_var_04._8_4_;
    __this_04.m_XMin = extraout_s0;
    UIImage::_ctor(pUVar25,(void *)0x0);
    if (pUVar25 == (UIImage *)0x0) goto LAB_001ff266;
    UIImage::AddObject(pUVar25,(UnitUI *)pUVar51,0,0xf,(void *)0x0);
    method_00 = &UStack_b8.m_Visible;
    __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_00);
    __this_05.m_YMin = (float)extraout_var_05._0_4_;
    __this_05.m_Width = (float)extraout_var_05._4_4_;
    __this_05.m_Height = (float)extraout_var_05._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_06._0_4_;
    __this_06.m_Width = (float)extraout_var_06._4_4_;
    __this_06.m_Height = (float)extraout_var_06._8_4_;
    uVar60 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0xbf000000bf000000,2,0x20);
    unaff_d13 = FloatVectorAdd(unaff_d11,uVar60,2);
    __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,method_00);
    __this_07.m_YMin = (float)extraout_var_07._0_4_;
    __this_07.m_Width = (float)extraout_var_07._4_4_;
    __this_07.m_Height = (float)extraout_var_07._8_4_;
    __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,method_00);
    __this_08.m_YMin = (float)extraout_var_08._0_4_;
    __this_08.m_Width = (float)extraout_var_08._4_4_;
    __this_08.m_Height = (float)extraout_var_08._8_4_;
    auStack_f8._16_8_ = auVar57._0_8_;
    auStack_f8._24_8_ = auVar57._8_8_;
    UnityEngine.Rect::_ctor(__this_08,left,top,width_00,height,auStack_f8 + 0x10);
    UIImage::set_Rect(pUVar25,__this_08,(void *)auStack_f8._16_4_);
    unaff_r6 = extraout_r0_03;
    unaff_r11 = extraout_r0_01;
    if (pvVar46 == (void *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0x16);
    (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pUVar25);
    unaff_d11 = (UnityEngine_Vector2)FloatVectorAdd(unaff_d11,0xc1c00000c1c00000,2);
  }
  if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff266;
  func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0x16);
  (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pvVar46);
  pUVar42 = (UIScroller *)((int)&pUVar42->klass + 1);
  goto LAB_001fed6a;
LAB_001fef58:
  func_0x00e97d5c(unaff_r11,0x14);
  iVar17 = (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height);
  if (iVar17 <= (int)unaff_r10) {
    pUVar30 = (UISliderProps *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efcc);
    UISliderProps::_ctor(pUVar30,(void *)0x0);
    (__this_00->m_ClipRect).m_Height = (float)pUVar30;
    if (pUVar30 != (UISliderProps *)0x0) {
      UISliderProps::Create(pUVar30,(UnitUI *)pUVar51,(void *)0x0);
      SetProps((PropsStoreUI *)__this_00,*(byte *)&__this_00->m_Controls,method_06);
      pUVar20 = __this_00->m_Parent;
      pUVar21 = extraout_r2_03;
      if (pUVar20 != (UIStateManager *)0x0) {
        pUVar21 = pUVar20->m_UIManager;
      }
      unaff_r6 = pUVar51;
      if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
        pUVar30 = (UISliderProps *)(__this_00->m_ClipRect).m_Height;
        func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
        (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pUVar30);
        pUVar25 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar40);
        UIImage::_ctor(pUVar25,(void *)0x0);
        (__this_00->m_ClipRect).m_Width = (float)pUVar25;
        if ((pUVar25 != (UIImage *)0x0) &&
           (UIImage::AddObject(pUVar25,(UnitUI *)pUVar51,0,0x10,(void *)0x0),
           (void *)(__this_00->m_ClipRect).m_YMin != (void *)0x0)) {
          pUVar25 = (UIImage *)(__this_00->m_ClipRect).m_Width;
          bVar1 = *(byte *)&__this_00->m_Controls;
          func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0x1f);
          iVar17 = (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,bVar1);
          if (iVar17 != 0) {
            func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0x1f);
            pvVar46 = (void *)(**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,0);
            if ((pvVar46 != (void *)0x0) &&
               (UVar52 = UIImage::get_Rect((UIImage *)auStack_f8,pvVar46), pUVar25 != (UIImage *)0x0
               )) {
              UIImage::set_Rect(pUVar25,UVar52,(void *)auStack_f8._0_4_);
              pUVar20 = __this_00->m_Parent;
              pUVar21 = extraout_r2_04;
              if (pUVar20 != (UIStateManager *)0x0) {
                pUVar21 = pUVar20->m_UIManager;
              }
              if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
                pUVar25 = (UIImage *)(__this_00->m_ClipRect).m_Width;
                func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pUVar25);
                pUVar20 = __this_00->m_Parent;
                pNVar31 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                UIPanelX::_ctor((UIPanelX *)pNVar31,(void *)0x0);
                pNVar31->stateMgr = pUVar20;
                (__this_00->m_Rect).m_Width = (float)pNVar31;
                if ((pNVar31 != (NavigationMenuUI *)0x0) &&
                   (NavigationMenuUI::Create(pNVar31,method_02),
                   (NavigationMenuUI *)(__this_00->m_Rect).m_Width != (NavigationMenuUI *)0x0)) {
                  func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0xe);
                  (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height);
                  pUVar20 = __this_00->m_Parent;
                  pUVar21 = extraout_r2_05;
                  if (pUVar20 != (UIStateManager *)0x0) {
                    pUVar21 = pUVar20->m_UIPopupManager;
                  }
                  if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
                    pNVar31 = (NavigationMenuUI *)(__this_00->m_Rect).m_Width;
                    func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                    (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pNVar31);
                    pUVar20 = __this_00->m_Parent;
                    pMVar45 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                    UIPanelX::_ctor((UIPanelX *)pMVar45,(void *)0x0);
                    pMVar45->stateMgr = pUVar20;
                    __this_00->m_propsIcons = pMVar45;
                    if ((pMVar45 != (MessageBoxUI *)0x0) &&
                       (MessageBoxUI::Create(pMVar45,method_03),
                       __this_00->m_propsIcons != (MessageBoxUI *)0x0)) {
                      func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,0xd);
                      (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height);
                      pUVar20 = __this_00->m_Parent;
                      pUVar21 = extraout_r2_06;
                      if (pUVar20 != (UIStateManager *)0x0) {
                        pUVar21 = pUVar20->m_UIPopupManager;
                      }
                      if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
                        pMVar45 = __this_00->m_propsIcons;
                        func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                        (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,pMVar45);
                        pUVar20 = __this_00->m_Parent;
                        __this_01 = (IAPUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
                        IAPUI::_ctor(__this_01,pUVar20,method_07);
                        __this_00->m_drawPropsIcons = __this_01;
                        pUVar20 = __this_00->m_Parent;
                        pUVar21 = extraout_r2_07;
                        if (pUVar20 != (UIStateManager *)0x0) {
                          pUVar21 = pUVar20->m_UIPopupManager;
                        }
                        if (pUVar20 != (UIStateManager *)0x0 && pUVar21 != (UIManager *)0x0) {
                          func_0x00e97d5c(&UStack_b8.m_ClipRect.m_Height,6);
                          (**(code **)UStack_b8.m_SpriteSet)
                                    (UStack_b8.m_ClipRect.m_Height,__this_01);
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
    goto LAB_001ff266;
  }
  if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff26a;
  iVar17 = 0;
  while( true ) {
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar23 = (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,unaff_r10);
    if (iVar23 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x14);
    iVar23 = (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height);
    if (iVar23 <= iVar17) break;
    pUVar20 = __this_00->m_Parent;
    pvVar46 = extraout_r2_02;
    if (pUVar20 != (UIStateManager *)0x0) {
      pvVar46 = (void *)(__this_00->m_ClipRect).m_YMin;
    }
    if (pUVar20 == (UIStateManager *)0x0 || pvVar46 == (void *)0x0) goto LAB_001ff266;
    pUVar21 = pUVar20->m_UIManager;
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar23 = (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,unaff_r10);
    if (iVar23 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x1f);
    unaff_r6 = (UIScroller *)
               (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,iVar17);
    if (pUVar21 == (UIManager *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,6,pUVar21);
    (**(code **)UStack_b8.m_SpriteSet)(UStack_b8.m_ClipRect.m_Height,unaff_r6);
    iVar17 = iVar17 + 1;
    if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff26a;
  }
  unaff_r10 = (UISliderProps *)((int)&unaff_r10->klass + 1);
  if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff266;
  goto LAB_001fef58;
LAB_001ff860:
  auStack_214._52_4_ = (System_Collections_ArrayList *)0x0;
  unaff_r6 = (UIScroller *)auStack_214;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar51 = (UIScroller *)(auStack_284 + 0x10);
  pUVar42 = pUVar50;
  if (*(int *)(auStack_214._28_4_ + 0xc) <= (int)auStack_214._48_4_) goto LAB_0020015c;
  props = *(UIScroller **)(auStack_214._8_4_ + 0x30);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  auStack_214._56_4_ = func_0x00e919f4(pUVar50->klass);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::_ctor
            ((UISliderProps_UIPropsBoxIcon *)auStack_214._56_4_,(UISliderProps *)props,(void *)0x0);
  if ((uint)*(float *)(auStack_214._28_4_ + 0xc) <= (uint)auStack_214._48_4_) {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  auStack_214._36_4_ = *(float *)(auStack_214._32_4_ + auStack_214._48_4_ * 4);
  if (*(UserState **)(auStack_214._8_4_ + 0xc) == (UserState *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  pvVar46 = UserState::GetItem(*(UserState **)(auStack_214._8_4_ + 0xc),(void *)0x0);
  if (pvVar46 == (void *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  auStack_214._40_4_ = (**(code **)auStack_214._4_4_)(auStack_214._0_4_,auStack_214._36_4_);
  pUVar25 = (UIImage *)0x0;
  if ((UIScroller *)auStack_214._56_4_ != (UIScroller *)0x0) {
    pUVar25 = *(UIImage **)(auStack_214._56_4_ + 0x40);
  }
  if ((UIScroller *)auStack_214._56_4_ == (UIScroller *)0x0 || pUVar25 == (UIImage *)0x0)
  goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar25,(UnitUI *)auStack_214._12_4_,0,7,(void *)0x0);
  props = *(UIScroller **)(auStack_214._56_4_ + 0x40);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::GetObjectRect((UIImage *)pUVar51,props);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar52,(void *)auStack_284._16_4_);
  pUVar25 = (UIImage *)((UnityEngine_Color *)(auStack_214._56_4_ + 0x48))->r;
  if (pUVar25 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar25,(UnitUI *)auStack_214._12_4_,0,0xc,(void *)0x0);
  pUVar25 = (UIImage *)((UnityEngine_Color *)(auStack_214._56_4_ + 0x48))->r;
  props = (UIScroller *)0x0;
  if (pUVar25 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::GetObjectRect((UIImage *)auStack_284,pUVar25);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect(pUVar25,UVar52,(void *)auStack_284._0_4_);
  props = *(UIScroller **)(auStack_214._56_4_ + 0x4c);
  if ((Item *)auStack_214._40_4_ == (Item *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  iVar17 = Item::get_ItemID((Item *)auStack_214._40_4_,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject((UIImage *)props,(UnitUI *)auStack_214._16_4_,1,iVar17 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_214._56_4_ + 0x4c);
  pvVar46 = (void *)((UnityEngine_Color *)(auStack_214._56_4_ + 0x48))->r;
  if (pvVar46 == (void *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::get_Rect((UIImage *)(auStack_2a4 + 0x10),pvVar46);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar52,(void *)auStack_2a4._16_4_);
  if (*(UIButtonBase **)(auStack_214._56_4_ + 0x44) == (UIButtonBase *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            (*(UIButtonBase **)(auStack_214._56_4_ + 0x44),0,(UnitUI *)auStack_214._12_4_,0,0xb,
             (void *)0x0);
  if (*(UIButtonBase **)(auStack_214._56_4_ + 0x44) == (UIButtonBase *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            (*(UIButtonBase **)(auStack_214._56_4_ + 0x44),1,(UnitUI *)auStack_214._12_4_,0,10,
             (void *)0x0);
  __this_03 = *(UINumericButton **)(auStack_214._56_4_ + 0x44);
  props = (UIScroller *)0x0;
  if (__this_03 == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2a4,(int)__this_03,(void *)0x0);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::set_Rect(__this_03,UVar52,(void *)auStack_2a4._0_4_);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  iVar17 = Item::get_Mithril((Item *)auStack_214._40_4_,(void *)0x0);
  props = *(UIScroller **)(auStack_214._56_4_ + 0x44);
  if (iVar17 == 0) {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    pvStack_2a8 = (void *)Item::get_Price((Item *)auStack_214._40_4_,(void *)0x0);
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    pUVar51 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar3,&pvStack_2a8);
    normalColor.g = (float)extraout_var_11._0_4_;
    normalColor.b = (float)extraout_var_11._4_4_;
    normalColor.a = (float)extraout_var_11._8_4_;
    normalColor.r = extraout_s0_01;
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_214._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_12._0_4_;
      normalColor.b = (float)extraout_var_12._4_4_;
      normalColor.a = (float)extraout_var_12._8_4_;
    }
    puVar34 = (undefined4 *)puVar13;
  }
  else {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    fStack_2ac = (float)Item::get_Mithril((Item *)auStack_214._40_4_,(void *)0x0);
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    pUVar51 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar3,&fStack_2ac);
    normalColor.g = (float)extraout_var_09._0_4_;
    normalColor.b = (float)extraout_var_09._4_4_;
    normalColor.a = (float)extraout_var_09._8_4_;
    normalColor.r = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_214._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_10._0_4_;
      normalColor.b = (float)extraout_var_10._4_4_;
      normalColor.a = (float)extraout_var_10._8_4_;
    }
    puVar34 = (undefined4 *)puVar15;
  }
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  pSVar39 = System.String::Concat((void *)0x0,(void *)*puVar34,pUVar51,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::SetNumeric
            ((UINumericButton *)props,(UnitUI *)auStack_214._20_4_,1,pSVar39,normalColor.r,
             (void *)0xc0a00000);
  pUVar42 = *(UIScroller **)(auStack_214._56_4_ + 0x44);
  iVar17 = *(int *)puVar7;
  uVar24 = extraout_s4_01;
  uVar47 = extraout_s5_01;
  uVar56 = extraout_s6_01;
  fVar44 = extraout_s7_01;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    normalColor.r = (float)func_0x00e97f1c();
    normalColor.g = (float)extraout_var_13._0_4_;
    normalColor.b = (float)extraout_var_13._4_4_;
    normalColor.a = (float)extraout_var_13._8_4_;
    iVar17 = *(int *)puVar7;
    uVar24 = extraout_s4_02;
    uVar47 = extraout_s5_02;
    uVar56 = extraout_s6_02;
    fVar44 = extraout_s7_02;
  }
  if (pUVar42 == (UIScroller *)0x0) goto LAB_0020027c;
  iVar17 = *(int *)(iVar17 + 0x50);
  unaff_r6 = *(UIScroller **)(iVar17 + 0x120);
  pUVar51 = *(UIScroller **)(iVar17 + 0xf8);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  pressedColor_00.g = (float)uVar47;
  pressedColor_00.r = (float)uVar24;
  pressedColor_00.b = (float)uVar56;
  pressedColor_00.a = fVar44;
  UINumericButton::SetTextColor
            ((UINumericButton *)pUVar42,normalColor,pressedColor_00,*(void **)(iVar17 + 0x114));
  pUVar25 = *(UIImage **)(auStack_214._56_4_ + 0x50);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  iVar17 = Item::get_ItemID((Item *)auStack_214._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (pUVar25 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar25,(UnitUI *)auStack_214._12_4_,1,iVar17 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_214._56_4_ + 0x50);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::GetObjectRect((UIImage *)(auStack_2cc + 0x10),props);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar52,(void *)auStack_2cc._16_4_);
  if (*(void **)(auStack_214._56_4_ + 0x50) == (void *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::get_Rect((UIImage *)auStack_2cc,*(void **)(auStack_214._56_4_ + 0x50));
  pvStack_244 = (void *)auStack_2cc._0_4_;
  pvStack_240 = (void *)auStack_2cc._4_4_;
  pvStack_23c = (void *)auStack_2cc._8_4_;
  pUStack_238 = (UIScroller *)auStack_2cc._12_4_;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_width(UVar52,&pvStack_244);
  uVar60 = FPToFixed(CONCAT44(extraout_r0_04,extraout_r0_04),0,0,3,0x20);
  *(float *)(auStack_214._56_4_ + 0x58) = (float)uVar60;
  props = (UIScroller *)auStack_2cc;
  if (*(void **)(auStack_214._56_4_ + 0x50) == (void *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::get_Rect((UIImage *)(auStack_2ec + 0x10),*(void **)(auStack_214._56_4_ + 0x50));
  pvStack_254 = (void *)auStack_2ec._16_4_;
  pvStack_250 = pvStack_2d8;
  pvStack_24c = pvStack_2d4;
  pUStack_248 = pUStack_2d0;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar52,&pvStack_254);
  uVar60 = FPToFixed(CONCAT44(extraout_r0_05,extraout_r0_05),0,0,3,0x20);
  ((UnityEngine_Vector2 *)(auStack_214._56_4_ + 0x5c))->x = (float)uVar60;
  iVar23 = *(int *)(auStack_214._8_4_ + 0x38);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  iVar17 = Item::get_ItemID((Item *)auStack_214._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (iVar23 == 0) goto LAB_0020027c;
  pUVar51 = (UIScroller *)(iVar17 + -0x51);
  if (*(UIScroller **)(iVar23 + 0xc) <= pUVar51) {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  uVar24 = auStack_214._12_4_;
  props = *(UIScroller **)(iVar23 + (int)pUVar51 * 4 + 0x10);
  if (*(FrUIText **)(auStack_214._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_214._56_4_ + 0x54),0,(void *)0x0);
  pUVar51 = (UIScroller *)0x0;
  if ((UnitUI *)uVar24 == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar51 = *(UIScroller **)(auStack_214._56_4_ + 0x54);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  value_00 = UnitUI::GetModulePositionRect((UnitUI *)auStack_2ec,auStack_214._12_4_,0,0,(void *)0xd)
  ;
  if (pUVar51 == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_Rect((FrUIText *)pUVar51,value_00,(void *)auStack_2ec._0_4_);
  if (*(ItemEffect **)(auStack_214._40_4_ + 8) == (ItemEffect *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  pvVar46 = ItemEffect::GetEffect(*(ItemEffect **)(auStack_214._40_4_ + 8),(void *)0x0);
  if (pvVar46 == (void *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_2fc,pvVar46);
  pvStack_224 = pvStack_2fc;
  pvStack_220 = pvStack_2f8;
  pvStack_21c = pvStack_2f4;
  pUStack_218 = pUStack_2f0;
  while( true ) {
    auStack_214._68_4_ = (UIScroller *)0x16;
    auStack_214._44_4_ = props;
    bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&pvStack_224,*(void **)puVar8);
    props = (UIScroller *)auStack_214._44_4_;
    if (!bVar16) break;
    auStack_214._68_4_ = (UIScroller *)0x17;
    pUVar35 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_224,*(void **)puVar9);
    iVar17 = *(int *)puVar5;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      auStack_214._68_4_ = (UIScroller *)0x1;
      value_00.m_XMin = (float)func_0x00e97f1c();
      value_00.m_YMin = (float)extraout_var_14._0_4_;
      value_00.m_Width = (float)extraout_var_14._4_4_;
      value_00.m_Height = (float)extraout_var_14._8_4_;
      iVar17 = *(int *)puVar5;
    }
    pSStack_350 = (System_String *)**(undefined4 **)(iVar17 + 0x50);
    pIVar38 = (Item *)auStack_214._40_4_;
    if (pUVar35 == (UnityEngine_GUILayoutEntry *)0x0) {
      auStack_214._60_4_ = auStack_214._44_4_;
      auStack_214._68_4_ = (UIScroller *)0x2;
      pIVar38 = (Item *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_22._0_4_;
      value_00.m_Width = (float)extraout_var_22._4_4_;
      value_00.m_Height = (float)extraout_var_22._8_4_;
      value_00.m_XMin = extraout_s0_03;
      pSStack_350 = extraout_r2_08;
    }
    pIVar36 = pIVar38->itemEffect;
    if (pIVar36 == (ItemEffect *)0x0) {
      auStack_214._60_4_ = auStack_214._44_4_;
      auStack_214._68_4_ = (UIScroller *)0x3;
      pIVar36 = (ItemEffect *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_23._0_4_;
      value_00.m_Width = (float)extraout_var_23._4_4_;
      value_00.m_Height = (float)extraout_var_23._8_4_;
      value_00.m_XMin = extraout_s0_04;
    }
    auStack_214._68_4_ = (UIScroller *)0x4;
    bVar16 = ItemEffect::HasSign(pIVar36,(int)pUVar35->minWidth,(void *)0x0);
    if ((bVar16) && (value_00.m_XMin = pUVar35->maxWidth, 0.0 < value_00.m_XMin)) {
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_214._68_4_ = (UIScroller *)0x5;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_15._0_4_;
        value_00.m_Width = (float)extraout_var_15._4_4_;
        value_00.m_Height = (float)extraout_var_15._8_4_;
      }
      auStack_214._68_4_ = (UIScroller *)0x6;
      pSStack_350 = System.String::Concat
                              ((void *)0x0,pSStack_350,*(System_String **)puVar12,(void *)0x0);
    }
    pIVar36 = *(ItemEffect **)(auStack_214._40_4_ + 8);
    if (pIVar36 == (ItemEffect *)0x0) {
      auStack_214._60_4_ = auStack_214._44_4_;
      auStack_214._68_4_ = (UIScroller *)0x7;
      pIVar36 = (ItemEffect *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_24._0_4_;
      value_00.m_Width = (float)extraout_var_24._4_4_;
      value_00.m_Height = (float)extraout_var_24._8_4_;
      value_00.m_XMin = extraout_s0_05;
    }
    auStack_214._68_4_ = (UIScroller *)0x8;
    bVar16 = ItemEffect::IsPercetage(pIVar36,(int)pUVar35->minWidth,(void *)0x0);
    auVar57._0_4_ = pUVar35->maxWidth;
    if (bVar16) {
      auVar53._4_12_ = value_00._4_12_;
      auVar53._0_4_ = 0x42c80000;
      uVar60 = FloatVectorMult(auVar57._0_8_,auVar53._0_8_,2,0x20);
      fStack_300 = (float)uVar60;
      auStack_214._68_4_ = (UIScroller *)0x9;
      pvVar46 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_300);
      value_00.m_YMin = (float)extraout_var_16._0_4_;
      value_00.m_Width = (float)extraout_var_16._4_4_;
      value_00.m_Height = (float)extraout_var_16._8_4_;
      value_00.m_XMin = extraout_s0_02;
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_214._68_4_ = (UIScroller *)0xa;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_17._0_4_;
        value_00.m_Width = (float)extraout_var_17._4_4_;
        value_00.m_Height = (float)extraout_var_17._8_4_;
      }
      auStack_214._68_4_ = (UIScroller *)0xb;
      pSStack_350 = System.String::Concat
                              ((void *)0x0,pSStack_350,pvVar46,*(void **)puVar14,(void *)0x0);
    }
    else {
      iVar17 = *(int *)puVar6;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        auStack_214._68_4_ = (UIScroller *)0xc;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_18._0_4_;
        value_00.m_Width = (float)extraout_var_18._4_4_;
        value_00.m_Height = (float)extraout_var_18._8_4_;
      }
      auStack_214._68_4_ = (UIScroller *)0xd;
      pSVar39 = System.Convert::ToString((void *)0x0,value_00.m_XMin,auVar57._0_4_);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_214._68_4_ = (UIScroller *)0xe;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_19._0_4_;
        value_00.m_Width = (float)extraout_var_19._4_4_;
        value_00.m_Height = (float)extraout_var_19._8_4_;
      }
      auStack_214._68_4_ = (UIScroller *)0xf;
      pSStack_350 = System.String::Concat((void *)0x0,pSStack_350,pSVar39,(void *)0x0);
    }
    iVar17 = *(int *)puVar7;
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      auStack_214._68_4_ = (UIScroller *)0x10;
      value_00.m_XMin = (float)func_0x00e97f1c();
      value_00.m_YMin = (float)extraout_var_20._0_4_;
      value_00.m_Width = (float)extraout_var_20._4_4_;
      value_00.m_Height = (float)extraout_var_20._8_4_;
      iVar17 = *(int *)puVar7;
    }
    iVar17 = *(int *)(*(int *)(iVar17 + 0x50) + 0x2a4);
    if (iVar17 == 0) {
      auStack_214._60_4_ = auStack_214._44_4_;
      auStack_214._68_4_ = (UIScroller *)0x11;
      value_00.m_XMin = (float)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_25._0_4_;
      value_00.m_Width = (float)extraout_var_25._4_4_;
      value_00.m_Height = (float)extraout_var_25._8_4_;
      iVar17 = extraout_r1;
    }
    fVar44 = pUVar35->minWidth;
    if ((uint)*(float *)(iVar17 + 0xc) <= (uint)fVar44) {
      auStack_214._68_4_ = (UIScroller *)0x12;
      func_0x00e89b48();
      auStack_214._68_4_ = (UIScroller *)0x13;
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_21._0_4_;
      value_00.m_Width = (float)extraout_var_21._4_4_;
      value_00.m_Height = (float)extraout_var_21._8_4_;
    }
    if ((UIScroller *)auStack_214._44_4_ == (UIScroller *)0x0) {
      auStack_214._60_4_ = (UIScroller *)0x0;
      auStack_214._68_4_ = (UIScroller *)0x14;
      value_00.m_XMin = (float)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_26._0_4_;
      value_00.m_Width = (float)extraout_var_26._4_4_;
      value_00.m_Height = (float)extraout_var_26._8_4_;
      iVar17 = extraout_r1_00;
    }
    auStack_214._68_4_ = (UIScroller *)0x15;
    props = (UIScroller *)
            System.String::Replace
                      ((System_String *)auStack_214._44_4_,
                       *(System_String **)(iVar17 + (int)fVar44 * 4 + 0x10),pSStack_350,(void *)0x0)
    ;
  }
  unaff_r6 = (UIScroller *)0x3eb;
  pUVar51 = (UIScroller *)0xffffffff;
  auStack_320._16_4_ = pvStack_224;
  auStack_320._20_4_ = pvStack_220;
  auStack_320._24_4_ = pvStack_21c;
  auStack_320._28_4_ = pUStack_218;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  iVar17 = func_0x00e91990(*(undefined4 *)puVar10);
  pUVar42 = (UIScroller *)auStack_214;
  unaff_r10 = pUStack_36c;
  if (iVar17 == 0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d9c((UIScroller *)auStack_214,0,*(undefined4 *)puVar40);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_214._4_4_)(auStack_214._0_4_);
  iVar17 = *(int *)puVar7;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar17 = *(int *)puVar7;
  }
  pUVar42 = *(UIScroller **)(*(int *)(iVar17 + 0x50) + 0x2a8);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  unaff_r6 = (UIScroller *)Item::get_Duration((Item *)auStack_214._40_4_,(void *)0x0);
  iVar17 = *(int *)puVar6;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
  }
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  pSVar39 = System.Convert::ToString((void *)0x0,(int)unaff_r6,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  props = (UIScroller *)
          System.String::Replace
                    ((System_String *)props,(System_String *)pUVar42,pSVar39,(void *)0x0);
  if (*(FrUIText **)(auStack_214._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_214._56_4_ + 0x54),0,(void *)0x0);
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar51 = *(UIScroller **)(auStack_214._56_4_ + 0x54);
  if (pUVar51 == (UIScroller *)0x0) goto LAB_0020027c;
  unaff_r6 = (UIScroller *)auStack_320;
  pvVar46 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x154);
  pUVar42 = *(UIScroller **)(*(int *)(*(int *)puVar7 + 0x50) + 0x160);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = FrUIText::get_Rect((FrUIText *)unaff_r6,pUVar51);
  pvStack_264 = (void *)auStack_320._0_4_;
  pvStack_260 = (void *)auStack_320._4_4_;
  pvStack_25c = (void *)auStack_320._8_4_;
  pUStack_258 = (UIScroller *)auStack_320._12_4_;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  color.r = UnityEngine.Rect::get_width(UVar52,&pvStack_264);
  color.g = (float)extraout_var_27._0_4_;
  color.b = (float)extraout_var_27._4_4_;
  color.a = (float)extraout_var_27._8_4_;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  FrUIText::Set((FrUIText *)pUVar51,*(System_String **)puVar11,(System_String *)props,color,width,
                pvVar46);
  if (*(UIScroller **)(auStack_214._56_4_ + 0x44) == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)*(UIScroller **)(auStack_214._56_4_ + 0x44),auStack_214._36_4_,
                    (void *)0x0);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)auStack_214._56_4_,auStack_214._36_4_,(void *)0x0);
  uVar24 = auStack_214._56_4_;
  unaff_r6 = (UIScroller *)auStack_214;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar42 = pUVar50;
  if (*(void **)(auStack_214._56_4_ + 0x40) == (void *)0x0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UIImage::get_Rect((UIImage *)(auStack_340 + 0x10),*(void **)(auStack_214._56_4_ + 0x40));
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::set_Rect
            ((UISliderProps_UIPropsBoxIcon *)uVar24,UVar52,(void *)auStack_340._16_4_);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,uVar24);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_214._4_4_)(auStack_214._0_4_);
  pUVar48 = (UIScroller *)auStack_214._56_4_;
  props = (UIScroller *)uVar24;
  pUVar51 = (UIScroller *)uVar24;
  if (*(int *)(auStack_214._8_4_ + 0x30) == 0) goto LAB_0020027c;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_214._4_4_)(auStack_214._0_4_,pUVar48);
  auStack_214._48_4_ = auStack_214._48_4_ + 1;
  goto LAB_001ff860;
LAB_0020015c:
  props = pUVar48;
  if ((UnitUI *)auStack_214._12_4_ == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar48 = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0x2;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UVar52 = UnitUI::GetModulePositionRect((UnitUI *)auStack_340,auStack_214._12_4_,0,0,(void *)0x2);
  pvStack_234 = (void *)auStack_340._0_4_;
  pvStack_230 = (void *)auStack_340._4_4_;
  pvStack_22c = (void *)auStack_340._8_4_;
  pUStack_228 = (UIScroller *)auStack_340._12_4_;
  pUVar51 = unaff_r6;
  if (*(UISliderProps **)(auStack_214._8_4_ + 0x30) == (UISliderProps *)0x0) goto LAB_002002a2;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps::SetClipRect
            (*(UISliderProps **)(auStack_214._8_4_ + 0x30),UVar52,(void *)auStack_340._0_4_);
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar52,&pvStack_234);
  puVar40 = PTR_DAT_0127cb44;
  unaff_r10 = *(UISliderProps **)(auStack_214._8_4_ + 0x30);
  iVar17 = *(int *)PTR_DAT_0127cb44;
  uVar24 = extraout_s4_03;
  uVar47 = extraout_s5_03;
  uVar56 = extraout_s6_03;
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar17 = *(int *)puVar40;
    uVar24 = extraout_s4_04;
    uVar47 = extraout_s5_04;
    uVar56 = extraout_s6_04;
  }
  unaff_r6 = *(UIScroller **)(*(int *)(iVar17 + 0x50) + 0x20);
  props = (UIScroller *)auStack_340;
  pUVar51 = pUVar48;
  pUVar42 = extraout_r0_06;
  if (unaff_r6 == (UIScroller *)0x0) goto LAB_0020027c;
  if ((UIScroller *)unaff_r6->m_Id <= (uint)auStack_214._24_4_) {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
    uVar24 = extraout_s4_05;
    uVar47 = extraout_s5_05;
    uVar56 = extraout_s6_05;
  }
  pUVar48 = pUStack_228;
  pUVar51 = (UIScroller *)0xffffffff;
  pUVar42 = extraout_r0_06;
  if (unaff_r10 == (UISliderProps *)0x0) goto LAB_0020027c;
  auVar54._12_4_ = extraout_r0_06;
  auVar54._8_4_ = extraout_r0_06;
  auVar54._0_8_ = 0x4040000040400000;
  pUVar50 = (UIScroller *)0xffffffff;
  auVar55._4_12_ = auVar54._4_12_;
  auVar55._0_4_ = (float)extraout_r0_06 / 3.0;
  pUVar51 = (UIScroller *)0x0;
  auStack_214._68_4_ = (UIScroller *)0xffffffff;
  iVar17 = (int)(&(unaff_r6->m_Rect).m_XMin)[auStack_214._24_4_] + -1;
  uVar60 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
  uVar60 = FloatVectorMult(auVar55._0_8_,uVar60,2,0x20);
  rct.m_XMin = (undefined4)((ulonglong)uVar60 >> 0x20);
  rct.m_YMin = (float)uVar24;
  rct.m_Height = (float)uVar56;
  rct.m_Width = (float)uVar47;
  UISliderProps::SetScroller(unaff_r10,auVar55._0_4_,3.0,(float)uVar60,rct,(void *)0x0);
  if (*(UISliderProps **)(auStack_214._8_4_ + 0x30) != (UISliderProps *)0x0) {
    auStack_214._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::SetSelection(*(UISliderProps **)(auStack_214._8_4_ + 0x30),0,(void *)0x0);
    __Unwind_SjLj_Unregister(auStack_214 + 0x40);
    return;
  }
  goto LAB_002002a8;
}



// void PropsStoreUI__Close (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x1fa630

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Close(PropsStoreUI *__this,void *method)

{
  bool *method_00;
  byte bVar1;
  UITouchInner touch;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  undefined1 auVar2 [12];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  bool bVar16;
  UIStateManager *pUVar17;
  UIManager *pUVar18;
  UISliderProps *__this_00;
  undefined4 uVar19;
  Res2DManager *pRVar20;
  UIImage *pUVar21;
  NavigationBarUI *pNVar22;
  int iVar23;
  int *piVar24;
  UITextButton *pUVar25;
  int iVar26;
  UIButtonBase *pUVar27;
  UISliderProps *extraout_r0;
  undefined4 extraout_r0_00;
  UIScroller *extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *extraout_r0_03;
  UISliderProps *pUVar28;
  NavigationMenuUI *pNVar29;
  IAPUI *__this_01;
  UIControl *pUVar30;
  float *pfVar31;
  undefined4 *puVar32;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UnityEngine_GUILayoutEntry *pUVar33;
  ItemEffect *pIVar34;
  UIScroller *extraout_r0_06;
  PropsStoreUI *pPVar35;
  GameApp *__this_02;
  UserState *pUVar36;
  Item *pIVar37;
  System_String *pSVar38;
  AudioManager *__this_03;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r1;
  int extraout_r1_00;
  undefined *puVar39;
  float extraout_r1_01;
  NavigationMenuUI *pNVar40;
  void *method_04;
  void *method_05;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  void *extraout_r2_02;
  void *method_06;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  void *method_07;
  UIManager *extraout_r2_07;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *method_08;
  void *method_09;
  undefined4 extraout_r3;
  void *pvVar41;
  UIScroller *pUVar42;
  void *pvVar43;
  UIScroller *props;
  UINumericButton *__this_04;
  float fVar44;
  MessageBoxUI *pMVar45;
  undefined4 uVar46;
  UIScroller *pUVar47;
  uint uVar48;
  UIScroller *unaff_r6;
  UIScroller *pUVar49;
  UISliderProps *unaff_r10;
  UIScroller *unaff_r11;
  UIScroller *pUVar50;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Rect UVar51;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  float extraout_s0_01;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color normalColor;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Color color;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float left;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float width;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float top;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar55;
  float width_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float extraout_s7_01;
  float extraout_s7_02;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined8 unaff_d10;
  UnityEngine_Vector2 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar58;
  undefined8 uVar59;
  UnityEngine_Rect rct;
  void *in_stack_fffffb80;
  undefined1 auStack_478 [32];
  undefined1 auStack_458 [36];
  UISliderProps *pUStack_434;
  UIScroller *pUStack_430;
  float fStack_42c;
  float fStack_428;
  UIScroller *pUStack_424;
  undefined1 *****pppppuStack_420;
  undefined4 uStack_41c;
  float fStack_418;
  undefined4 *puStack_414;
  float fStack_410;
  UIScroller *pUStack_40c;
  undefined1 ****ppppuStack_408;
  undefined4 uStack_404;
  undefined1 ***pppuStack_3b8;
  undefined4 uStack_3b4;
  UISliderProps *pUStack_35c;
  System_String *pSStack_340;
  undefined1 auStack_330 [32];
  undefined1 auStack_310 [32];
  float fStack_2f0;
  void *pvStack_2ec;
  void *pvStack_2e8;
  void *pvStack_2e4;
  UIScroller *pUStack_2e0;
  undefined1 auStack_2dc [20];
  void *pvStack_2c8;
  void *pvStack_2c4;
  UIScroller *pUStack_2c0;
  undefined1 auStack_2bc [32];
  float fStack_29c;
  void *pvStack_298;
  undefined1 auStack_294 [32];
  undefined1 auStack_274 [32];
  void *pvStack_254;
  void *pvStack_250;
  void *pvStack_24c;
  UIScroller *pUStack_248;
  void *pvStack_244;
  void *pvStack_240;
  void *pvStack_23c;
  UIScroller *pUStack_238;
  void *pvStack_234;
  void *pvStack_230;
  void *pvStack_22c;
  UIScroller *pUStack_228;
  void *pvStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  UIScroller *pUStack_218;
  void *pvStack_214;
  void *pvStack_210;
  void *pvStack_20c;
  UIScroller *pUStack_208;
  undefined1 auStack_204 [156];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined1 **ppuStack_138;
  undefined4 uStack_134;
  undefined1 auStack_e8 [48];
  void *apvStack_b8 [4];
  UIButtonBase UStack_a8;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  pUVar17 = __this->stateMgr;
  pUVar18 = (UIManager *)0x0;
  if (pUVar17 != (UIStateManager *)0x0) {
    pUVar18 = pUVar17->m_UIManager;
  }
  if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar18,(void *)0x0);
    pUVar17 = __this->stateMgr;
    pUVar18 = (UIManager *)0x0;
    if (pUVar17 != (UIStateManager *)0x0) {
      pUVar18 = pUVar17->m_UIPopupManager;
    }
    if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar18,(void *)0x0);
      __this->mPropsDescriptions = (void *)0x0;
      return;
    }
  }
  __this_00 = (UISliderProps *)func_0x00e899f0();
  uStack_14 = 0x1fe665;
  pvVar41 = (void *)0x141e524;
  puStack_18 = (undefined1 *)((int)register0x00000054 + -8);
  if (cRam0141e524 == '\0') {
    uVar19 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar19;
    uVar19 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar19;
    uVar19 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar19;
    uVar19 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar19;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    uVar19 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar19;
    uVar19 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar19;
    uVar19 = func_0x00e8e7f8(0x3bb);
    *(undefined4 *)PTR_DAT_0127efcc = uVar19;
    uVar19 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar19;
    uVar19 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar19;
    uVar19 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar19;
    uVar19 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar19;
    uVar19 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar19;
    cRam0141e524 = '\x01';
  }
  auVar56 = (undefined1  [16])0x0;
  UStack_a8.m_Visible = false;
  UStack_a8.m_Enable = false;
  UStack_a8.m_Clip = false;
  UStack_a8._35_1_ = 0;
  UStack_a8.m_ClipRect.m_XMin = 0.0;
  UStack_a8.m_ClipRect.m_YMin = 0.0;
  UStack_a8.m_ClipRect.m_Width = 0.0;
  pUVar17 = __this_00->m_Parent;
  pUVar18 = (UIManager *)0x0;
  if (pUVar17 != (UIStateManager *)0x0) {
    pUVar18 = pUVar17->m_UIManager;
  }
  if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar18,(void *)0x0);
    pUVar17 = __this_00->m_Parent;
    pUVar18 = (UIManager *)0x0;
    if (pUVar17 != (UIStateManager *)0x0) {
      pUVar18 = pUVar17->m_UIPopupManager;
    }
    if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar18,(void *)0x0);
      pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar20 != (Res2DManager *)0x0) {
        pvVar41 = pRVar20->vUI;
      }
      if (pRVar20 != (Res2DManager *)0x0 && pvVar41 != (void *)0x0) {
        if (*(uint *)((int)pvVar41 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar39 = PTR_DAT_0127d3a0;
        pUVar50 = *(UIScroller **)((int)pvVar41 + 0x44);
        pUVar21 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar21,(void *)0x0);
        (__this_00->m_Rect).m_Height = (float)pUVar21;
        puVar3 = PTR_DAT_0127eeac;
        if (((*(byte *)(*(int *)PTR_DAT_0127eeac + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eeac + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r11 = pUVar50;
        if (pUVar21 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar21,(UnitUI *)pUVar50,0,
                             (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
          pUVar21 = (UIImage *)(__this_00->m_Rect).m_Height;
          if (pUVar21 != (UIImage *)0x0) {
            UVar51 = UIImage::GetObjectRect((UIImage *)&UStack_a8.m_Rect,pUVar21);
            UIImage::set_Rect(pUVar21,UVar51,(void *)UStack_a8.m_Rect.m_XMin);
            pUVar17 = __this_00->m_Parent;
            pNVar22 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
            UIPanelX::_ctor((UIPanelX *)pNVar22,(void *)0x0);
            pNVar22->stateMgr = pUVar17;
            (__this_00->m_Rect).m_YMin = (float)pNVar22;
            if (pNVar22 != (NavigationBarUI *)0x0) {
              NavigationBarUI::Create(pNVar22,method_01);
              pNVar22 = (NavigationBarUI *)(__this_00->m_Rect).m_YMin;
              if ((pNVar22 != (NavigationBarUI *)0x0) &&
                 (NavigationBarUI::SetTitle(pNVar22,*(System_String **)PTR_DAT_0127f160,method_05),
                 (NavigationBarUI *)(__this_00->m_Rect).m_YMin != (NavigationBarUI *)0x0)) {
                func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0xe);
                (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height);
                pUVar17 = __this_00->m_Parent;
                pUVar18 = extraout_r2;
                if (pUVar17 != (UIStateManager *)0x0) {
                  pUVar18 = pUVar17->m_UIManager;
                }
                if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
                  pUVar21 = (UIImage *)(__this_00->m_Rect).m_Height;
                  func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                  (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pUVar21);
                  pUVar17 = __this_00->m_Parent;
                  pUVar18 = extraout_r2_00;
                  if (pUVar17 != (UIStateManager *)0x0) {
                    pUVar18 = pUVar17->m_UIManager;
                  }
                  if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
                    pNVar22 = (NavigationBarUI *)(__this_00->m_Rect).m_YMin;
                    func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                    (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pNVar22);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar23 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar23 = *(int *)puVar3;
                    }
                    uVar19 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x10);
                    uVar46 = *(undefined4 *)PTR_DAT_0127eff0;
                    func_0x00e87108(uVar46);
                    piVar24 = (int *)func_0x00e860a0(uVar46,uVar19);
                    *(int **)&__this_00->m_Visible = piVar24;
                    puVar6 = PTR_DAT_0127f07c;
                    puVar5 = PTR_DAT_0127d3c8;
                    puVar4 = PTR_DAT_0127ccd8;
                    unaff_r10 = __this_00;
                    if (piVar24 != (int *)0x0) {
                      iVar23 = 4;
                      do {
                        unaff_r6 = (UIScroller *)(iVar23 + -4);
                        if (piVar24[3] <= (int)unaff_r6) {
                          pUVar21 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar39);
                          UIImage::_ctor(pUVar21,(void *)0x0);
                          (__this_00->m_ClipRect).m_XMin = (float)pUVar21;
                          unaff_r11 = pUVar50;
                          if (pUVar21 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar21,(UnitUI *)pUVar50,0,6,(void *)0x0);
                            pvVar41 = *(void **)&__this_00->m_Visible;
                            if (pvVar41 != (void *)0x0) {
                              pUVar21 = (UIImage *)(__this_00->m_ClipRect).m_XMin;
                              bVar1 = *(byte *)&__this_00->m_Controls;
                              if (*(uint *)((int)pvVar41 + 0xc) <= (uint)bVar1) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pvVar41 = *(void **)((int)pvVar41 + (uint)bVar1 * 4 + 0x10);
                              if ((pvVar41 != (void *)0x0) &&
                                 (UVar51 = UITextButton::get_Rect
                                                     ((UITextButton *)apvStack_b8,pvVar41),
                                 pUVar21 != (UIImage *)0x0)) {
                                UIImage::set_Rect(pUVar21,UVar51,apvStack_b8[0]);
                                pUVar17 = __this_00->m_Parent;
                                pUVar18 = extraout_r2_01;
                                if (pUVar17 != (UIStateManager *)0x0) {
                                  pUVar18 = pUVar17->m_UIManager;
                                }
                                if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0)
                                {
                                  pUVar21 = (UIImage *)(__this_00->m_ClipRect).m_XMin;
                                  func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                                  (**(code **)UStack_a8.m_SpriteSet)
                                            (UStack_a8.m_ClipRect.m_Height,pUVar21);
                                  if ((void *)(__this_00->m_ClipRect).m_YMin != (void *)0x0) {
                                    func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0x17);
                                    (**(code **)UStack_a8.m_SpriteSet)
                                              (UStack_a8.m_ClipRect.m_Height);
                                    pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127ee28);
                                    System.Collections.Generic.List<Cookie>::_ctor
                                              (pvVar41,*(void **)PTR_DAT_0127ee08);
                                    (__this_00->m_ClipRect).m_YMin = (float)pvVar41;
                                    puVar5 = PTR_DAT_0127d324;
                                    puVar4 = PTR_DAT_0127d2e4;
                                    unaff_d10._0_4_ = 0.5;
                                    unaff_d10._4_1_ = false;
                                    unaff_d10._5_3_ = 0x3f0000;
                                    unaff_d12 = 0xbf000000bf000000;
                                    unaff_d14 = 0xc1c00000c1c00000;
                                    pUVar42 = (UIScroller *)0x0;
                                    goto LAB_001fed6a;
                                  }
                                }
                              }
                            }
                          }
                          break;
                        }
                        pUVar25 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar5);
                        UITextButton::_ctor(pUVar25,(void *)0x0);
                        if ((UIScroller *)piVar24[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((pUVar25 != (UITextButton *)0x0) &&
                           (iVar26 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),pUVar25->klass
                                                    ), unaff_r11 = pUVar50, iVar26 == 0))
                        goto LAB_001ff26e;
                        piVar24[iVar23] = (int)pUVar25;
                        pvVar41 = *(void **)&__this_00->m_Visible;
                        unaff_r11 = pUVar50;
                        if (pvVar41 == (void *)0x0) break;
                        if (*(UIScroller **)((int)pvVar41 + 0xc) <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar27 = *(UIButtonBase **)((int)pvVar41 + iVar23 * 4);
                        if (pUVar27 == (UIButtonBase *)0x0) break;
                        UIButtonBase::AddObject
                                  (pUVar27,0,(UnitUI *)pUVar50,0,iVar23 + -1,(void *)0x0);
                        pvVar41 = *(void **)&__this_00->m_Visible;
                        if (pvVar41 == (void *)0x0) break;
                        if (*(uint *)((int)pvVar41 + 0xc) <= iVar23 - 4U) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar27 = *(UIButtonBase **)((int)pvVar41 + iVar23 * 4);
                        if (pUVar27 == (UIButtonBase *)0x0) break;
                        UIButtonBase::AddObject
                                  (pUVar27,1,(UnitUI *)pUVar50,0,iVar23 + -1,(void *)0x0);
                        pUVar42 = *(UIScroller **)&__this_00->m_Visible;
                        if (pUVar42 == (UIScroller *)0x0) break;
                        unaff_r11 = (UIScroller *)(iVar23 + -4);
                        unaff_r6 = pUVar42;
                        if ((UIScroller *)pUVar42->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_r6 = *(UIScroller **)&__this_00->m_Visible;
                          if (unaff_r6 == (UIScroller *)0x0) break;
                        }
                        if ((UIScroller *)unaff_r6->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((&unaff_r6->klass)[iVar23] == (void *)0x0) break;
                        value = UIButtonBase::GetObjectRect
                                          (&UStack_a8,(int)(&unaff_r6->klass)[iVar23],(void *)0x0);
                        if ((&pUVar42->klass)[iVar23] == (UITextButton *)0x0) break;
                        UITextButton::set_Rect((&pUVar42->klass)[iVar23],value,UStack_a8.klass);
                        pvVar41 = *(void **)&__this_00->m_Visible;
                        unaff_r6 = (UIScroller *)0x0;
                        if (pvVar41 == (void *)0x0) break;
                        if (*(UIScroller **)((int)pvVar41 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var._0_4_;
                          value.m_Width = (float)extraout_var._4_4_;
                          value.m_Height = (float)extraout_var._8_4_;
                        }
                        iVar26 = *(int *)puVar4;
                        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0))
                        {
                          value.m_XMin = (float)func_0x00e97f1c();
                          value.m_YMin = (float)extraout_var_00._0_4_;
                          value.m_Width = (float)extraout_var_00._4_4_;
                          value.m_Height = (float)extraout_var_00._8_4_;
                          iVar26 = *(int *)puVar4;
                        }
                        iVar26 = *(int *)(iVar26 + 0x50);
                        unaff_r6 = *(UIScroller **)(iVar26 + 0x34);
                        if (unaff_r6 == (UIScroller *)0x0) break;
                        if ((UIScroller *)unaff_r6->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var_01._0_4_;
                          value.m_Width = (float)extraout_var_01._4_4_;
                          value.m_Height = (float)extraout_var_01._8_4_;
                          iVar26 = *(int *)(*(int *)puVar4 + 0x50);
                        }
                        pUVar25 = *(UITextButton **)((int)pvVar41 + iVar23 * 4);
                        if (pUVar25 == (UITextButton *)0x0) break;
                        pvVar41 = *(void **)(iVar26 + 0xfc);
                        UITextButton::SetText
                                  (pUVar25,*(System_String **)puVar6,(&unaff_r6->klass)[iVar23],
                                   (UnityEngine_Color)value,*(void **)(iVar26 + 0xf4));
                        pvVar43 = *(void **)&__this_00->m_Visible;
                        unaff_r6 = (UIScroller *)0x0;
                        if (pvVar43 == (void *)0x0) break;
                        uVar19 = extraout_s4;
                        uVar46 = extraout_s5;
                        uVar55 = extraout_s6;
                        fVar44 = extraout_s7;
                        if (*(UIScroller **)((int)pvVar43 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var_02._0_4_;
                          value.m_Width = (float)extraout_var_02._4_4_;
                          value.m_Height = (float)extraout_var_02._8_4_;
                          uVar19 = extraout_s4_00;
                          uVar46 = extraout_s5_00;
                          uVar55 = extraout_s6_00;
                          fVar44 = extraout_s7_00;
                        }
                        pUVar25 = *(UITextButton **)((int)pvVar43 + iVar23 * 4);
                        if (pUVar25 == (UITextButton *)0x0) break;
                        unaff_r6 = (UIScroller *)0x0;
                        pressedColor.g = (float)uVar46;
                        pressedColor.r = (float)uVar19;
                        pressedColor.b = (float)uVar55;
                        pressedColor.a = fVar44;
                        UITextButton::SetTextColor
                                  (pUVar25,(UnityEngine_Color)value,pressedColor,
                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xf4));
                        pUVar17 = __this_00->m_Parent;
                        if (pUVar17 != (UIStateManager *)0x0) {
                          pvVar41 = *(void **)&__this_00->m_Visible;
                        }
                        if (pUVar17 == (UIStateManager *)0x0 || pvVar41 == (void *)0x0) break;
                        pUVar18 = pUVar17->m_UIManager;
                        if (*(UIScroller **)((int)pvVar41 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        unaff_r11 = pUVar50;
                        if (pUVar18 == (UIManager *)0x0) break;
                        uVar19 = *(undefined4 *)((int)pvVar41 + iVar23 * 4);
                        func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6,pUVar18);
                        (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,uVar19);
                        piVar24 = *(int **)&__this_00->m_Visible;
                        iVar23 = iVar23 + 1;
                      } while (piVar24 != (int *)0x0);
                    }
LAB_001ff266:
                    func_0x00e899f0();
LAB_001ff26a:
                    func_0x00e899f0();
LAB_001ff26e:
                    func_0x00e89c8c();
                    func_0x001c50f0();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar59 = func_0x00e899f0();
  pUVar42 = (UIScroller *)((ulonglong)uVar59 >> 0x20);
  auStack_204._8_4_ = SUB84(uVar59,0);
  uStack_134 = 0x1ff27b;
  auStack_204._116_8_ = auVar56._0_8_;
  auStack_204._124_8_ = auVar56._8_8_;
  auStack_204._104_4_ = auStack_330 + -0x80;
  pUVar50 = (UIScroller *)(uint)bRam0141e528;
  auStack_204._88_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_204._92_4_ = &UNK_0125b1a0;
  auStack_204._100_4_ = &UNK_001fff2b;
  auStack_204._96_4_ = &ppuStack_138;
  auStack_204._132_8_ = unaff_d10;
  auStack_204._140_8_ = unaff_d11;
  auStack_204._148_8_ = unaff_d12;
  uStack_168 = unaff_d13;
  uStack_160 = unaff_d14;
  ppuStack_138 = &puStack_18;
  __Unwind_SjLj_Register(auStack_204 + 0x40);
  if (pUVar50 == (UIScroller *)0x0) {
    pUVar50 = (UIScroller *)0xffffffff;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd);
    unaff_r6 = (UIScroller *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar19;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    uVar19 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar19;
  }
  pvStack_250 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_24c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_248 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_214 = (void *)0x0;
  pvStack_224 = (void *)0x0;
  pvStack_234 = (void *)0x0;
  pvStack_244 = (void *)0x0;
  pvStack_254 = (void *)0x0;
  *(char *)(auStack_204._8_4_ + 0x34) = (char)((ulonglong)uVar59 >> 0x20);
  props = (UIScroller *)0x141e528;
  pvStack_240 = pvStack_250;
  pvStack_23c = pvStack_24c;
  pUStack_238 = pUStack_248;
  pvStack_230 = pvStack_250;
  pvStack_22c = pvStack_24c;
  pUStack_228 = pUStack_248;
  pvStack_220 = pvStack_250;
  pvStack_21c = pvStack_24c;
  pUStack_218 = pUStack_248;
  pvStack_210 = pvStack_250;
  pvStack_20c = pvStack_24c;
  pUStack_208 = pUStack_248;
  if (*(UISliderProps **)(auStack_204._8_4_ + 0x30) == (UISliderProps *)0x0) {
LAB_0020027c:
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e899f0();
    pUVar47 = pUVar50;
    pUVar49 = pUVar42;
  }
  else {
    props = (UIScroller *)0xffffffff;
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::Clear(*(UISliderProps **)(auStack_204._8_4_ + 0x30),(void *)0x0);
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar47 = pUVar50;
    pUVar49 = pUVar42;
    if (pRVar20 != (Res2DManager *)0x0) {
      pvVar41 = pRVar20->vUI;
      props = (UIScroller *)0x0;
      if (pvVar41 != (void *)0x0) {
        if (*(uint *)((int)pvVar41 + 0xc) < 0xe) {
          pUVar50 = (UIScroller *)0xffffffff;
          auStack_204._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89b48();
          auStack_204._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89944();
        }
        auStack_204._12_4_ = *(int *)((int)pvVar41 + 0x44);
        props = (UIScroller *)0xffffffff;
        auStack_204._68_4_ = (UIScroller *)0xffffffff;
        pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar47 = pUVar50;
        if (pRVar20 == (Res2DManager *)0x0) goto LAB_00200286;
        pvVar41 = pRVar20->vUI;
        props = (UIScroller *)0x0;
        if (pvVar41 != (void *)0x0) {
          if (*(uint *)((int)pvVar41 + 0xc) < 0x15) {
            pUVar50 = (UIScroller *)0xffffffff;
            auStack_204._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89b48();
            auStack_204._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89944();
          }
          auStack_204._16_4_ = *(undefined4 *)((int)pvVar41 + 0x60);
          props = (UIScroller *)0xffffffff;
          auStack_204._68_4_ = (UIScroller *)0xffffffff;
          pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          pUVar47 = pUVar50;
          if (pRVar20 == (Res2DManager *)0x0) goto LAB_00200286;
          props = pRVar20->vUI;
          if (props != (UIScroller *)0x0) {
            if ((uint)props->m_Id < 0x12) {
              pUVar50 = (UIScroller *)0xffffffff;
              auStack_204._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89b48();
              auStack_204._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89944();
            }
            auStack_204._20_4_ = props->m_maxPos;
            if (*(int *)(auStack_204._8_4_ + 0x28) != 0) {
              unaff_r11 = (UIScroller *)0x0;
              unaff_r6 = (UIScroller *)0xffffffff;
              unaff_r10 = (UISliderProps *)auStack_204;
              auStack_204._24_4_ = pUVar42;
              while( true ) {
                auStack_204._68_4_ = (UIScroller *)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                auStack_204._68_4_ = (UIScroller *)0xffffffff;
                iVar23 = (**(code **)auStack_204._4_4_)(auStack_204._0_4_);
                pUVar47 = (UIScroller *)PTR_DAT_0127cb44;
                if (iVar23 <= (int)unaff_r11) break;
                if (*(int *)(auStack_204._8_4_ + 0x28) == 0) goto LAB_0020027c;
                props = (UIScroller *)0x0;
                while( true ) {
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  iVar23 = (**(code **)auStack_204._4_4_)(auStack_204._0_4_,unaff_r11);
                  if (iVar23 == 0) goto LAB_0020027c;
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  iVar23 = (**(code **)auStack_204._4_4_)(auStack_204._0_4_);
                  if (iVar23 <= (int)props) break;
                  if (*(int *)(auStack_204._8_4_ + 0x28) == 0) goto LAB_0020027c;
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  iVar23 = (**(code **)auStack_204._4_4_)(auStack_204._0_4_,unaff_r11);
                  if (iVar23 == 0) goto LAB_0020027c;
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  pUVar30 = (UIControl *)(**(code **)auStack_204._4_4_)(auStack_204._0_4_,props);
                  uVar19 = auStack_204._24_4_;
                  if (pUVar30 == (UIControl *)0x0) goto LAB_0020027c;
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  UIControl::set_Visible(pUVar30,false,(void *)0x0);
                  pUVar50 = (UIScroller *)uVar19;
                  if ((UIScroller *)uVar19 == unaff_r11) {
                    if (*(int *)(auStack_204._8_4_ + 0x28) == 0) goto LAB_0020027c;
                    auStack_204._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_204._68_4_ = (UIScroller *)0xffffffff;
                    iVar23 = (**(code **)auStack_204._4_4_)(auStack_204._0_4_,auStack_204._24_4_);
                    if (iVar23 == 0) goto LAB_0020027c;
                    auStack_204._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_204._68_4_ = (UIScroller *)0xffffffff;
                    pUVar30 = (UIControl *)(**(code **)auStack_204._4_4_)(auStack_204._0_4_,props);
                    if (pUVar30 == (UIControl *)0x0) goto LAB_0020027c;
                    auStack_204._68_4_ = (UIScroller *)0xffffffff;
                    UIControl::set_Visible(pUVar30,true,(void *)0x0);
                  }
                  props = (UIScroller *)((int)&props->klass + 1);
                  if (*(int *)(auStack_204._8_4_ + 0x28) == 0) goto LAB_0020027c;
                }
                unaff_r11 = (UIScroller *)((int)&unaff_r11->klass + 1);
                if (*(int *)(auStack_204._8_4_ + 0x28) == 0) goto LAB_0020027c;
              }
              if (pUVar42 == (UIScroller *)0x2) {
                iVar23 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar23 = *(int *)pUVar47;
                }
                pfVar31 = (float *)(*(int *)(iVar23 + 0x50) + 0x2c);
              }
              else if (pUVar42 == (UIScroller *)0x1) {
                iVar23 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar23 = *(int *)pUVar47;
                }
                pfVar31 = (float *)(*(int *)(iVar23 + 0x50) + 0x28);
              }
              else {
                if (pUVar42 != (UIScroller *)0x0) goto LAB_0020027c;
                iVar23 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  auStack_204._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar23 = *(int *)pUVar47;
                }
                pfVar31 = (float *)(*(int *)(iVar23 + 0x50) + 0x24);
              }
              puVar15 = PTR_DAT_0127f0f0;
              puVar14 = PTR_DAT_0127f0cc;
              puVar13 = PTR_DAT_0127f0a8;
              puVar12 = PTR_DAT_0127f09c;
              puVar11 = PTR_DAT_0127f07c;
              pUVar49 = (UIScroller *)PTR_DAT_0127efac;
              puVar10 = PTR_DAT_0127ed64;
              puVar9 = PTR_DAT_0127ed44;
              puVar8 = PTR_DAT_0127ed24;
              puVar7 = PTR_DAT_0127ccd8;
              puVar6 = PTR_DAT_0127ca98;
              puVar5 = PTR_DAT_0127c380;
              puVar4 = PTR_DAT_0127c378;
              puVar3 = PTR_DAT_0127c318;
              puVar39 = PTR_DAT_0127c314;
              auStack_204._28_4_ = *pfVar31;
              props = pUVar47;
              if ((float)auStack_204._28_4_ != 0.0) {
                auStack_204._32_4_ = auStack_204._28_4_ + 0x10;
                pUStack_35c = (UISliderProps *)0x0;
                auStack_204._48_4_ = 0.0;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  auStack_204._68_4_ = props;
  func_0x00e899f0();
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  __Unwind_SjLj_Resume();
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pUVar50 = unaff_r6;
LAB_002002a2:
  auStack_204._68_4_ = pUVar47;
  func_0x00e899f0();
LAB_002002a8:
  auStack_204._68_4_ = pUVar49;
  uVar59 = func_0x00e899f0();
  puVar39 = (undefined *)((ulonglong)uVar59 >> 0x20);
  pPVar35 = (PropsStoreUI *)uVar59;
  uStack_3b4 = 0x2002b1;
  fVar44 = 3.5612924e-38;
  pppuStack_3b8 = &ppuStack_138;
  if (cRam0141e52c == '\0') {
    uVar19 = func_0x00e8e7f8(0x182);
    puVar39 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar19;
    cRam0141e52c = '\x01';
  }
  if (pPVar35->state != 2) {
    if (pPVar35->state == 0) {
      Create(pPVar35,puVar39);
      pPVar35->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar41 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar41 != (void *)0x0) {
    unaff_r11 = (UIScroller *)((int)pvVar41 + 0x2c);
    pUVar49 = (UIScroller *)0x0;
    do {
      if ((int)*(UIScroller **)((int)pvVar41 + 0xc) <= (int)pUVar49) {
        return;
      }
      if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar49) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pPVar35->stateMgr == (UIStateManager *)0x0) break;
      auVar2 = *(undefined1 (*) [12])&unaff_r11[-1].m_NegativeDir;
      unaff_r10 = (UISliderProps *)((UnityEngine_Vector2 *)&unaff_r11[-1].m_bQuickMoved)->x;
      pUVar50 = (UIScroller *)unaff_r11[-1].m_destIndex;
      pUVar47 = (UIScroller *)unaff_r11[-1].m_lastVelocity.y;
      fVar44 = unaff_r11[-1].m_lastVelocity.x;
      auVar53 = *(undefined1 (*) [16])&unaff_r11[-1].m_bQuickMoved;
      pvVar43 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pPVar35->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar17 = pPVar35->stateMgr;
        pUVar18 = (UIManager *)0x0;
        if (pUVar17 != (UIStateManager *)0x0) {
          pUVar18 = pUVar17->m_UIManager;
        }
        if (pUVar17 == (UIStateManager *)0x0 || pUVar18 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar43;
        touch._12_16_ = auVar53;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(pUVar18,touch,(void *)0x0);
      }
      unaff_r11 = (UIScroller *)&unaff_r11->m_Visible;
      pUVar49 = (UIScroller *)((int)&pUVar49->klass + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_404 = 0x2003bf;
  fStack_410 = fVar44;
  pUStack_40c = pUVar47;
  ppppuStack_408 = &pppuStack_3b8;
  if (cRam0141e530 == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar23 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar23;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_02 != (GameApp *)0x0) &&
      (pUVar36 = GameApp::GetUserState(__this_02,(void *)0x0), pUVar36 != (UserState *)0x0)) &&
     (pvVar41 = UserState::GetItem(pUVar36,(void *)0x0), pvVar41 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_418,0x1f);
    (*(code *)*puStack_414)(fStack_418,extraout_r1_01);
    return;
  }
  uVar59 = func_0x00e899f0();
  pNVar29 = (NavigationMenuUI *)((ulonglong)uVar59 >> 0x20);
  pPVar35 = (PropsStoreUI *)uVar59;
  uStack_41c = 0x20044b;
  fStack_428 = 3.5612935e-38;
  auStack_458._24_8_ = auVar56._0_8_;
  pvVar41 = extraout_r2_09;
  auStack_458._32_4_ = pUVar49;
  pUStack_434 = unaff_r10;
  pUStack_430 = unaff_r11;
  fStack_42c = extraout_r1_01;
  pUStack_424 = pUVar50;
  pppppuStack_420 = &ppppuStack_408;
  if (cRam0141e534 == '\0') {
    uVar19 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar19;
    uVar19 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar19;
    uVar19 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar19;
    uVar19 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar19;
    cRam0141e534 = '\x01';
    pvVar41 = extraout_r2_10;
  }
  piVar24 = (int *)PTR_DAT_0127e7f0;
  if (pNVar29 == (NavigationMenuUI *)pPVar35->navigationBar) {
    pUVar17 = pPVar35->stateMgr;
    if (pUVar17 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar23 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if (pNVar29 == pPVar35->navigationMenu) {
    switch(extraout_r2_09) {
    case (void *)0x0:
      pUVar17 = pPVar35->stateMgr;
      pUVar18 = (UIManager *)0x0;
      if (pUVar17 != (UIStateManager *)0x0) {
        pUVar18 = pUVar17->m_UIManager;
      }
      if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
        bVar16 = false;
        goto UIManager_SetEnable;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar17 = pPVar35->stateMgr;
      pUVar18 = (UIManager *)0x0;
      if (pUVar17 != (UIStateManager *)0x0) {
        pUVar18 = pUVar17->m_UIManager;
      }
      if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
        bVar16 = true;
UIManager_SetEnable:
        pUVar18->m_Enable = bVar16;
        return;
      }
      break;
    case (void *)0x2:
      pUVar17 = pPVar35->stateMgr;
      if (pUVar17 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar17 = pPVar35->stateMgr;
      if (pUVar17 != (UIStateManager *)0x0) {
        iVar23 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar17,iVar23,false,false,true,(void *)0x0);
LAB_00200bda:
        return;
      }
      break;
    case (void *)0x4:
      pUVar17 = pPVar35->stateMgr;
      if (pUVar17 == (UIStateManager *)0x0) break;
      iVar23 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar17 = pPVar35->stateMgr;
      if (pUVar17 != (UIStateManager *)0x0) {
        iVar23 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    if (pNVar29 == (NavigationMenuUI *)pPVar35->swapProps) {
      auVar57._8_8_ = auVar56._8_8_;
      auVar57._0_8_ = CONCAT44(extraout_r3,extraout_r3);
      if (extraout_r2_09 == (void *)0x0) {
        uVar59 = FPToFixed(auVar57._0_8_,0,0,3,0x20);
        pIVar37 = GetItem((PropsStoreUI *)pPVar35->swapProps,(int)uVar59,pvVar41);
        if (pIVar37 != (Item *)0x0) {
          iVar23 = Item::get_Mithril(pIVar37,(void *)0x0);
          pUVar36 = pPVar35->userState;
          if (pUVar36 != (UserState *)0x0) {
            if (iVar23 == 0) {
              iVar23 = UserState::GetCash(pUVar36,(void *)0x0);
              iVar26 = Item::get_Price(pIVar37,(void *)0x0);
              if (iVar23 < iVar26) {
                pMVar45 = pPVar35->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar38 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar24 = (int *)PTR_DAT_0127e7f0;
                iVar23 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar23 = *piVar24;
                }
                if (pMVar45 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar45,pSVar38,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar23 + 0x50) + 1),in_stack_fffffb80);
                  if (pPVar35->msgUI == (MessageBoxUI *)0x0) {
                    uVar59 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar36 = pPVar35->userState;
                iVar23 = Item::get_ItemID(pIVar37,(void *)0x0);
                if (pUVar36 != (UserState *)0x0) {
                  iVar23 = UserState::GetNumFromStorage(pUVar36,iVar23 + 1,(void *)0x0);
                  pUVar36 = pPVar35->userState;
                  iVar26 = Item::get_ItemID(pIVar37,(void *)0x0);
                  if (pUVar36 != (UserState *)0x0) {
                    iVar26 = UserState::GetPropsNumFromBag(pUVar36,iVar26,(void *)0x0);
                    if (iVar26 + iVar23 < 99) {
LAB_00200b6c:
                      pUVar36 = pPVar35->userState;
                      iVar23 = Item::get_Price(pIVar37,(void *)0x0);
                      if (pUVar36 != (UserState *)0x0) {
                        UserState::Buy(pUVar36,iVar23,(void *)0x0);
                        pUVar36 = pPVar35->userState;
                        iVar23 = Item::get_ItemID(pIVar37,(void *)0x0);
                        if (pUVar36 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar38 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar38 != (System_String *)0x0) {
                        pSVar38 = System.String::Replace
                                            (pSVar38,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar39 = PTR_DAT_0127e7f0;
                        pMVar45 = pPVar35->msgUI;
                        iVar23 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar23 = *(int *)puVar39;
                        }
                        if (pMVar45 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar45,pSVar38,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar23 + 0x50) + 0x15),in_stack_fffffb80);
                          if (pPVar35->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar23 = UserState::GetMithril(pUVar36,(void *)0x0);
              iVar26 = Item::get_Mithril(pIVar37,(void *)0x0);
              if (iVar23 < iVar26) {
                pMVar45 = pPVar35->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar38 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar39 = PTR_DAT_0127e7f0;
                iVar23 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar23 = *(int *)puVar39;
                }
                if ((pMVar45 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar45,pSVar38,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar23 + 0x50) + 2),in_stack_fffffb80),
                   pPVar35->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(auStack_458 + 0x10,0xe);
                  (**(code **)auStack_458._20_4_)(auStack_458._16_4_);
LAB_00200b9e:
                  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar39 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_03 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_03,(System_String *)**(undefined4 **)(*(int *)puVar39 + 0x50),
                               (void *)0x0);
                    return;
                  }
                }
              }
              else {
                pUVar36 = pPVar35->userState;
                iVar23 = Item::get_ItemID(pIVar37,(void *)0x0);
                if (pUVar36 != (UserState *)0x0) {
                  iVar23 = UserState::GetNumFromStorage(pUVar36,iVar23 + 1,(void *)0x0);
                  pUVar36 = pPVar35->userState;
                  iVar26 = Item::get_ItemID(pIVar37,(void *)0x0);
                  if (pUVar36 != (UserState *)0x0) {
                    iVar26 = UserState::GetPropsNumFromBag(pUVar36,iVar26,(void *)0x0);
                    if (iVar26 + iVar23 < 99) {
                      pUVar36 = pPVar35->userState;
                      iVar23 = Item::get_Mithril(pIVar37,(void *)0x0);
                      if (pUVar36 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar36,iVar23,(void *)0x0);
                        pUVar36 = pPVar35->userState;
                        iVar23 = Item::get_ItemID(pIVar37,(void *)0x0);
                        if (pUVar36 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar36,iVar23 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar38 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar38 != (System_String *)0x0) {
                        pSVar38 = System.String::Replace
                                            (pSVar38,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar39 = PTR_DAT_0127e7f0;
                        pMVar45 = pPVar35->msgUI;
                        iVar23 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar23 = *(int *)puVar39;
                        }
                        if (pMVar45 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar45,pSVar38,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar23 + 0x50) + 0x15),in_stack_fffffb80);
                          if (pPVar35->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
        if (extraout_r2_09 != (void *)0x1) {
          return;
        }
        if (pPVar35->pageNavImg != (void *)0x0) {
          pUVar21 = pPVar35->selectPropsPageImg;
          bVar1 = pPVar35->curType;
          func_0x00e97d5c(auStack_458 + 0x10,0x1f);
          iVar23 = (**(code **)auStack_458._20_4_)(auStack_458._16_4_,bVar1);
          if (iVar23 != 0) {
            uVar59 = FPToFixed(auVar57._0_8_,0,0,3,0x20);
            func_0x00e97d5c(auStack_458 + 0x10,0x1f);
            pvVar41 = (void *)(**(code **)auStack_458._20_4_)(auStack_458._16_4_,(int)uVar59);
            if ((pvVar41 != (void *)0x0) &&
               (UVar51 = UIImage::get_Rect((UIImage *)auStack_458,pvVar41),
               pUVar21 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_458._0_4_);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar40 = (NavigationMenuUI *)pPVar35->msgUI;
    if (pNVar29 != pNVar40) {
      pvVar41 = pPVar35->categoryTxtBtn;
      if (pvVar41 != (void *)0x0) {
        iVar23 = 4;
        do {
          uVar48 = iVar23 - 4;
          if ((int)*(uint *)((int)pvVar41 + 0xc) <= (int)uVar48) {
            return;
          }
          if (*(uint *)((int)pvVar41 + 0xc) <= uVar48) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar41 + iVar23 * 4) == pNVar29) {
            pvVar41 = pPVar35->categoryTxtBtn;
            if (pvVar41 != (void *)0x0) {
              pUVar21 = pPVar35->selectCategoryImg;
              if (*(uint *)((int)pvVar41 + 0xc) <= uVar48) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar41 = *(void **)((int)pvVar41 + iVar23 * 4);
              if ((pvVar41 != (void *)0x0) &&
                 (UVar51 = UITextButton::get_Rect((UITextButton *)(auStack_478 + 0x10),pvVar41),
                 pUVar21 != (UIImage *)0x0)) {
                uVar19 = 0;
                UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_478._16_4_);
                if (pPVar35->pageNavImg != (void *)0x0) {
                  pUVar21 = pPVar35->selectPropsPageImg;
                  func_0x00e97d5c(auStack_458 + 0x10,0x1f);
                  iVar23 = (**(code **)auStack_458._20_4_)
                                     (auStack_458._16_4_,uVar48,auStack_458._20_4_,
                                      *(code **)auStack_458._20_4_,auStack_478._28_4_,uVar19);
                  if (iVar23 != 0) {
                    func_0x00e97d5c(auStack_458 + 0x10,0x1f);
                    pvVar41 = (void *)(**(code **)auStack_458._20_4_)(auStack_458._16_4_,0);
                    if ((pvVar41 != (void *)0x0) &&
                       (UVar51 = UIImage::get_Rect((UIImage *)auStack_478,pvVar41),
                       pUVar21 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_478._0_4_);
                      SetProps(pPVar35,(byte)uVar48,method_08);
                      return;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar41 = pPVar35->categoryTxtBtn;
          iVar23 = iVar23 + 1;
        } while (pvVar41 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar40 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pMVar45 = (MessageBoxUI *)(uint)*(byte *)&pNVar40->activeMenuImg;
    iVar23 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *piVar24;
    }
    iVar26 = *(int *)(iVar23 + 0x50);
    if (pMVar45 == (MessageBoxUI *)(uint)*(byte *)(iVar26 + 2)) {
LAB_0020069a:
      if (extraout_r2_09 == (void *)0x9) {
        if (pPVar35->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_09 != (void *)0xa) {
          return;
        }
        if (pPVar35->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(auStack_458 + 0x10,0xd);
          (**(code **)auStack_458._20_4_)(auStack_458._16_4_);
          if (pPVar35->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(pPVar35->iapUI,method_04);
            if ((pPVar35->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(pPVar35->iapUI,2,method_09), pPVar35->iapUI != (IAPUI *)0x0)) {
              uVar19 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *piVar24;
      iVar26 = *(int *)(iVar23 + 0x50);
    }
    uVar59 = CONCAT44(iVar26,iVar23);
    if (pMVar45 == (MessageBoxUI *)(uint)*(byte *)(iVar26 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar23 = (int)((ulonglong)uVar59 >> 0x20);
    if (((*(byte *)((int)uVar59 + 0xad) & 1) != 0) && (*(int *)((int)uVar59 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)(*piVar24 + 0x50);
    }
    if (pMVar45 != (MessageBoxUI *)(uint)*(byte *)(iVar23 + 0x15) || extraout_r2_09 != (void *)0x9)
    {
      return;
    }
    if (pPVar35->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar19 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(auStack_458 + 0x10,uVar19);
      (**(code **)auStack_458._20_4_)(auStack_458._16_4_);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar59 = func_0x00e899f0();
  pvVar41 = (void *)uVar59;
  System.Object::_ctor(pvVar41,(void *)0x0);
  *(int *)((int)pvVar41 + 8) = (int)((ulonglong)uVar59 >> 0x20);
  *(undefined1 *)((int)pvVar41 + 0xc) = 0;
  return;
LAB_001fed6a:
  iVar23 = *(int *)puVar3;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar3;
  }
  unaff_r6 = pUVar42;
  if (*(int *)(*(int *)(iVar23 + 0x50) + 0x10) <= (int)pUVar42) {
    unaff_r11 = pUVar50;
    if ((void *)(__this_00->m_ClipRect).m_YMin != (void *)0x0) {
      unaff_r10 = (UISliderProps *)0x0;
      unaff_r11 = (UIScroller *)&UStack_a8.m_ClipRect.m_Height;
      goto LAB_001fef58;
    }
    goto LAB_001ff266;
  }
  unaff_r11 = pUVar50;
  if (pUVar50 == (UIScroller *)0x0) goto LAB_001ff266;
  UVar51 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_e8 + 0x20),(int)pUVar50,0,0,(void *)0xf)
  ;
  UStack_a8._32_8_ = auStack_e8._32_8_;
  UStack_a8.m_ClipRect._4_8_ = auStack_e8._40_8_;
  UVar51.m_XMin = UnityEngine.Rect::get_y(UVar51,&UStack_a8.m_Visible);
  UVar51.m_YMin = (float)extraout_var_03._0_4_;
  UVar51.m_Width = (float)extraout_var_03._4_4_;
  UVar51.m_Height = (float)extraout_var_03._8_4_;
  UnityEngine.Rect::get_height(UVar51,&UStack_a8.m_Visible);
  iVar23 = *(int *)puVar3;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar3;
  }
  iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x20);
  unaff_r10 = extraout_r0;
  if (iVar23 == 0) goto LAB_001ff266;
  unaff_d13 = CONCAT44(extraout_r0_00,extraout_r0_00);
  if (*(UIScroller **)(iVar23 + 0xc) <= pUVar42) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar23 = *(int *)(iVar23 + (int)pUVar42 * 4 + 0x10);
  pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar41,*(void **)puVar4);
  uVar58 = FloatVectorMult(unaff_d13,0x3f0000003f000000,2,0x20);
  unaff_r10 = (UISliderProps *)0xffffffff;
  iVar23 = iVar23 * 0x18 + -0x18;
  uVar59 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
  uVar58 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar58,2);
  uVar59 = FloatVectorMult(uVar59,0x3f0000003f000000,2,0x20);
  unaff_d11 = (UnityEngine_Vector2)FloatVectorAdd(uVar58,uVar59,2);
  while( true ) {
    iVar23 = *(int *)puVar3;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar3;
    }
    iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x20);
    unaff_r6 = pUVar42;
    unaff_r11 = pUVar50;
    if (iVar23 == 0) goto LAB_001ff266;
    if (*(UIScroller **)(iVar23 + 0xc) <= pUVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r10 = (UISliderProps *)((int)&unaff_r10->klass + 1);
    if (*(int *)(iVar23 + (int)pUVar42 * 4 + 0x10) <= (int)unaff_r10) break;
    pUVar21 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar39);
    __this_05.m_YMin = (float)extraout_var_04._0_4_;
    __this_05.m_Width = (float)extraout_var_04._4_4_;
    __this_05.m_Height = (float)extraout_var_04._8_4_;
    __this_05.m_XMin = extraout_s0;
    UIImage::_ctor(pUVar21,(void *)0x0);
    if (pUVar21 == (UIImage *)0x0) goto LAB_001ff266;
    UIImage::AddObject(pUVar21,(UnitUI *)pUVar50,0,0xf,(void *)0x0);
    method_00 = &UStack_a8.m_Visible;
    __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_05._0_4_;
    __this_06.m_Width = (float)extraout_var_05._4_4_;
    __this_06.m_Height = (float)extraout_var_05._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,method_00);
    __this_07.m_YMin = (float)extraout_var_06._0_4_;
    __this_07.m_Width = (float)extraout_var_06._4_4_;
    __this_07.m_Height = (float)extraout_var_06._8_4_;
    uVar59 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0xbf000000bf000000,2,0x20);
    unaff_d13 = FloatVectorAdd(unaff_d11,uVar59,2);
    __this_08.m_XMin = UnityEngine.Rect::get_width(__this_07,method_00);
    __this_08.m_YMin = (float)extraout_var_07._0_4_;
    __this_08.m_Width = (float)extraout_var_07._4_4_;
    __this_08.m_Height = (float)extraout_var_07._8_4_;
    __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,method_00);
    __this_09.m_YMin = (float)extraout_var_08._0_4_;
    __this_09.m_Width = (float)extraout_var_08._4_4_;
    __this_09.m_Height = (float)extraout_var_08._8_4_;
    auStack_e8._16_8_ = auVar56._0_8_;
    auStack_e8._24_8_ = auVar56._8_8_;
    UnityEngine.Rect::_ctor(__this_09,left,top,width_00,height,auStack_e8 + 0x10);
    UIImage::set_Rect(pUVar21,__this_09,(void *)auStack_e8._16_4_);
    unaff_r6 = extraout_r0_03;
    unaff_r11 = extraout_r0_01;
    if (pvVar41 == (void *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0x16);
    (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pUVar21);
    unaff_d11 = (UnityEngine_Vector2)FloatVectorAdd(unaff_d11,0xc1c00000c1c00000,2);
  }
  if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff266;
  func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0x16);
  (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pvVar41);
  pUVar42 = (UIScroller *)((int)&pUVar42->klass + 1);
  goto LAB_001fed6a;
LAB_001fef58:
  func_0x00e97d5c(unaff_r11,0x14);
  iVar23 = (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height);
  if (iVar23 <= (int)unaff_r10) {
    pUVar28 = (UISliderProps *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efcc);
    UISliderProps::_ctor(pUVar28,(void *)0x0);
    (__this_00->m_ClipRect).m_Height = (float)pUVar28;
    if (pUVar28 != (UISliderProps *)0x0) {
      UISliderProps::Create(pUVar28,(UnitUI *)pUVar50,(void *)0x0);
      SetProps((PropsStoreUI *)__this_00,*(byte *)&__this_00->m_Controls,method_06);
      pUVar17 = __this_00->m_Parent;
      pUVar18 = extraout_r2_03;
      if (pUVar17 != (UIStateManager *)0x0) {
        pUVar18 = pUVar17->m_UIManager;
      }
      unaff_r6 = pUVar50;
      if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
        pUVar28 = (UISliderProps *)(__this_00->m_ClipRect).m_Height;
        func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
        (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pUVar28);
        pUVar21 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar39);
        UIImage::_ctor(pUVar21,(void *)0x0);
        (__this_00->m_ClipRect).m_Width = (float)pUVar21;
        if ((pUVar21 != (UIImage *)0x0) &&
           (UIImage::AddObject(pUVar21,(UnitUI *)pUVar50,0,0x10,(void *)0x0),
           (void *)(__this_00->m_ClipRect).m_YMin != (void *)0x0)) {
          pUVar21 = (UIImage *)(__this_00->m_ClipRect).m_Width;
          bVar1 = *(byte *)&__this_00->m_Controls;
          func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0x1f);
          iVar23 = (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,bVar1);
          if (iVar23 != 0) {
            func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0x1f);
            pvVar41 = (void *)(**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,0);
            if ((pvVar41 != (void *)0x0) &&
               (UVar51 = UIImage::get_Rect((UIImage *)auStack_e8,pvVar41), pUVar21 != (UIImage *)0x0
               )) {
              UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_e8._0_4_);
              pUVar17 = __this_00->m_Parent;
              pUVar18 = extraout_r2_04;
              if (pUVar17 != (UIStateManager *)0x0) {
                pUVar18 = pUVar17->m_UIManager;
              }
              if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
                pUVar21 = (UIImage *)(__this_00->m_ClipRect).m_Width;
                func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pUVar21);
                pUVar17 = __this_00->m_Parent;
                pNVar29 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                UIPanelX::_ctor((UIPanelX *)pNVar29,(void *)0x0);
                pNVar29->stateMgr = pUVar17;
                (__this_00->m_Rect).m_Width = (float)pNVar29;
                if ((pNVar29 != (NavigationMenuUI *)0x0) &&
                   (NavigationMenuUI::Create(pNVar29,method_02),
                   (NavigationMenuUI *)(__this_00->m_Rect).m_Width != (NavigationMenuUI *)0x0)) {
                  func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0xe);
                  (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height);
                  pUVar17 = __this_00->m_Parent;
                  pUVar18 = extraout_r2_05;
                  if (pUVar17 != (UIStateManager *)0x0) {
                    pUVar18 = pUVar17->m_UIPopupManager;
                  }
                  if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
                    pNVar29 = (NavigationMenuUI *)(__this_00->m_Rect).m_Width;
                    func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                    (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pNVar29);
                    pUVar17 = __this_00->m_Parent;
                    pMVar45 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                    UIPanelX::_ctor((UIPanelX *)pMVar45,(void *)0x0);
                    pMVar45->stateMgr = pUVar17;
                    __this_00->m_propsIcons = pMVar45;
                    if ((pMVar45 != (MessageBoxUI *)0x0) &&
                       (MessageBoxUI::Create(pMVar45,method_03),
                       __this_00->m_propsIcons != (MessageBoxUI *)0x0)) {
                      func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,0xd);
                      (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height);
                      pUVar17 = __this_00->m_Parent;
                      pUVar18 = extraout_r2_06;
                      if (pUVar17 != (UIStateManager *)0x0) {
                        pUVar18 = pUVar17->m_UIPopupManager;
                      }
                      if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
                        pMVar45 = __this_00->m_propsIcons;
                        func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                        (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,pMVar45);
                        pUVar17 = __this_00->m_Parent;
                        __this_01 = (IAPUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
                        IAPUI::_ctor(__this_01,pUVar17,method_07);
                        __this_00->m_drawPropsIcons = __this_01;
                        pUVar17 = __this_00->m_Parent;
                        pUVar18 = extraout_r2_07;
                        if (pUVar17 != (UIStateManager *)0x0) {
                          pUVar18 = pUVar17->m_UIPopupManager;
                        }
                        if (pUVar17 != (UIStateManager *)0x0 && pUVar18 != (UIManager *)0x0) {
                          func_0x00e97d5c(&UStack_a8.m_ClipRect.m_Height,6);
                          (**(code **)UStack_a8.m_SpriteSet)
                                    (UStack_a8.m_ClipRect.m_Height,__this_01);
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
    goto LAB_001ff266;
  }
  if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff26a;
  iVar23 = 0;
  while( true ) {
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar26 = (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,unaff_r10);
    if (iVar26 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x14);
    iVar26 = (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height);
    if (iVar26 <= iVar23) break;
    pUVar17 = __this_00->m_Parent;
    pvVar41 = extraout_r2_02;
    if (pUVar17 != (UIStateManager *)0x0) {
      pvVar41 = (void *)(__this_00->m_ClipRect).m_YMin;
    }
    if (pUVar17 == (UIStateManager *)0x0 || pvVar41 == (void *)0x0) goto LAB_001ff266;
    pUVar18 = pUVar17->m_UIManager;
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar26 = (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,unaff_r10);
    if (iVar26 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x1f);
    unaff_r6 = (UIScroller *)
               (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,iVar23);
    if (pUVar18 == (UIManager *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,6,pUVar18);
    (**(code **)UStack_a8.m_SpriteSet)(UStack_a8.m_ClipRect.m_Height,unaff_r6);
    iVar23 = iVar23 + 1;
    if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff26a;
  }
  unaff_r10 = (UISliderProps *)((int)&unaff_r10->klass + 1);
  if ((void *)(__this_00->m_ClipRect).m_YMin == (void *)0x0) goto LAB_001ff266;
  goto LAB_001fef58;
LAB_001ff860:
  auStack_204._52_4_ = (System_Collections_ArrayList *)0x0;
  unaff_r6 = (UIScroller *)auStack_204;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar50 = (UIScroller *)(auStack_274 + 0x10);
  pUVar42 = pUVar49;
  if (*(int *)(auStack_204._28_4_ + 0xc) <= (int)auStack_204._48_4_) goto LAB_0020015c;
  props = *(UIScroller **)(auStack_204._8_4_ + 0x30);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  auStack_204._56_4_ = func_0x00e919f4(pUVar49->klass);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::_ctor
            ((UISliderProps_UIPropsBoxIcon *)auStack_204._56_4_,(UISliderProps *)props,(void *)0x0);
  if ((uint)*(float *)(auStack_204._28_4_ + 0xc) <= (uint)auStack_204._48_4_) {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  auStack_204._36_4_ = *(float *)(auStack_204._32_4_ + auStack_204._48_4_ * 4);
  if (*(UserState **)(auStack_204._8_4_ + 0xc) == (UserState *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  pvVar41 = UserState::GetItem(*(UserState **)(auStack_204._8_4_ + 0xc),(void *)0x0);
  if (pvVar41 == (void *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  auStack_204._40_4_ = (**(code **)auStack_204._4_4_)(auStack_204._0_4_,auStack_204._36_4_);
  pUVar21 = (UIImage *)0x0;
  if ((UIScroller *)auStack_204._56_4_ != (UIScroller *)0x0) {
    pUVar21 = *(UIImage **)(auStack_204._56_4_ + 0x40);
  }
  if ((UIScroller *)auStack_204._56_4_ == (UIScroller *)0x0 || pUVar21 == (UIImage *)0x0)
  goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar21,(UnitUI *)auStack_204._12_4_,0,7,(void *)0x0);
  props = *(UIScroller **)(auStack_204._56_4_ + 0x40);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)pUVar50,props);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_274._16_4_);
  pUVar21 = (UIImage *)((UnityEngine_Color *)(auStack_204._56_4_ + 0x48))->r;
  if (pUVar21 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar21,(UnitUI *)auStack_204._12_4_,0,0xc,(void *)0x0);
  pUVar21 = (UIImage *)((UnityEngine_Color *)(auStack_204._56_4_ + 0x48))->r;
  props = (UIScroller *)0x0;
  if (pUVar21 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_274,pUVar21);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_274._0_4_);
  props = *(UIScroller **)(auStack_204._56_4_ + 0x4c);
  if ((Item *)auStack_204._40_4_ == (Item *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = Item::get_ItemID((Item *)auStack_204._40_4_,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject((UIImage *)props,(UnitUI *)auStack_204._16_4_,1,iVar23 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_204._56_4_ + 0x4c);
  pvVar41 = (void *)((UnityEngine_Color *)(auStack_204._56_4_ + 0x48))->r;
  if (pvVar41 == (void *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_294 + 0x10),pvVar41);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_294._16_4_);
  if (*(UIButtonBase **)(auStack_204._56_4_ + 0x44) == (UIButtonBase *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            (*(UIButtonBase **)(auStack_204._56_4_ + 0x44),0,(UnitUI *)auStack_204._12_4_,0,0xb,
             (void *)0x0);
  if (*(UIButtonBase **)(auStack_204._56_4_ + 0x44) == (UIButtonBase *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            (*(UIButtonBase **)(auStack_204._56_4_ + 0x44),1,(UnitUI *)auStack_204._12_4_,0,10,
             (void *)0x0);
  __this_04 = *(UINumericButton **)(auStack_204._56_4_ + 0x44);
  props = (UIScroller *)0x0;
  if (__this_04 == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_294,(int)__this_04,(void *)0x0);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::set_Rect(__this_04,UVar51,(void *)auStack_294._0_4_);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = Item::get_Mithril((Item *)auStack_204._40_4_,(void *)0x0);
  props = *(UIScroller **)(auStack_204._56_4_ + 0x44);
  if (iVar23 == 0) {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    pvStack_298 = (void *)Item::get_Price((Item *)auStack_204._40_4_,(void *)0x0);
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    pUVar50 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar3,&pvStack_298);
    normalColor.g = (float)extraout_var_11._0_4_;
    normalColor.b = (float)extraout_var_11._4_4_;
    normalColor.a = (float)extraout_var_11._8_4_;
    normalColor.r = extraout_s0_01;
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_204._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_12._0_4_;
      normalColor.b = (float)extraout_var_12._4_4_;
      normalColor.a = (float)extraout_var_12._8_4_;
    }
    puVar32 = (undefined4 *)puVar13;
  }
  else {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    fStack_29c = (float)Item::get_Mithril((Item *)auStack_204._40_4_,(void *)0x0);
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    pUVar50 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar3,&fStack_29c);
    normalColor.g = (float)extraout_var_09._0_4_;
    normalColor.b = (float)extraout_var_09._4_4_;
    normalColor.a = (float)extraout_var_09._8_4_;
    normalColor.r = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_204._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_10._0_4_;
      normalColor.b = (float)extraout_var_10._4_4_;
      normalColor.a = (float)extraout_var_10._8_4_;
    }
    puVar32 = (undefined4 *)puVar15;
  }
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  pSVar38 = System.String::Concat((void *)0x0,(void *)*puVar32,pUVar50,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::SetNumeric
            ((UINumericButton *)props,(UnitUI *)auStack_204._20_4_,1,pSVar38,normalColor.r,
             (void *)0xc0a00000);
  pUVar42 = *(UIScroller **)(auStack_204._56_4_ + 0x44);
  iVar23 = *(int *)puVar7;
  uVar19 = extraout_s4_01;
  uVar46 = extraout_s5_01;
  uVar55 = extraout_s6_01;
  fVar44 = extraout_s7_01;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    normalColor.r = (float)func_0x00e97f1c();
    normalColor.g = (float)extraout_var_13._0_4_;
    normalColor.b = (float)extraout_var_13._4_4_;
    normalColor.a = (float)extraout_var_13._8_4_;
    iVar23 = *(int *)puVar7;
    uVar19 = extraout_s4_02;
    uVar46 = extraout_s5_02;
    uVar55 = extraout_s6_02;
    fVar44 = extraout_s7_02;
  }
  if (pUVar42 == (UIScroller *)0x0) goto LAB_0020027c;
  iVar23 = *(int *)(iVar23 + 0x50);
  unaff_r6 = *(UIScroller **)(iVar23 + 0x120);
  pUVar50 = *(UIScroller **)(iVar23 + 0xf8);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  pressedColor_00.g = (float)uVar46;
  pressedColor_00.r = (float)uVar19;
  pressedColor_00.b = (float)uVar55;
  pressedColor_00.a = fVar44;
  UINumericButton::SetTextColor
            ((UINumericButton *)pUVar42,normalColor,pressedColor_00,*(void **)(iVar23 + 0x114));
  pUVar21 = *(UIImage **)(auStack_204._56_4_ + 0x50);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = Item::get_ItemID((Item *)auStack_204._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (pUVar21 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar21,(UnitUI *)auStack_204._12_4_,1,iVar23 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_204._56_4_ + 0x50);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_2bc + 0x10),props);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_2bc._16_4_);
  if (*(void **)(auStack_204._56_4_ + 0x50) == (void *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)auStack_2bc,*(void **)(auStack_204._56_4_ + 0x50));
  pvStack_234 = (void *)auStack_2bc._0_4_;
  pvStack_230 = (void *)auStack_2bc._4_4_;
  pvStack_22c = (void *)auStack_2bc._8_4_;
  pUStack_228 = (UIScroller *)auStack_2bc._12_4_;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_width(UVar51,&pvStack_234);
  uVar59 = FPToFixed(CONCAT44(extraout_r0_04,extraout_r0_04),0,0,3,0x20);
  *(float *)(auStack_204._56_4_ + 0x58) = (float)uVar59;
  props = (UIScroller *)auStack_2bc;
  if (*(void **)(auStack_204._56_4_ + 0x50) == (void *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_2dc + 0x10),*(void **)(auStack_204._56_4_ + 0x50));
  pvStack_244 = (void *)auStack_2dc._16_4_;
  pvStack_240 = pvStack_2c8;
  pvStack_23c = pvStack_2c4;
  pUStack_238 = pUStack_2c0;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar51,&pvStack_244);
  uVar59 = FPToFixed(CONCAT44(extraout_r0_05,extraout_r0_05),0,0,3,0x20);
  ((UnityEngine_Vector2 *)(auStack_204._56_4_ + 0x5c))->x = (float)uVar59;
  iVar26 = *(int *)(auStack_204._8_4_ + 0x38);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = Item::get_ItemID((Item *)auStack_204._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (iVar26 == 0) goto LAB_0020027c;
  pUVar50 = (UIScroller *)(iVar23 + -0x51);
  if (*(UIScroller **)(iVar26 + 0xc) <= pUVar50) {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  uVar19 = auStack_204._12_4_;
  props = *(UIScroller **)(iVar26 + (int)pUVar50 * 4 + 0x10);
  if (*(FrUIText **)(auStack_204._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_204._56_4_ + 0x54),0,(void *)0x0);
  pUVar50 = (UIScroller *)0x0;
  if ((UnitUI *)uVar19 == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar50 = *(UIScroller **)(auStack_204._56_4_ + 0x54);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  value_00 = UnitUI::GetModulePositionRect((UnitUI *)auStack_2dc,auStack_204._12_4_,0,0,(void *)0xd)
  ;
  if (pUVar50 == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_Rect((FrUIText *)pUVar50,value_00,(void *)auStack_2dc._0_4_);
  if (*(ItemEffect **)(auStack_204._40_4_ + 8) == (ItemEffect *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  pvVar41 = ItemEffect::GetEffect(*(ItemEffect **)(auStack_204._40_4_ + 8),(void *)0x0);
  if (pvVar41 == (void *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_2ec,pvVar41);
  pvStack_214 = pvStack_2ec;
  pvStack_210 = pvStack_2e8;
  pvStack_20c = pvStack_2e4;
  pUStack_208 = pUStack_2e0;
  while( true ) {
    auStack_204._68_4_ = (UIScroller *)0x16;
    auStack_204._44_4_ = props;
    bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&pvStack_214,*(void **)puVar8);
    props = (UIScroller *)auStack_204._44_4_;
    if (!bVar16) break;
    auStack_204._68_4_ = (UIScroller *)0x17;
    pUVar33 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_214,*(void **)puVar9);
    iVar23 = *(int *)puVar5;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      auStack_204._68_4_ = (UIScroller *)0x1;
      value_00.m_XMin = (float)func_0x00e97f1c();
      value_00.m_YMin = (float)extraout_var_14._0_4_;
      value_00.m_Width = (float)extraout_var_14._4_4_;
      value_00.m_Height = (float)extraout_var_14._8_4_;
      iVar23 = *(int *)puVar5;
    }
    pSStack_340 = (System_String *)**(undefined4 **)(iVar23 + 0x50);
    pIVar37 = (Item *)auStack_204._40_4_;
    if (pUVar33 == (UnityEngine_GUILayoutEntry *)0x0) {
      auStack_204._60_4_ = auStack_204._44_4_;
      auStack_204._68_4_ = (UIScroller *)0x2;
      pIVar37 = (Item *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_22._0_4_;
      value_00.m_Width = (float)extraout_var_22._4_4_;
      value_00.m_Height = (float)extraout_var_22._8_4_;
      value_00.m_XMin = extraout_s0_03;
      pSStack_340 = extraout_r2_08;
    }
    pIVar34 = pIVar37->itemEffect;
    if (pIVar34 == (ItemEffect *)0x0) {
      auStack_204._60_4_ = auStack_204._44_4_;
      auStack_204._68_4_ = (UIScroller *)0x3;
      pIVar34 = (ItemEffect *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_23._0_4_;
      value_00.m_Width = (float)extraout_var_23._4_4_;
      value_00.m_Height = (float)extraout_var_23._8_4_;
      value_00.m_XMin = extraout_s0_04;
    }
    auStack_204._68_4_ = (UIScroller *)0x4;
    bVar16 = ItemEffect::HasSign(pIVar34,(int)pUVar33->minWidth,(void *)0x0);
    if ((bVar16) && (value_00.m_XMin = pUVar33->maxWidth, 0.0 < value_00.m_XMin)) {
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_204._68_4_ = (UIScroller *)0x5;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_15._0_4_;
        value_00.m_Width = (float)extraout_var_15._4_4_;
        value_00.m_Height = (float)extraout_var_15._8_4_;
      }
      auStack_204._68_4_ = (UIScroller *)0x6;
      pSStack_340 = System.String::Concat
                              ((void *)0x0,pSStack_340,*(System_String **)puVar12,(void *)0x0);
    }
    pIVar34 = *(ItemEffect **)(auStack_204._40_4_ + 8);
    if (pIVar34 == (ItemEffect *)0x0) {
      auStack_204._60_4_ = auStack_204._44_4_;
      auStack_204._68_4_ = (UIScroller *)0x7;
      pIVar34 = (ItemEffect *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_24._0_4_;
      value_00.m_Width = (float)extraout_var_24._4_4_;
      value_00.m_Height = (float)extraout_var_24._8_4_;
      value_00.m_XMin = extraout_s0_05;
    }
    auStack_204._68_4_ = (UIScroller *)0x8;
    bVar16 = ItemEffect::IsPercetage(pIVar34,(int)pUVar33->minWidth,(void *)0x0);
    auVar56._0_4_ = pUVar33->maxWidth;
    if (bVar16) {
      auVar52._4_12_ = value_00._4_12_;
      auVar52._0_4_ = 0x42c80000;
      uVar59 = FloatVectorMult(auVar56._0_8_,auVar52._0_8_,2,0x20);
      fStack_2f0 = (float)uVar59;
      auStack_204._68_4_ = (UIScroller *)0x9;
      pvVar41 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_2f0);
      value_00.m_YMin = (float)extraout_var_16._0_4_;
      value_00.m_Width = (float)extraout_var_16._4_4_;
      value_00.m_Height = (float)extraout_var_16._8_4_;
      value_00.m_XMin = extraout_s0_02;
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_204._68_4_ = (UIScroller *)0xa;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_17._0_4_;
        value_00.m_Width = (float)extraout_var_17._4_4_;
        value_00.m_Height = (float)extraout_var_17._8_4_;
      }
      auStack_204._68_4_ = (UIScroller *)0xb;
      pSStack_340 = System.String::Concat
                              ((void *)0x0,pSStack_340,pvVar41,*(void **)puVar14,(void *)0x0);
    }
    else {
      iVar23 = *(int *)puVar6;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        auStack_204._68_4_ = (UIScroller *)0xc;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_18._0_4_;
        value_00.m_Width = (float)extraout_var_18._4_4_;
        value_00.m_Height = (float)extraout_var_18._8_4_;
      }
      auStack_204._68_4_ = (UIScroller *)0xd;
      pSVar38 = System.Convert::ToString((void *)0x0,value_00.m_XMin,auVar56._0_4_);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_204._68_4_ = (UIScroller *)0xe;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_19._0_4_;
        value_00.m_Width = (float)extraout_var_19._4_4_;
        value_00.m_Height = (float)extraout_var_19._8_4_;
      }
      auStack_204._68_4_ = (UIScroller *)0xf;
      pSStack_340 = System.String::Concat((void *)0x0,pSStack_340,pSVar38,(void *)0x0);
    }
    iVar23 = *(int *)puVar7;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      auStack_204._68_4_ = (UIScroller *)0x10;
      value_00.m_XMin = (float)func_0x00e97f1c();
      value_00.m_YMin = (float)extraout_var_20._0_4_;
      value_00.m_Width = (float)extraout_var_20._4_4_;
      value_00.m_Height = (float)extraout_var_20._8_4_;
      iVar23 = *(int *)puVar7;
    }
    iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x2a4);
    if (iVar23 == 0) {
      auStack_204._60_4_ = auStack_204._44_4_;
      auStack_204._68_4_ = (UIScroller *)0x11;
      value_00.m_XMin = (float)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_25._0_4_;
      value_00.m_Width = (float)extraout_var_25._4_4_;
      value_00.m_Height = (float)extraout_var_25._8_4_;
      iVar23 = extraout_r1;
    }
    fVar44 = pUVar33->minWidth;
    if ((uint)*(float *)(iVar23 + 0xc) <= (uint)fVar44) {
      auStack_204._68_4_ = (UIScroller *)0x12;
      func_0x00e89b48();
      auStack_204._68_4_ = (UIScroller *)0x13;
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_21._0_4_;
      value_00.m_Width = (float)extraout_var_21._4_4_;
      value_00.m_Height = (float)extraout_var_21._8_4_;
    }
    if ((UIScroller *)auStack_204._44_4_ == (UIScroller *)0x0) {
      auStack_204._60_4_ = (UIScroller *)0x0;
      auStack_204._68_4_ = (UIScroller *)0x14;
      value_00.m_XMin = (float)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_26._0_4_;
      value_00.m_Width = (float)extraout_var_26._4_4_;
      value_00.m_Height = (float)extraout_var_26._8_4_;
      iVar23 = extraout_r1_00;
    }
    auStack_204._68_4_ = (UIScroller *)0x15;
    props = (UIScroller *)
            System.String::Replace
                      ((System_String *)auStack_204._44_4_,
                       *(System_String **)(iVar23 + (int)fVar44 * 4 + 0x10),pSStack_340,(void *)0x0)
    ;
  }
  unaff_r6 = (UIScroller *)0x3eb;
  pUVar50 = (UIScroller *)0xffffffff;
  auStack_310._16_4_ = pvStack_214;
  auStack_310._20_4_ = pvStack_210;
  auStack_310._24_4_ = pvStack_20c;
  auStack_310._28_4_ = pUStack_208;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = func_0x00e91990(*(undefined4 *)puVar10);
  pUVar42 = (UIScroller *)auStack_204;
  unaff_r10 = pUStack_35c;
  if (iVar23 == 0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d9c((UIScroller *)auStack_204,0,*(undefined4 *)puVar39);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_204._4_4_)(auStack_204._0_4_);
  iVar23 = *(int *)puVar7;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar23 = *(int *)puVar7;
  }
  pUVar42 = *(UIScroller **)(*(int *)(iVar23 + 0x50) + 0x2a8);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  unaff_r6 = (UIScroller *)Item::get_Duration((Item *)auStack_204._40_4_,(void *)0x0);
  iVar23 = *(int *)puVar6;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
  }
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  pSVar38 = System.Convert::ToString((void *)0x0,(int)unaff_r6,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  props = (UIScroller *)
          System.String::Replace
                    ((System_String *)props,(System_String *)pUVar42,pSVar38,(void *)0x0);
  if (*(FrUIText **)(auStack_204._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_204._56_4_ + 0x54),0,(void *)0x0);
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar50 = *(UIScroller **)(auStack_204._56_4_ + 0x54);
  if (pUVar50 == (UIScroller *)0x0) goto LAB_0020027c;
  unaff_r6 = (UIScroller *)auStack_310;
  pvVar41 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x154);
  pUVar42 = *(UIScroller **)(*(int *)(*(int *)puVar7 + 0x50) + 0x160);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = FrUIText::get_Rect((FrUIText *)unaff_r6,pUVar50);
  pvStack_254 = (void *)auStack_310._0_4_;
  pvStack_250 = (void *)auStack_310._4_4_;
  pvStack_24c = (void *)auStack_310._8_4_;
  pUStack_248 = (UIScroller *)auStack_310._12_4_;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  color.r = UnityEngine.Rect::get_width(UVar51,&pvStack_254);
  color.g = (float)extraout_var_27._0_4_;
  color.b = (float)extraout_var_27._4_4_;
  color.a = (float)extraout_var_27._8_4_;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  FrUIText::Set((FrUIText *)pUVar50,*(System_String **)puVar11,(System_String *)props,color,width,
                pvVar41);
  if (*(UIScroller **)(auStack_204._56_4_ + 0x44) == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)*(UIScroller **)(auStack_204._56_4_ + 0x44),auStack_204._36_4_,
                    (void *)0x0);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)auStack_204._56_4_,auStack_204._36_4_,(void *)0x0);
  uVar19 = auStack_204._56_4_;
  unaff_r6 = (UIScroller *)auStack_204;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar42 = pUVar49;
  if (*(void **)(auStack_204._56_4_ + 0x40) == (void *)0x0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_330 + 0x10),*(void **)(auStack_204._56_4_ + 0x40));
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::set_Rect
            ((UISliderProps_UIPropsBoxIcon *)uVar19,UVar51,(void *)auStack_330._16_4_);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,uVar19);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_204._4_4_)(auStack_204._0_4_);
  pUVar47 = (UIScroller *)auStack_204._56_4_;
  props = (UIScroller *)uVar19;
  pUVar50 = (UIScroller *)uVar19;
  if (*(int *)(auStack_204._8_4_ + 0x30) == 0) goto LAB_0020027c;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_204._4_4_)(auStack_204._0_4_,pUVar47);
  auStack_204._48_4_ = auStack_204._48_4_ + 1;
  goto LAB_001ff860;
LAB_0020015c:
  props = pUVar47;
  if ((UnitUI *)auStack_204._12_4_ == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar47 = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0x2;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UnitUI::GetModulePositionRect((UnitUI *)auStack_330,auStack_204._12_4_,0,0,(void *)0x2);
  pvStack_224 = (void *)auStack_330._0_4_;
  pvStack_220 = (void *)auStack_330._4_4_;
  pvStack_21c = (void *)auStack_330._8_4_;
  pUStack_218 = (UIScroller *)auStack_330._12_4_;
  pUVar50 = unaff_r6;
  if (*(UISliderProps **)(auStack_204._8_4_ + 0x30) == (UISliderProps *)0x0) goto LAB_002002a2;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps::SetClipRect
            (*(UISliderProps **)(auStack_204._8_4_ + 0x30),UVar51,(void *)auStack_330._0_4_);
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar51,&pvStack_224);
  puVar39 = PTR_DAT_0127cb44;
  unaff_r10 = *(UISliderProps **)(auStack_204._8_4_ + 0x30);
  iVar23 = *(int *)PTR_DAT_0127cb44;
  uVar19 = extraout_s4_03;
  uVar46 = extraout_s5_03;
  uVar55 = extraout_s6_03;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar23 = *(int *)puVar39;
    uVar19 = extraout_s4_04;
    uVar46 = extraout_s5_04;
    uVar55 = extraout_s6_04;
  }
  unaff_r6 = *(UIScroller **)(*(int *)(iVar23 + 0x50) + 0x20);
  props = (UIScroller *)auStack_330;
  pUVar50 = pUVar47;
  pUVar42 = extraout_r0_06;
  if (unaff_r6 == (UIScroller *)0x0) goto LAB_0020027c;
  if ((UIScroller *)unaff_r6->m_Id <= (uint)auStack_204._24_4_) {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
    uVar19 = extraout_s4_05;
    uVar46 = extraout_s5_05;
    uVar55 = extraout_s6_05;
  }
  pUVar47 = pUStack_218;
  pUVar50 = (UIScroller *)0xffffffff;
  pUVar42 = extraout_r0_06;
  if (unaff_r10 == (UISliderProps *)0x0) goto LAB_0020027c;
  auVar53._12_4_ = extraout_r0_06;
  auVar53._8_4_ = extraout_r0_06;
  auVar53._0_8_ = 0x4040000040400000;
  pUVar49 = (UIScroller *)0xffffffff;
  auVar54._4_12_ = auVar53._4_12_;
  auVar54._0_4_ = (float)extraout_r0_06 / 3.0;
  pUVar50 = (UIScroller *)0x0;
  auStack_204._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = (int)(&(unaff_r6->m_Rect).m_XMin)[auStack_204._24_4_] + -1;
  uVar59 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
  uVar59 = FloatVectorMult(auVar54._0_8_,uVar59,2,0x20);
  rct.m_XMin = (undefined4)((ulonglong)uVar59 >> 0x20);
  rct.m_YMin = (float)uVar19;
  rct.m_Height = (float)uVar55;
  rct.m_Width = (float)uVar46;
  UISliderProps::SetScroller(unaff_r10,auVar54._0_4_,3.0,(float)uVar59,rct,(void *)0x0);
  if (*(UISliderProps **)(auStack_204._8_4_ + 0x30) != (UISliderProps *)0x0) {
    auStack_204._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::SetSelection(*(UISliderProps **)(auStack_204._8_4_ + 0x30),0,(void *)0x0);
    __Unwind_SjLj_Unregister(auStack_204 + 0x40);
    return;
  }
  goto LAB_002002a8;
}



// void PropsStoreUI__Create (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x1fa664

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Create(PropsStoreUI *__this,void *method)

{
  bool *method_00;
  byte bVar1;
  UITouchInner touch;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  undefined1 auVar2 [12];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  bool bVar16;
  undefined4 uVar17;
  UIStateManager *pUVar18;
  UIManager *pUVar19;
  Res2DManager *pRVar20;
  UIImage *pUVar21;
  NavigationBarUI *pNVar22;
  int iVar23;
  int *piVar24;
  UITextButton *pUVar25;
  int iVar26;
  UIButtonBase *pUVar27;
  UISliderProps *extraout_r0;
  undefined4 extraout_r0_00;
  UIScroller *extraout_r0_01;
  undefined4 extraout_r0_02;
  UIScroller *extraout_r0_03;
  UISliderProps *pUVar28;
  NavigationMenuUI *pNVar29;
  IAPUI *__this_00;
  UIControl *pUVar30;
  float *pfVar31;
  undefined4 *puVar32;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  UnityEngine_GUILayoutEntry *pUVar33;
  ItemEffect *pIVar34;
  UIScroller *extraout_r0_06;
  PropsStoreUI *pPVar35;
  GameApp *__this_01;
  UserState *pUVar36;
  Item *pIVar37;
  System_String *pSVar38;
  AudioManager *__this_02;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r1;
  int extraout_r1_00;
  undefined *puVar39;
  float extraout_r1_01;
  NavigationMenuUI *pNVar40;
  void *method_04;
  void *method_05;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  void *extraout_r2_02;
  void *method_06;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  void *method_07;
  UIManager *extraout_r2_07;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *method_08;
  void *method_09;
  undefined4 extraout_r3;
  void *pvVar41;
  UIScroller *pUVar42;
  void *pvVar43;
  UIScroller *props;
  UINumericButton *__this_03;
  float fVar44;
  MessageBoxUI *pMVar45;
  undefined4 uVar46;
  UIScroller *pUVar47;
  uint uVar48;
  UIScroller *unaff_r6;
  UIScroller *pUVar49;
  UISliderProps *unaff_r10;
  UIScroller *unaff_r11;
  UIScroller *pUVar50;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Rect UVar51;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_08;
  float extraout_s0_01;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Color normalColor;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  UnityEngine_Color color;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float left;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float width;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float top;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar55;
  float width_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float extraout_s7_01;
  float extraout_s7_02;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined8 unaff_d10;
  UnityEngine_Vector2 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar58;
  undefined8 uVar59;
  UnityEngine_Rect rct;
  void *in_stack_fffffb90;
  undefined1 auStack_468 [32];
  undefined1 auStack_448 [36];
  UISliderProps *pUStack_424;
  UIScroller *pUStack_420;
  float fStack_41c;
  float fStack_418;
  UIScroller *pUStack_414;
  undefined1 ****ppppuStack_410;
  undefined4 uStack_40c;
  float fStack_408;
  undefined4 *puStack_404;
  float fStack_400;
  UIScroller *pUStack_3fc;
  undefined1 ***pppuStack_3f8;
  undefined4 uStack_3f4;
  undefined1 **ppuStack_3a8;
  undefined4 uStack_3a4;
  UISliderProps *pUStack_34c;
  System_String *pSStack_330;
  undefined1 auStack_320 [32];
  undefined1 auStack_300 [32];
  float fStack_2e0;
  void *pvStack_2dc;
  void *pvStack_2d8;
  void *pvStack_2d4;
  UIScroller *pUStack_2d0;
  undefined1 auStack_2cc [20];
  void *pvStack_2b8;
  void *pvStack_2b4;
  UIScroller *pUStack_2b0;
  undefined1 auStack_2ac [32];
  float fStack_28c;
  void *pvStack_288;
  undefined1 auStack_284 [32];
  undefined1 auStack_264 [32];
  void *pvStack_244;
  void *pvStack_240;
  void *pvStack_23c;
  UIScroller *pUStack_238;
  void *pvStack_234;
  void *pvStack_230;
  void *pvStack_22c;
  UIScroller *pUStack_228;
  void *pvStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  UIScroller *pUStack_218;
  void *pvStack_214;
  void *pvStack_210;
  void *pvStack_20c;
  UIScroller *pUStack_208;
  void *pvStack_204;
  void *pvStack_200;
  void *pvStack_1fc;
  UIScroller *pUStack_1f8;
  undefined1 auStack_1f4 [156];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_d8 [48];
  void *apvStack_a8 [4];
  UIButtonBase UStack_98;
  
  pvVar41 = (void *)0x141e524;
  if (cRam0141e524 == '\0') {
    uVar17 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3b9);
    *(undefined4 *)PTR_DAT_0127eeac = uVar17;
    uVar17 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar17;
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3ba);
    *(undefined4 *)PTR_DAT_0127eff0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x388);
    *(undefined4 *)PTR_DAT_0127ee28 = uVar17;
    uVar17 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar17;
    uVar17 = func_0x00e8e7f8(0x3bb);
    *(undefined4 *)PTR_DAT_0127efcc = uVar17;
    uVar17 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar17;
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar17;
    uVar17 = func_0x00e8e864(0x800001d9);
    *(undefined4 *)PTR_DAT_0127ee08 = uVar17;
    uVar17 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4e1);
    *(undefined4 *)PTR_DAT_0127f160 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4a6);
    *(undefined4 *)PTR_DAT_0127f07c = uVar17;
    cRam0141e524 = '\x01';
  }
  auVar56 = (undefined1  [16])0x0;
  UStack_98.m_Visible = false;
  UStack_98.m_Enable = false;
  UStack_98.m_Clip = false;
  UStack_98._35_1_ = 0;
  UStack_98.m_ClipRect.m_XMin = 0.0;
  UStack_98.m_ClipRect.m_YMin = 0.0;
  UStack_98.m_ClipRect.m_Width = 0.0;
  pUVar18 = __this->stateMgr;
  pUVar19 = (UIManager *)0x0;
  if (pUVar18 != (UIStateManager *)0x0) {
    pUVar19 = pUVar18->m_UIManager;
  }
  if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar19,(void *)0x0);
    pUVar18 = __this->stateMgr;
    pUVar19 = (UIManager *)0x0;
    if (pUVar18 != (UIStateManager *)0x0) {
      pUVar19 = pUVar18->m_UIPopupManager;
    }
    if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar19,(void *)0x0);
      pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar20 != (Res2DManager *)0x0) {
        pvVar41 = pRVar20->vUI;
      }
      if (pRVar20 != (Res2DManager *)0x0 && pvVar41 != (void *)0x0) {
        if (*(uint *)((int)pvVar41 + 0xc) < 0xe) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar39 = PTR_DAT_0127d3a0;
        pUVar50 = *(UIScroller **)((int)pvVar41 + 0x44);
        pUVar21 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar21,(void *)0x0);
        __this->propsStoreImg = pUVar21;
        puVar3 = PTR_DAT_0127eeac;
        if (((*(byte *)(*(int *)PTR_DAT_0127eeac + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127eeac + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r11 = pUVar50;
        if (pUVar21 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar21,(UnitUI *)pUVar50,0,
                             (void *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0);
          pUVar21 = __this->propsStoreImg;
          if (pUVar21 != (UIImage *)0x0) {
            UVar51 = UIImage::GetObjectRect((UIImage *)&UStack_98.m_Rect,pUVar21);
            UIImage::set_Rect(pUVar21,UVar51,(void *)UStack_98.m_Rect.m_XMin);
            pUVar18 = __this->stateMgr;
            pNVar22 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
            UIPanelX::_ctor((UIPanelX *)pNVar22,(void *)0x0);
            pNVar22->stateMgr = pUVar18;
            __this->navigationBar = pNVar22;
            if (pNVar22 != (NavigationBarUI *)0x0) {
              NavigationBarUI::Create(pNVar22,method_01);
              if ((__this->navigationBar != (NavigationBarUI *)0x0) &&
                 (NavigationBarUI::SetTitle
                            (__this->navigationBar,*(System_String **)PTR_DAT_0127f160,method_05),
                 __this->navigationBar != (NavigationBarUI *)0x0)) {
                func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0xe);
                (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height);
                pUVar18 = __this->stateMgr;
                pUVar19 = extraout_r2;
                if (pUVar18 != (UIStateManager *)0x0) {
                  pUVar19 = pUVar18->m_UIManager;
                }
                if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
                  pUVar21 = __this->propsStoreImg;
                  func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                  (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pUVar21);
                  pUVar18 = __this->stateMgr;
                  pUVar19 = extraout_r2_00;
                  if (pUVar18 != (UIStateManager *)0x0) {
                    pUVar19 = pUVar18->m_UIManager;
                  }
                  if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
                    pNVar22 = __this->navigationBar;
                    func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                    (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pNVar22);
                    puVar3 = PTR_DAT_0127cb44;
                    iVar23 = *(int *)PTR_DAT_0127cb44;
                    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar23 = *(int *)puVar3;
                    }
                    uVar17 = *(undefined4 *)(*(int *)(iVar23 + 0x50) + 0x10);
                    uVar46 = *(undefined4 *)PTR_DAT_0127eff0;
                    func_0x00e87108(uVar46);
                    piVar24 = (int *)func_0x00e860a0(uVar46,uVar17);
                    __this->categoryTxtBtn = piVar24;
                    puVar6 = PTR_DAT_0127f07c;
                    puVar5 = PTR_DAT_0127d3c8;
                    puVar4 = PTR_DAT_0127ccd8;
                    unaff_r10 = (UISliderProps *)__this;
                    if (piVar24 != (int *)0x0) {
                      iVar23 = 4;
                      do {
                        unaff_r6 = (UIScroller *)(iVar23 + -4);
                        if (piVar24[3] <= (int)unaff_r6) {
                          pUVar21 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar39);
                          UIImage::_ctor(pUVar21,(void *)0x0);
                          __this->selectCategoryImg = pUVar21;
                          unaff_r11 = pUVar50;
                          if (pUVar21 != (UIImage *)0x0) {
                            UIImage::AddObject(pUVar21,(UnitUI *)pUVar50,0,6,(void *)0x0);
                            pvVar41 = __this->categoryTxtBtn;
                            if (pvVar41 != (void *)0x0) {
                              pUVar21 = __this->selectCategoryImg;
                              bVar1 = __this->curType;
                              if (*(uint *)((int)pvVar41 + 0xc) <= (uint)bVar1) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pvVar41 = *(void **)((int)pvVar41 + (uint)bVar1 * 4 + 0x10);
                              if ((pvVar41 != (void *)0x0) &&
                                 (UVar51 = UITextButton::get_Rect
                                                     ((UITextButton *)apvStack_a8,pvVar41),
                                 pUVar21 != (UIImage *)0x0)) {
                                UIImage::set_Rect(pUVar21,UVar51,apvStack_a8[0]);
                                pUVar18 = __this->stateMgr;
                                pUVar19 = extraout_r2_01;
                                if (pUVar18 != (UIStateManager *)0x0) {
                                  pUVar19 = pUVar18->m_UIManager;
                                }
                                if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0)
                                {
                                  pUVar21 = __this->selectCategoryImg;
                                  func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                                  (**(code **)UStack_98.m_SpriteSet)
                                            (UStack_98.m_ClipRect.m_Height,pUVar21);
                                  if (__this->pageNavImg != (void *)0x0) {
                                    func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0x17);
                                    (**(code **)UStack_98.m_SpriteSet)
                                              (UStack_98.m_ClipRect.m_Height);
                                    pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127ee28);
                                    System.Collections.Generic.List<Cookie>::_ctor
                                              (pvVar41,*(void **)PTR_DAT_0127ee08);
                                    __this->pageNavImg = pvVar41;
                                    puVar5 = PTR_DAT_0127d324;
                                    puVar4 = PTR_DAT_0127d2e4;
                                    unaff_d10._0_4_ = 0.5;
                                    unaff_d10._4_1_ = false;
                                    unaff_d10._5_3_ = 0x3f0000;
                                    unaff_d12 = 0xbf000000bf000000;
                                    unaff_d14 = 0xc1c00000c1c00000;
                                    pUVar42 = (UIScroller *)0x0;
                                    goto LAB_001fed6a;
                                  }
                                }
                              }
                            }
                          }
                          break;
                        }
                        pUVar25 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar5);
                        UITextButton::_ctor(pUVar25,(void *)0x0);
                        if ((UIScroller *)piVar24[3] <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((pUVar25 != (UITextButton *)0x0) &&
                           (iVar26 = func_0x00e87760(*(undefined4 *)(*piVar24 + 0x18),pUVar25->klass
                                                    ), unaff_r11 = pUVar50, iVar26 == 0))
                        goto LAB_001ff26e;
                        piVar24[iVar23] = (int)pUVar25;
                        pvVar41 = __this->categoryTxtBtn;
                        unaff_r11 = pUVar50;
                        if (pvVar41 == (void *)0x0) break;
                        if (*(UIScroller **)((int)pvVar41 + 0xc) <= unaff_r6) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar27 = *(UIButtonBase **)((int)pvVar41 + iVar23 * 4);
                        if (pUVar27 == (UIButtonBase *)0x0) break;
                        UIButtonBase::AddObject
                                  (pUVar27,0,(UnitUI *)pUVar50,0,iVar23 + -1,(void *)0x0);
                        pvVar41 = __this->categoryTxtBtn;
                        if (pvVar41 == (void *)0x0) break;
                        if (*(uint *)((int)pvVar41 + 0xc) <= iVar23 - 4U) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar27 = *(UIButtonBase **)((int)pvVar41 + iVar23 * 4);
                        if (pUVar27 == (UIButtonBase *)0x0) break;
                        UIButtonBase::AddObject
                                  (pUVar27,1,(UnitUI *)pUVar50,0,iVar23 + -1,(void *)0x0);
                        pUVar42 = __this->categoryTxtBtn;
                        if (pUVar42 == (UIScroller *)0x0) break;
                        unaff_r11 = (UIScroller *)(iVar23 + -4);
                        unaff_r6 = pUVar42;
                        if ((UIScroller *)pUVar42->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          unaff_r6 = __this->categoryTxtBtn;
                          if (unaff_r6 == (UIScroller *)0x0) break;
                        }
                        if ((UIScroller *)unaff_r6->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((&unaff_r6->klass)[iVar23] == (void *)0x0) break;
                        value = UIButtonBase::GetObjectRect
                                          (&UStack_98,(int)(&unaff_r6->klass)[iVar23],(void *)0x0);
                        if ((&pUVar42->klass)[iVar23] == (UITextButton *)0x0) break;
                        UITextButton::set_Rect((&pUVar42->klass)[iVar23],value,UStack_98.klass);
                        pvVar41 = __this->categoryTxtBtn;
                        unaff_r6 = (UIScroller *)0x0;
                        if (pvVar41 == (void *)0x0) break;
                        if (*(UIScroller **)((int)pvVar41 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var._0_4_;
                          value.m_Width = (float)extraout_var._4_4_;
                          value.m_Height = (float)extraout_var._8_4_;
                        }
                        iVar26 = *(int *)puVar4;
                        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0))
                        {
                          value.m_XMin = (float)func_0x00e97f1c();
                          value.m_YMin = (float)extraout_var_00._0_4_;
                          value.m_Width = (float)extraout_var_00._4_4_;
                          value.m_Height = (float)extraout_var_00._8_4_;
                          iVar26 = *(int *)puVar4;
                        }
                        iVar26 = *(int *)(iVar26 + 0x50);
                        unaff_r6 = *(UIScroller **)(iVar26 + 0x34);
                        if (unaff_r6 == (UIScroller *)0x0) break;
                        if ((UIScroller *)unaff_r6->m_Id <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var_01._0_4_;
                          value.m_Width = (float)extraout_var_01._4_4_;
                          value.m_Height = (float)extraout_var_01._8_4_;
                          iVar26 = *(int *)(*(int *)puVar4 + 0x50);
                        }
                        pUVar25 = *(UITextButton **)((int)pvVar41 + iVar23 * 4);
                        if (pUVar25 == (UITextButton *)0x0) break;
                        pvVar41 = *(void **)(iVar26 + 0xfc);
                        UITextButton::SetText
                                  (pUVar25,*(System_String **)puVar6,(&unaff_r6->klass)[iVar23],
                                   (UnityEngine_Color)value,*(void **)(iVar26 + 0xf4));
                        pvVar43 = __this->categoryTxtBtn;
                        unaff_r6 = (UIScroller *)0x0;
                        if (pvVar43 == (void *)0x0) break;
                        uVar17 = extraout_s4;
                        uVar46 = extraout_s5;
                        uVar55 = extraout_s6;
                        fVar44 = extraout_s7;
                        if (*(UIScroller **)((int)pvVar43 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          value.m_XMin = (float)func_0x00e89944();
                          value.m_YMin = (float)extraout_var_02._0_4_;
                          value.m_Width = (float)extraout_var_02._4_4_;
                          value.m_Height = (float)extraout_var_02._8_4_;
                          uVar17 = extraout_s4_00;
                          uVar46 = extraout_s5_00;
                          uVar55 = extraout_s6_00;
                          fVar44 = extraout_s7_00;
                        }
                        pUVar25 = *(UITextButton **)((int)pvVar43 + iVar23 * 4);
                        if (pUVar25 == (UITextButton *)0x0) break;
                        unaff_r6 = (UIScroller *)0x0;
                        pressedColor.g = (float)uVar46;
                        pressedColor.r = (float)uVar17;
                        pressedColor.b = (float)uVar55;
                        pressedColor.a = fVar44;
                        UITextButton::SetTextColor
                                  (pUVar25,(UnityEngine_Color)value,pressedColor,
                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 0xf4));
                        pUVar18 = __this->stateMgr;
                        if (pUVar18 != (UIStateManager *)0x0) {
                          pvVar41 = __this->categoryTxtBtn;
                        }
                        if (pUVar18 == (UIStateManager *)0x0 || pvVar41 == (void *)0x0) break;
                        pUVar19 = pUVar18->m_UIManager;
                        if (*(UIScroller **)((int)pvVar41 + 0xc) <= unaff_r11) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        unaff_r11 = pUVar50;
                        if (pUVar19 == (UIManager *)0x0) break;
                        uVar17 = *(undefined4 *)((int)pvVar41 + iVar23 * 4);
                        func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6,pUVar19);
                        (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,uVar17);
                        piVar24 = __this->categoryTxtBtn;
                        iVar23 = iVar23 + 1;
                      } while (piVar24 != (int *)0x0);
                    }
LAB_001ff266:
                    func_0x00e899f0();
LAB_001ff26a:
                    func_0x00e899f0();
LAB_001ff26e:
                    func_0x00e89c8c();
                    func_0x001c50f0();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar59 = func_0x00e899f0();
  pUVar42 = (UIScroller *)((ulonglong)uVar59 >> 0x20);
  auStack_1f4._8_4_ = SUB84(uVar59,0);
  uStack_124 = 0x1ff27b;
  auStack_1f4._116_8_ = auVar56._0_8_;
  auStack_1f4._124_8_ = auVar56._8_8_;
  auStack_1f4._104_4_ = auStack_320 + -0x80;
  pUVar50 = (UIScroller *)(uint)bRam0141e528;
  auStack_1f4._88_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_1f4._92_4_ = &UNK_0125b1a0;
  auStack_1f4._100_4_ = &UNK_001fff2b;
  auStack_1f4._96_4_ = &puStack_128;
  auStack_1f4._132_8_ = unaff_d10;
  auStack_1f4._140_8_ = unaff_d11;
  auStack_1f4._148_8_ = unaff_d12;
  uStack_158 = unaff_d13;
  uStack_150 = unaff_d14;
  puStack_128 = (undefined1 *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_1f4 + 0x40);
  if (pUVar50 == (UIScroller *)0x0) {
    pUVar50 = (UIScroller *)0xffffffff;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd);
    unaff_r6 = (UIScroller *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar17;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    uVar17 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar17;
  }
  pvStack_240 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_23c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_238 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_204 = (void *)0x0;
  pvStack_214 = (void *)0x0;
  pvStack_224 = (void *)0x0;
  pvStack_234 = (void *)0x0;
  pvStack_244 = (void *)0x0;
  *(char *)(auStack_1f4._8_4_ + 0x34) = (char)((ulonglong)uVar59 >> 0x20);
  props = (UIScroller *)0x141e528;
  pvStack_230 = pvStack_240;
  pvStack_22c = pvStack_23c;
  pUStack_228 = pUStack_238;
  pvStack_220 = pvStack_240;
  pvStack_21c = pvStack_23c;
  pUStack_218 = pUStack_238;
  pvStack_210 = pvStack_240;
  pvStack_20c = pvStack_23c;
  pUStack_208 = pUStack_238;
  pvStack_200 = pvStack_240;
  pvStack_1fc = pvStack_23c;
  pUStack_1f8 = pUStack_238;
  if (*(UISliderProps **)(auStack_1f4._8_4_ + 0x30) == (UISliderProps *)0x0) {
LAB_0020027c:
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e899f0();
    pUVar47 = pUVar50;
    pUVar49 = pUVar42;
  }
  else {
    props = (UIScroller *)0xffffffff;
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::Clear(*(UISliderProps **)(auStack_1f4._8_4_ + 0x30),(void *)0x0);
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar47 = pUVar50;
    pUVar49 = pUVar42;
    if (pRVar20 != (Res2DManager *)0x0) {
      pvVar41 = pRVar20->vUI;
      props = (UIScroller *)0x0;
      if (pvVar41 != (void *)0x0) {
        if (*(uint *)((int)pvVar41 + 0xc) < 0xe) {
          pUVar50 = (UIScroller *)0xffffffff;
          auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89b48();
          auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89944();
        }
        auStack_1f4._12_4_ = *(int *)((int)pvVar41 + 0x44);
        props = (UIScroller *)0xffffffff;
        auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
        pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar47 = pUVar50;
        if (pRVar20 == (Res2DManager *)0x0) goto LAB_00200286;
        pvVar41 = pRVar20->vUI;
        props = (UIScroller *)0x0;
        if (pvVar41 != (void *)0x0) {
          if (*(uint *)((int)pvVar41 + 0xc) < 0x15) {
            pUVar50 = (UIScroller *)0xffffffff;
            auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89b48();
            auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89944();
          }
          auStack_1f4._16_4_ = *(undefined4 *)((int)pvVar41 + 0x60);
          props = (UIScroller *)0xffffffff;
          auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
          pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          pUVar47 = pUVar50;
          if (pRVar20 == (Res2DManager *)0x0) goto LAB_00200286;
          props = pRVar20->vUI;
          if (props != (UIScroller *)0x0) {
            if ((uint)props->m_Id < 0x12) {
              pUVar50 = (UIScroller *)0xffffffff;
              auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89b48();
              auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89944();
            }
            auStack_1f4._20_4_ = props->m_maxPos;
            if (*(int *)(auStack_1f4._8_4_ + 0x28) != 0) {
              unaff_r11 = (UIScroller *)0x0;
              unaff_r6 = (UIScroller *)0xffffffff;
              unaff_r10 = (UISliderProps *)auStack_1f4;
              auStack_1f4._24_4_ = pUVar42;
              while( true ) {
                auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                iVar23 = (**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_);
                pUVar47 = (UIScroller *)PTR_DAT_0127cb44;
                if (iVar23 <= (int)unaff_r11) break;
                if (*(int *)(auStack_1f4._8_4_ + 0x28) == 0) goto LAB_0020027c;
                props = (UIScroller *)0x0;
                while( true ) {
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  iVar23 = (**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_,unaff_r11);
                  if (iVar23 == 0) goto LAB_0020027c;
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  iVar23 = (**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_);
                  if (iVar23 <= (int)props) break;
                  if (*(int *)(auStack_1f4._8_4_ + 0x28) == 0) goto LAB_0020027c;
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  iVar23 = (**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_,unaff_r11);
                  if (iVar23 == 0) goto LAB_0020027c;
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  pUVar30 = (UIControl *)(**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_,props);
                  uVar17 = auStack_1f4._24_4_;
                  if (pUVar30 == (UIControl *)0x0) goto LAB_0020027c;
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  UIControl::set_Visible(pUVar30,false,(void *)0x0);
                  pUVar50 = (UIScroller *)uVar17;
                  if ((UIScroller *)uVar17 == unaff_r11) {
                    if (*(int *)(auStack_1f4._8_4_ + 0x28) == 0) goto LAB_0020027c;
                    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                    iVar23 = (**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_,auStack_1f4._24_4_);
                    if (iVar23 == 0) goto LAB_0020027c;
                    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                    pUVar30 = (UIControl *)(**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_,props);
                    if (pUVar30 == (UIControl *)0x0) goto LAB_0020027c;
                    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                    UIControl::set_Visible(pUVar30,true,(void *)0x0);
                  }
                  props = (UIScroller *)((int)&props->klass + 1);
                  if (*(int *)(auStack_1f4._8_4_ + 0x28) == 0) goto LAB_0020027c;
                }
                unaff_r11 = (UIScroller *)((int)&unaff_r11->klass + 1);
                if (*(int *)(auStack_1f4._8_4_ + 0x28) == 0) goto LAB_0020027c;
              }
              if (pUVar42 == (UIScroller *)0x2) {
                iVar23 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar23 = *(int *)pUVar47;
                }
                pfVar31 = (float *)(*(int *)(iVar23 + 0x50) + 0x2c);
              }
              else if (pUVar42 == (UIScroller *)0x1) {
                iVar23 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar23 = *(int *)pUVar47;
                }
                pfVar31 = (float *)(*(int *)(iVar23 + 0x50) + 0x28);
              }
              else {
                if (pUVar42 != (UIScroller *)0x0) goto LAB_0020027c;
                iVar23 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar23 = *(int *)pUVar47;
                }
                pfVar31 = (float *)(*(int *)(iVar23 + 0x50) + 0x24);
              }
              puVar15 = PTR_DAT_0127f0f0;
              puVar14 = PTR_DAT_0127f0cc;
              puVar13 = PTR_DAT_0127f0a8;
              puVar12 = PTR_DAT_0127f09c;
              puVar11 = PTR_DAT_0127f07c;
              pUVar49 = (UIScroller *)PTR_DAT_0127efac;
              puVar10 = PTR_DAT_0127ed64;
              puVar9 = PTR_DAT_0127ed44;
              puVar8 = PTR_DAT_0127ed24;
              puVar7 = PTR_DAT_0127ccd8;
              puVar6 = PTR_DAT_0127ca98;
              puVar5 = PTR_DAT_0127c380;
              puVar4 = PTR_DAT_0127c378;
              puVar3 = PTR_DAT_0127c318;
              puVar39 = PTR_DAT_0127c314;
              auStack_1f4._28_4_ = *pfVar31;
              props = pUVar47;
              if ((float)auStack_1f4._28_4_ != 0.0) {
                auStack_1f4._32_4_ = auStack_1f4._28_4_ + 0x10;
                pUStack_34c = (UISliderProps *)0x0;
                auStack_1f4._48_4_ = 0.0;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  auStack_1f4._68_4_ = props;
  func_0x00e899f0();
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  __Unwind_SjLj_Resume();
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pUVar50 = unaff_r6;
LAB_002002a2:
  auStack_1f4._68_4_ = pUVar47;
  func_0x00e899f0();
LAB_002002a8:
  auStack_1f4._68_4_ = pUVar49;
  uVar59 = func_0x00e899f0();
  puVar39 = (undefined *)((ulonglong)uVar59 >> 0x20);
  pPVar35 = (PropsStoreUI *)uVar59;
  uStack_3a4 = 0x2002b1;
  fVar44 = 3.5612924e-38;
  ppuStack_3a8 = &puStack_128;
  if (cRam0141e52c == '\0') {
    uVar17 = func_0x00e8e7f8(0x182);
    puVar39 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar17;
    cRam0141e52c = '\x01';
  }
  if (pPVar35->state != 2) {
    if (pPVar35->state == 0) {
      Create(pPVar35,puVar39);
      pPVar35->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar41 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar41 != (void *)0x0) {
    unaff_r11 = (UIScroller *)((int)pvVar41 + 0x2c);
    pUVar49 = (UIScroller *)0x0;
    do {
      if ((int)*(UIScroller **)((int)pvVar41 + 0xc) <= (int)pUVar49) {
        return;
      }
      if (*(UIScroller **)((int)pvVar41 + 0xc) <= pUVar49) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pPVar35->stateMgr == (UIStateManager *)0x0) break;
      auVar2 = *(undefined1 (*) [12])&unaff_r11[-1].m_NegativeDir;
      unaff_r10 = (UISliderProps *)((UnityEngine_Vector2 *)&unaff_r11[-1].m_bQuickMoved)->x;
      pUVar50 = (UIScroller *)unaff_r11[-1].m_destIndex;
      pUVar47 = (UIScroller *)unaff_r11[-1].m_lastVelocity.y;
      fVar44 = unaff_r11[-1].m_lastVelocity.x;
      auVar53 = *(undefined1 (*) [16])&unaff_r11[-1].m_bQuickMoved;
      pvVar43 = unaff_r11->klass;
      bVar16 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pPVar35->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar16) {
        pUVar18 = pPVar35->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar18 != (UIStateManager *)0x0) {
          pUVar19 = pUVar18->m_UIManager;
        }
        if (pUVar18 == (UIStateManager *)0x0 || pUVar19 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar43;
        touch._12_16_ = auVar53;
        touch._0_12_ = auVar2;
        UIManager::HandleInput(pUVar19,touch,(void *)0x0);
      }
      unaff_r11 = (UIScroller *)&unaff_r11->m_Visible;
      pUVar49 = (UIScroller *)((int)&pUVar49->klass + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_3f4 = 0x2003bf;
  fStack_400 = fVar44;
  pUStack_3fc = pUVar47;
  pppuStack_3f8 = &ppuStack_3a8;
  if (cRam0141e530 == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar23 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar23;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_01 != (GameApp *)0x0) &&
      (pUVar36 = GameApp::GetUserState(__this_01,(void *)0x0), pUVar36 != (UserState *)0x0)) &&
     (pvVar41 = UserState::GetItem(pUVar36,(void *)0x0), pvVar41 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_408,0x1f);
    (*(code *)*puStack_404)(fStack_408,extraout_r1_01);
    return;
  }
  uVar59 = func_0x00e899f0();
  pNVar29 = (NavigationMenuUI *)((ulonglong)uVar59 >> 0x20);
  pPVar35 = (PropsStoreUI *)uVar59;
  uStack_40c = 0x20044b;
  fStack_418 = 3.5612935e-38;
  auStack_448._24_8_ = auVar56._0_8_;
  pvVar41 = extraout_r2_09;
  auStack_448._32_4_ = pUVar49;
  pUStack_424 = unaff_r10;
  pUStack_420 = unaff_r11;
  fStack_41c = extraout_r1_01;
  pUStack_414 = pUVar50;
  ppppuStack_410 = &pppuStack_3f8;
  if (cRam0141e534 == '\0') {
    uVar17 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar17;
    uVar17 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar17;
    uVar17 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar17;
    uVar17 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar17;
    cRam0141e534 = '\x01';
    pvVar41 = extraout_r2_10;
  }
  piVar24 = (int *)PTR_DAT_0127e7f0;
  if (pNVar29 == (NavigationMenuUI *)pPVar35->navigationBar) {
    pUVar18 = pPVar35->stateMgr;
    if (pUVar18 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar23 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if (pNVar29 == pPVar35->navigationMenu) {
    switch(extraout_r2_09) {
    case (void *)0x0:
      pUVar18 = pPVar35->stateMgr;
      pUVar19 = (UIManager *)0x0;
      if (pUVar18 != (UIStateManager *)0x0) {
        pUVar19 = pUVar18->m_UIManager;
      }
      if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
        bVar16 = false;
        goto UIManager_SetEnable;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar18 = pPVar35->stateMgr;
      pUVar19 = (UIManager *)0x0;
      if (pUVar18 != (UIStateManager *)0x0) {
        pUVar19 = pUVar18->m_UIManager;
      }
      if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
        bVar16 = true;
UIManager_SetEnable:
        pUVar19->m_Enable = bVar16;
        return;
      }
      break;
    case (void *)0x2:
      pUVar18 = pPVar35->stateMgr;
      if (pUVar18 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar18 = pPVar35->stateMgr;
      if (pUVar18 != (UIStateManager *)0x0) {
        iVar23 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar18,iVar23,false,false,true,(void *)0x0);
LAB_00200bda:
        return;
      }
      break;
    case (void *)0x4:
      pUVar18 = pPVar35->stateMgr;
      if (pUVar18 == (UIStateManager *)0x0) break;
      iVar23 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar18 = pPVar35->stateMgr;
      if (pUVar18 != (UIStateManager *)0x0) {
        iVar23 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    if (pNVar29 == (NavigationMenuUI *)pPVar35->swapProps) {
      auVar57._8_8_ = auVar56._8_8_;
      auVar57._0_8_ = CONCAT44(extraout_r3,extraout_r3);
      if (extraout_r2_09 == (void *)0x0) {
        uVar59 = FPToFixed(auVar57._0_8_,0,0,3,0x20);
        pIVar37 = GetItem((PropsStoreUI *)pPVar35->swapProps,(int)uVar59,pvVar41);
        if (pIVar37 != (Item *)0x0) {
          iVar23 = Item::get_Mithril(pIVar37,(void *)0x0);
          pUVar36 = pPVar35->userState;
          if (pUVar36 != (UserState *)0x0) {
            if (iVar23 == 0) {
              iVar23 = UserState::GetCash(pUVar36,(void *)0x0);
              iVar26 = Item::get_Price(pIVar37,(void *)0x0);
              if (iVar23 < iVar26) {
                pMVar45 = pPVar35->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar38 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar24 = (int *)PTR_DAT_0127e7f0;
                iVar23 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar23 = *piVar24;
                }
                if (pMVar45 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar45,pSVar38,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar23 + 0x50) + 1),in_stack_fffffb90);
                  if (pPVar35->msgUI == (MessageBoxUI *)0x0) {
                    uVar59 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar36 = pPVar35->userState;
                iVar23 = Item::get_ItemID(pIVar37,(void *)0x0);
                if (pUVar36 != (UserState *)0x0) {
                  iVar23 = UserState::GetNumFromStorage(pUVar36,iVar23 + 1,(void *)0x0);
                  pUVar36 = pPVar35->userState;
                  iVar26 = Item::get_ItemID(pIVar37,(void *)0x0);
                  if (pUVar36 != (UserState *)0x0) {
                    iVar26 = UserState::GetPropsNumFromBag(pUVar36,iVar26,(void *)0x0);
                    if (iVar26 + iVar23 < 99) {
LAB_00200b6c:
                      pUVar36 = pPVar35->userState;
                      iVar23 = Item::get_Price(pIVar37,(void *)0x0);
                      if (pUVar36 != (UserState *)0x0) {
                        UserState::Buy(pUVar36,iVar23,(void *)0x0);
                        pUVar36 = pPVar35->userState;
                        iVar23 = Item::get_ItemID(pIVar37,(void *)0x0);
                        if (pUVar36 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar38 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar38 != (System_String *)0x0) {
                        pSVar38 = System.String::Replace
                                            (pSVar38,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar39 = PTR_DAT_0127e7f0;
                        pMVar45 = pPVar35->msgUI;
                        iVar23 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar23 = *(int *)puVar39;
                        }
                        if (pMVar45 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar45,pSVar38,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar23 + 0x50) + 0x15),in_stack_fffffb90);
                          if (pPVar35->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar23 = UserState::GetMithril(pUVar36,(void *)0x0);
              iVar26 = Item::get_Mithril(pIVar37,(void *)0x0);
              if (iVar23 < iVar26) {
                pMVar45 = pPVar35->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar38 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar39 = PTR_DAT_0127e7f0;
                iVar23 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar23 = *(int *)puVar39;
                }
                if ((pMVar45 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar45,pSVar38,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar23 + 0x50) + 2),in_stack_fffffb90),
                   pPVar35->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(auStack_448 + 0x10,0xe);
                  (**(code **)auStack_448._20_4_)(auStack_448._16_4_);
LAB_00200b9e:
                  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar39 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_02 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_02,(System_String *)**(undefined4 **)(*(int *)puVar39 + 0x50),
                               (void *)0x0);
                    return;
                  }
                }
              }
              else {
                pUVar36 = pPVar35->userState;
                iVar23 = Item::get_ItemID(pIVar37,(void *)0x0);
                if (pUVar36 != (UserState *)0x0) {
                  iVar23 = UserState::GetNumFromStorage(pUVar36,iVar23 + 1,(void *)0x0);
                  pUVar36 = pPVar35->userState;
                  iVar26 = Item::get_ItemID(pIVar37,(void *)0x0);
                  if (pUVar36 != (UserState *)0x0) {
                    iVar26 = UserState::GetPropsNumFromBag(pUVar36,iVar26,(void *)0x0);
                    if (iVar26 + iVar23 < 99) {
                      pUVar36 = pPVar35->userState;
                      iVar23 = Item::get_Mithril(pIVar37,(void *)0x0);
                      if (pUVar36 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar36,iVar23,(void *)0x0);
                        pUVar36 = pPVar35->userState;
                        iVar23 = Item::get_ItemID(pIVar37,(void *)0x0);
                        if (pUVar36 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar36,iVar23 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar38 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar38 != (System_String *)0x0) {
                        pSVar38 = System.String::Replace
                                            (pSVar38,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar39 = PTR_DAT_0127e7f0;
                        pMVar45 = pPVar35->msgUI;
                        iVar23 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar23 = *(int *)puVar39;
                        }
                        if (pMVar45 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar45,pSVar38,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar23 + 0x50) + 0x15),in_stack_fffffb90);
                          if (pPVar35->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
        if (extraout_r2_09 != (void *)0x1) {
          return;
        }
        if (pPVar35->pageNavImg != (void *)0x0) {
          pUVar21 = pPVar35->selectPropsPageImg;
          bVar1 = pPVar35->curType;
          func_0x00e97d5c(auStack_448 + 0x10,0x1f);
          iVar23 = (**(code **)auStack_448._20_4_)(auStack_448._16_4_,bVar1);
          if (iVar23 != 0) {
            uVar59 = FPToFixed(auVar57._0_8_,0,0,3,0x20);
            func_0x00e97d5c(auStack_448 + 0x10,0x1f);
            pvVar41 = (void *)(**(code **)auStack_448._20_4_)(auStack_448._16_4_,(int)uVar59);
            if ((pvVar41 != (void *)0x0) &&
               (UVar51 = UIImage::get_Rect((UIImage *)auStack_448,pvVar41),
               pUVar21 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_448._0_4_);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar40 = (NavigationMenuUI *)pPVar35->msgUI;
    if (pNVar29 != pNVar40) {
      pvVar41 = pPVar35->categoryTxtBtn;
      if (pvVar41 != (void *)0x0) {
        iVar23 = 4;
        do {
          uVar48 = iVar23 - 4;
          if ((int)*(uint *)((int)pvVar41 + 0xc) <= (int)uVar48) {
            return;
          }
          if (*(uint *)((int)pvVar41 + 0xc) <= uVar48) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar41 + iVar23 * 4) == pNVar29) {
            pvVar41 = pPVar35->categoryTxtBtn;
            if (pvVar41 != (void *)0x0) {
              pUVar21 = pPVar35->selectCategoryImg;
              if (*(uint *)((int)pvVar41 + 0xc) <= uVar48) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar41 = *(void **)((int)pvVar41 + iVar23 * 4);
              if ((pvVar41 != (void *)0x0) &&
                 (UVar51 = UITextButton::get_Rect((UITextButton *)(auStack_468 + 0x10),pvVar41),
                 pUVar21 != (UIImage *)0x0)) {
                uVar17 = 0;
                UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_468._16_4_);
                if (pPVar35->pageNavImg != (void *)0x0) {
                  pUVar21 = pPVar35->selectPropsPageImg;
                  func_0x00e97d5c(auStack_448 + 0x10,0x1f);
                  iVar23 = (**(code **)auStack_448._20_4_)
                                     (auStack_448._16_4_,uVar48,auStack_448._20_4_,
                                      *(code **)auStack_448._20_4_,auStack_468._28_4_,uVar17);
                  if (iVar23 != 0) {
                    func_0x00e97d5c(auStack_448 + 0x10,0x1f);
                    pvVar41 = (void *)(**(code **)auStack_448._20_4_)(auStack_448._16_4_,0);
                    if ((pvVar41 != (void *)0x0) &&
                       (UVar51 = UIImage::get_Rect((UIImage *)auStack_468,pvVar41),
                       pUVar21 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_468._0_4_);
                      SetProps(pPVar35,(byte)uVar48,method_08);
                      return;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar41 = pPVar35->categoryTxtBtn;
          iVar23 = iVar23 + 1;
        } while (pvVar41 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar40 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pMVar45 = (MessageBoxUI *)(uint)*(byte *)&pNVar40->activeMenuImg;
    iVar23 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *piVar24;
    }
    iVar26 = *(int *)(iVar23 + 0x50);
    if (pMVar45 == (MessageBoxUI *)(uint)*(byte *)(iVar26 + 2)) {
LAB_0020069a:
      if (extraout_r2_09 == (void *)0x9) {
        if (pPVar35->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_09 != (void *)0xa) {
          return;
        }
        if (pPVar35->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(auStack_448 + 0x10,0xd);
          (**(code **)auStack_448._20_4_)(auStack_448._16_4_);
          if (pPVar35->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(pPVar35->iapUI,method_04);
            if ((pPVar35->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(pPVar35->iapUI,2,method_09), pPVar35->iapUI != (IAPUI *)0x0)) {
              uVar17 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *piVar24;
      iVar26 = *(int *)(iVar23 + 0x50);
    }
    uVar59 = CONCAT44(iVar26,iVar23);
    if (pMVar45 == (MessageBoxUI *)(uint)*(byte *)(iVar26 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar23 = (int)((ulonglong)uVar59 >> 0x20);
    if (((*(byte *)((int)uVar59 + 0xad) & 1) != 0) && (*(int *)((int)uVar59 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)(*piVar24 + 0x50);
    }
    if (pMVar45 != (MessageBoxUI *)(uint)*(byte *)(iVar23 + 0x15) || extraout_r2_09 != (void *)0x9)
    {
      return;
    }
    if (pPVar35->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar17 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(auStack_448 + 0x10,uVar17);
      (**(code **)auStack_448._20_4_)(auStack_448._16_4_);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar59 = func_0x00e899f0();
  pvVar41 = (void *)uVar59;
  System.Object::_ctor(pvVar41,(void *)0x0);
  *(int *)((int)pvVar41 + 8) = (int)((ulonglong)uVar59 >> 0x20);
  *(undefined1 *)((int)pvVar41 + 0xc) = 0;
  return;
LAB_001fed6a:
  iVar23 = *(int *)puVar3;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar3;
  }
  unaff_r6 = pUVar42;
  if (*(int *)(*(int *)(iVar23 + 0x50) + 0x10) <= (int)pUVar42) {
    unaff_r11 = pUVar50;
    if (__this->pageNavImg != (void *)0x0) {
      unaff_r10 = (UISliderProps *)0x0;
      unaff_r11 = (UIScroller *)&UStack_98.m_ClipRect.m_Height;
      goto LAB_001fef58;
    }
    goto LAB_001ff266;
  }
  unaff_r11 = pUVar50;
  if (pUVar50 == (UIScroller *)0x0) goto LAB_001ff266;
  UVar51 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_d8 + 0x20),(int)pUVar50,0,0,(void *)0xf)
  ;
  UStack_98._32_8_ = auStack_d8._32_8_;
  UStack_98.m_ClipRect._4_8_ = auStack_d8._40_8_;
  UVar51.m_XMin = UnityEngine.Rect::get_y(UVar51,&UStack_98.m_Visible);
  UVar51.m_YMin = (float)extraout_var_03._0_4_;
  UVar51.m_Width = (float)extraout_var_03._4_4_;
  UVar51.m_Height = (float)extraout_var_03._8_4_;
  UnityEngine.Rect::get_height(UVar51,&UStack_98.m_Visible);
  iVar23 = *(int *)puVar3;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar23 = *(int *)puVar3;
  }
  iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x20);
  unaff_r10 = extraout_r0;
  if (iVar23 == 0) goto LAB_001ff266;
  unaff_d13 = CONCAT44(extraout_r0_00,extraout_r0_00);
  if (*(UIScroller **)(iVar23 + 0xc) <= pUVar42) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar23 = *(int *)(iVar23 + (int)pUVar42 * 4 + 0x10);
  pvVar41 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar41,*(void **)puVar4);
  uVar58 = FloatVectorMult(unaff_d13,0x3f0000003f000000,2,0x20);
  unaff_r10 = (UISliderProps *)0xffffffff;
  iVar23 = iVar23 * 0x18 + -0x18;
  uVar59 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
  uVar58 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar58,2);
  uVar59 = FloatVectorMult(uVar59,0x3f0000003f000000,2,0x20);
  unaff_d11 = (UnityEngine_Vector2)FloatVectorAdd(uVar58,uVar59,2);
  while( true ) {
    iVar23 = *(int *)puVar3;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)puVar3;
    }
    iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x20);
    unaff_r6 = pUVar42;
    unaff_r11 = pUVar50;
    if (iVar23 == 0) goto LAB_001ff266;
    if (*(UIScroller **)(iVar23 + 0xc) <= pUVar42) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r10 = (UISliderProps *)((int)&unaff_r10->klass + 1);
    if (*(int *)(iVar23 + (int)pUVar42 * 4 + 0x10) <= (int)unaff_r10) break;
    pUVar21 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar39);
    __this_04.m_YMin = (float)extraout_var_04._0_4_;
    __this_04.m_Width = (float)extraout_var_04._4_4_;
    __this_04.m_Height = (float)extraout_var_04._8_4_;
    __this_04.m_XMin = extraout_s0;
    UIImage::_ctor(pUVar21,(void *)0x0);
    if (pUVar21 == (UIImage *)0x0) goto LAB_001ff266;
    UIImage::AddObject(pUVar21,(UnitUI *)pUVar50,0,0xf,(void *)0x0);
    method_00 = &UStack_98.m_Visible;
    __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_00);
    __this_05.m_YMin = (float)extraout_var_05._0_4_;
    __this_05.m_Width = (float)extraout_var_05._4_4_;
    __this_05.m_Height = (float)extraout_var_05._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_height(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_06._0_4_;
    __this_06.m_Width = (float)extraout_var_06._4_4_;
    __this_06.m_Height = (float)extraout_var_06._8_4_;
    uVar59 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0xbf000000bf000000,2,0x20);
    unaff_d13 = FloatVectorAdd(unaff_d11,uVar59,2);
    __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,method_00);
    __this_07.m_YMin = (float)extraout_var_07._0_4_;
    __this_07.m_Width = (float)extraout_var_07._4_4_;
    __this_07.m_Height = (float)extraout_var_07._8_4_;
    __this_08.m_XMin = UnityEngine.Rect::get_height(__this_07,method_00);
    __this_08.m_YMin = (float)extraout_var_08._0_4_;
    __this_08.m_Width = (float)extraout_var_08._4_4_;
    __this_08.m_Height = (float)extraout_var_08._8_4_;
    auStack_d8._16_8_ = auVar56._0_8_;
    auStack_d8._24_8_ = auVar56._8_8_;
    UnityEngine.Rect::_ctor(__this_08,left,top,width_00,height,auStack_d8 + 0x10);
    UIImage::set_Rect(pUVar21,__this_08,(void *)auStack_d8._16_4_);
    unaff_r6 = extraout_r0_03;
    unaff_r11 = extraout_r0_01;
    if (pvVar41 == (void *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0x16);
    (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pUVar21);
    unaff_d11 = (UnityEngine_Vector2)FloatVectorAdd(unaff_d11,0xc1c00000c1c00000,2);
  }
  if (__this->pageNavImg == (void *)0x0) goto LAB_001ff266;
  func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0x16);
  (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pvVar41);
  pUVar42 = (UIScroller *)((int)&pUVar42->klass + 1);
  goto LAB_001fed6a;
LAB_001fef58:
  func_0x00e97d5c(unaff_r11,0x14);
  iVar23 = (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height);
  if (iVar23 <= (int)unaff_r10) {
    pUVar28 = (UISliderProps *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127efcc);
    UISliderProps::_ctor(pUVar28,(void *)0x0);
    __this->swapProps = pUVar28;
    if (pUVar28 != (UISliderProps *)0x0) {
      UISliderProps::Create(pUVar28,(UnitUI *)pUVar50,(void *)0x0);
      SetProps(__this,__this->curType,method_06);
      pUVar18 = __this->stateMgr;
      pUVar19 = extraout_r2_03;
      if (pUVar18 != (UIStateManager *)0x0) {
        pUVar19 = pUVar18->m_UIManager;
      }
      unaff_r6 = pUVar50;
      if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
        pUVar28 = __this->swapProps;
        func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
        (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pUVar28);
        pUVar21 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar39);
        UIImage::_ctor(pUVar21,(void *)0x0);
        __this->selectPropsPageImg = pUVar21;
        if ((pUVar21 != (UIImage *)0x0) &&
           (UIImage::AddObject(pUVar21,(UnitUI *)pUVar50,0,0x10,(void *)0x0),
           __this->pageNavImg != (void *)0x0)) {
          pUVar21 = __this->selectPropsPageImg;
          bVar1 = __this->curType;
          func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0x1f);
          iVar23 = (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,bVar1);
          if (iVar23 != 0) {
            func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0x1f);
            pvVar41 = (void *)(**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,0);
            if ((pvVar41 != (void *)0x0) &&
               (UVar51 = UIImage::get_Rect((UIImage *)auStack_d8,pvVar41), pUVar21 != (UIImage *)0x0
               )) {
              UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_d8._0_4_);
              pUVar18 = __this->stateMgr;
              pUVar19 = extraout_r2_04;
              if (pUVar18 != (UIStateManager *)0x0) {
                pUVar19 = pUVar18->m_UIManager;
              }
              if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
                pUVar21 = __this->selectPropsPageImg;
                func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pUVar21);
                pUVar18 = __this->stateMgr;
                pNVar29 = (NavigationMenuUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee64);
                UIPanelX::_ctor((UIPanelX *)pNVar29,(void *)0x0);
                pNVar29->stateMgr = pUVar18;
                __this->navigationMenu = pNVar29;
                if ((pNVar29 != (NavigationMenuUI *)0x0) &&
                   (NavigationMenuUI::Create(pNVar29,method_02),
                   __this->navigationMenu != (NavigationMenuUI *)0x0)) {
                  func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0xe);
                  (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height);
                  pUVar18 = __this->stateMgr;
                  pUVar19 = extraout_r2_05;
                  if (pUVar18 != (UIStateManager *)0x0) {
                    pUVar19 = pUVar18->m_UIPopupManager;
                  }
                  if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
                    pNVar29 = __this->navigationMenu;
                    func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                    (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pNVar29);
                    pUVar18 = __this->stateMgr;
                    pMVar45 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                    UIPanelX::_ctor((UIPanelX *)pMVar45,(void *)0x0);
                    pMVar45->stateMgr = pUVar18;
                    __this->msgUI = pMVar45;
                    if ((pMVar45 != (MessageBoxUI *)0x0) &&
                       (MessageBoxUI::Create(pMVar45,method_03),
                       __this->msgUI != (MessageBoxUI *)0x0)) {
                      func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,0xd);
                      (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height);
                      pUVar18 = __this->stateMgr;
                      pUVar19 = extraout_r2_06;
                      if (pUVar18 != (UIStateManager *)0x0) {
                        pUVar19 = pUVar18->m_UIPopupManager;
                      }
                      if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
                        pMVar45 = __this->msgUI;
                        func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                        (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,pMVar45);
                        pUVar18 = __this->stateMgr;
                        __this_00 = (IAPUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7d4);
                        IAPUI::_ctor(__this_00,pUVar18,method_07);
                        __this->iapUI = __this_00;
                        pUVar18 = __this->stateMgr;
                        pUVar19 = extraout_r2_07;
                        if (pUVar18 != (UIStateManager *)0x0) {
                          pUVar19 = pUVar18->m_UIPopupManager;
                        }
                        if (pUVar18 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
                          func_0x00e97d5c(&UStack_98.m_ClipRect.m_Height,6);
                          (**(code **)UStack_98.m_SpriteSet)
                                    (UStack_98.m_ClipRect.m_Height,__this_00);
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
    goto LAB_001ff266;
  }
  if (__this->pageNavImg == (void *)0x0) goto LAB_001ff26a;
  iVar23 = 0;
  while( true ) {
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar26 = (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,unaff_r10);
    if (iVar26 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x14);
    iVar26 = (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height);
    if (iVar26 <= iVar23) break;
    pUVar18 = __this->stateMgr;
    pvVar41 = extraout_r2_02;
    if (pUVar18 != (UIStateManager *)0x0) {
      pvVar41 = __this->pageNavImg;
    }
    if (pUVar18 == (UIStateManager *)0x0 || pvVar41 == (void *)0x0) goto LAB_001ff266;
    pUVar19 = pUVar18->m_UIManager;
    func_0x00e97d5c(unaff_r11,0x1f);
    iVar26 = (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,unaff_r10);
    if (iVar26 == 0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,0x1f);
    unaff_r6 = (UIScroller *)
               (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,iVar23);
    if (pUVar19 == (UIManager *)0x0) goto LAB_001ff266;
    func_0x00e97d5c(unaff_r11,6,pUVar19);
    (**(code **)UStack_98.m_SpriteSet)(UStack_98.m_ClipRect.m_Height,unaff_r6);
    iVar23 = iVar23 + 1;
    if (__this->pageNavImg == (void *)0x0) goto LAB_001ff26a;
  }
  unaff_r10 = (UISliderProps *)((int)&unaff_r10->klass + 1);
  if (__this->pageNavImg == (void *)0x0) goto LAB_001ff266;
  goto LAB_001fef58;
LAB_001ff860:
  auStack_1f4._52_4_ = (System_Collections_ArrayList *)0x0;
  unaff_r6 = (UIScroller *)auStack_1f4;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar50 = (UIScroller *)(auStack_264 + 0x10);
  pUVar42 = pUVar49;
  if (*(int *)(auStack_1f4._28_4_ + 0xc) <= (int)auStack_1f4._48_4_) goto LAB_0020015c;
  props = *(UIScroller **)(auStack_1f4._8_4_ + 0x30);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  auStack_1f4._56_4_ = func_0x00e919f4(pUVar49->klass);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::_ctor
            ((UISliderProps_UIPropsBoxIcon *)auStack_1f4._56_4_,(UISliderProps *)props,(void *)0x0);
  if ((uint)*(float *)(auStack_1f4._28_4_ + 0xc) <= (uint)auStack_1f4._48_4_) {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  auStack_1f4._36_4_ = *(float *)(auStack_1f4._32_4_ + auStack_1f4._48_4_ * 4);
  if (*(UserState **)(auStack_1f4._8_4_ + 0xc) == (UserState *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  pvVar41 = UserState::GetItem(*(UserState **)(auStack_1f4._8_4_ + 0xc),(void *)0x0);
  if (pvVar41 == (void *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  auStack_1f4._40_4_ = (**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_,auStack_1f4._36_4_);
  pUVar21 = (UIImage *)0x0;
  if ((UIScroller *)auStack_1f4._56_4_ != (UIScroller *)0x0) {
    pUVar21 = *(UIImage **)(auStack_1f4._56_4_ + 0x40);
  }
  if ((UIScroller *)auStack_1f4._56_4_ == (UIScroller *)0x0 || pUVar21 == (UIImage *)0x0)
  goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar21,(UnitUI *)auStack_1f4._12_4_,0,7,(void *)0x0);
  props = *(UIScroller **)(auStack_1f4._56_4_ + 0x40);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)pUVar50,props);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_264._16_4_);
  pUVar21 = (UIImage *)((UnityEngine_Color *)(auStack_1f4._56_4_ + 0x48))->r;
  if (pUVar21 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar21,(UnitUI *)auStack_1f4._12_4_,0,0xc,(void *)0x0);
  pUVar21 = (UIImage *)((UnityEngine_Color *)(auStack_1f4._56_4_ + 0x48))->r;
  props = (UIScroller *)0x0;
  if (pUVar21 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_264,pUVar21);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect(pUVar21,UVar51,(void *)auStack_264._0_4_);
  props = *(UIScroller **)(auStack_1f4._56_4_ + 0x4c);
  if ((Item *)auStack_1f4._40_4_ == (Item *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = Item::get_ItemID((Item *)auStack_1f4._40_4_,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject((UIImage *)props,(UnitUI *)auStack_1f4._16_4_,1,iVar23 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_1f4._56_4_ + 0x4c);
  pvVar41 = (void *)((UnityEngine_Color *)(auStack_1f4._56_4_ + 0x48))->r;
  if (pvVar41 == (void *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_284 + 0x10),pvVar41);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_284._16_4_);
  if (*(UIButtonBase **)(auStack_1f4._56_4_ + 0x44) == (UIButtonBase *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            (*(UIButtonBase **)(auStack_1f4._56_4_ + 0x44),0,(UnitUI *)auStack_1f4._12_4_,0,0xb,
             (void *)0x0);
  if (*(UIButtonBase **)(auStack_1f4._56_4_ + 0x44) == (UIButtonBase *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            (*(UIButtonBase **)(auStack_1f4._56_4_ + 0x44),1,(UnitUI *)auStack_1f4._12_4_,0,10,
             (void *)0x0);
  __this_03 = *(UINumericButton **)(auStack_1f4._56_4_ + 0x44);
  props = (UIScroller *)0x0;
  if (__this_03 == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_284,(int)__this_03,(void *)0x0);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::set_Rect(__this_03,UVar51,(void *)auStack_284._0_4_);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = Item::get_Mithril((Item *)auStack_1f4._40_4_,(void *)0x0);
  props = *(UIScroller **)(auStack_1f4._56_4_ + 0x44);
  if (iVar23 == 0) {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    pvStack_288 = (void *)Item::get_Price((Item *)auStack_1f4._40_4_,(void *)0x0);
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    pUVar50 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar3,&pvStack_288);
    normalColor.g = (float)extraout_var_11._0_4_;
    normalColor.b = (float)extraout_var_11._4_4_;
    normalColor.a = (float)extraout_var_11._8_4_;
    normalColor.r = extraout_s0_01;
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_12._0_4_;
      normalColor.b = (float)extraout_var_12._4_4_;
      normalColor.a = (float)extraout_var_12._8_4_;
    }
    puVar32 = (undefined4 *)puVar13;
  }
  else {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    fStack_28c = (float)Item::get_Mithril((Item *)auStack_1f4._40_4_,(void *)0x0);
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    pUVar50 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar3,&fStack_28c);
    normalColor.g = (float)extraout_var_09._0_4_;
    normalColor.b = (float)extraout_var_09._4_4_;
    normalColor.a = (float)extraout_var_09._8_4_;
    normalColor.r = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
      auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_10._0_4_;
      normalColor.b = (float)extraout_var_10._4_4_;
      normalColor.a = (float)extraout_var_10._8_4_;
    }
    puVar32 = (undefined4 *)puVar15;
  }
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  pSVar38 = System.String::Concat((void *)0x0,(void *)*puVar32,pUVar50,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::SetNumeric
            ((UINumericButton *)props,(UnitUI *)auStack_1f4._20_4_,1,pSVar38,normalColor.r,
             (void *)0xc0a00000);
  pUVar42 = *(UIScroller **)(auStack_1f4._56_4_ + 0x44);
  iVar23 = *(int *)puVar7;
  uVar17 = extraout_s4_01;
  uVar46 = extraout_s5_01;
  uVar55 = extraout_s6_01;
  fVar44 = extraout_s7_01;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    normalColor.r = (float)func_0x00e97f1c();
    normalColor.g = (float)extraout_var_13._0_4_;
    normalColor.b = (float)extraout_var_13._4_4_;
    normalColor.a = (float)extraout_var_13._8_4_;
    iVar23 = *(int *)puVar7;
    uVar17 = extraout_s4_02;
    uVar46 = extraout_s5_02;
    uVar55 = extraout_s6_02;
    fVar44 = extraout_s7_02;
  }
  if (pUVar42 == (UIScroller *)0x0) goto LAB_0020027c;
  iVar23 = *(int *)(iVar23 + 0x50);
  unaff_r6 = *(UIScroller **)(iVar23 + 0x120);
  pUVar50 = *(UIScroller **)(iVar23 + 0xf8);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  pressedColor_00.g = (float)uVar46;
  pressedColor_00.r = (float)uVar17;
  pressedColor_00.b = (float)uVar55;
  pressedColor_00.a = fVar44;
  UINumericButton::SetTextColor
            ((UINumericButton *)pUVar42,normalColor,pressedColor_00,*(void **)(iVar23 + 0x114));
  pUVar21 = *(UIImage **)(auStack_1f4._56_4_ + 0x50);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = Item::get_ItemID((Item *)auStack_1f4._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (pUVar21 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar21,(UnitUI *)auStack_1f4._12_4_,1,iVar23 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_1f4._56_4_ + 0x50);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_2ac + 0x10),props);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_2ac._16_4_);
  if (*(void **)(auStack_1f4._56_4_ + 0x50) == (void *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)auStack_2ac,*(void **)(auStack_1f4._56_4_ + 0x50));
  pvStack_224 = (void *)auStack_2ac._0_4_;
  pvStack_220 = (void *)auStack_2ac._4_4_;
  pvStack_21c = (void *)auStack_2ac._8_4_;
  pUStack_218 = (UIScroller *)auStack_2ac._12_4_;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_width(UVar51,&pvStack_224);
  uVar59 = FPToFixed(CONCAT44(extraout_r0_04,extraout_r0_04),0,0,3,0x20);
  *(float *)(auStack_1f4._56_4_ + 0x58) = (float)uVar59;
  props = (UIScroller *)auStack_2ac;
  if (*(void **)(auStack_1f4._56_4_ + 0x50) == (void *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_2cc + 0x10),*(void **)(auStack_1f4._56_4_ + 0x50));
  pvStack_234 = (void *)auStack_2cc._16_4_;
  pvStack_230 = pvStack_2b8;
  pvStack_22c = pvStack_2b4;
  pUStack_228 = pUStack_2b0;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar51,&pvStack_234);
  uVar59 = FPToFixed(CONCAT44(extraout_r0_05,extraout_r0_05),0,0,3,0x20);
  ((UnityEngine_Vector2 *)(auStack_1f4._56_4_ + 0x5c))->x = (float)uVar59;
  iVar26 = *(int *)(auStack_1f4._8_4_ + 0x38);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = Item::get_ItemID((Item *)auStack_1f4._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (iVar26 == 0) goto LAB_0020027c;
  pUVar50 = (UIScroller *)(iVar23 + -0x51);
  if (*(UIScroller **)(iVar26 + 0xc) <= pUVar50) {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  uVar17 = auStack_1f4._12_4_;
  props = *(UIScroller **)(iVar26 + (int)pUVar50 * 4 + 0x10);
  if (*(FrUIText **)(auStack_1f4._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_1f4._56_4_ + 0x54),0,(void *)0x0);
  pUVar50 = (UIScroller *)0x0;
  if ((UnitUI *)uVar17 == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar50 = *(UIScroller **)(auStack_1f4._56_4_ + 0x54);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  value_00 = UnitUI::GetModulePositionRect((UnitUI *)auStack_2cc,auStack_1f4._12_4_,0,0,(void *)0xd)
  ;
  if (pUVar50 == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_Rect((FrUIText *)pUVar50,value_00,(void *)auStack_2cc._0_4_);
  if (*(ItemEffect **)(auStack_1f4._40_4_ + 8) == (ItemEffect *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  pvVar41 = ItemEffect::GetEffect(*(ItemEffect **)(auStack_1f4._40_4_ + 8),(void *)0x0);
  if (pvVar41 == (void *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_2dc,pvVar41);
  pvStack_204 = pvStack_2dc;
  pvStack_200 = pvStack_2d8;
  pvStack_1fc = pvStack_2d4;
  pUStack_1f8 = pUStack_2d0;
  while( true ) {
    auStack_1f4._68_4_ = (UIScroller *)0x16;
    auStack_1f4._44_4_ = props;
    bVar16 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&pvStack_204,*(void **)puVar8);
    props = (UIScroller *)auStack_1f4._44_4_;
    if (!bVar16) break;
    auStack_1f4._68_4_ = (UIScroller *)0x17;
    pUVar33 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_204,*(void **)puVar9);
    iVar23 = *(int *)puVar5;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      auStack_1f4._68_4_ = (UIScroller *)0x1;
      value_00.m_XMin = (float)func_0x00e97f1c();
      value_00.m_YMin = (float)extraout_var_14._0_4_;
      value_00.m_Width = (float)extraout_var_14._4_4_;
      value_00.m_Height = (float)extraout_var_14._8_4_;
      iVar23 = *(int *)puVar5;
    }
    pSStack_330 = (System_String *)**(undefined4 **)(iVar23 + 0x50);
    pIVar37 = (Item *)auStack_1f4._40_4_;
    if (pUVar33 == (UnityEngine_GUILayoutEntry *)0x0) {
      auStack_1f4._60_4_ = auStack_1f4._44_4_;
      auStack_1f4._68_4_ = (UIScroller *)0x2;
      pIVar37 = (Item *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_22._0_4_;
      value_00.m_Width = (float)extraout_var_22._4_4_;
      value_00.m_Height = (float)extraout_var_22._8_4_;
      value_00.m_XMin = extraout_s0_03;
      pSStack_330 = extraout_r2_08;
    }
    pIVar34 = pIVar37->itemEffect;
    if (pIVar34 == (ItemEffect *)0x0) {
      auStack_1f4._60_4_ = auStack_1f4._44_4_;
      auStack_1f4._68_4_ = (UIScroller *)0x3;
      pIVar34 = (ItemEffect *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_23._0_4_;
      value_00.m_Width = (float)extraout_var_23._4_4_;
      value_00.m_Height = (float)extraout_var_23._8_4_;
      value_00.m_XMin = extraout_s0_04;
    }
    auStack_1f4._68_4_ = (UIScroller *)0x4;
    bVar16 = ItemEffect::HasSign(pIVar34,(int)pUVar33->minWidth,(void *)0x0);
    if ((bVar16) && (value_00.m_XMin = pUVar33->maxWidth, 0.0 < value_00.m_XMin)) {
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_1f4._68_4_ = (UIScroller *)0x5;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_15._0_4_;
        value_00.m_Width = (float)extraout_var_15._4_4_;
        value_00.m_Height = (float)extraout_var_15._8_4_;
      }
      auStack_1f4._68_4_ = (UIScroller *)0x6;
      pSStack_330 = System.String::Concat
                              ((void *)0x0,pSStack_330,*(System_String **)puVar12,(void *)0x0);
    }
    pIVar34 = *(ItemEffect **)(auStack_1f4._40_4_ + 8);
    if (pIVar34 == (ItemEffect *)0x0) {
      auStack_1f4._60_4_ = auStack_1f4._44_4_;
      auStack_1f4._68_4_ = (UIScroller *)0x7;
      pIVar34 = (ItemEffect *)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_24._0_4_;
      value_00.m_Width = (float)extraout_var_24._4_4_;
      value_00.m_Height = (float)extraout_var_24._8_4_;
      value_00.m_XMin = extraout_s0_05;
    }
    auStack_1f4._68_4_ = (UIScroller *)0x8;
    bVar16 = ItemEffect::IsPercetage(pIVar34,(int)pUVar33->minWidth,(void *)0x0);
    auVar56._0_4_ = pUVar33->maxWidth;
    if (bVar16) {
      auVar52._4_12_ = value_00._4_12_;
      auVar52._0_4_ = 0x42c80000;
      uVar59 = FloatVectorMult(auVar56._0_8_,auVar52._0_8_,2,0x20);
      fStack_2e0 = (float)uVar59;
      auStack_1f4._68_4_ = (UIScroller *)0x9;
      pvVar41 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_2e0);
      value_00.m_YMin = (float)extraout_var_16._0_4_;
      value_00.m_Width = (float)extraout_var_16._4_4_;
      value_00.m_Height = (float)extraout_var_16._8_4_;
      value_00.m_XMin = extraout_s0_02;
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_1f4._68_4_ = (UIScroller *)0xa;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_17._0_4_;
        value_00.m_Width = (float)extraout_var_17._4_4_;
        value_00.m_Height = (float)extraout_var_17._8_4_;
      }
      auStack_1f4._68_4_ = (UIScroller *)0xb;
      pSStack_330 = System.String::Concat
                              ((void *)0x0,pSStack_330,pvVar41,*(void **)puVar14,(void *)0x0);
    }
    else {
      iVar23 = *(int *)puVar6;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        auStack_1f4._68_4_ = (UIScroller *)0xc;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_18._0_4_;
        value_00.m_Width = (float)extraout_var_18._4_4_;
        value_00.m_Height = (float)extraout_var_18._8_4_;
      }
      auStack_1f4._68_4_ = (UIScroller *)0xd;
      pSVar38 = System.Convert::ToString((void *)0x0,value_00.m_XMin,auVar56._0_4_);
      if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
        auStack_1f4._68_4_ = (UIScroller *)0xe;
        value_00.m_XMin = (float)func_0x00e97f1c();
        value_00.m_YMin = (float)extraout_var_19._0_4_;
        value_00.m_Width = (float)extraout_var_19._4_4_;
        value_00.m_Height = (float)extraout_var_19._8_4_;
      }
      auStack_1f4._68_4_ = (UIScroller *)0xf;
      pSStack_330 = System.String::Concat((void *)0x0,pSStack_330,pSVar38,(void *)0x0);
    }
    iVar23 = *(int *)puVar7;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      auStack_1f4._68_4_ = (UIScroller *)0x10;
      value_00.m_XMin = (float)func_0x00e97f1c();
      value_00.m_YMin = (float)extraout_var_20._0_4_;
      value_00.m_Width = (float)extraout_var_20._4_4_;
      value_00.m_Height = (float)extraout_var_20._8_4_;
      iVar23 = *(int *)puVar7;
    }
    iVar23 = *(int *)(*(int *)(iVar23 + 0x50) + 0x2a4);
    if (iVar23 == 0) {
      auStack_1f4._60_4_ = auStack_1f4._44_4_;
      auStack_1f4._68_4_ = (UIScroller *)0x11;
      value_00.m_XMin = (float)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_25._0_4_;
      value_00.m_Width = (float)extraout_var_25._4_4_;
      value_00.m_Height = (float)extraout_var_25._8_4_;
      iVar23 = extraout_r1;
    }
    fVar44 = pUVar33->minWidth;
    if ((uint)*(float *)(iVar23 + 0xc) <= (uint)fVar44) {
      auStack_1f4._68_4_ = (UIScroller *)0x12;
      func_0x00e89b48();
      auStack_1f4._68_4_ = (UIScroller *)0x13;
      value_00.m_XMin = (float)func_0x00e89944();
      value_00.m_YMin = (float)extraout_var_21._0_4_;
      value_00.m_Width = (float)extraout_var_21._4_4_;
      value_00.m_Height = (float)extraout_var_21._8_4_;
    }
    if ((UIScroller *)auStack_1f4._44_4_ == (UIScroller *)0x0) {
      auStack_1f4._60_4_ = (UIScroller *)0x0;
      auStack_1f4._68_4_ = (UIScroller *)0x14;
      value_00.m_XMin = (float)func_0x00e899f0();
      value_00.m_YMin = (float)extraout_var_26._0_4_;
      value_00.m_Width = (float)extraout_var_26._4_4_;
      value_00.m_Height = (float)extraout_var_26._8_4_;
      iVar23 = extraout_r1_00;
    }
    auStack_1f4._68_4_ = (UIScroller *)0x15;
    props = (UIScroller *)
            System.String::Replace
                      ((System_String *)auStack_1f4._44_4_,
                       *(System_String **)(iVar23 + (int)fVar44 * 4 + 0x10),pSStack_330,(void *)0x0)
    ;
  }
  unaff_r6 = (UIScroller *)0x3eb;
  pUVar50 = (UIScroller *)0xffffffff;
  auStack_300._16_4_ = pvStack_204;
  auStack_300._20_4_ = pvStack_200;
  auStack_300._24_4_ = pvStack_1fc;
  auStack_300._28_4_ = pUStack_1f8;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = func_0x00e91990(*(undefined4 *)puVar10);
  pUVar42 = (UIScroller *)auStack_1f4;
  unaff_r10 = pUStack_34c;
  if (iVar23 == 0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d9c((UIScroller *)auStack_1f4,0,*(undefined4 *)puVar39);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_);
  iVar23 = *(int *)puVar7;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar23 = *(int *)puVar7;
  }
  pUVar42 = *(UIScroller **)(*(int *)(iVar23 + 0x50) + 0x2a8);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  unaff_r6 = (UIScroller *)Item::get_Duration((Item *)auStack_1f4._40_4_,(void *)0x0);
  iVar23 = *(int *)puVar6;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
  }
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  pSVar38 = System.Convert::ToString((void *)0x0,(int)unaff_r6,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  props = (UIScroller *)
          System.String::Replace
                    ((System_String *)props,(System_String *)pUVar42,pSVar38,(void *)0x0);
  if (*(FrUIText **)(auStack_1f4._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_1f4._56_4_ + 0x54),0,(void *)0x0);
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar50 = *(UIScroller **)(auStack_1f4._56_4_ + 0x54);
  if (pUVar50 == (UIScroller *)0x0) goto LAB_0020027c;
  unaff_r6 = (UIScroller *)auStack_300;
  pvVar41 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x154);
  pUVar42 = *(UIScroller **)(*(int *)(*(int *)puVar7 + 0x50) + 0x160);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = FrUIText::get_Rect((FrUIText *)unaff_r6,pUVar50);
  pvStack_244 = (void *)auStack_300._0_4_;
  pvStack_240 = (void *)auStack_300._4_4_;
  pvStack_23c = (void *)auStack_300._8_4_;
  pUStack_238 = (UIScroller *)auStack_300._12_4_;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  color.r = UnityEngine.Rect::get_width(UVar51,&pvStack_244);
  color.g = (float)extraout_var_27._0_4_;
  color.b = (float)extraout_var_27._4_4_;
  color.a = (float)extraout_var_27._8_4_;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  FrUIText::Set((FrUIText *)pUVar50,*(System_String **)puVar11,(System_String *)props,color,width,
                pvVar41);
  if (*(UIScroller **)(auStack_1f4._56_4_ + 0x44) == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)*(UIScroller **)(auStack_1f4._56_4_ + 0x44),auStack_1f4._36_4_,
                    (void *)0x0);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)auStack_1f4._56_4_,auStack_1f4._36_4_,(void *)0x0);
  uVar17 = auStack_1f4._56_4_;
  unaff_r6 = (UIScroller *)auStack_1f4;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar42 = pUVar49;
  if (*(void **)(auStack_1f4._56_4_ + 0x40) == (void *)0x0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_320 + 0x10),*(void **)(auStack_1f4._56_4_ + 0x40));
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::set_Rect
            ((UISliderProps_UIPropsBoxIcon *)uVar17,UVar51,(void *)auStack_320._16_4_);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,uVar17);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_);
  pUVar47 = (UIScroller *)auStack_1f4._56_4_;
  props = (UIScroller *)uVar17;
  pUVar50 = (UIScroller *)uVar17;
  if (*(int *)(auStack_1f4._8_4_ + 0x30) == 0) goto LAB_0020027c;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_1f4._4_4_)(auStack_1f4._0_4_,pUVar47);
  auStack_1f4._48_4_ = auStack_1f4._48_4_ + 1;
  goto LAB_001ff860;
LAB_0020015c:
  props = pUVar47;
  if ((UnitUI *)auStack_1f4._12_4_ == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar47 = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0x2;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UnitUI::GetModulePositionRect((UnitUI *)auStack_320,auStack_1f4._12_4_,0,0,(void *)0x2);
  pvStack_214 = (void *)auStack_320._0_4_;
  pvStack_210 = (void *)auStack_320._4_4_;
  pvStack_20c = (void *)auStack_320._8_4_;
  pUStack_208 = (UIScroller *)auStack_320._12_4_;
  pUVar50 = unaff_r6;
  if (*(UISliderProps **)(auStack_1f4._8_4_ + 0x30) == (UISliderProps *)0x0) goto LAB_002002a2;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps::SetClipRect
            (*(UISliderProps **)(auStack_1f4._8_4_ + 0x30),UVar51,(void *)auStack_320._0_4_);
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar51,&pvStack_214);
  puVar39 = PTR_DAT_0127cb44;
  unaff_r10 = *(UISliderProps **)(auStack_1f4._8_4_ + 0x30);
  iVar23 = *(int *)PTR_DAT_0127cb44;
  uVar17 = extraout_s4_03;
  uVar46 = extraout_s5_03;
  uVar55 = extraout_s6_03;
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar23 = *(int *)puVar39;
    uVar17 = extraout_s4_04;
    uVar46 = extraout_s5_04;
    uVar55 = extraout_s6_04;
  }
  unaff_r6 = *(UIScroller **)(*(int *)(iVar23 + 0x50) + 0x20);
  props = (UIScroller *)auStack_320;
  pUVar50 = pUVar47;
  pUVar42 = extraout_r0_06;
  if (unaff_r6 == (UIScroller *)0x0) goto LAB_0020027c;
  if ((UIScroller *)unaff_r6->m_Id <= (uint)auStack_1f4._24_4_) {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
    uVar17 = extraout_s4_05;
    uVar46 = extraout_s5_05;
    uVar55 = extraout_s6_05;
  }
  pUVar47 = pUStack_208;
  pUVar50 = (UIScroller *)0xffffffff;
  pUVar42 = extraout_r0_06;
  if (unaff_r10 == (UISliderProps *)0x0) goto LAB_0020027c;
  auVar53._12_4_ = extraout_r0_06;
  auVar53._8_4_ = extraout_r0_06;
  auVar53._0_8_ = 0x4040000040400000;
  pUVar49 = (UIScroller *)0xffffffff;
  auVar54._4_12_ = auVar53._4_12_;
  auVar54._0_4_ = (float)extraout_r0_06 / 3.0;
  pUVar50 = (UIScroller *)0x0;
  auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
  iVar23 = (int)(&(unaff_r6->m_Rect).m_XMin)[auStack_1f4._24_4_] + -1;
  uVar59 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
  uVar59 = FloatVectorMult(auVar54._0_8_,uVar59,2,0x20);
  rct.m_XMin = (undefined4)((ulonglong)uVar59 >> 0x20);
  rct.m_YMin = (float)uVar17;
  rct.m_Height = (float)uVar55;
  rct.m_Width = (float)uVar46;
  UISliderProps::SetScroller(unaff_r10,auVar54._0_4_,3.0,(float)uVar59,rct,(void *)0x0);
  if (*(UISliderProps **)(auStack_1f4._8_4_ + 0x30) != (UISliderProps *)0x0) {
    auStack_1f4._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::SetSelection(*(UISliderProps **)(auStack_1f4._8_4_ + 0x30),0,(void *)0x0);
    __Unwind_SjLj_Unregister(auStack_1f4 + 0x40);
    return;
  }
  goto LAB_002002a8;
}



// void PropsStoreUI__SetProps (PropsStoreUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x1fb27c

/* WARNING: Removing unreachable block (ram,0x001fffbc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::SetProps(PropsStoreUI *__this,byte type,void *method)

{
  undefined1 *puVar1;
  byte bVar2;
  UITouchInner touch;
  UnityEngine_Color pressedColor;
  undefined1 auVar3 [12];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  bool bVar17;
  undefined4 uVar18;
  Res2DManager *pRVar19;
  int iVar20;
  UIControl *pUVar21;
  float *pfVar22;
  undefined4 *puVar23;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_GUILayoutEntry *pUVar24;
  ItemEffect *pIVar25;
  UIScroller *extraout_r0_01;
  PropsStoreUI *pPVar26;
  UIStateManager *pUVar27;
  UIManager *pUVar28;
  GameApp *__this_00;
  UserState *pUVar29;
  Item *pIVar30;
  System_String *pSVar31;
  AudioManager *__this_01;
  int extraout_r1;
  int extraout_r1_00;
  undefined *puVar32;
  void *pvVar33;
  float extraout_r1_01;
  NavigationMenuUI *pNVar34;
  NavigationMenuUI *pNVar35;
  int iVar36;
  void *method_00;
  System_String *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_01;
  void *method_02;
  undefined4 extraout_r3;
  UIScroller *props;
  void *pvVar37;
  UINumericButton *__this_02;
  float fVar38;
  MessageBoxUI *pMVar39;
  UIScroller *pUVar40;
  UIScroller *pUVar41;
  uint uVar42;
  FrUIText *unaff_r6;
  FrUIText *pFVar43;
  int *piVar44;
  UIScroller *pUVar45;
  UIScroller *pUVar46;
  UISliderProps *unaff_r10;
  UIImage *pUVar47;
  UIScroller *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color normalColor;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Color color;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  UnityEngine_Rect UVar51;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float width;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar52;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar53;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 uVar54;
  void *in_stack_fffffcb0;
  undefined1 auStack_348 [32];
  undefined1 auStack_328 [36];
  UISliderProps *pUStack_304;
  UIScroller *pUStack_300;
  float fStack_2fc;
  float fStack_2f8;
  FrUIText *pFStack_2f4;
  undefined1 ***pppuStack_2f0;
  undefined4 uStack_2ec;
  float fStack_2e8;
  undefined4 *puStack_2e4;
  float fStack_2e0;
  UIScroller *pUStack_2dc;
  undefined1 **ppuStack_2d8;
  undefined4 uStack_2d4;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  UISliderProps *pUStack_22c;
  System_String *pSStack_210;
  undefined1 auStack_200 [32];
  undefined1 auStack_1e0 [32];
  float fStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  UIScroller *pUStack_1b0;
  undefined1 auStack_1ac [20];
  void *pvStack_198;
  void *pvStack_194;
  UIScroller *pUStack_190;
  undefined1 auStack_18c [32];
  float fStack_16c;
  void *pvStack_168;
  undefined1 auStack_164 [32];
  undefined1 auStack_144 [32];
  void *pvStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  UIScroller *pUStack_118;
  void *pvStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  UIScroller *pUStack_108;
  void *pvStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  UIScroller *pUStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  UIScroller *pUStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  UIScroller *pUStack_d8;
  undefined1 auStack_d4 [92];
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  pUVar45 = (UIScroller *)(uint)type;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_200 + -0x80;
  pUVar40 = (UIScroller *)(uint)bRam0141e528;
  auStack_d4._88_4_ = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b1a0;
  puStack_70 = &UNK_001fff2b;
  auStack_d4._8_4_ = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_d4 + 0x40);
  if (pUVar40 == (UIScroller *)0x0) {
    pUVar40 = (UIScroller *)0xffffffff;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3bc);
    *(undefined4 *)PTR_DAT_0127efac = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd);
    unaff_r6 = (FrUIText *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3a9);
    *(undefined4 *)PTR_DAT_0127ed64 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800001de);
    *(undefined4 *)PTR_DAT_0127edec = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800001df);
    *(undefined4 *)PTR_DAT_0127ed44 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8e864(0x800001e0);
    *(undefined4 *)PTR_DAT_0127ed24 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4c5);
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4b0);
    *(undefined4 *)PTR_DAT_0127f09c = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4bc);
    *(undefined4 *)PTR_DAT_0127f0cc = uVar18;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    uVar18 = func_0x00e8f1d0(0x4a6);
    bRam0141e528 = 1;
    *(undefined4 *)PTR_DAT_0127f07c = uVar18;
  }
  pvStack_120 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_11c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_118 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e4 = (void *)0x0;
  pvStack_f4 = (void *)0x0;
  pvStack_104 = (void *)0x0;
  pvStack_114 = (void *)0x0;
  pvStack_124 = (void *)0x0;
  *(byte *)(auStack_d4._8_4_ + 0x34) = type;
  props = (UIScroller *)0x141e528;
  pvStack_110 = pvStack_120;
  pvStack_10c = pvStack_11c;
  pUStack_108 = pUStack_118;
  pvStack_100 = pvStack_120;
  pvStack_fc = pvStack_11c;
  pUStack_f8 = pUStack_118;
  pvStack_f0 = pvStack_120;
  pvStack_ec = pvStack_11c;
  pUStack_e8 = pUStack_118;
  pvStack_e0 = pvStack_120;
  pvStack_dc = pvStack_11c;
  pUStack_d8 = pUStack_118;
  if (*(UISliderProps **)(auStack_d4._8_4_ + 0x30) == (UISliderProps *)0x0) {
LAB_0020027c:
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e899f0();
    pUVar41 = pUVar40;
    pUVar46 = pUVar45;
  }
  else {
    props = (UIScroller *)0xffffffff;
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::Clear(*(UISliderProps **)(auStack_d4._8_4_ + 0x30),(void *)0x0);
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar41 = pUVar40;
    pUVar46 = pUVar45;
    if (pRVar19 != (Res2DManager *)0x0) {
      pvVar37 = pRVar19->vUI;
      props = (UIScroller *)0x0;
      if (pvVar37 != (void *)0x0) {
        if (*(uint *)((int)pvVar37 + 0xc) < 0xe) {
          pUVar40 = (UIScroller *)0xffffffff;
          auStack_d4._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89b48();
          auStack_d4._68_4_ = (UIScroller *)0xffffffff;
          func_0x00e89944();
        }
        auStack_d4._12_4_ = *(int *)((int)pvVar37 + 0x44);
        props = (UIScroller *)0xffffffff;
        auStack_d4._68_4_ = (UIScroller *)0xffffffff;
        pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar41 = pUVar40;
        if (pRVar19 == (Res2DManager *)0x0) goto LAB_00200286;
        pvVar37 = pRVar19->vUI;
        props = (UIScroller *)0x0;
        if (pvVar37 != (void *)0x0) {
          if (*(uint *)((int)pvVar37 + 0xc) < 0x15) {
            pUVar40 = (UIScroller *)0xffffffff;
            auStack_d4._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89b48();
            auStack_d4._68_4_ = (UIScroller *)0xffffffff;
            func_0x00e89944();
          }
          auStack_d4._16_4_ = *(undefined4 *)((int)pvVar37 + 0x60);
          props = (UIScroller *)0xffffffff;
          auStack_d4._68_4_ = (UIScroller *)0xffffffff;
          pRVar19 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          pUVar41 = pUVar40;
          if (pRVar19 == (Res2DManager *)0x0) goto LAB_00200286;
          props = pRVar19->vUI;
          if (props != (UIScroller *)0x0) {
            if ((uint)props->m_Id < 0x12) {
              pUVar40 = (UIScroller *)0xffffffff;
              auStack_d4._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89b48();
              auStack_d4._68_4_ = (UIScroller *)0xffffffff;
              func_0x00e89944();
            }
            auStack_d4._20_4_ = props->m_maxPos;
            if (*(void **)(auStack_d4._8_4_ + 0x28) != (void *)0x0) {
              unaff_r11 = (UIScroller *)0x0;
              unaff_r6 = (FrUIText *)0xffffffff;
              unaff_r10 = (UISliderProps *)auStack_d4;
              auStack_d4._24_4_ = pUVar45;
              while( true ) {
                auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                func_0x00e97d5c(unaff_r10,0x14);
                auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_);
                pUVar41 = (UIScroller *)PTR_DAT_0127cb44;
                if (iVar20 <= (int)unaff_r11) break;
                if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
                props = (UIScroller *)0x0;
                while( true ) {
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,unaff_r11);
                  if (iVar20 == 0) goto LAB_0020027c;
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x14);
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_);
                  if (iVar20 <= (int)props) break;
                  if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,unaff_r11);
                  if (iVar20 == 0) goto LAB_0020027c;
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  pUVar21 = (UIControl *)(**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,props);
                  uVar18 = auStack_d4._24_4_;
                  if (pUVar21 == (UIControl *)0x0) goto LAB_0020027c;
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  UIControl::set_Visible(pUVar21,false,(void *)0x0);
                  pUVar40 = (UIScroller *)uVar18;
                  if ((UIScroller *)uVar18 == unaff_r11) {
                    if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    iVar20 = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,auStack_d4._24_4_);
                    if (iVar20 == 0) goto LAB_0020027c;
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    func_0x00e97d5c(unaff_r10,0x1f);
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    pUVar21 = (UIControl *)(**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,props);
                    if (pUVar21 == (UIControl *)0x0) goto LAB_0020027c;
                    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                    UIControl::set_Visible(pUVar21,true,(void *)0x0);
                  }
                  props = (UIScroller *)((int)&props->klass + 1);
                  if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
                }
                unaff_r11 = (UIScroller *)((int)&unaff_r11->klass + 1);
                if (*(void **)(auStack_d4._8_4_ + 0x28) == (void *)0x0) goto LAB_0020027c;
              }
              if (pUVar45 == (UIScroller *)0x2) {
                iVar20 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)pUVar41;
                }
                pfVar22 = (float *)(*(int *)(iVar20 + 0x50) + 0x2c);
              }
              else if (pUVar45 == (UIScroller *)0x1) {
                iVar20 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)pUVar41;
                }
                pfVar22 = (float *)(*(int *)(iVar20 + 0x50) + 0x28);
              }
              else {
                if (pUVar45 != (UIScroller *)0x0) goto LAB_0020027c;
                iVar20 = *(int *)PTR_DAT_0127cb44;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
                  func_0x00e97f1c();
                  iVar20 = *(int *)pUVar41;
                }
                pfVar22 = (float *)(*(int *)(iVar20 + 0x50) + 0x24);
              }
              puVar16 = PTR_DAT_0127f0f0;
              puVar15 = PTR_DAT_0127f0cc;
              puVar14 = PTR_DAT_0127f0a8;
              puVar13 = PTR_DAT_0127f09c;
              puVar12 = PTR_DAT_0127f07c;
              pUVar46 = (UIScroller *)PTR_DAT_0127efac;
              puVar11 = PTR_DAT_0127ed64;
              puVar10 = PTR_DAT_0127ed44;
              puVar9 = PTR_DAT_0127ed24;
              puVar8 = PTR_DAT_0127ccd8;
              puVar7 = PTR_DAT_0127ca98;
              puVar6 = PTR_DAT_0127c380;
              puVar5 = PTR_DAT_0127c378;
              puVar4 = PTR_DAT_0127c318;
              puVar32 = PTR_DAT_0127c314;
              auStack_d4._28_4_ = *pfVar22;
              props = pUVar41;
              if ((float)auStack_d4._28_4_ != 0.0) {
                auStack_d4._32_4_ = auStack_d4._28_4_ + 0x10;
                pUStack_22c = (UISliderProps *)0x0;
                auStack_d4._48_4_ = 0.0;
                goto LAB_001ff860;
              }
            }
          }
        }
      }
      goto LAB_0020027c;
    }
  }
LAB_00200286:
  auStack_d4._68_4_ = props;
  func_0x00e899f0();
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  __Unwind_SjLj_Resume();
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x001c50f0(unaff_r10);
  pFVar43 = unaff_r6;
LAB_002002a2:
  auStack_d4._68_4_ = pUVar41;
  func_0x00e899f0();
LAB_002002a8:
  auStack_d4._68_4_ = pUVar46;
  uVar54 = func_0x00e899f0();
  puVar32 = (undefined *)((ulonglong)uVar54 >> 0x20);
  pPVar26 = (PropsStoreUI *)uVar54;
  uStack_284 = 0x2002b1;
  fVar38 = 3.5612924e-38;
  puStack_288 = puVar1;
  if (cRam0141e52c == '\0') {
    uVar18 = func_0x00e8e7f8(0x182);
    puVar32 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar18;
    cRam0141e52c = '\x01';
  }
  if (pPVar26->state != 2) {
    if (pPVar26->state == 0) {
      Create(pPVar26,puVar32);
      pPVar26->state = 2;
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar37 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar37 != (void *)0x0) {
    unaff_r11 = (UIScroller *)((int)pvVar37 + 0x2c);
    pUVar46 = (UIScroller *)0x0;
    do {
      if ((int)*(UIScroller **)((int)pvVar37 + 0xc) <= (int)pUVar46) {
        return;
      }
      if (*(UIScroller **)((int)pvVar37 + 0xc) <= pUVar46) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pPVar26->stateMgr == (UIStateManager *)0x0) break;
      auVar3 = *(undefined1 (*) [12])&unaff_r11[-1].m_NegativeDir;
      unaff_r10 = (UISliderProps *)((UnityEngine_Vector2 *)&unaff_r11[-1].m_bQuickMoved)->x;
      pFVar43 = (FrUIText *)unaff_r11[-1].m_destIndex;
      pUVar41 = (UIScroller *)unaff_r11[-1].m_lastVelocity.y;
      fVar38 = unaff_r11[-1].m_lastVelocity.x;
      auVar49 = *(undefined1 (*) [16])&unaff_r11[-1].m_bQuickMoved;
      pvVar33 = unaff_r11->klass;
      bVar17 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pPVar26->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar17) {
        pUVar27 = pPVar26->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar27 != (UIStateManager *)0x0) {
          pUVar28 = pUVar27->m_UIManager;
        }
        if (pUVar27 == (UIStateManager *)0x0 || pUVar28 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar33;
        touch._12_16_ = auVar49;
        touch._0_12_ = auVar3;
        UIManager::HandleInput(pUVar28,touch,(void *)0x0);
      }
      unaff_r11 = (UIScroller *)&unaff_r11->m_Visible;
      pUVar46 = (UIScroller *)((int)&pUVar46->klass + 1);
    } while( true );
  }
  func_0x00e899f0();
  uStack_2d4 = 0x2003bf;
  fStack_2e0 = fVar38;
  pUStack_2dc = pUVar41;
  ppuStack_2d8 = &puStack_288;
  if (cRam0141e530 == '\x01') {
    iVar20 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar20 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar20;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pUVar29 = GameApp::GetUserState(__this_00,(void *)0x0), pUVar29 != (UserState *)0x0)) &&
     (pvVar37 = UserState::GetItem(pUVar29,(void *)0x0), pvVar37 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_2e8,0x1f);
    (*(code *)*puStack_2e4)(fStack_2e8,extraout_r1_01);
    return;
  }
  uVar54 = func_0x00e899f0();
  pNVar34 = (NavigationMenuUI *)((ulonglong)uVar54 >> 0x20);
  pPVar26 = (PropsStoreUI *)uVar54;
  uStack_2ec = 0x20044b;
  fStack_2f8 = 3.5612935e-38;
  pvVar37 = extraout_r2_00;
  auStack_328._24_8_ = unaff_d8;
  auStack_328._32_4_ = pUVar46;
  pUStack_304 = unaff_r10;
  pUStack_300 = unaff_r11;
  fStack_2fc = extraout_r1_01;
  pFStack_2f4 = pFVar43;
  pppuStack_2f0 = &ppuStack_2d8;
  if (cRam0141e534 == '\0') {
    uVar18 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar18;
    uVar18 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar18;
    uVar18 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar18;
    uVar18 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar18;
    uVar18 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar18;
    cRam0141e534 = '\x01';
    pvVar37 = extraout_r2_01;
  }
  piVar44 = (int *)PTR_DAT_0127e7f0;
  if (pNVar34 == (NavigationMenuUI *)pPVar26->navigationBar) {
    pUVar27 = pPVar26->stateMgr;
    if (pUVar27 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar20 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if (pNVar34 == pPVar26->navigationMenu) {
    switch(extraout_r2_00) {
    case (void *)0x0:
      pUVar27 = pPVar26->stateMgr;
      pUVar28 = (UIManager *)0x0;
      if (pUVar27 != (UIStateManager *)0x0) {
        pUVar28 = pUVar27->m_UIManager;
      }
      if (pUVar27 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
        bVar17 = false;
        goto UIManager_SetEnable;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar27 = pPVar26->stateMgr;
      pUVar28 = (UIManager *)0x0;
      if (pUVar27 != (UIStateManager *)0x0) {
        pUVar28 = pUVar27->m_UIManager;
      }
      if (pUVar27 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
        bVar17 = true;
UIManager_SetEnable:
        pUVar28->m_Enable = bVar17;
        return;
      }
      break;
    case (void *)0x2:
      pUVar27 = pPVar26->stateMgr;
      if (pUVar27 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar27 = pPVar26->stateMgr;
      if (pUVar27 != (UIStateManager *)0x0) {
        iVar20 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar27,iVar20,false,false,true,(void *)0x0);
LAB_00200bda:
        return;
      }
      break;
    case (void *)0x4:
      pUVar27 = pPVar26->stateMgr;
      if (pUVar27 == (UIStateManager *)0x0) break;
      iVar20 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar27 = pPVar26->stateMgr;
      if (pUVar27 != (UIStateManager *)0x0) {
        iVar20 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    if (pNVar34 == (NavigationMenuUI *)pPVar26->swapProps) {
      if (extraout_r2_00 == (void *)0x0) {
        uVar54 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pIVar30 = GetItem((PropsStoreUI *)pPVar26->swapProps,(int)uVar54,pvVar37);
        if (pIVar30 != (Item *)0x0) {
          iVar20 = Item::get_Mithril(pIVar30,(void *)0x0);
          pUVar29 = pPVar26->userState;
          if (pUVar29 != (UserState *)0x0) {
            if (iVar20 == 0) {
              iVar20 = UserState::GetCash(pUVar29,(void *)0x0);
              iVar36 = Item::get_Price(pIVar30,(void *)0x0);
              if (iVar20 < iVar36) {
                pMVar39 = pPVar26->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar31 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar44 = (int *)PTR_DAT_0127e7f0;
                iVar20 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *piVar44;
                }
                if (pMVar39 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar39,pSVar31,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar20 + 0x50) + 1),in_stack_fffffcb0);
                  if (pPVar26->msgUI == (MessageBoxUI *)0x0) {
                    uVar54 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar29 = pPVar26->userState;
                iVar20 = Item::get_ItemID(pIVar30,(void *)0x0);
                if (pUVar29 != (UserState *)0x0) {
                  iVar20 = UserState::GetNumFromStorage(pUVar29,iVar20 + 1,(void *)0x0);
                  pUVar29 = pPVar26->userState;
                  iVar36 = Item::get_ItemID(pIVar30,(void *)0x0);
                  if (pUVar29 != (UserState *)0x0) {
                    iVar36 = UserState::GetPropsNumFromBag(pUVar29,iVar36,(void *)0x0);
                    if (iVar36 + iVar20 < 99) {
LAB_00200b6c:
                      pUVar29 = pPVar26->userState;
                      iVar20 = Item::get_Price(pIVar30,(void *)0x0);
                      if (pUVar29 != (UserState *)0x0) {
                        UserState::Buy(pUVar29,iVar20,(void *)0x0);
                        pUVar29 = pPVar26->userState;
                        iVar20 = Item::get_ItemID(pIVar30,(void *)0x0);
                        if (pUVar29 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar31 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar31 != (System_String *)0x0) {
                        pSVar31 = System.String::Replace
                                            (pSVar31,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar32 = PTR_DAT_0127e7f0;
                        pMVar39 = pPVar26->msgUI;
                        iVar20 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar20 = *(int *)puVar32;
                        }
                        if (pMVar39 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar39,pSVar31,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar20 + 0x50) + 0x15),in_stack_fffffcb0);
                          if (pPVar26->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar20 = UserState::GetMithril(pUVar29,(void *)0x0);
              iVar36 = Item::get_Mithril(pIVar30,(void *)0x0);
              if (iVar20 < iVar36) {
                pMVar39 = pPVar26->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar31 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar32 = PTR_DAT_0127e7f0;
                iVar20 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar32;
                }
                if ((pMVar39 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar39,pSVar31,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar20 + 0x50) + 2),in_stack_fffffcb0),
                   pPVar26->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(auStack_328 + 0x10,0xe);
                  (**(code **)auStack_328._20_4_)(auStack_328._16_4_);
LAB_00200b9e:
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar32 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_01 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_01,(System_String *)**(undefined4 **)(*(int *)puVar32 + 0x50),
                               (void *)0x0);
                    return;
                  }
                }
              }
              else {
                pUVar29 = pPVar26->userState;
                iVar20 = Item::get_ItemID(pIVar30,(void *)0x0);
                if (pUVar29 != (UserState *)0x0) {
                  iVar20 = UserState::GetNumFromStorage(pUVar29,iVar20 + 1,(void *)0x0);
                  pUVar29 = pPVar26->userState;
                  iVar36 = Item::get_ItemID(pIVar30,(void *)0x0);
                  if (pUVar29 != (UserState *)0x0) {
                    iVar36 = UserState::GetPropsNumFromBag(pUVar29,iVar36,(void *)0x0);
                    if (iVar36 + iVar20 < 99) {
                      pUVar29 = pPVar26->userState;
                      iVar20 = Item::get_Mithril(pIVar30,(void *)0x0);
                      if (pUVar29 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar29,iVar20,(void *)0x0);
                        pUVar29 = pPVar26->userState;
                        iVar20 = Item::get_ItemID(pIVar30,(void *)0x0);
                        if (pUVar29 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar29,iVar20 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar31 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar31 != (System_String *)0x0) {
                        pSVar31 = System.String::Replace
                                            (pSVar31,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar32 = PTR_DAT_0127e7f0;
                        pMVar39 = pPVar26->msgUI;
                        iVar20 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar20 = *(int *)puVar32;
                        }
                        if (pMVar39 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar39,pSVar31,*(byte *)(*(int *)(iVar20 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar20 + 0x50) + 0x15),in_stack_fffffcb0);
                          if (pPVar26->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
        if (extraout_r2_00 != (void *)0x1) {
          return;
        }
        if (pPVar26->pageNavImg != (void *)0x0) {
          pUVar47 = pPVar26->selectPropsPageImg;
          bVar2 = pPVar26->curType;
          func_0x00e97d5c(auStack_328 + 0x10,0x1f);
          iVar20 = (**(code **)auStack_328._20_4_)(auStack_328._16_4_,bVar2);
          if (iVar20 != 0) {
            uVar54 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
            func_0x00e97d5c(auStack_328 + 0x10,0x1f);
            pvVar37 = (void *)(**(code **)auStack_328._20_4_)(auStack_328._16_4_,(int)uVar54);
            if ((pvVar37 != (void *)0x0) &&
               (UVar51 = UIImage::get_Rect((UIImage *)auStack_328,pvVar37),
               pUVar47 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar47,UVar51,(void *)auStack_328._0_4_);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar35 = (NavigationMenuUI *)pPVar26->msgUI;
    if (pNVar34 != pNVar35) {
      pvVar37 = pPVar26->categoryTxtBtn;
      if (pvVar37 != (void *)0x0) {
        iVar20 = 4;
        do {
          uVar42 = iVar20 - 4;
          if ((int)*(uint *)((int)pvVar37 + 0xc) <= (int)uVar42) {
            return;
          }
          if (*(uint *)((int)pvVar37 + 0xc) <= uVar42) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar37 + iVar20 * 4) == pNVar34) {
            pvVar37 = pPVar26->categoryTxtBtn;
            if (pvVar37 != (void *)0x0) {
              pUVar47 = pPVar26->selectCategoryImg;
              if (*(uint *)((int)pvVar37 + 0xc) <= uVar42) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar37 = *(void **)((int)pvVar37 + iVar20 * 4);
              if ((pvVar37 != (void *)0x0) &&
                 (UVar51 = UITextButton::get_Rect((UITextButton *)(auStack_348 + 0x10),pvVar37),
                 pUVar47 != (UIImage *)0x0)) {
                uVar18 = 0;
                UIImage::set_Rect(pUVar47,UVar51,(void *)auStack_348._16_4_);
                if (pPVar26->pageNavImg != (void *)0x0) {
                  pUVar47 = pPVar26->selectPropsPageImg;
                  func_0x00e97d5c(auStack_328 + 0x10,0x1f);
                  iVar20 = (**(code **)auStack_328._20_4_)
                                     (auStack_328._16_4_,uVar42,auStack_328._20_4_,
                                      *(code **)auStack_328._20_4_,auStack_348._28_4_,uVar18);
                  if (iVar20 != 0) {
                    func_0x00e97d5c(auStack_328 + 0x10,0x1f);
                    pvVar37 = (void *)(**(code **)auStack_328._20_4_)(auStack_328._16_4_,0);
                    if ((pvVar37 != (void *)0x0) &&
                       (UVar51 = UIImage::get_Rect((UIImage *)auStack_348,pvVar37),
                       pUVar47 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar47,UVar51,(void *)auStack_348._0_4_);
                      SetProps(pPVar26,(byte)uVar42,method_01);
                      return;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar37 = pPVar26->categoryTxtBtn;
          iVar20 = iVar20 + 1;
        } while (pvVar37 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar35 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pMVar39 = (MessageBoxUI *)(uint)*(byte *)&pNVar35->activeMenuImg;
    iVar20 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *piVar44;
    }
    iVar36 = *(int *)(iVar20 + 0x50);
    if (pMVar39 == (MessageBoxUI *)(uint)*(byte *)(iVar36 + 2)) {
LAB_0020069a:
      if (extraout_r2_00 == (void *)0x9) {
        if (pPVar26->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2_00 != (void *)0xa) {
          return;
        }
        if (pPVar26->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(auStack_328 + 0x10,0xd);
          (**(code **)auStack_328._20_4_)(auStack_328._16_4_);
          if (pPVar26->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(pPVar26->iapUI,method_00);
            if ((pPVar26->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(pPVar26->iapUI,2,method_02), pPVar26->iapUI != (IAPUI *)0x0)) {
              uVar18 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *piVar44;
      iVar36 = *(int *)(iVar20 + 0x50);
    }
    uVar54 = CONCAT44(iVar36,iVar20);
    if (pMVar39 == (MessageBoxUI *)(uint)*(byte *)(iVar36 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar20 = (int)((ulonglong)uVar54 >> 0x20);
    if (((*(byte *)((int)uVar54 + 0xad) & 1) != 0) && (*(int *)((int)uVar54 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar20 = *(int *)(*piVar44 + 0x50);
    }
    if (pMVar39 != (MessageBoxUI *)(uint)*(byte *)(iVar20 + 0x15) || extraout_r2_00 != (void *)0x9)
    {
      return;
    }
    if (pPVar26->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar18 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(auStack_328 + 0x10,uVar18);
      (**(code **)auStack_328._20_4_)(auStack_328._16_4_);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar54 = func_0x00e899f0();
  pvVar37 = (void *)uVar54;
  System.Object::_ctor(pvVar37,(void *)0x0);
  *(int *)((int)pvVar37 + 8) = (int)((ulonglong)uVar54 >> 0x20);
  *(undefined1 *)((int)pvVar37 + 0xc) = 0;
  return;
LAB_001ff860:
  auStack_d4._52_4_ = (System_Collections_ArrayList *)0x0;
  unaff_r6 = (FrUIText *)auStack_d4;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar40 = (UIScroller *)(auStack_144 + 0x10);
  pUVar45 = pUVar46;
  if (*(int *)(auStack_d4._28_4_ + 0xc) <= (int)auStack_d4._48_4_) goto LAB_0020015c;
  props = *(UIScroller **)(auStack_d4._8_4_ + 0x30);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  auStack_d4._56_4_ = func_0x00e919f4(pUVar46->klass);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::_ctor
            ((UISliderProps_UIPropsBoxIcon *)auStack_d4._56_4_,(UISliderProps *)props,(void *)0x0);
  if ((uint)*(float *)(auStack_d4._28_4_ + 0xc) <= (uint)auStack_d4._48_4_) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  auStack_d4._36_4_ = *(float *)(auStack_d4._32_4_ + auStack_d4._48_4_ * 4);
  if (*(UserState **)(auStack_d4._8_4_ + 0xc) == (UserState *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pvVar37 = UserState::GetItem(*(UserState **)(auStack_d4._8_4_ + 0xc),(void *)0x0);
  if (pvVar37 == (void *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x1f);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  auStack_d4._40_4_ = (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,auStack_d4._36_4_);
  pUVar47 = (UIImage *)0x0;
  if ((UIScroller *)auStack_d4._56_4_ != (UIScroller *)0x0) {
    pUVar47 = *(UIImage **)(auStack_d4._56_4_ + 0x40);
  }
  if ((UIScroller *)auStack_d4._56_4_ == (UIScroller *)0x0 || pUVar47 == (UIImage *)0x0)
  goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar47,(UnitUI *)auStack_d4._12_4_,0,7,(void *)0x0);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x40);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)pUVar40,props);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_144._16_4_);
  if (*(UIImage **)(auStack_d4._56_4_ + 0x48) == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(*(UIImage **)(auStack_d4._56_4_ + 0x48),(UnitUI *)auStack_d4._12_4_,0,0xc,
                     (void *)0x0);
  pUVar47 = *(UIImage **)(auStack_d4._56_4_ + 0x48);
  props = (UIScroller *)0x0;
  if (pUVar47 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_144,pUVar47);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect(pUVar47,UVar51,(void *)auStack_144._0_4_);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x4c);
  if ((Item *)auStack_d4._40_4_ == (Item *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = Item::get_ItemID((Item *)auStack_d4._40_4_,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject((UIImage *)props,(UnitUI *)auStack_d4._16_4_,1,iVar20 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x4c);
  if (*(UIImage **)(auStack_d4._56_4_ + 0x48) == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_164 + 0x10),*(UIImage **)(auStack_d4._56_4_ + 0x48)
                            );
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_164._16_4_);
  if (*(UINumericButton **)(auStack_d4._56_4_ + 0x44) == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            ((UIButtonBase *)*(UINumericButton **)(auStack_d4._56_4_ + 0x44),0,
             (UnitUI *)auStack_d4._12_4_,0,0xb,(void *)0x0);
  if (*(UINumericButton **)(auStack_d4._56_4_ + 0x44) == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIButtonBase::AddObject
            ((UIButtonBase *)*(UINumericButton **)(auStack_d4._56_4_ + 0x44),1,
             (UnitUI *)auStack_d4._12_4_,0,10,(void *)0x0);
  __this_02 = *(UINumericButton **)(auStack_d4._56_4_ + 0x44);
  props = (UIScroller *)0x0;
  if (__this_02 == (UINumericButton *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_164,(int)__this_02,(void *)0x0);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::set_Rect(__this_02,UVar51,(void *)auStack_164._0_4_);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = Item::get_Mithril((Item *)auStack_d4._40_4_,(void *)0x0);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x44);
  if (iVar20 == 0) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    pvStack_168 = (void *)Item::get_Price((Item *)auStack_d4._40_4_,(void *)0x0);
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    pUVar40 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar4,&pvStack_168);
    normalColor.g = (float)extraout_var_01._0_4_;
    normalColor.b = (float)extraout_var_01._4_4_;
    normalColor.a = (float)extraout_var_01._8_4_;
    normalColor.r = extraout_s0_00;
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      auStack_d4._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_02._0_4_;
      normalColor.b = (float)extraout_var_02._4_4_;
      normalColor.a = (float)extraout_var_02._8_4_;
    }
    puVar23 = (undefined4 *)puVar14;
  }
  else {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    fStack_16c = (float)Item::get_Mithril((Item *)auStack_d4._40_4_,(void *)0x0);
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    pUVar40 = (UIScroller *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_16c);
    normalColor.g = (float)extraout_var._0_4_;
    normalColor.b = (float)extraout_var._4_4_;
    normalColor.a = (float)extraout_var._8_4_;
    normalColor.r = extraout_s0;
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      auStack_d4._68_4_ = (UIScroller *)0xffffffff;
      normalColor.r = (float)func_0x00e97f1c();
      normalColor.g = (float)extraout_var_00._0_4_;
      normalColor.b = (float)extraout_var_00._4_4_;
      normalColor.a = (float)extraout_var_00._8_4_;
    }
    puVar23 = (undefined4 *)puVar16;
  }
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pSVar31 = System.String::Concat((void *)0x0,(void *)*puVar23,pUVar40,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UINumericButton::SetNumeric
            ((UINumericButton *)props,(UnitUI *)auStack_d4._20_4_,1,pSVar31,normalColor.r,
             (void *)0xc0a00000);
  pUVar45 = *(UIScroller **)(auStack_d4._56_4_ + 0x44);
  iVar20 = *(int *)puVar8;
  uVar18 = extraout_s4;
  uVar52 = extraout_s5;
  uVar53 = extraout_s6;
  fVar38 = extraout_s7;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    normalColor.r = (float)func_0x00e97f1c();
    normalColor.g = (float)extraout_var_03._0_4_;
    normalColor.b = (float)extraout_var_03._4_4_;
    normalColor.a = (float)extraout_var_03._8_4_;
    iVar20 = *(int *)puVar8;
    uVar18 = extraout_s4_00;
    uVar52 = extraout_s5_00;
    uVar53 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  if (pUVar45 == (UIScroller *)0x0) goto LAB_0020027c;
  iVar20 = *(int *)(iVar20 + 0x50);
  unaff_r6 = *(FrUIText **)(iVar20 + 0x120);
  pUVar40 = *(UIScroller **)(iVar20 + 0xf8);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pressedColor.g = (float)uVar52;
  pressedColor.r = (float)uVar18;
  pressedColor.b = (float)uVar53;
  pressedColor.a = fVar38;
  UINumericButton::SetTextColor
            ((UINumericButton *)pUVar45,normalColor,pressedColor,*(void **)(iVar20 + 0x114));
  pUVar47 = *(UIImage **)(auStack_d4._56_4_ + 0x50);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = Item::get_ItemID((Item *)auStack_d4._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (pUVar47 == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::AddObject(pUVar47,(UnitUI *)auStack_d4._12_4_,1,iVar20 + -0x51,(void *)0x0);
  props = *(UIScroller **)(auStack_d4._56_4_ + 0x50);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_18c + 0x10),props);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIImage::set_Rect((UIImage *)props,UVar51,(void *)auStack_18c._16_4_);
  if (*(UIImage **)(auStack_d4._56_4_ + 0x50) == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)auStack_18c,*(UIImage **)(auStack_d4._56_4_ + 0x50));
  pvStack_104 = (void *)auStack_18c._0_4_;
  pvStack_100 = (void *)auStack_18c._4_4_;
  pvStack_fc = (void *)auStack_18c._8_4_;
  pUStack_f8 = (UIScroller *)auStack_18c._12_4_;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_width(UVar51,&pvStack_104);
  uVar54 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
  *(float *)(auStack_d4._56_4_ + 0x58) = (float)uVar54;
  props = (UIScroller *)auStack_18c;
  if (*(UIImage **)(auStack_d4._56_4_ + 0x50) == (UIImage *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_1ac + 0x10),*(UIImage **)(auStack_d4._56_4_ + 0x50)
                            );
  pvStack_114 = (void *)auStack_1ac._16_4_;
  pvStack_110 = pvStack_198;
  pvStack_10c = pvStack_194;
  pUStack_108 = pUStack_190;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar51,&pvStack_114);
  uVar54 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
  ((UnityEngine_Vector2 *)(auStack_d4._56_4_ + 0x5c))->x = (float)uVar54;
  pvVar37 = *(void **)(auStack_d4._8_4_ + 0x38);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = Item::get_ItemID((Item *)auStack_d4._40_4_,(void *)0x0);
  props = (UIScroller *)0x0;
  if (pvVar37 == (void *)0x0) goto LAB_0020027c;
  pUVar40 = (UIScroller *)(iVar20 + -0x51);
  if (*(UIScroller **)((int)pvVar37 + 0xc) <= pUVar40) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
  }
  uVar18 = auStack_d4._12_4_;
  props = *(UIScroller **)((int)pvVar37 + (int)pUVar40 * 4 + 0x10);
  if (*(FrUIText **)(auStack_d4._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_d4._56_4_ + 0x54),0,(void *)0x0);
  pUVar40 = (UIScroller *)0x0;
  if ((UnitUI *)uVar18 == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar40 = *(UIScroller **)(auStack_d4._56_4_ + 0x54);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  value = UnitUI::GetModulePositionRect((UnitUI *)auStack_1ac,auStack_d4._12_4_,0,0,(void *)0xd);
  if (pUVar40 == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_Rect((FrUIText *)pUVar40,value,(void *)auStack_1ac._0_4_);
  if (*(ItemEffect **)(auStack_d4._40_4_ + 8) == (ItemEffect *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pvVar37 = ItemEffect::GetEffect(*(ItemEffect **)(auStack_d4._40_4_ + 8),(void *)0x0);
  if (pvVar37 == (void *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_1bc,pvVar37);
  pvStack_e4 = pvStack_1bc;
  pvStack_e0 = pvStack_1b8;
  pvStack_dc = pvStack_1b4;
  pUStack_d8 = pUStack_1b0;
  while( true ) {
    auStack_d4._68_4_ = (UIScroller *)0x16;
    auStack_d4._44_4_ = props;
    bVar17 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                       (&pvStack_e4,*(void **)puVar9);
    props = (UIScroller *)auStack_d4._44_4_;
    if (!bVar17) break;
    auStack_d4._68_4_ = (UIScroller *)0x17;
    pUVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_e4,*(void **)puVar10);
    iVar20 = *(int *)puVar6;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      auStack_d4._68_4_ = (UIScroller *)0x1;
      value.m_XMin = (float)func_0x00e97f1c();
      value.m_YMin = (float)extraout_var_04._0_4_;
      value.m_Width = (float)extraout_var_04._4_4_;
      value.m_Height = (float)extraout_var_04._8_4_;
      iVar20 = *(int *)puVar6;
    }
    pSStack_210 = (System_String *)**(undefined4 **)(iVar20 + 0x50);
    pIVar30 = (Item *)auStack_d4._40_4_;
    if (pUVar24 == (UnityEngine_GUILayoutEntry *)0x0) {
      auStack_d4._60_4_ = auStack_d4._44_4_;
      auStack_d4._68_4_ = (UIScroller *)0x2;
      pIVar30 = (Item *)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_12._0_4_;
      value.m_Width = (float)extraout_var_12._4_4_;
      value.m_Height = (float)extraout_var_12._8_4_;
      value.m_XMin = extraout_s0_02;
      pSStack_210 = extraout_r2;
    }
    pIVar25 = pIVar30->itemEffect;
    if (pIVar25 == (ItemEffect *)0x0) {
      auStack_d4._60_4_ = auStack_d4._44_4_;
      auStack_d4._68_4_ = (UIScroller *)0x3;
      pIVar25 = (ItemEffect *)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_13._0_4_;
      value.m_Width = (float)extraout_var_13._4_4_;
      value.m_Height = (float)extraout_var_13._8_4_;
      value.m_XMin = extraout_s0_03;
    }
    auStack_d4._68_4_ = (UIScroller *)0x4;
    bVar17 = ItemEffect::HasSign(pIVar25,(int)pUVar24->minWidth,(void *)0x0);
    if ((bVar17) && (value.m_XMin = pUVar24->maxWidth, 0.0 < value.m_XMin)) {
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        auStack_d4._68_4_ = (UIScroller *)0x5;
        value.m_XMin = (float)func_0x00e97f1c();
        value.m_YMin = (float)extraout_var_05._0_4_;
        value.m_Width = (float)extraout_var_05._4_4_;
        value.m_Height = (float)extraout_var_05._8_4_;
      }
      auStack_d4._68_4_ = (UIScroller *)0x6;
      pSStack_210 = System.String::Concat
                              ((void *)0x0,pSStack_210,*(System_String **)puVar13,(void *)0x0);
    }
    pIVar25 = *(ItemEffect **)(auStack_d4._40_4_ + 8);
    if (pIVar25 == (ItemEffect *)0x0) {
      auStack_d4._60_4_ = auStack_d4._44_4_;
      auStack_d4._68_4_ = (UIScroller *)0x7;
      pIVar25 = (ItemEffect *)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_14._0_4_;
      value.m_Width = (float)extraout_var_14._4_4_;
      value.m_Height = (float)extraout_var_14._8_4_;
      value.m_XMin = extraout_s0_04;
    }
    auStack_d4._68_4_ = (UIScroller *)0x8;
    bVar17 = ItemEffect::IsPercetage(pIVar25,(int)pUVar24->minWidth,(void *)0x0);
    unaff_d8._0_4_ = (void *)pUVar24->maxWidth;
    if (bVar17) {
      auVar48._4_12_ = value._4_12_;
      auVar48._0_4_ = 0x42c80000;
      uVar54 = FloatVectorMult(unaff_d8,auVar48._0_8_,2,0x20);
      fStack_1c0 = (float)uVar54;
      auStack_d4._68_4_ = (UIScroller *)0x9;
      pvVar37 = (void *)func_0x00e91990(*(undefined4 *)puVar5,&fStack_1c0);
      value.m_YMin = (float)extraout_var_06._0_4_;
      value.m_Width = (float)extraout_var_06._4_4_;
      value.m_Height = (float)extraout_var_06._8_4_;
      value.m_XMin = extraout_s0_01;
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        auStack_d4._68_4_ = (UIScroller *)0xa;
        value.m_XMin = (float)func_0x00e97f1c();
        value.m_YMin = (float)extraout_var_07._0_4_;
        value.m_Width = (float)extraout_var_07._4_4_;
        value.m_Height = (float)extraout_var_07._8_4_;
      }
      auStack_d4._68_4_ = (UIScroller *)0xb;
      pSStack_210 = System.String::Concat
                              ((void *)0x0,pSStack_210,pvVar37,*(void **)puVar15,(void *)0x0);
    }
    else {
      iVar20 = *(int *)puVar7;
      if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
        auStack_d4._68_4_ = (UIScroller *)0xc;
        value.m_XMin = (float)func_0x00e97f1c();
        value.m_YMin = (float)extraout_var_08._0_4_;
        value.m_Width = (float)extraout_var_08._4_4_;
        value.m_Height = (float)extraout_var_08._8_4_;
      }
      auStack_d4._68_4_ = (UIScroller *)0xd;
      pSVar31 = System.Convert::ToString((void *)0x0,value.m_XMin,(void *)unaff_d8);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        auStack_d4._68_4_ = (UIScroller *)0xe;
        value.m_XMin = (float)func_0x00e97f1c();
        value.m_YMin = (float)extraout_var_09._0_4_;
        value.m_Width = (float)extraout_var_09._4_4_;
        value.m_Height = (float)extraout_var_09._8_4_;
      }
      auStack_d4._68_4_ = (UIScroller *)0xf;
      pSStack_210 = System.String::Concat((void *)0x0,pSStack_210,pSVar31,(void *)0x0);
    }
    iVar20 = *(int *)puVar8;
    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
      auStack_d4._68_4_ = (UIScroller *)0x10;
      value.m_XMin = (float)func_0x00e97f1c();
      value.m_YMin = (float)extraout_var_10._0_4_;
      value.m_Width = (float)extraout_var_10._4_4_;
      value.m_Height = (float)extraout_var_10._8_4_;
      iVar20 = *(int *)puVar8;
    }
    iVar20 = *(int *)(*(int *)(iVar20 + 0x50) + 0x2a4);
    if (iVar20 == 0) {
      auStack_d4._60_4_ = auStack_d4._44_4_;
      auStack_d4._68_4_ = (UIScroller *)0x11;
      value.m_XMin = (float)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_15._0_4_;
      value.m_Width = (float)extraout_var_15._4_4_;
      value.m_Height = (float)extraout_var_15._8_4_;
      iVar20 = extraout_r1;
    }
    fVar38 = pUVar24->minWidth;
    if ((uint)*(float *)(iVar20 + 0xc) <= (uint)fVar38) {
      auStack_d4._68_4_ = (UIScroller *)0x12;
      func_0x00e89b48();
      auStack_d4._68_4_ = (UIScroller *)0x13;
      value.m_XMin = (float)func_0x00e89944();
      value.m_YMin = (float)extraout_var_11._0_4_;
      value.m_Width = (float)extraout_var_11._4_4_;
      value.m_Height = (float)extraout_var_11._8_4_;
    }
    if ((UIScroller *)auStack_d4._44_4_ == (UIScroller *)0x0) {
      auStack_d4._60_4_ = (UIScroller *)0x0;
      auStack_d4._68_4_ = (UIScroller *)0x14;
      value.m_XMin = (float)func_0x00e899f0();
      value.m_YMin = (float)extraout_var_16._0_4_;
      value.m_Width = (float)extraout_var_16._4_4_;
      value.m_Height = (float)extraout_var_16._8_4_;
      iVar20 = extraout_r1_00;
    }
    auStack_d4._68_4_ = (UIScroller *)0x15;
    props = (UIScroller *)
            System.String::Replace
                      ((System_String *)auStack_d4._44_4_,
                       *(System_String **)(iVar20 + (int)fVar38 * 4 + 0x10),pSStack_210,(void *)0x0)
    ;
  }
  unaff_r6 = (FrUIText *)0x3eb;
  pUVar40 = (UIScroller *)0xffffffff;
  auStack_1e0._16_4_ = pvStack_e4;
  auStack_1e0._20_4_ = pvStack_e0;
  auStack_1e0._24_4_ = pvStack_dc;
  auStack_1e0._28_4_ = pUStack_d8;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = func_0x00e91990(*(undefined4 *)puVar11);
  pUVar45 = (UIScroller *)auStack_d4;
  unaff_r10 = pUStack_22c;
  if (iVar20 == 0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d9c((UIScroller *)auStack_d4,0,*(undefined4 *)puVar32);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_);
  iVar20 = *(int *)puVar8;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar20 = *(int *)puVar8;
  }
  pUVar45 = *(UIScroller **)(*(int *)(iVar20 + 0x50) + 0x2a8);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  unaff_r6 = (FrUIText *)Item::get_Duration((Item *)auStack_d4._40_4_,(void *)0x0);
  iVar20 = *(int *)puVar7;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
  }
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  pSVar31 = System.Convert::ToString((void *)0x0,(int)unaff_r6,(void *)0x0);
  if (props == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  props = (UIScroller *)
          System.String::Replace
                    ((System_String *)props,(System_String *)pUVar45,pSVar31,(void *)0x0);
  if (*(FrUIText **)(auStack_d4._56_4_ + 0x54) == (FrUIText *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  FrUIText::set_AlignStyle(*(FrUIText **)(auStack_d4._56_4_ + 0x54),0,(void *)0x0);
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar40 = *(UIScroller **)(auStack_d4._56_4_ + 0x54);
  if (pUVar40 == (UIScroller *)0x0) goto LAB_0020027c;
  unaff_r6 = (FrUIText *)auStack_1e0;
  pvVar37 = *(void **)(*(int *)(*(int *)puVar8 + 0x50) + 0x154);
  pUVar45 = *(UIScroller **)(*(int *)(*(int *)puVar8 + 0x50) + 0x160);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = FrUIText::get_Rect(unaff_r6,pUVar40);
  pvStack_124 = (void *)auStack_1e0._0_4_;
  pvStack_120 = (void *)auStack_1e0._4_4_;
  pvStack_11c = (void *)auStack_1e0._8_4_;
  pUStack_118 = (UIScroller *)auStack_1e0._12_4_;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  color.r = UnityEngine.Rect::get_width(UVar51,&pvStack_124);
  color.g = (float)extraout_var_17._0_4_;
  color.b = (float)extraout_var_17._4_4_;
  color.a = (float)extraout_var_17._8_4_;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  FrUIText::Set((FrUIText *)pUVar40,*(System_String **)puVar12,(System_String *)props,color,width,
                pvVar37);
  if (*(UIScroller **)(auStack_d4._56_4_ + 0x44) == (UIScroller *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)*(UIScroller **)(auStack_d4._56_4_ + 0x44),auStack_d4._36_4_,
                    (void *)0x0);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UIControl::set_Id((UIControl *)auStack_d4._56_4_,auStack_d4._36_4_,(void *)0x0);
  uVar18 = auStack_d4._56_4_;
  unaff_r6 = (FrUIText *)auStack_d4;
  unaff_r10 = (UISliderProps *)0xffffffff;
  pUVar45 = pUVar46;
  if (*(void **)(auStack_d4._56_4_ + 0x40) == (void *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UIImage::get_Rect((UIImage *)(auStack_200 + 0x10),*(void **)(auStack_d4._56_4_ + 0x40));
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps.UIPropsBoxIcon::set_Rect
            ((UISliderProps_UIPropsBoxIcon *)uVar18,UVar51,(void *)auStack_200._16_4_);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0xe,uVar18);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_);
  pUVar41 = (UIScroller *)auStack_d4._56_4_;
  props = (UIScroller *)uVar18;
  pUVar40 = (UIScroller *)uVar18;
  if (*(UISliderProps **)(auStack_d4._8_4_ + 0x30) == (UISliderProps *)0x0) goto LAB_0020027c;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  func_0x00e97d5c(unaff_r6,0x11);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  (**(code **)auStack_d4._4_4_)(auStack_d4._0_4_,pUVar41);
  auStack_d4._48_4_ = auStack_d4._48_4_ + 1;
  goto LAB_001ff860;
LAB_0020015c:
  props = pUVar41;
  if ((UnitUI *)auStack_d4._12_4_ == (UnitUI *)0x0) goto LAB_0020027c;
  pUVar41 = (UIScroller *)0xffffffff;
  unaff_r11 = (UIScroller *)0x0;
  unaff_r10 = (UISliderProps *)0x2;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UVar51 = UnitUI::GetModulePositionRect((UnitUI *)auStack_200,auStack_d4._12_4_,0,0,(void *)0x2);
  pvStack_f4 = (void *)auStack_200._0_4_;
  pvStack_f0 = (void *)auStack_200._4_4_;
  pvStack_ec = (void *)auStack_200._8_4_;
  pUStack_e8 = (UIScroller *)auStack_200._12_4_;
  pFVar43 = unaff_r6;
  if (*(UISliderProps **)(auStack_d4._8_4_ + 0x30) == (UISliderProps *)0x0) goto LAB_002002a2;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UISliderProps::SetClipRect
            (*(UISliderProps **)(auStack_d4._8_4_ + 0x30),UVar51,(void *)auStack_200._0_4_);
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  UnityEngine.Rect::get_height(UVar51,&pvStack_f4);
  puVar32 = PTR_DAT_0127cb44;
  unaff_r10 = *(UISliderProps **)(auStack_d4._8_4_ + 0x30);
  iVar20 = *(int *)PTR_DAT_0127cb44;
  uVar18 = extraout_s4_01;
  uVar52 = extraout_s5_01;
  uVar53 = extraout_s6_01;
  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e97f1c();
    iVar20 = *(int *)puVar32;
    uVar18 = extraout_s4_02;
    uVar52 = extraout_s5_02;
    uVar53 = extraout_s6_02;
  }
  unaff_r6 = *(FrUIText **)(*(int *)(iVar20 + 0x50) + 0x20);
  props = (UIScroller *)auStack_200;
  pUVar40 = pUVar41;
  pUVar45 = extraout_r0_01;
  if (unaff_r6 == (FrUIText *)0x0) goto LAB_0020027c;
  if ((UIScroller *)unaff_r6->m_Id <= (uint)auStack_d4._24_4_) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89b48();
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    func_0x00e89944();
    uVar18 = extraout_s4_03;
    uVar52 = extraout_s5_03;
    uVar53 = extraout_s6_03;
  }
  pUVar41 = pUStack_e8;
  pUVar40 = (UIScroller *)0xffffffff;
  pUVar45 = extraout_r0_01;
  if (unaff_r10 == (UISliderProps *)0x0) goto LAB_0020027c;
  auVar49._12_4_ = extraout_r0_01;
  auVar49._8_4_ = extraout_r0_01;
  auVar49._0_8_ = 0x4040000040400000;
  pUVar46 = (UIScroller *)0xffffffff;
  auVar50._4_12_ = auVar49._4_12_;
  auVar50._0_4_ = (float)extraout_r0_01 / 3.0;
  pFVar43 = (FrUIText *)0x0;
  auStack_d4._68_4_ = (UIScroller *)0xffffffff;
  iVar20 = (int)(&(unaff_r6->m_Rect).m_XMin)[auStack_d4._24_4_] + -1;
  uVar54 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
  uVar54 = FloatVectorMult(auVar50._0_8_,uVar54,2,0x20);
  UVar51.m_XMin = (undefined4)((ulonglong)uVar54 >> 0x20);
  UVar51.m_YMin = (float)uVar18;
  UVar51.m_Height = (float)uVar53;
  UVar51.m_Width = (float)uVar52;
  UISliderProps::SetScroller(unaff_r10,auVar50._0_4_,3.0,(float)uVar54,UVar51,(void *)0x0);
  if (*(UISliderProps **)(auStack_d4._8_4_ + 0x30) != (UISliderProps *)0x0) {
    auStack_d4._68_4_ = (UIScroller *)0xffffffff;
    UISliderProps::SetSelection(*(UISliderProps **)(auStack_d4._8_4_ + 0x30),0,(void *)0x0);
    __Unwind_SjLj_Unregister(auStack_d4 + 0x40);
    return;
  }
  goto LAB_002002a8;
}



// bool PropsStoreUI__Update (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x1fc2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PropsStoreUI::Update(PropsStoreUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined1 extraout_r0;
  undefined4 uVar7;
  void *pvVar8;
  UIStateManager *pUVar9;
  UIManager *pUVar10;
  int iVar11;
  GameApp *__this_00;
  UserState *pUVar12;
  PropsStoreUI *__this_01;
  NavigationMenuUI *pNVar13;
  NavigationMenuUI *extraout_r0_00;
  Item *__this_02;
  int iVar14;
  System_String *pSVar15;
  NavigationMenuUI *extraout_r0_01;
  NavigationMenuUI *extraout_r0_02;
  AudioManager *__this_03;
  NavigationMenuUI *extraout_r0_03;
  undefined4 extraout_r1;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r3;
  float fVar16;
  MessageBoxUI *pMVar17;
  NavigationMenuUI *pNVar18;
  float unaff_r5;
  NavigationMenuUI *pNVar19;
  int *piVar20;
  uint uVar21;
  UIImage *pUVar22;
  undefined4 *puVar23;
  UnityEngine_Rect UVar24;
  undefined8 uVar25;
  void *in_stack_ffffff30;
  void *apvStack_c8 [4];
  void *apvStack_b8 [3];
  float fStack_ac;
  void *apvStack_a8 [4];
  float fStack_98;
  undefined4 *puStack_94;
  float fStack_68;
  undefined4 *puStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  fVar16 = 3.5612924e-38;
  if (cRam0141e52c == '\0') {
    uVar7 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141e52c = '\x01';
  }
  if (__this->state != 2) {
    if (__this->state == 0) {
      Create(__this,method);
      __this->state = 2;
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar8 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar8 != (void *)0x0) {
    puVar23 = (undefined4 *)((int)pvVar8 + 0x2c);
    uVar21 = 0;
    do {
      if ((int)*(uint *)((int)pvVar8 + 0xc) <= (int)uVar21) {
        return false;
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) break;
      auVar3 = *(undefined1 (*) [12])(puVar23 + -7);
      unaff_r5 = (float)puVar23[-2];
      fVar16 = (float)puVar23[-3];
      auVar2 = *(undefined1 (*) [16])(puVar23 + -4);
      uVar7 = *puVar23;
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        pUVar9 = __this->stateMgr;
        pUVar10 = (UIManager *)0x0;
        if (pUVar9 != (UIStateManager *)0x0) {
          pUVar10 = pUVar9->m_UIManager;
        }
        if (pUVar9 == (UIStateManager *)0x0 || pUVar10 == (UIManager *)0x0) break;
        touch.phase = uVar7;
        touch._12_16_ = auVar2;
        touch._0_12_ = auVar3;
        UIManager::HandleInput(pUVar10,touch,(void *)0x0);
      }
      puVar23 = puVar23 + 8;
      uVar21 = uVar21 + 1;
    } while( true );
  }
  func_0x00e899f0();
  fStack_54 = 2.94008e-39;
  fStack_60 = fVar16;
  fStack_5c = unaff_r5;
  fStack_58 = (float)((int)register0x00000054 + -8);
  if (cRam0141e530 == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar11 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar11;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pUVar12 = GameApp::GetUserState(__this_00,(void *)0x0), pUVar12 != (UserState *)0x0)) &&
     (pvVar8 = UserState::GetItem(pUVar12,(void *)0x0), pvVar8 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_68,0x1f);
    uVar6 = (*(code *)*puStack_64)(fStack_68,extraout_r1);
    return (bool)uVar6;
  }
  uVar25 = func_0x00e899f0();
  pNVar18 = (NavigationMenuUI *)((ulonglong)uVar25 >> 0x20);
  __this_01 = (PropsStoreUI *)uVar25;
  pvVar8 = extraout_r2;
  if (cRam0141e534 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e534 = '\x01';
    pvVar8 = extraout_r2_00;
  }
  piVar20 = (int *)PTR_DAT_0127e7f0;
  if (pNVar18 == (NavigationMenuUI *)__this_01->navigationBar) {
    pUVar9 = __this_01->stateMgr;
    if (pUVar9 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar11 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  pNVar13 = __this_01->navigationMenu;
  if (pNVar18 == pNVar13) {
    switch(extraout_r2) {
    case (void *)0x0:
      pUVar9 = __this_01->stateMgr;
      pUVar10 = (UIManager *)0x0;
      if (pUVar9 != (UIStateManager *)0x0) {
        pUVar10 = pUVar9->m_UIManager;
      }
      if (pUVar9 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
        bVar5 = false;
        goto UIManager_SetEnable;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar9 = __this_01->stateMgr;
      pUVar10 = (UIManager *)0x0;
      if (pUVar9 != (UIStateManager *)0x0) {
        pUVar10 = pUVar9->m_UIManager;
      }
      if (pUVar9 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
        bVar5 = true;
UIManager_SetEnable:
        pUVar10->m_Enable = bVar5;
        return SUB41(pUVar10,0);
      }
      break;
    case (void *)0x2:
      pUVar9 = __this_01->stateMgr;
      if (pUVar9 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar9 = __this_01->stateMgr;
      if (pUVar9 != (UIStateManager *)0x0) {
        iVar11 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar9,iVar11,false,false,true,(void *)0x0);
        pNVar13 = extraout_r0_00;
LAB_00200bda:
        return SUB41(pNVar13,0);
      }
      break;
    case (void *)0x4:
      pUVar9 = __this_01->stateMgr;
      if (pUVar9 == (UIStateManager *)0x0) break;
      iVar11 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar9 = __this_01->stateMgr;
      if (pUVar9 != (UIStateManager *)0x0) {
        iVar11 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    pNVar13 = (NavigationMenuUI *)__this_01->swapProps;
    if (pNVar18 == pNVar13) {
      if (extraout_r2 == (void *)0x0) {
        uVar25 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        __this_02 = GetItem((PropsStoreUI *)pNVar13,(int)uVar25,pvVar8);
        if (__this_02 != (Item *)0x0) {
          iVar11 = Item::get_Mithril(__this_02,(void *)0x0);
          pUVar12 = __this_01->userState;
          if (pUVar12 != (UserState *)0x0) {
            if (iVar11 == 0) {
              iVar11 = UserState::GetCash(pUVar12,(void *)0x0);
              iVar14 = Item::get_Price(__this_02,(void *)0x0);
              if (iVar11 < iVar14) {
                pNVar18 = (NavigationMenuUI *)__this_01->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar15 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar20 = (int *)PTR_DAT_0127e7f0;
                iVar11 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *piVar20;
                }
                if (pNVar18 != (NavigationMenuUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            ((MessageBoxUI *)pNVar18,pSVar15,
                             *(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar11 + 0x50) + 1),in_stack_ffffff30);
                  if (__this_01->msgUI == (MessageBoxUI *)0x0) {
                    uVar25 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar12 = __this_01->userState;
                iVar11 = Item::get_ItemID(__this_02,(void *)0x0);
                if (pUVar12 != (UserState *)0x0) {
                  iVar11 = UserState::GetNumFromStorage(pUVar12,iVar11 + 1,(void *)0x0);
                  pUVar12 = __this_01->userState;
                  iVar14 = Item::get_ItemID(__this_02,(void *)0x0);
                  if (pUVar12 != (UserState *)0x0) {
                    iVar14 = UserState::GetPropsNumFromBag(pUVar12,iVar14,(void *)0x0);
                    if (iVar14 + iVar11 < 99) {
LAB_00200b6c:
                      pUVar12 = __this_01->userState;
                      iVar11 = Item::get_Price(__this_02,(void *)0x0);
                      if (pUVar12 != (UserState *)0x0) {
                        UserState::Buy(pUVar12,iVar11,(void *)0x0);
                        pUVar12 = __this_01->userState;
                        iVar11 = Item::get_ItemID(__this_02,(void *)0x0);
                        if (pUVar12 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar15 != (System_String *)0x0) {
                        pSVar15 = System.String::Replace
                                            (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar4 = PTR_DAT_0127e7f0;
                        pMVar17 = __this_01->msgUI;
                        iVar11 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar11 = *(int *)puVar4;
                        }
                        if (pMVar17 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar17,pSVar15,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),in_stack_ffffff30);
                          if (__this_01->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar11 = UserState::GetMithril(pUVar12,(void *)0x0);
              iVar14 = Item::get_Mithril(__this_02,(void *)0x0);
              if (iVar11 < iVar14) {
                pMVar17 = __this_01->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar15 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar4 = PTR_DAT_0127e7f0;
                iVar11 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar4;
                }
                if ((pMVar17 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar17,pSVar15,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar11 + 0x50) + 2),in_stack_ffffff30),
                   __this_01->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&fStack_98,0xe);
                  (*(code *)*puStack_94)(fStack_98);
LAB_00200b9e:
                  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar4 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_03 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_03,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                               (void *)0x0);
                    pNVar13 = extraout_r0_03;
                    goto LAB_00200bda;
                  }
                }
              }
              else {
                pUVar12 = __this_01->userState;
                iVar11 = Item::get_ItemID(__this_02,(void *)0x0);
                if (pUVar12 != (UserState *)0x0) {
                  iVar11 = UserState::GetNumFromStorage(pUVar12,iVar11 + 1,(void *)0x0);
                  pUVar12 = __this_01->userState;
                  iVar14 = Item::get_ItemID(__this_02,(void *)0x0);
                  if (pUVar12 != (UserState *)0x0) {
                    iVar14 = UserState::GetPropsNumFromBag(pUVar12,iVar14,(void *)0x0);
                    if (iVar14 + iVar11 < 99) {
                      pUVar12 = __this_01->userState;
                      iVar11 = Item::get_Mithril(__this_02,(void *)0x0);
                      if (pUVar12 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar12,iVar11,(void *)0x0);
                        pUVar12 = __this_01->userState;
                        iVar11 = Item::get_ItemID(__this_02,(void *)0x0);
                        if (pUVar12 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar12,iVar11 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar15 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar15 != (System_String *)0x0) {
                        pSVar15 = System.String::Replace
                                            (pSVar15,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar4 = PTR_DAT_0127e7f0;
                        pMVar17 = __this_01->msgUI;
                        iVar11 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar11 = *(int *)puVar4;
                        }
                        if (pMVar17 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar17,pSVar15,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),in_stack_ffffff30);
                          if (__this_01->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
        if (extraout_r2 != (void *)0x1) goto LAB_00200bda;
        if (__this_01->pageNavImg != (void *)0x0) {
          pUVar22 = __this_01->selectPropsPageImg;
          bVar1 = __this_01->curType;
          func_0x00e97d5c(&fStack_98,0x1f);
          iVar11 = (*(code *)*puStack_94)(fStack_98,bVar1);
          if (iVar11 != 0) {
            uVar25 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
            func_0x00e97d5c(&fStack_98,0x1f);
            pvVar8 = (void *)(*(code *)*puStack_94)(fStack_98,(int)uVar25);
            if ((pvVar8 != (void *)0x0) &&
               (UVar24 = UIImage::get_Rect((UIImage *)apvStack_a8,pvVar8), pUVar22 != (UIImage *)0x0
               )) {
              UIImage::set_Rect(pUVar22,UVar24,apvStack_a8[0]);
              pNVar13 = extraout_r0_02;
              goto LAB_00200bda;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar13 = (NavigationMenuUI *)__this_01->msgUI;
    if (pNVar18 != pNVar13) {
      pvVar8 = __this_01->categoryTxtBtn;
      if (pvVar8 != (void *)0x0) {
        iVar11 = 4;
        do {
          pNVar13 = *(NavigationMenuUI **)((int)pvVar8 + 0xc);
          pNVar19 = (NavigationMenuUI *)(iVar11 + -4);
          if ((int)pNVar13 <= (int)pNVar19) goto LAB_00200bda;
          if (pNVar13 <= pNVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar8 + iVar11 * 4) == pNVar18) {
            pvVar8 = __this_01->categoryTxtBtn;
            if (pvVar8 != (void *)0x0) {
              pUVar22 = __this_01->selectCategoryImg;
              if (*(NavigationMenuUI **)((int)pvVar8 + 0xc) <= pNVar19) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar8 = *(void **)((int)pvVar8 + iVar11 * 4);
              if ((pvVar8 != (void *)0x0) &&
                 (UVar24 = UITextButton::get_Rect((UITextButton *)apvStack_b8,pvVar8),
                 pUVar22 != (UIImage *)0x0)) {
                uVar7 = 0;
                UIImage::set_Rect(pUVar22,UVar24,apvStack_b8[0]);
                if (__this_01->pageNavImg != (void *)0x0) {
                  pUVar22 = __this_01->selectPropsPageImg;
                  func_0x00e97d5c(&fStack_98,0x1f);
                  iVar11 = (*(code *)*puStack_94)
                                     (fStack_98,pNVar19,puStack_94,(code *)*puStack_94,fStack_ac,
                                      uVar7);
                  if (iVar11 != 0) {
                    func_0x00e97d5c(&fStack_98,0x1f);
                    pvVar8 = (void *)(*(code *)*puStack_94)(fStack_98,0);
                    if ((pvVar8 != (void *)0x0) &&
                       (UVar24 = UIImage::get_Rect((UIImage *)apvStack_c8,pvVar8),
                       pUVar22 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar22,UVar24,apvStack_c8[0]);
                      SetProps(__this_01,(byte)pNVar19,method_01);
                      pNVar13 = extraout_r0_01;
                      goto LAB_00200bda;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar8 = __this_01->categoryTxtBtn;
          iVar11 = iVar11 + 1;
        } while (pvVar8 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar13 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pNVar18 = (NavigationMenuUI *)(uint)*(byte *)&pNVar13->activeMenuImg;
    pNVar13 = *(NavigationMenuUI **)PTR_DAT_0127e7f0;
    if ((((uint)(pNVar13->facebookOffset).x & 0x100) != 0) &&
       (pNVar13->customizeTxtBtn == (UITextButton *)0x0)) {
      func_0x00e97f1c();
      pNVar13 = (NavigationMenuUI *)*piVar20;
    }
    pUVar22 = pNVar13->rankImg;
    if (pNVar18 == (NavigationMenuUI *)(uint)*(byte *)((int)&pUVar22->klass + 2)) {
LAB_0020069a:
      if (extraout_r2 == (void *)0x9) {
        if (__this_01->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
          uVar7 = 0xd;
LAB_002008f0:
          func_0x00e97d5c(&fStack_98,uVar7);
          pNVar13 = (NavigationMenuUI *)(*(code *)*puStack_94)(fStack_98);
          goto LAB_00200bda;
        }
      }
      else {
        if (extraout_r2 != (void *)0xa) goto LAB_00200bda;
        if (__this_01->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&fStack_98,0xd);
          (*(code *)*puStack_94)(fStack_98);
          if (__this_01->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(__this_01->iapUI,method_00);
            if ((__this_01->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(__this_01->iapUI,2,method_02), __this_01->iapUI != (IAPUI *)0x0)
               ) {
              uVar7 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if ((((uint)(pNVar13->facebookOffset).x & 0x100) != 0) &&
       (pNVar13->customizeTxtBtn == (UITextButton *)0x0)) {
      func_0x00e97f1c();
      pNVar13 = (NavigationMenuUI *)*piVar20;
      pUVar22 = pNVar13->rankImg;
    }
    uVar25 = CONCAT44(pUVar22,pNVar13);
    if (pNVar18 == (NavigationMenuUI *)(uint)*(byte *)((int)&pUVar22->klass + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar11 = (int)((ulonglong)uVar25 >> 0x20);
    if (((*(byte *)((int)uVar25 + 0xad) & 1) != 0) && (*(int *)((int)uVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)(*piVar20 + 0x50);
    }
    pNVar13 = (NavigationMenuUI *)(uint)*(byte *)(iVar11 + 0x15);
    if (pNVar18 != pNVar13 || extraout_r2 != (void *)0x9) goto LAB_00200bda;
    if (__this_01->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar25 = func_0x00e899f0();
  pvVar8 = (void *)uVar25;
  System.Object::_ctor(pvVar8,(void *)0x0);
  *(int *)((int)pvVar8 + 8) = (int)((ulonglong)uVar25 >> 0x20);
  *(undefined1 *)((int)pvVar8 + 0xc) = 0;
  return (bool)extraout_r0;
}



// Item_o* PropsStoreUI__GetItem (PropsStoreUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x1fc3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Item * PropsStoreUI::GetItem(PropsStoreUI *__this,int index,void *method)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  GameApp *__this_00;
  UserState *pUVar4;
  void *pvVar5;
  Item *pIVar6;
  PropsStoreUI *__this_01;
  undefined4 uVar7;
  NavigationMenuUI *pNVar8;
  NavigationMenuUI *extraout_r0;
  int iVar9;
  System_String *pSVar10;
  Item *extraout_r0_00;
  Item *extraout_r0_01;
  UIStateManager *pUVar11;
  UIManager *pUVar12;
  AudioManager *__this_02;
  Item *extraout_r0_02;
  Item *extraout_r0_03;
  bool bVar13;
  NavigationMenuUI *pNVar14;
  ItemEffect *pIVar15;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r3;
  MessageBoxUI *pMVar16;
  Item *pIVar17;
  int *piVar18;
  UIImage *pUVar19;
  UnityEngine_Rect UVar20;
  undefined8 uVar21;
  void *in_stack_ffffff80;
  void *apvStack_78 [4];
  void *apvStack_68 [3];
  float fStack_5c;
  void *apvStack_58 [4];
  float fStack_48;
  undefined4 *puStack_44;
  float fStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e530 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e530 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (pUVar4 = GameApp::GetUserState(__this_00,(void *)0x0), pUVar4 != (UserState *)0x0)) &&
     (pvVar5 = UserState::GetItem(pUVar4,(void *)0x0), pvVar5 != (void *)0x0)) {
    func_0x00e97d5c(&fStack_18,0x1f);
    pIVar6 = (Item *)(*(code *)*puStack_14)(fStack_18,index);
    return pIVar6;
  }
  uVar21 = func_0x00e899f0();
  pNVar14 = (NavigationMenuUI *)((ulonglong)uVar21 >> 0x20);
  __this_01 = (PropsStoreUI *)uVar21;
  pvVar5 = extraout_r2;
  if (cRam0141e534 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e534 = '\x01';
    pvVar5 = extraout_r2_00;
  }
  piVar18 = (int *)PTR_DAT_0127e7f0;
  if (pNVar14 == (NavigationMenuUI *)__this_01->navigationBar) {
    pUVar11 = __this_01->stateMgr;
    if (pUVar11 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar3 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  pNVar8 = __this_01->navigationMenu;
  if (pNVar14 == pNVar8) {
    switch(extraout_r2) {
    case (void *)0x0:
      pUVar11 = __this_01->stateMgr;
      pUVar12 = (UIManager *)0x0;
      if (pUVar11 != (UIStateManager *)0x0) {
        pUVar12 = pUVar11->m_UIManager;
      }
      if (pUVar11 != (UIStateManager *)0x0 && pUVar12 != (UIManager *)0x0) {
        bVar13 = false;
        goto UIManager_SetEnable;
      }
      break;
    case (void *)0x1:
code_r0x002009e0:
      pUVar11 = __this_01->stateMgr;
      pUVar12 = (UIManager *)0x0;
      if (pUVar11 != (UIStateManager *)0x0) {
        pUVar12 = pUVar11->m_UIManager;
      }
      if (pUVar11 != (UIStateManager *)0x0 && pUVar12 != (UIManager *)0x0) {
        bVar13 = true;
UIManager_SetEnable:
        pUVar12->m_Enable = bVar13;
        return (Item *)pUVar12;
      }
      break;
    case (void *)0x2:
      pUVar11 = __this_01->stateMgr;
      if (pUVar11 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case (void *)0x3:
      pUVar11 = __this_01->stateMgr;
      if (pUVar11 != (UIStateManager *)0x0) {
        iVar3 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar11,iVar3,false,false,true,(void *)0x0);
        pNVar8 = extraout_r0;
LAB_00200bda:
        return (Item *)pNVar8;
      }
      break;
    case (void *)0x4:
      pUVar11 = __this_01->stateMgr;
      if (pUVar11 == (UIStateManager *)0x0) break;
      iVar3 = 8;
      goto code_r0x0020054c;
    case (void *)0x5:
      pUVar11 = __this_01->stateMgr;
      if (pUVar11 != (UIStateManager *)0x0) {
        iVar3 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    pNVar8 = (NavigationMenuUI *)__this_01->swapProps;
    if (pNVar14 == pNVar8) {
      if (extraout_r2 == (void *)0x0) {
        uVar21 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
        pIVar6 = GetItem((PropsStoreUI *)pNVar8,(int)uVar21,pvVar5);
        if (pIVar6 != (Item *)0x0) {
          iVar3 = Item::get_Mithril(pIVar6,(void *)0x0);
          pUVar4 = __this_01->userState;
          if (pUVar4 != (UserState *)0x0) {
            if (iVar3 == 0) {
              iVar3 = UserState::GetCash(pUVar4,(void *)0x0);
              iVar9 = Item::get_Price(pIVar6,(void *)0x0);
              if (iVar3 < iVar9) {
                pMVar16 = __this_01->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar10 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar18 = (int *)PTR_DAT_0127e7f0;
                iVar3 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *piVar18;
                }
                if (pMVar16 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar16,pSVar10,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar3 + 0x50) + 1),in_stack_ffffff80);
                  if (__this_01->msgUI == (MessageBoxUI *)0x0) {
                    uVar21 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar4 = __this_01->userState;
                iVar3 = Item::get_ItemID(pIVar6,(void *)0x0);
                if (pUVar4 != (UserState *)0x0) {
                  iVar3 = UserState::GetNumFromStorage(pUVar4,iVar3 + 1,(void *)0x0);
                  pUVar4 = __this_01->userState;
                  iVar9 = Item::get_ItemID(pIVar6,(void *)0x0);
                  if (pUVar4 != (UserState *)0x0) {
                    iVar9 = UserState::GetPropsNumFromBag(pUVar4,iVar9,(void *)0x0);
                    if (iVar9 + iVar3 < 99) {
LAB_00200b6c:
                      pUVar4 = __this_01->userState;
                      iVar3 = Item::get_Price(pIVar6,(void *)0x0);
                      if (pUVar4 != (UserState *)0x0) {
                        UserState::Buy(pUVar4,iVar3,(void *)0x0);
                        pUVar4 = __this_01->userState;
                        iVar3 = Item::get_ItemID(pIVar6,(void *)0x0);
                        if (pUVar4 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar10 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar10 != (System_String *)0x0) {
                        pSVar10 = System.String::Replace
                                            (pSVar10,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar2 = PTR_DAT_0127e7f0;
                        pMVar16 = __this_01->msgUI;
                        iVar3 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar2;
                        }
                        if (pMVar16 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar16,pSVar10,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar3 + 0x50) + 0x15),in_stack_ffffff80);
                          if (__this_01->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar3 = UserState::GetMithril(pUVar4,(void *)0x0);
              iVar9 = Item::get_Mithril(pIVar6,(void *)0x0);
              if (iVar3 < iVar9) {
                pMVar16 = __this_01->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar10 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar2 = PTR_DAT_0127e7f0;
                iVar3 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)puVar2;
                }
                if ((pMVar16 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar16,pSVar10,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar3 + 0x50) + 2),in_stack_ffffff80),
                   __this_01->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&fStack_48,0xe);
                  (*(code *)*puStack_44)(fStack_48);
LAB_00200b9e:
                  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar2 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_02 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_02,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                               (void *)0x0);
                    return extraout_r0_02;
                  }
                }
              }
              else {
                pUVar4 = __this_01->userState;
                iVar3 = Item::get_ItemID(pIVar6,(void *)0x0);
                if (pUVar4 != (UserState *)0x0) {
                  iVar3 = UserState::GetNumFromStorage(pUVar4,iVar3 + 1,(void *)0x0);
                  pUVar4 = __this_01->userState;
                  iVar9 = Item::get_ItemID(pIVar6,(void *)0x0);
                  if (pUVar4 != (UserState *)0x0) {
                    iVar9 = UserState::GetPropsNumFromBag(pUVar4,iVar9,(void *)0x0);
                    if (iVar9 + iVar3 < 99) {
                      pUVar4 = __this_01->userState;
                      iVar3 = Item::get_Mithril(pIVar6,(void *)0x0);
                      if (pUVar4 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar4,iVar3,(void *)0x0);
                        pUVar4 = __this_01->userState;
                        iVar3 = Item::get_ItemID(pIVar6,(void *)0x0);
                        if (pUVar4 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar4,iVar3 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar10 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar10 != (System_String *)0x0) {
                        pSVar10 = System.String::Replace
                                            (pSVar10,*(System_String **)PTR_DAT_0127f0c8,
                                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar2 = PTR_DAT_0127e7f0;
                        pMVar16 = __this_01->msgUI;
                        iVar3 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar3 = *(int *)puVar2;
                        }
                        if (pMVar16 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar16,pSVar10,*(byte *)(*(int *)(iVar3 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar3 + 0x50) + 0x15),in_stack_ffffff80);
                          if (__this_01->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
        if (extraout_r2 != (void *)0x1) {
          return (Item *)pNVar8;
        }
        if (__this_01->pageNavImg != (void *)0x0) {
          pUVar19 = __this_01->selectPropsPageImg;
          bVar1 = __this_01->curType;
          func_0x00e97d5c(&fStack_48,0x1f);
          iVar3 = (*(code *)*puStack_44)(fStack_48,bVar1);
          if (iVar3 != 0) {
            uVar21 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
            func_0x00e97d5c(&fStack_48,0x1f);
            pvVar5 = (void *)(*(code *)*puStack_44)(fStack_48,(int)uVar21);
            if ((pvVar5 != (void *)0x0) &&
               (UVar20 = UIImage::get_Rect((UIImage *)apvStack_58,pvVar5), pUVar19 != (UIImage *)0x0
               )) {
              UIImage::set_Rect(pUVar19,UVar20,apvStack_58[0]);
              return extraout_r0_01;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pNVar8 = (NavigationMenuUI *)__this_01->msgUI;
    if (pNVar14 != pNVar8) {
      pvVar5 = __this_01->categoryTxtBtn;
      if (pvVar5 != (void *)0x0) {
        iVar3 = 4;
        do {
          pIVar6 = *(Item **)((int)pvVar5 + 0xc);
          pIVar17 = (Item *)(iVar3 + -4);
          if ((int)pIVar6 <= (int)pIVar17) {
            return pIVar6;
          }
          if (pIVar6 <= pIVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(NavigationMenuUI **)((int)pvVar5 + iVar3 * 4) == pNVar14) {
            pvVar5 = __this_01->categoryTxtBtn;
            if (pvVar5 != (void *)0x0) {
              pUVar19 = __this_01->selectCategoryImg;
              if (*(Item **)((int)pvVar5 + 0xc) <= pIVar17) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar5 = *(void **)((int)pvVar5 + iVar3 * 4);
              if ((pvVar5 != (void *)0x0) &&
                 (UVar20 = UITextButton::get_Rect((UITextButton *)apvStack_68,pvVar5),
                 pUVar19 != (UIImage *)0x0)) {
                uVar7 = 0;
                UIImage::set_Rect(pUVar19,UVar20,apvStack_68[0]);
                if (__this_01->pageNavImg != (void *)0x0) {
                  pUVar19 = __this_01->selectPropsPageImg;
                  func_0x00e97d5c(&fStack_48,0x1f);
                  iVar3 = (*(code *)*puStack_44)
                                    (fStack_48,pIVar17,puStack_44,(code *)*puStack_44,fStack_5c,
                                     uVar7);
                  if (iVar3 != 0) {
                    func_0x00e97d5c(&fStack_48,0x1f);
                    pvVar5 = (void *)(*(code *)*puStack_44)(fStack_48,0);
                    if ((pvVar5 != (void *)0x0) &&
                       (UVar20 = UIImage::get_Rect((UIImage *)apvStack_78,pvVar5),
                       pUVar19 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar19,UVar20,apvStack_78[0]);
                      SetProps(__this_01,(byte)pIVar17,method_01);
                      return extraout_r0_00;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar5 = __this_01->categoryTxtBtn;
          iVar3 = iVar3 + 1;
        } while (pvVar5 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pNVar8 == (NavigationMenuUI *)0x0) goto LAB_00200be6;
    pMVar16 = (MessageBoxUI *)(uint)*(byte *)&pNVar8->activeMenuImg;
    pIVar6 = *(Item **)PTR_DAT_0127e7f0;
    if ((((uint)pIVar6[4].name & 0x100) != 0) && (*(int *)&pIVar6[2].type == 0)) {
      func_0x00e97f1c();
      pIVar6 = (Item *)*piVar18;
    }
    pIVar15 = pIVar6[2].itemEffect;
    if (pMVar16 == (MessageBoxUI *)(uint)(byte)*(undefined1 *)((int)&pIVar15->klass + 2)) {
LAB_0020069a:
      if (extraout_r2 == (void *)0x9) {
        if (__this_01->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (extraout_r2 != (void *)0xa) {
          return pIVar6;
        }
        if (__this_01->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&fStack_48,0xd);
          (*(code *)*puStack_44)(fStack_48);
          if (__this_01->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(__this_01->iapUI,method_00);
            if ((__this_01->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(__this_01->iapUI,2,method_02), __this_01->iapUI != (IAPUI *)0x0)
               ) {
              uVar7 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if ((((uint)pIVar6[4].name & 0x100) != 0) && (*(int *)&pIVar6[2].type == 0)) {
      func_0x00e97f1c();
      pIVar6 = (Item *)*piVar18;
      pIVar15 = pIVar6[2].itemEffect;
    }
    uVar21 = CONCAT44(pIVar15,pIVar6);
    if (pMVar16 == (MessageBoxUI *)(uint)(byte)*(undefined1 *)((int)&pIVar15->klass + 1))
    goto LAB_0020069a;
LAB_002008be:
    iVar3 = (int)((ulonglong)uVar21 >> 0x20);
    if (((*(byte *)((int)uVar21 + 0xad) & 1) != 0) && (*(int *)((int)uVar21 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)(*piVar18 + 0x50);
    }
    if (pMVar16 != (MessageBoxUI *)(uint)*(byte *)(iVar3 + 0x15) || extraout_r2 != (void *)0x9) {
      return (Item *)(MessageBoxUI *)(uint)*(byte *)(iVar3 + 0x15);
    }
    if (__this_01->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar7 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&fStack_48,uVar7);
      pIVar6 = (Item *)(*(code *)*puStack_44)(fStack_48);
      return pIVar6;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar21 = func_0x00e899f0();
  pvVar5 = (void *)uVar21;
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar21 >> 0x20);
  *(undefined1 *)((int)pvVar5 + 0xc) = 0;
  return extraout_r0_03;
}



// void PropsStoreUI__HandleEvent (PropsStoreUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1fc44c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::HandleEvent
               (PropsStoreUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Item *__this_00;
  UserState *pUVar4;
  System_String *pSVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  AudioManager *__this_01;
  bool bVar8;
  MessageBoxUI *pMVar9;
  int iVar10;
  void *method_00;
  void *extraout_r2;
  void *method_01;
  void *method_02;
  int iVar11;
  uint uVar12;
  void *pvVar13;
  int *piVar14;
  UIImage *pUVar15;
  UnityEngine_Rect UVar16;
  undefined8 uVar17;
  void *in_stack_ffffff98;
  void *apvStack_60 [4];
  void *apvStack_50 [3];
  float fStack_44;
  void *apvStack_40 [4];
  float fStack_30;
  undefined4 *puStack_2c;
  
  pvVar13 = (void *)command;
  if (cRam0141e534 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e534 = '\x01';
    pvVar13 = extraout_r2;
  }
  piVar14 = (int *)PTR_DAT_0127e7f0;
  if ((NavigationBarUI *)control == __this->navigationBar) {
    pUVar6 = __this->stateMgr;
    if (pUVar6 != (UIStateManager *)0x0) {
code_r0x00200542:
      iVar11 = 4;
      goto code_r0x0020054c;
    }
    goto LAB_00200be6;
  }
  if ((NavigationMenuUI *)control == __this->navigationMenu) {
    switch(command) {
    case 0:
      pUVar6 = __this->stateMgr;
      pUVar7 = (UIManager *)0x0;
      if (pUVar6 != (UIStateManager *)0x0) {
        pUVar7 = pUVar6->m_UIManager;
      }
      if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
        bVar8 = false;
        goto UIManager_SetEnable;
      }
      break;
    case 1:
code_r0x002009e0:
      pUVar6 = __this->stateMgr;
      pUVar7 = (UIManager *)0x0;
      if (pUVar6 != (UIStateManager *)0x0) {
        pUVar7 = pUVar6->m_UIManager;
      }
      if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
        bVar8 = true;
UIManager_SetEnable:
        pUVar7->m_Enable = bVar8;
        return;
      }
      break;
    case 2:
      pUVar6 = __this->stateMgr;
      if (pUVar6 != (UIStateManager *)0x0) goto code_r0x00200542;
      func_0x00e899f0();
    case 3:
      pUVar6 = __this->stateMgr;
      if (pUVar6 != (UIStateManager *)0x0) {
        iVar11 = 3;
code_r0x0020054c:
        UIStateManager::FrGoToPhase(pUVar6,iVar11,false,false,true,(void *)0x0);
LAB_00200bda:
        return;
      }
      break;
    case 4:
      pUVar6 = __this->stateMgr;
      if (pUVar6 == (UIStateManager *)0x0) break;
      iVar11 = 8;
      goto code_r0x0020054c;
    case 5:
      pUVar6 = __this->stateMgr;
      if (pUVar6 != (UIStateManager *)0x0) {
        iVar11 = 0xb;
        goto code_r0x0020054c;
      }
      break;
    default:
      goto LAB_00200bda;
    }
LAB_00200be6:
    func_0x00e899f0();
  }
  else {
    if ((UISliderProps *)control == __this->swapProps) {
      if (command == 0) {
        uVar17 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
        __this_00 = GetItem((PropsStoreUI *)__this->swapProps,(int)uVar17,pvVar13);
        if (__this_00 != (Item *)0x0) {
          iVar11 = Item::get_Mithril(__this_00,(void *)0x0);
          pUVar4 = __this->userState;
          if (pUVar4 != (UserState *)0x0) {
            if (iVar11 == 0) {
              iVar11 = UserState::GetCash(pUVar4,(void *)0x0);
              iVar10 = Item::get_Price(__this_00,(void *)0x0);
              if (iVar11 < iVar10) {
                pMVar9 = __this->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar5 = UIConstant::GetMessage((void *)0x0,0xc,(void *)0x0);
                piVar14 = (int *)PTR_DAT_0127e7f0;
                iVar11 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *piVar14;
                }
                if (pMVar9 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::CreateQuery
                            (pMVar9,pSVar5,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                             *(byte *)(*(int *)(iVar11 + 0x50) + 1),in_stack_ffffff98);
                  if (__this->msgUI == (MessageBoxUI *)0x0) {
                    uVar17 = func_0x00e899f0();
                    goto LAB_002008be;
                  }
                  goto LAB_00200b2e;
                }
              }
              else {
                pUVar4 = __this->userState;
                iVar11 = Item::get_ItemID(__this_00,(void *)0x0);
                if (pUVar4 != (UserState *)0x0) {
                  iVar11 = UserState::GetNumFromStorage(pUVar4,iVar11 + 1,(void *)0x0);
                  pUVar4 = __this->userState;
                  iVar10 = Item::get_ItemID(__this_00,(void *)0x0);
                  if (pUVar4 != (UserState *)0x0) {
                    iVar10 = UserState::GetPropsNumFromBag(pUVar4,iVar10,(void *)0x0);
                    if (iVar10 + iVar11 < 99) {
LAB_00200b6c:
                      pUVar4 = __this->userState;
                      iVar11 = Item::get_Price(__this_00,(void *)0x0);
                      if (pUVar4 != (UserState *)0x0) {
                        UserState::Buy(pUVar4,iVar11,(void *)0x0);
                        pUVar4 = __this->userState;
                        iVar11 = Item::get_ItemID(__this_00,(void *)0x0);
                        if (pUVar4 != (UserState *)0x0) goto LAB_00200b92;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar5 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar5 != (System_String *)0x0) {
                        pSVar5 = System.String::Replace
                                           (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar2 = PTR_DAT_0127e7f0;
                        pMVar9 = __this->msgUI;
                        iVar11 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar11 = *(int *)puVar2;
                        }
                        if (pMVar9 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar9,pSVar5,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),in_stack_ffffff98);
                          if (__this->msgUI == (MessageBoxUI *)0x0) goto LAB_00200bee;
                          goto LAB_00200b2e;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar11 = UserState::GetMithril(pUVar4,(void *)0x0);
              iVar10 = Item::get_Mithril(__this_00,(void *)0x0);
              if (iVar11 < iVar10) {
                pMVar9 = __this->msgUI;
                if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar5 = UIConstant::GetMessage((void *)0x0,0xb,(void *)0x0);
                puVar2 = PTR_DAT_0127e7f0;
                iVar11 = *(int *)PTR_DAT_0127e7f0;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar2;
                }
                if ((pMVar9 != (MessageBoxUI *)0x0) &&
                   (MessageBoxUI::CreateQuery
                              (pMVar9,pSVar5,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                               *(byte *)(*(int *)(iVar11 + 0x50) + 2),in_stack_ffffff98),
                   __this->msgUI != (MessageBoxUI *)0x0)) {
LAB_00200b2e:
                  func_0x00e97d5c(&fStack_30,0xe);
                  (*(code *)*puStack_2c)(fStack_30);
LAB_00200b9e:
                  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  puVar2 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_01 != (AudioManager *)0x0) {
                    AudioManager::PlaySound
                              (__this_01,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                               (void *)0x0);
                    return;
                  }
                }
              }
              else {
                pUVar4 = __this->userState;
                iVar11 = Item::get_ItemID(__this_00,(void *)0x0);
                if (pUVar4 != (UserState *)0x0) {
                  iVar11 = UserState::GetNumFromStorage(pUVar4,iVar11 + 1,(void *)0x0);
                  pUVar4 = __this->userState;
                  iVar10 = Item::get_ItemID(__this_00,(void *)0x0);
                  if (pUVar4 != (UserState *)0x0) {
                    iVar10 = UserState::GetPropsNumFromBag(pUVar4,iVar10,(void *)0x0);
                    if (iVar10 + iVar11 < 99) {
                      pUVar4 = __this->userState;
                      iVar11 = Item::get_Mithril(__this_00,(void *)0x0);
                      if (pUVar4 != (UserState *)0x0) {
                        UserState::BuyWithMithril(pUVar4,iVar11,(void *)0x0);
                        pUVar4 = __this->userState;
                        iVar11 = Item::get_ItemID(__this_00,(void *)0x0);
                        if (pUVar4 == (UserState *)0x0) {
                          func_0x00e899f0();
                          goto LAB_00200b6c;
                        }
LAB_00200b92:
                        UserState::InsertPropsToStorage(pUVar4,iVar11 + 1,1,(void *)0x0);
                        goto LAB_00200b9e;
                      }
                    }
                    else {
                      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pSVar5 = UIConstant::GetMessage((void *)0x0,0x1f,(void *)0x0);
                      if (pSVar5 != (System_String *)0x0) {
                        pSVar5 = System.String::Replace
                                           (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                        puVar2 = PTR_DAT_0127e7f0;
                        pMVar9 = __this->msgUI;
                        iVar11 = *(int *)PTR_DAT_0127e7f0;
                        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar11 = *(int *)puVar2;
                        }
                        if (pMVar9 != (MessageBoxUI *)0x0) {
                          MessageBoxUI::CreateConfirm
                                    (pMVar9,pSVar5,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2c),
                                     *(byte *)(*(int *)(iVar11 + 0x50) + 0x15),in_stack_ffffff98);
                          if (__this->msgUI == (MessageBoxUI *)0x0) {
                            func_0x00e899f0();
                            goto code_r0x002009e0;
                          }
                          goto LAB_00200b2e;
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
        if (command != 1) {
          return;
        }
        if (__this->pageNavImg != (void *)0x0) {
          pUVar15 = __this->selectPropsPageImg;
          bVar1 = __this->curType;
          func_0x00e97d5c(&fStack_30,0x1f);
          iVar11 = (*(code *)*puStack_2c)(fStack_30,bVar1);
          if (iVar11 != 0) {
            uVar17 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
            func_0x00e97d5c(&fStack_30,0x1f);
            pvVar13 = (void *)(*(code *)*puStack_2c)(fStack_30,(int)uVar17);
            if ((pvVar13 != (void *)0x0) &&
               (UVar16 = UIImage::get_Rect((UIImage *)apvStack_40,pvVar13),
               pUVar15 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar15,UVar16,apvStack_40[0]);
              return;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    pMVar9 = __this->msgUI;
    if ((MessageBoxUI *)control != pMVar9) {
      pvVar13 = __this->categoryTxtBtn;
      if (pvVar13 != (void *)0x0) {
        iVar11 = 4;
        do {
          uVar12 = iVar11 - 4;
          if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar12) {
            return;
          }
          if (*(uint *)((int)pvVar13 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(UIControl **)((int)pvVar13 + iVar11 * 4) == control) {
            pvVar13 = __this->categoryTxtBtn;
            if (pvVar13 != (void *)0x0) {
              pUVar15 = __this->selectCategoryImg;
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pvVar13 = *(void **)((int)pvVar13 + iVar11 * 4);
              if ((pvVar13 != (void *)0x0) &&
                 (UVar16 = UITextButton::get_Rect((UITextButton *)apvStack_50,pvVar13),
                 pUVar15 != (UIImage *)0x0)) {
                uVar3 = 0;
                UIImage::set_Rect(pUVar15,UVar16,apvStack_50[0]);
                if (__this->pageNavImg != (void *)0x0) {
                  pUVar15 = __this->selectPropsPageImg;
                  func_0x00e97d5c(&fStack_30,0x1f);
                  iVar11 = (*(code *)*puStack_2c)
                                     (fStack_30,uVar12,puStack_2c,(code *)*puStack_2c,fStack_44,
                                      uVar3);
                  if (iVar11 != 0) {
                    func_0x00e97d5c(&fStack_30,0x1f);
                    pvVar13 = (void *)(*(code *)*puStack_2c)(fStack_30,0);
                    if ((pvVar13 != (void *)0x0) &&
                       (UVar16 = UIImage::get_Rect((UIImage *)apvStack_60,pvVar13),
                       pUVar15 != (UIImage *)0x0)) {
                      UIImage::set_Rect(pUVar15,UVar16,apvStack_60[0]);
                      SetProps(__this,(byte)uVar12,method_01);
                      return;
                    }
                  }
                }
              }
            }
            break;
          }
          pvVar13 = __this->categoryTxtBtn;
          iVar11 = iVar11 + 1;
        } while (pvVar13 != (void *)0x0);
      }
      goto LAB_00200be6;
    }
    if (pMVar9 == (MessageBoxUI *)0x0) goto LAB_00200be6;
    pMVar9 = (MessageBoxUI *)(uint)pMVar9->m_eventID;
    iVar11 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *piVar14;
    }
    iVar10 = *(int *)(iVar11 + 0x50);
    if (pMVar9 == (MessageBoxUI *)(uint)*(byte *)(iVar10 + 2)) {
LAB_0020069a:
      if (command == 9) {
        if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_002008ec;
      }
      else {
        if (command != 10) {
          return;
        }
        if (__this->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&fStack_30,0xd);
          (*(code *)*puStack_2c)(fStack_30);
          if (__this->iapUI != (IAPUI *)0x0) {
            IAPUI::Create(__this->iapUI,method_00);
            if ((__this->iapUI != (IAPUI *)0x0) &&
               (IAPUI::SetSelection(__this->iapUI,2,method_02), __this->iapUI != (IAPUI *)0x0)) {
              uVar3 = 0xe;
              goto LAB_002008f0;
            }
          }
        }
      }
      goto LAB_00200be6;
    }
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *piVar14;
      iVar10 = *(int *)(iVar11 + 0x50);
    }
    uVar17 = CONCAT44(iVar10,iVar11);
    if (pMVar9 == (MessageBoxUI *)(uint)*(byte *)(iVar10 + 1)) goto LAB_0020069a;
LAB_002008be:
    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
    if (((*(byte *)((int)uVar17 + 0xad) & 1) != 0) && (*(int *)((int)uVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)(*piVar14 + 0x50);
    }
    if (pMVar9 != (MessageBoxUI *)(uint)*(byte *)(iVar11 + 0x15) || command != 9) {
      return;
    }
    if (__this->msgUI != (MessageBoxUI *)0x0) {
LAB_002008ec:
      uVar3 = 0xd;
LAB_002008f0:
      func_0x00e97d5c(&fStack_30,uVar3);
      (*(code *)*puStack_2c)(fStack_30);
      return;
    }
  }
  func_0x00e899f0();
LAB_00200bee:
  uVar17 = func_0x00e899f0();
  pvVar13 = (void *)uVar17;
  System.Object::_ctor(pvVar13,(void *)0x0);
  *(int *)((int)pvVar13 + 8) = (int)((ulonglong)uVar17 >> 0x20);
  *(undefined1 *)((int)pvVar13 + 0xc) = 0;
  return;
}



