// PropsStoreUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
