// PropsStoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
