// RoomSearchUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RoomSearchUI__Clear (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1ed0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::Clear(RoomSearchUI *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Color pressedColor_01;
  UnityEngine_Color pressedColor_02;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  UIControl *__this_00;
  MultiPlayerUI *__this_01;
  undefined4 uVar7;
  UIStateManager *pUVar8;
  UIManager *pUVar9;
  GameApp *__this_02;
  GameMode *__this_03;
  Res2DManager *pRVar10;
  UIImage *pUVar11;
  int iVar12;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIListRoom *pUVar13;
  System_String *__this_04;
  float fVar14;
  UITextButton *__this_05;
  Lobby *__this_06;
  UIListRoom_UIRoomIcon *__this_07;
  FrUIText *pFVar15;
  void *__this_08;
  int iVar16;
  Room *room;
  UIMarquee_UINumIcon *__this_09;
  void *method_00;
  void *method_01;
  void *pvVar17;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  UnitUI *ui;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  UIManager *extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  UIManager *extraout_r2_11;
  UIManager *extraout_r2_12;
  UIManager *extraout_r2_13;
  void *method_13;
  UIManager *extraout_r2_14;
  undefined4 *unaff_r4;
  NetLoadingUI *pNVar18;
  CreateRoomUI *__this_10;
  UITextButton *pUVar19;
  UIClickButton *__this_11;
  UnityEngine_Rect *method_14;
  RoomSearchUI *pRVar20;
  MessageBoxUI *pMVar21;
  float fVar22;
  UISpriteX *unaff_r6;
  UISpriteX *ui_00;
  UITextButton *unaff_r8;
  undefined4 unaff_r11;
  int value;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar23;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float extraout_s4;
  float extraout_s4_00;
  float value_00;
  float width;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined8 extraout_d3;
  undefined1 auVar24 [12];
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined1 auVar25 [12];
  undefined8 extraout_d3_02;
  undefined1 auVar26 [12];
  undefined8 extraout_d3_03;
  undefined1 auVar27 [12];
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  undefined8 unaff_d8;
  undefined8 uVar28;
  undefined1 auStack_1ac [28];
  float fStack_190;
  undefined1 auStack_18c [36];
  UISpriteX *pUStack_168;
  float fStack_164;
  UISpriteX *pUStack_160;
  undefined1 ***pppuStack_15c;
  void *pvStack_158;
  UISpriteX *pUStack_154;
  void *pvStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined4 uStack_140;
  UITextButton *pUStack_13c;
  MultiPlayerUI *pMStack_138;
  undefined4 uStack_134;
  UISpriteX *pUStack_130;
  CreateRoomUI *pCStack_12c;
  UISpriteX *pUStack_128;
  undefined1 **ppuStack_124;
  undefined4 uStack_120;
  UISpriteX *method_15;
  undefined1 auStack_ec [32];
  undefined1 auStack_cc [20];
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined1 auStack_ac [32];
  undefined1 auStack_8c [32];
  void *apvStack_6c [4];
  void *apvStack_5c [4];
  void *pvStack_4c;
  void *pvStack_48;
  UnitUI *pUStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  void *in_stack_ffffffd8;
  undefined4 *in_stack_ffffffdc;
  undefined1 auStack_1e [2];
  undefined1 *puStack_14;
  undefined4 uStack_10;
  
  if (__this->gameModeCoopCmb != (UIComboBox *)0x0) {
    UIComboBox::Clear(__this->gameModeCoopCmb,(void *)0x0);
    if (__this->gameModeVSCmb != (UIComboBox *)0x0) {
      UIComboBox::Clear(__this->gameModeVSCmb,(void *)0x0);
      if (__this->playerNumCmb != (UIComboBox *)0x0) {
        UIComboBox::Clear(__this->playerNumCmb,(void *)0x0);
        if (__this->winConditionCmb != (UIComboBox *)0x0) {
          UIComboBox::Clear(__this->winConditionCmb,(void *)0x0);
          if (__this->winValueCmb != (UIComboBox *)0x0) {
            UIComboBox::Clear(__this->winValueCmb,(void *)0x0);
            if (__this->rankLower != (UISliderNum *)0x0) {
              UISliderNum::Clear(__this->rankLower,(void *)0x0);
              if (__this->rankUpper != (UISliderNum *)0x0) {
                UISliderNum::Clear(__this->rankUpper,(void *)0x0);
                if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
                  func_0x00e97d5c(&uStack_10,0x1f);
                  (*(code *)*unaff_r4)(uStack_10);
                  return;
                }
                uVar28 = func_0x00e899f0(__this,0);
                __this_09 = (UIMarquee_UINumIcon *)((ulonglong)uVar28 >> 0x20);
                puStack_14 = (undefined1 *)0x8927f;
                if ((__this_09 == (UIMarquee_UINumIcon *)0x0) ||
                   (UIMarquee.UINumIcon::SetParentEx(__this_09,(void *)uVar28,method_09),
                   *(int *)((int)(void *)uVar28 + 0x3c) == 0)) {
                  __this_00 = (UIControl *)func_0x00e899f0();
                  UIControl::set_Visible(__this_00,true,(void *)0x0);
                  __this_00->m_Enable = true;
                  return;
                }
                func_0x00e97d5c(auStack_1e + -10,0x16);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,__this_09);
                return;
              }
            }
          }
        }
      }
    }
  }
  __this_01 = (MultiPlayerUI *)func_0x00e899f0();
  uStack_10 = 0x1f1113;
  __this_10 = (CreateRoomUI *)0x141e44c;
  puStack_14 = auStack_1e + 0x16;
  if (cRam0141e44c == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar7;
    uVar7 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar7;
    uVar7 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar7;
    uVar7 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x37a);
    *(undefined4 *)PTR_DAT_0127efd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d6);
    *(undefined4 *)PTR_DAT_0127f134 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d7);
    *(undefined4 *)PTR_DAT_0127f138 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d8);
    *(undefined4 *)PTR_DAT_0127f13c = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d9);
    *(undefined4 *)PTR_DAT_0127f140 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4da);
    *(undefined4 *)PTR_DAT_0127f144 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e44c = '\x01';
  }
  pvStack_48 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_44 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4c = (void *)0x0;
  pUVar8 = __this_01->stateMgr;
  pUVar9 = (UIManager *)0x0;
  if (pUVar8 != (UIStateManager *)0x0) {
    pUVar9 = pUVar8->m_UIManager;
  }
  if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar9,(void *)0x0);
    pUVar8 = __this_01->stateMgr;
    pUVar9 = (UIManager *)0x0;
    if (pUVar8 != (UIStateManager *)0x0) {
      pUVar9 = pUVar8->m_UIPopupManager;
    }
    if (pUVar8 != (UIStateManager *)0x0 && pUVar9 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar9,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_02 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetGameMode(__this_02,(void *)0x0), __this_03 != (GameMode *)0x0)) {
        GameMode::set_ModePlay(__this_03,9,(void *)0x0);
        pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar10 != (Res2DManager *)0x0) {
          __this_10 = pRVar10->vUI;
        }
        if (pRVar10 != (Res2DManager *)0x0 && __this_10 != (CreateRoomUI *)0x0) {
          if ((uint)__this_10->m_Id < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127d3a0;
          ui_00 = *(UISpriteX **)&__this_10->m_Visible;
          if (ui_00 == (UISpriteX *)0x0) {
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f134,(void *)0x0);
            return;
          }
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar11,(void *)0x0);
          __this_01->multiPlayerImg = pUVar11;
          puVar4 = PTR_DAT_0127ee5c;
          if (((*(byte *)(*(int *)PTR_DAT_0127ee5c + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ee5c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this = (RoomSearchUI *)puVar4;
          __this_10 = (CreateRoomUI *)0x0;
          unaff_r6 = ui_00;
          unaff_r8 = (UITextButton *)puVar3;
          if (pUVar11 != (UIImage *)0x0) {
            unaff_r11 = 0;
            UIImage::AddObject(pUVar11,(UnitUI *)ui_00,0,
                               (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
            pUVar11 = __this_01->multiPlayerImg;
            __this = (RoomSearchUI *)ui_00;
            __this_10 = (CreateRoomUI *)0x0;
            if (pUVar11 != (UIImage *)0x0) {
              UVar23 = UIImage::GetObjectRect((UIImage *)apvStack_5c,pUVar11);
              UIImage::set_Rect(pUVar11,UVar23,apvStack_5c[0]);
              unaff_r6 = (UISpriteX *)__this_01->stateMgr;
              __this_10 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              UIPanelX::_ctor((UIPanelX *)__this_10,(void *)0x0);
              __this_10->stateMgr = (UIStateManager *)unaff_r6;
              __this_01->navigationBar = (NavigationBarUI *)__this_10;
              if (__this_10 != (CreateRoomUI *)0x0) {
                NavigationBarUI::Create((NavigationBarUI *)__this_10,method_00);
                if ((__this_01->navigationBar != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (__this_01->navigationBar,*(System_String **)PTR_DAT_0127f138,
                               method_10), __this_01->navigationBar != (NavigationBarUI *)0x0)) {
                  func_0x00e97d5c(&fStack_3c,0xe);
                  (*(code *)*puStack_38)(fStack_3c);
                  puVar5 = PTR_DAT_0127d3c8;
                  __this_10 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
                  auVar24._4_8_ = extraout_d3;
                  auVar24._0_4_ = extraout_s5;
                  UITextButton::_ctor((UITextButton *)__this_10,(void *)0x0);
                  __this_01->createBtn = (UITextButton *)__this_10;
                  unaff_r6 = (UISpriteX *)0x0;
                  if (__this_10 != (CreateRoomUI *)0x0) {
                    UIButtonBase::AddObject
                              ((UIButtonBase *)__this_10,0,(UnitUI *)ui_00,0,3,(void *)0x0);
                    if (__this_01->createBtn != (UITextButton *)0x0) {
                      UIButtonBase::AddObject
                                ((UIButtonBase *)__this_01->createBtn,1,(UnitUI *)ui_00,0,2,
                                 (void *)0x0);
                      pUVar19 = __this_01->createBtn;
                      __this_10 = (CreateRoomUI *)0x0;
                      unaff_r6 = (UISpriteX *)0x0;
                      if (pUVar19 != (UITextButton *)0x0) {
                        UVar23 = UIButtonBase::GetObjectRect
                                           ((UIButtonBase *)apvStack_6c,(int)pUVar19,(void *)0x0);
                        UITextButton::set_Rect(pUVar19,UVar23,apvStack_6c[0]);
                        puVar2 = PTR_DAT_0127ccd8;
                        unaff_r8 = __this_01->createBtn;
                        iVar12 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0))
                        {
                          UVar23.m_XMin = (float)func_0x00e97f1c();
                          auVar24._4_8_ = extraout_d3_00;
                          auVar24._0_4_ = extraout_s5_00;
                          UVar23.m_YMin = (float)extraout_var._0_4_;
                          UVar23.m_Width = (float)extraout_var._4_4_;
                          UVar23.m_Height = (float)extraout_var._8_4_;
                          iVar12 = *(int *)puVar2;
                        }
                        puVar6 = PTR_DAT_0127d408;
                        __this_10 = (CreateRoomUI *)puVar2;
                        if (unaff_r8 != (UITextButton *)0x0) {
                          iVar12 = *(int *)(iVar12 + 0x50);
                          unaff_r11 = 0;
                          unaff_r6 = *(UISpriteX **)(iVar12 + 0xf8);
                          __this_10 = *(CreateRoomUI **)(iVar12 + 0xfc);
                          UITextButton::SetText
                                    (unaff_r8,*(System_String **)PTR_DAT_0127d408,
                                     *(System_String **)PTR_DAT_0127f13c,(UnityEngine_Color)UVar23,
                                     *(void **)(iVar12 + 0xf4));
                          __this = (RoomSearchUI *)puVar6;
                          if (__this_01->createBtn != (UITextButton *)0x0) {
                            unaff_r6 = *(UISpriteX **)(*(int *)(*(int *)puVar2 + 0x50) + 0x100);
                            pressedColor.g = (float)auVar24._0_4_;
                            pressedColor.b = (float)auVar24._4_4_;
                            pressedColor.a = (float)auVar24._8_4_;
                            pressedColor.r = extraout_s4;
                            UITextButton::SetTextColor
                                      (__this_01->createBtn,(UnityEngine_Color)UVar23,pressedColor,
                                       *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0xf4));
                            __this_10 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)puVar5);
                            auVar25._4_8_ = extraout_d3_01;
                            auVar25._0_4_ = extraout_s5_01;
                            UITextButton::_ctor((UITextButton *)__this_10,(void *)0x0);
                            __this_01->joinBtn = (UITextButton *)__this_10;
                            __this = (RoomSearchUI *)ui_00;
                            if (__this_10 != (CreateRoomUI *)0x0) {
                              unaff_r6 = (UISpriteX *)0x0;
                              UIButtonBase::AddObject
                                        ((UIButtonBase *)__this_10,0,(UnitUI *)ui_00,0,5,(void *)0x0
                                        );
                              if (__this_01->joinBtn != (UITextButton *)0x0) {
                                UIButtonBase::AddObject
                                          ((UIButtonBase *)__this_01->joinBtn,1,(UnitUI *)ui_00,0,4,
                                           (void *)0x0);
                                __this_10 = (CreateRoomUI *)__this_01->joinBtn;
                                if (__this_10 != (CreateRoomUI *)0x0) {
                                  unaff_r11 = 0;
                                  UVar23 = UIButtonBase::GetObjectRect
                                                     ((UIButtonBase *)(auStack_8c + 0x10),
                                                      (int)__this_10,(void *)0x0);
                                  UITextButton::set_Rect
                                            ((UITextButton *)__this_10,UVar23,
                                             (void *)auStack_8c._16_4_);
                                  if (__this_01->joinBtn != (UITextButton *)0x0) {
                                    iVar12 = *(int *)(*(int *)puVar2 + 0x50);
                                    __this_10 = *(CreateRoomUI **)(iVar12 + 0xf8);
                                    unaff_r6 = *(UISpriteX **)(iVar12 + 0xfc);
                                    __this = *(RoomSearchUI **)(iVar12 + 0x100);
                                    UITextButton::SetText
                                              (__this_01->joinBtn,*(System_String **)puVar6,
                                               *(System_String **)PTR_DAT_0127f140,
                                               (UnityEngine_Color)UVar23,*(void **)(iVar12 + 0xf4));
                                    unaff_r8 = (UITextButton *)puVar2;
                                    if (__this_01->joinBtn != (UITextButton *)0x0) {
                                      unaff_r11 = 0;
                                      pressedColor_00.g = (float)auVar25._0_4_;
                                      pressedColor_00.b = (float)auVar25._4_4_;
                                      pressedColor_00.a = (float)auVar25._8_4_;
                                      pressedColor_00.r = extraout_s4_00;
                                      UITextButton::SetTextColor
                                                (__this_01->joinBtn,(UnityEngine_Color)UVar23,
                                                 pressedColor_00,
                                                 *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0xf4))
                                      ;
                                      __this_10 = (CreateRoomUI *)
                                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                      UIClickButton::_ctor((UIClickButton *)__this_10,(void *)0x0);
                                      __this_01->refreshBtn = (UIClickButton *)__this_10;
                                      __this = (RoomSearchUI *)ui_00;
                                      unaff_r6 = (UISpriteX *)puVar4;
                                      if (__this_10 != (CreateRoomUI *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)__this_10,0,(UnitUI *)ui_00,0,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                                   (void *)0x0);
                                        if (__this_01->refreshBtn != (UIClickButton *)0x0) {
                                          unaff_r6 = (UISpriteX *)0x0;
                                          UIButtonBase::AddObject
                                                    ((UIButtonBase *)__this_01->refreshBtn,1,
                                                     (UnitUI *)ui_00,0,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8)
                                                     ,(void *)0x0);
                                          __this_11 = __this_01->refreshBtn;
                                          __this_10 = (CreateRoomUI *)0x0;
                                          if (__this_11 != (UIClickButton *)0x0) {
                                            UVar23 = UIButtonBase::GetObjectRect
                                                               ((UIButtonBase *)auStack_8c,
                                                                (int)__this_11,(void *)0x0);
                                            UIClickButton::set_Rect
                                                      (__this_11,UVar23,(void *)auStack_8c._0_4_);
                                            __this_01->m_advancedSearch = false;
                                            __this_10 = (CreateRoomUI *)
                                                        func_0x00e919f4(*(undefined4 *)puVar5);
                                            UITextButton::_ctor((UITextButton *)__this_10,
                                                                (void *)0x0);
                                            __this_01->detailSearchBtn = (UITextButton *)__this_10;
                                            if (__this_10 != (CreateRoomUI *)0x0) {
                                              unaff_r6 = (UISpriteX *)0x0;
                                              UIButtonBase::AddObject
                                                        ((UIButtonBase *)__this_10,0,(UnitUI *)ui_00
                                                         ,0,0x16,(void *)0x0);
                                              if (__this_01->detailSearchBtn != (UITextButton *)0x0)
                                              {
                                                UIButtonBase::AddObject
                                                          ((UIButtonBase *)
                                                           __this_01->detailSearchBtn,1,
                                                           (UnitUI *)ui_00,0,0x15,(void *)0x0);
                                                pUVar19 = __this_01->detailSearchBtn;
                                                __this_10 = (CreateRoomUI *)0x0;
                                                if (pUVar19 != (UITextButton *)0x0) {
                                                  unaff_r6 = (UISpriteX *)0x0;
                                                  UVar23 = UIButtonBase::GetObjectRect
                                                                     ((UIButtonBase *)
                                                                      (auStack_ac + 0x10),
                                                                      (int)pUVar19,(void *)0x0);
                                                  UITextButton::set_Rect
                                                            (pUVar19,UVar23,
                                                             (void *)auStack_ac._16_4_);
                                                  MultiPlayerUI::SetAdvancedBtnText
                                                            (__this_01,method_01);
                                                  pUVar11 = (UIImage *)
                                                            func_0x00e919f4(*(undefined4 *)puVar3);
                                                  UIImage::_ctor(pUVar11,(void *)0x0);
                                                  __this_01->searchImg = pUVar11;
                                                  __this_10 = (CreateRoomUI *)0x0;
                                                  if (pUVar11 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar11,(UnitUI *)ui_00,0,
                                                                       0x12,(void *)0x0);
                                                    __this_10 = (CreateRoomUI *)__this_01->searchImg
                                                    ;
                                                    if (__this_10 != (CreateRoomUI *)0x0) {
                                                      unaff_r6 = (UISpriteX *)0x0;
                                                      UVar23 = UIImage::GetObjectRect
                                                                         ((UIImage *)auStack_ac,
                                                                          __this_10);
                                                      UIImage::set_Rect((UIImage *)__this_10,UVar23,
                                                                        (void *)auStack_ac._0_4_);
                                                      if (__this_01->searchImg != (UIImage *)0x0) {
                                                        UIControl::set_Enable
                                                                  ((UIControl *)__this_01->searchImg
                                                                   ,true,(void *)0x0);
                                                        UVar23 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)
                                                                            (auStack_cc + 0x10),
                                                                            (int)ui_00,0,0,
                                                                            (void *)0x11);
                                                        method_14 = &__this_01->clearTextRect;
                                                        method_14->m_XMin = (float)auStack_cc._16_4_
                                                        ;
                                                        (__this_01->clearTextRect).m_YMin =
                                                             fStack_b8;
                                                        (__this_01->clearTextRect).m_Width =
                                                             fStack_b4;
                                                        (__this_01->clearTextRect).m_Height =
                                                             fStack_b0;
                                                        uVar7 = *(undefined4 *)
                                                                 (*(int *)(*(int *)puVar2 + 0x50) +
                                                                 0xc);
                                                        __this_12.m_XMin =
                                                             UnityEngine.Rect::get_y
                                                                       (UVar23,method_14);
                                                        __this_12.m_YMin =
                                                             (float)extraout_var_00._0_4_;
                                                        __this_12.m_Width =
                                                             (float)extraout_var_00._4_4_;
                                                        __this_12.m_Height =
                                                             (float)extraout_var_00._8_4_;
                                                        uVar28 = FloatVectorSub(CONCAT44((int)((
                                                  ulonglong)unaff_d8 >> 0x20),uVar7),
                                                  CONCAT44(extraout_r0,extraout_r0),2,0x20);
                                                  UnityEngine.Rect::get_height(__this_12,method_14);
                                                  __this_13._8_8_ = extraout_var_01._4_8_;
                                                  __this_13._0_8_ =
                                                       FloatVectorSub(uVar28,CONCAT44(extraout_r0_00
                                                                                      ,
                                                  extraout_r0_00),2,0x20);
                                                  UnityEngine.Rect::set_y
                                                            (__this_13,value_00,method_14);
                                                  unaff_r6 = (UISpriteX *)auStack_cc;
                                                  UIConstant::GetRectForScreenAdaptived
                                                            (unaff_r6,__this_13,(void *)0x0);
                                                  method_14->m_XMin = (float)auStack_cc._0_4_;
                                                  (__this_01->clearTextRect).m_YMin =
                                                       (float)auStack_cc._4_4_;
                                                  (__this_01->clearTextRect).m_Width =
                                                       (float)auStack_cc._8_4_;
                                                  (__this_01->clearTextRect).m_Height =
                                                       (float)auStack_cc._12_4_;
                                                  __this_10 = (CreateRoomUI *)
                                                              func_0x00e919f4(*(undefined4 *)puVar5)
                                                  ;
                                                  auVar26._4_8_ = extraout_d3_02;
                                                  auVar26._0_4_ = extraout_s5_02;
                                                  UITextButton::_ctor((UITextButton *)__this_10,
                                                                      (void *)0x0);
                                                  __this_01->quickJoinBtn =
                                                       (UITextButton *)__this_10;
                                                  if (__this_10 != (CreateRoomUI *)0x0) {
                                                    unaff_r11 = 0;
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)__this_10,0,
                                                               (UnitUI *)ui_00,0,7,(void *)0x0);
                                                    if (__this_01->quickJoinBtn !=
                                                        (UITextButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)
                                                                 __this_01->quickJoinBtn,1,
                                                                 (UnitUI *)ui_00,0,6,(void *)0x0);
                                                      pUVar19 = __this_01->quickJoinBtn;
                                                      __this_10 = (CreateRoomUI *)0x0;
                                                      if (pUVar19 != (UITextButton *)0x0) {
                                                        __this = (RoomSearchUI *)0x0;
                                                        UVar23 = UIButtonBase::GetObjectRect
                                                                           ((UIButtonBase *)
                                                                            (auStack_ec + 0x10),
                                                                            (int)pUVar19,(void *)0x0
                                                                           );
                                                        UITextButton::set_Rect
                                                                  (pUVar19,UVar23,
                                                                   (void *)auStack_ec._16_4_);
                                                        __this_10 = (CreateRoomUI *)
                                                                    __this_01->quickJoinBtn;
                                                        if (__this_10 != (CreateRoomUI *)0x0) {
                                                          unaff_r6 = (UISpriteX *)auStack_ec;
                                                          iVar12 = *(int *)(*(int *)puVar2 + 0x50);
                                                          pvVar17 = *(void **)(iVar12 + 0xf4);
                                                          __this = *(RoomSearchUI **)(iVar12 + 0xf8)
                                                          ;
                                                          unaff_r8 = *(UITextButton **)
                                                                      (iVar12 + 0xfc);
                                                          unaff_r11 = *(undefined4 *)
                                                                       (iVar12 + 0x100);
                                                          UVar23 = UITextButton::get_Rect
                                                                             ((UITextButton *)
                                                                              unaff_r6,__this_10);
                                                          pvStack_4c = (void *)auStack_ec._0_4_;
                                                          pvStack_48 = (void *)auStack_ec._4_4_;
                                                          pUStack_44 = (UnitUI *)auStack_ec._8_4_;
                                                          fStack_40 = (float)auStack_ec._12_4_;
                                                          color.r = UnityEngine.Rect::get_width
                                                                              (UVar23,&pvStack_4c);
                                                          color.g = (float)extraout_var_02._0_4_;
                                                          color.b = (float)extraout_var_02._4_4_;
                                                          color.a = (float)extraout_var_02._8_4_;
                                                          UITextButton::SetText
                                                                    ((UITextButton *)__this_10,
                                                                     *(System_String **)puVar6,
                                                                     *(System_String **)
                                                                      PTR_DAT_0127f144,color,width,
                                                                     pvVar17);
                                                          if (__this_01->quickJoinBtn !=
                                                              (UITextButton *)0x0) {
                                                            __this = (RoomSearchUI *)
                                                                     (auStack_ec + -0x2c);
                                                            unaff_r6 = *(UISpriteX **)
                                                                        (*(int *)(*(int *)puVar2 +
                                                                                 0x50) + 0x100);
                                                            pressedColor_01.g = (float)auVar26._0_4_
                                                            ;
                                                            pressedColor_01.b = (float)auVar26._4_4_
                                                            ;
                                                            pressedColor_01.a = (float)auVar26._8_4_
                                                            ;
                                                            pressedColor_01.r = extraout_s4_01;
                                                            method_15 = unaff_r6;
                                                            UITextButton::SetTextColor
                                                                      (__this_01->quickJoinBtn,color
                                                                       ,pressedColor_01,
                                                                       *(void **)(*(int *)(*(int *)
                                                  puVar2 + 0x50) + 0xf4));
                                                  pUVar13 = (UIListRoom *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127d3a4);
                                                  UIListRoom::_ctor(pUVar13,(void *)0x0);
                                                  __this_01->listRoom = pUVar13;
                                                  __this_10 = (CreateRoomUI *)0x0;
                                                  if (pUVar13 != (UIListRoom *)0x0) {
                                                    UIListRoom::Create(pUVar13,(UnitUI *)ui_00,
                                                                       (void *)0x0);
                                                    MultiPlayerUI::ResetUIRoom
                                                              (__this_01,0,method_11);
                                                    __this = (RoomSearchUI *)__this_01->stateMgr;
                                                    __this_10 = (CreateRoomUI *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127ee64);
                                                    UIPanelX::_ctor((UIPanelX *)__this_10,
                                                                    (void *)0x0);
                                                    __this_10->stateMgr = (UIStateManager *)__this;
                                                    __this_01->navigationMenu =
                                                         (NavigationMenuUI *)__this_10;
                                                    if ((__this_10 != (CreateRoomUI *)0x0) &&
                                                       (NavigationMenuUI::Create
                                                                  ((NavigationMenuUI *)__this_10,
                                                                   method_02),
                                                       __this_01->navigationMenu !=
                                                       (NavigationMenuUI *)0x0)) {
                                                      func_0x00e97d5c(&fStack_3c,0xe);
                                                      (*(code *)*puStack_38)(fStack_3c);
                                                      unaff_r6 = (UISpriteX *)__this_01->stateMgr;
                                                      __this_10 = (CreateRoomUI *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127ed14)
                                                      ;
                                                      CreateRoomUI::_ctor(__this_10,
                                                                          (UIStateManager *)unaff_r6
                                                                          ,method_12);
                                                      __this_01->createRoom = __this_10;
                                                      if ((__this_10 != (CreateRoomUI *)0x0) &&
                                                         (CreateRoomUI::Create(__this_10,method_03),
                                                         __this_01->createRoom !=
                                                         (CreateRoomUI *)0x0)) {
                                                        func_0x00e97d5c(&fStack_3c,0xd);
                                                        (*(code *)*puStack_38)(fStack_3c);
                                                        __this = (RoomSearchUI *)__this_01->stateMgr
                                                        ;
                                                        __this_10 = (CreateRoomUI *)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127ee9c);
                                                  UIPanelX::_ctor((UIPanelX *)__this_10,(void *)0x0)
                                                  ;
                                                  __this_10->stateMgr = (UIStateManager *)__this;
                                                  __this_01->inputPassword = (PasswordUI *)__this_10
                                                  ;
                                                  if ((__this_10 != (CreateRoomUI *)0x0) &&
                                                     (PasswordUI::Create((PasswordUI *)__this_10,
                                                                         method_04),
                                                     __this_01->inputPassword != (PasswordUI *)0x0))
                                                  {
                                                    func_0x00e97d5c(&fStack_3c,0xd);
                                                    (*(code *)*puStack_38)(fStack_3c);
                                                    __this = (RoomSearchUI *)__this_01->stateMgr;
                                                    __this_10 = (CreateRoomUI *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127eec0);
                                                    UIPanelX::_ctor((UIPanelX *)__this_10,
                                                                    (void *)0x0);
                                                    __this_10->stateMgr = (UIStateManager *)__this;
                                                    __this_01->roomSearch =
                                                         (RoomSearchUI *)__this_10;
                                                    if ((__this_10 != (CreateRoomUI *)0x0) &&
                                                       (Create((RoomSearchUI *)__this_10,method_05),
                                                       __this_01->roomSearch != (RoomSearchUI *)0x0)
                                                       ) {
                                                      func_0x00e97d5c(&fStack_3c,0xd);
                                                      (*(code *)*puStack_38)(fStack_3c);
                                                      __this_10 = (CreateRoomUI *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127efd8)
                                                      ;
                                                      UISliderTab::_ctor((UISliderTab *)__this_10,
                                                                         (void *)0x0);
                                                      __this_01->roomCategory =
                                                           (UISliderTab *)__this_10;
                                                      if (__this_10 != (CreateRoomUI *)0x0) {
                                                        UISliderTab::Create((UISliderTab *)__this_10
                                                                            ,(void *)0x0);
                                                        MultiPlayerUI::InitRoomCategory
                                                                  (__this_01,method_06);
                                                        pUVar8 = __this_01->stateMgr;
                                                        pUVar9 = extraout_r2;
                                                        if (pUVar8 != (UIStateManager *)0x0) {
                                                          pUVar9 = pUVar8->m_UIManager;
                                                        }
                                                        if (pUVar8 != (UIStateManager *)0x0 &&
                                                            pUVar9 != (UIManager *)0x0) {
                                                          __this_10 = (CreateRoomUI *)
                                                                      __this_01->multiPlayerImg;
                                                          func_0x00e97d5c(&fStack_3c,6);
                                                          (*(code *)*puStack_38)
                                                                    (fStack_3c,__this_10);
                                                          pUVar8 = __this_01->stateMgr;
                                                          pUVar9 = extraout_r2_00;
                                                          if (pUVar8 != (UIStateManager *)0x0) {
                                                            pUVar9 = pUVar8->m_UIManager;
                                                          }
                                                          if (pUVar8 != (UIStateManager *)0x0 &&
                                                              pUVar9 != (UIManager *)0x0) {
                                                            __this_10 = (CreateRoomUI *)
                                                                        __this_01->navigationBar;
                                                            func_0x00e97d5c(&fStack_3c,6);
                                                            (*(code *)*puStack_38)
                                                                      (fStack_3c,__this_10);
                                                            pUVar8 = __this_01->stateMgr;
                                                            pUVar9 = extraout_r2_01;
                                                            if (pUVar8 != (UIStateManager *)0x0) {
                                                              pUVar9 = pUVar8->m_UIManager;
                                                            }
                                                            if (pUVar8 != (UIStateManager *)0x0 &&
                                                                pUVar9 != (UIManager *)0x0) {
                                                              __this_10 = (CreateRoomUI *)
                                                                          __this_01->roomCategory;
                                                              func_0x00e97d5c(&fStack_3c,6);
                                                              (*(code *)*puStack_38)
                                                                        (fStack_3c,__this_10);
                                                              pUVar8 = __this_01->stateMgr;
                                                              pUVar9 = extraout_r2_02;
                                                              if (pUVar8 != (UIStateManager *)0x0) {
                                                                pUVar9 = pUVar8->m_UIManager;
                                                              }
                                                              if (pUVar8 != (UIStateManager *)0x0 &&
                                                                  pUVar9 != (UIManager *)0x0) {
                                                                __this_10 = (CreateRoomUI *)
                                                                            __this_01->createBtn;
                                                                func_0x00e97d5c(&fStack_3c,6);
                                                                (*(code *)*puStack_38)
                                                                          (fStack_3c,__this_10);
                                                                pUVar8 = __this_01->stateMgr;
                                                                pUVar9 = extraout_r2_03;
                                                                if (pUVar8 != (UIStateManager *)0x0)
                                                                {
                                                                  pUVar9 = pUVar8->m_UIManager;
                                                                }
                                                                if (pUVar8 != (UIStateManager *)0x0
                                                                    && pUVar9 != (UIManager *)0x0) {
                                                                  __this_10 = (CreateRoomUI *)
                                                                              __this_01->joinBtn;
                                                                  func_0x00e97d5c(&fStack_3c,6);
                                                                  (*(code *)*puStack_38)
                                                                            (fStack_3c,__this_10);
                                                                  pUVar8 = __this_01->stateMgr;
                                                                  pUVar9 = extraout_r2_04;
                                                                  if (pUVar8 != (UIStateManager *)
                                                                                0x0) {
                                                                    pUVar9 = pUVar8->m_UIManager;
                                                                  }
                                                                  if (pUVar8 != (UIStateManager *)
                                                                                0x0 &&
                                                                      pUVar9 != (UIManager *)0x0) {
                                                                    __this_10 = (CreateRoomUI *)
                                                                                __this_01->
                                                                                quickJoinBtn;
                                                                    func_0x00e97d5c(&fStack_3c,6);
                                                                    (*(code *)*puStack_38)
                                                                              (fStack_3c,__this_10);
                                                                    pUVar8 = __this_01->stateMgr;
                                                                    pUVar9 = extraout_r2_05;
                                                                    if (pUVar8 != (UIStateManager *)
                                                                                  0x0) {
                                                                      pUVar9 = pUVar8->m_UIManager;
                                                                    }
                                                                    if (pUVar8 != (UIStateManager *)
                                                                                  0x0 &&
                                                                        pUVar9 != (UIManager *)0x0)
                                                                    {
                                                                      __this_10 = (CreateRoomUI *)
                                                                                  __this_01->
                                                                                  listRoom;
                                                                      func_0x00e97d5c(&fStack_3c,6);
                                                                      (*(code *)*puStack_38)
                                                                                (fStack_3c,__this_10
                                                                                );
                                                                      pUVar8 = __this_01->stateMgr;
                                                                      pUVar9 = extraout_r2_06;
                                                                      if (pUVar8 != (UIStateManager
                                                                                     *)0x0) {
                                                                        pUVar9 = pUVar8->m_UIManager
                                                                        ;
                                                                      }
                                                                      if (pUVar8 != (UIStateManager
                                                                                     *)0x0 &&
                                                                          pUVar9 != (UIManager *)0x0
                                                                         ) {
                                                                        __this_10 = (CreateRoomUI *)
                                                                                    __this_01->
                                                                                    searchImg;
                                                                        func_0x00e97d5c(&fStack_3c,6
                                                                                       );
                                                                        (*(code *)*puStack_38)
                                                                                  (fStack_3c,
                                                                                   __this_10);
                                                                        pUVar8 = __this_01->stateMgr
                                                                        ;
                                                                        pUVar9 = extraout_r2_07;
                                                                        if (pUVar8 != (
                                                  UIStateManager *)0x0) {
                                                    pUVar9 = pUVar8->m_UIManager;
                                                  }
                                                  if (pUVar8 != (UIStateManager *)0x0 &&
                                                      pUVar9 != (UIManager *)0x0) {
                                                    __this_10 = (CreateRoomUI *)
                                                                __this_01->refreshBtn;
                                                    func_0x00e97d5c(&fStack_3c,6);
                                                    (*(code *)*puStack_38)(fStack_3c,__this_10);
                                                    pUVar8 = __this_01->stateMgr;
                                                    pUVar9 = extraout_r2_08;
                                                    if (pUVar8 != (UIStateManager *)0x0) {
                                                      pUVar9 = pUVar8->m_UIManager;
                                                    }
                                                    if (pUVar8 != (UIStateManager *)0x0 &&
                                                        pUVar9 != (UIManager *)0x0) {
                                                      __this_10 = (CreateRoomUI *)
                                                                  __this_01->detailSearchBtn;
                                                      func_0x00e97d5c(&fStack_3c,6);
                                                      (*(code *)*puStack_38)(fStack_3c,__this_10);
                                                      pUVar8 = __this_01->stateMgr;
                                                      pUVar9 = extraout_r2_09;
                                                      if (pUVar8 != (UIStateManager *)0x0) {
                                                        pUVar9 = pUVar8->m_UIPopupManager;
                                                      }
                                                      if (pUVar8 != (UIStateManager *)0x0 &&
                                                          pUVar9 != (UIManager *)0x0) {
                                                        __this_10 = (CreateRoomUI *)
                                                                    __this_01->navigationMenu;
                                                        func_0x00e97d5c(&fStack_3c,6);
                                                        (*(code *)*puStack_38)(fStack_3c,__this_10);
                                                        pUVar8 = __this_01->stateMgr;
                                                        pUVar9 = extraout_r2_10;
                                                        if (pUVar8 != (UIStateManager *)0x0) {
                                                          pUVar9 = pUVar8->m_UIPopupManager;
                                                        }
                                                        if (pUVar8 != (UIStateManager *)0x0 &&
                                                            pUVar9 != (UIManager *)0x0) {
                                                          __this_10 = (CreateRoomUI *)
                                                                      __this_01->inputPassword;
                                                          func_0x00e97d5c(&fStack_3c,6);
                                                          (*(code *)*puStack_38)
                                                                    (fStack_3c,__this_10);
                                                          pUVar8 = __this_01->stateMgr;
                                                          pUVar9 = extraout_r2_11;
                                                          if (pUVar8 != (UIStateManager *)0x0) {
                                                            pUVar9 = pUVar8->m_UIPopupManager;
                                                          }
                                                          if (pUVar8 != (UIStateManager *)0x0 &&
                                                              pUVar9 != (UIManager *)0x0) {
                                                            __this_10 = __this_01->createRoom;
                                                            func_0x00e97d5c(&fStack_3c,6);
                                                            (*(code *)*puStack_38)
                                                                      (fStack_3c,__this_10);
                                                            pUVar8 = __this_01->stateMgr;
                                                            pUVar9 = extraout_r2_12;
                                                            if (pUVar8 != (UIStateManager *)0x0) {
                                                              pUVar9 = pUVar8->m_UIPopupManager;
                                                            }
                                                            if (pUVar8 != (UIStateManager *)0x0 &&
                                                                pUVar9 != (UIManager *)0x0) {
                                                              pRVar20 = __this_01->roomSearch;
                                                              func_0x00e97d5c(&fStack_3c,6);
                                                              (*(code *)*puStack_38)
                                                                        (fStack_3c,pRVar20);
                                                              unaff_r8 = (UITextButton *)
                                                                         PTR_DAT_0127e7f0;
                                                              __this = (RoomSearchUI *)
                                                                       __this_01->stateMgr;
                                                              __this_10 = (CreateRoomUI *)
                                                                          func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127e7f0);
                                                  UIPanelX::_ctor((UIPanelX *)__this_10,(void *)0x0)
                                                  ;
                                                  __this_10->stateMgr = (UIStateManager *)__this;
                                                  __this_01->msgUI = (MessageBoxUI *)__this_10;
                                                  if (__this_10 != (CreateRoomUI *)0x0) {
                                                    MessageBoxUI::Create
                                                              ((MessageBoxUI *)__this_10,method_07);
                                                    __this_04 = UIConstant::GetMessage
                                                                          ((void *)0x0,0x15,
                                                                           (void *)0x0);
                                                    if (__this_04 != (System_String *)0x0) {
                                                      __this_10 = (CreateRoomUI *)
                                                                  System.String::Replace
                                                                            (__this_04,
                                                                             *(System_String **)
                                                                              PTR_DAT_0127f0c8,
                                                                             *(System_String **)
                                                                              PTR_DAT_0127c910,
                                                                             (void *)0x0);
                                                      iVar12 = *(int *)unaff_r8;
                                                      unaff_r6 = (UISpriteX *)__this_01->msgUI;
                                                      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar12 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar12 = *(int *)unaff_r8;
                                                      }
                                                      if ((unaff_r6 != (UISpriteX *)0x0) &&
                                                         (MessageBoxUI::CreateConfirm
                                                                    ((MessageBoxUI *)unaff_r6,
                                                                     (System_String *)__this_10,
                                                                     *(byte *)(*(int *)(iVar12 + 
                                                  0x50) + 0x2c),
                                                  *(byte *)(*(int *)(iVar12 + 0x50) + 0x16),
                                                  method_15),
                                                  __this_01->msgUI != (MessageBoxUI *)0x0)) {
                                                    func_0x00e97d5c(&fStack_3c,0xd);
                                                    (*(code *)*puStack_38)(fStack_3c);
                                                    pUVar8 = __this_01->stateMgr;
                                                    pUVar9 = extraout_r2_13;
                                                    if (pUVar8 != (UIStateManager *)0x0) {
                                                      pUVar9 = pUVar8->m_UIPopupManager;
                                                    }
                                                    if (pUVar8 != (UIStateManager *)0x0 &&
                                                        pUVar9 != (UIManager *)0x0) {
                                                      pMVar21 = __this_01->msgUI;
                                                      func_0x00e97d5c(&fStack_3c,6);
                                                      (*(code *)*puStack_38)(fStack_3c,pMVar21);
                                                      unaff_r6 = (UISpriteX *)__this_01->stateMgr;
                                                      __this_10 = (CreateRoomUI *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127ee68)
                                                      ;
                                                      NetLoadingUI::_ctor((NetLoadingUI *)__this_10,
                                                                          (UIStateManager *)unaff_r6
                                                                          ,method_13);
                                                      __this_01->netLoadingUI =
                                                           (NetLoadingUI *)__this_10;
                                                      if ((__this_10 != (CreateRoomUI *)0x0) &&
                                                         (NetLoadingUI::Create
                                                                    ((NetLoadingUI *)__this_10,
                                                                     method_08),
                                                         __this_01->netLoadingUI !=
                                                         (NetLoadingUI *)0x0)) {
                                                        func_0x00e97d5c(&fStack_3c,0xd);
                                                        (*(code *)*puStack_38)(fStack_3c);
                                                        pUVar8 = __this_01->stateMgr;
                                                        pUVar9 = extraout_r2_14;
                                                        if (pUVar8 != (UIStateManager *)0x0) {
                                                          pUVar9 = pUVar8->m_UIPopupManager;
                                                        }
                                                        if (pUVar8 != (UIStateManager *)0x0 &&
                                                            pUVar9 != (UIManager *)0x0) {
                                                          pNVar18 = __this_01->netLoadingUI;
                                                          func_0x00e97d5c(&fStack_3c,6);
                                                          (*(code *)*puStack_38)(fStack_3c,pNVar18);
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
      }
    }
  }
  fVar14 = (float)func_0x00e899f0();
  auVar27._4_8_ = extraout_d3_03;
  auVar27._0_4_ = extraout_s5_03;
  color_00.g = (float)extraout_var_03._0_4_;
  color_00.b = (float)extraout_var_03._4_4_;
  color_00.a = (float)extraout_var_03._8_4_;
  color_00.r = extraout_s0;
  uStack_120 = 0x1f1e99;
  fVar22 = 3.561234e-38;
  pUStack_13c = unaff_r8;
  pMStack_138 = __this_01;
  uStack_134 = unaff_r11;
  pUStack_130 = (UISpriteX *)__this;
  pCStack_12c = __this_10;
  pUStack_128 = unaff_r6;
  ppuStack_124 = &puStack_14;
  if (cRam0141e45c == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4db);
    *(undefined4 *)PTR_DAT_0127f148 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4dc);
    auVar27._4_8_ = extraout_d3_04;
    auVar27._0_4_ = extraout_s5_04;
    color_00.g = (float)extraout_var_04._0_4_;
    color_00.b = (float)extraout_var_04._4_4_;
    color_00.a = (float)extraout_var_04._8_4_;
    color_00.r = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127f14c = uVar7;
    cRam0141e45c = '\x01';
  }
  puVar3 = PTR_DAT_0127ccd8;
  pUVar19 = *(UITextButton **)((int)fVar14 + 0x74);
  iVar12 = *(int *)PTR_DAT_0127ccd8;
  if (*(char *)((int)fVar14 + 0x98) == '\0') {
    if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      color_00.r = (float)func_0x00e97f1c();
      auVar27._4_8_ = extraout_d3_06;
      auVar27._0_4_ = extraout_s5_06;
      color_00.g = (float)extraout_var_06._0_4_;
      color_00.b = (float)extraout_var_06._4_4_;
      color_00.a = (float)extraout_var_06._8_4_;
      iVar12 = *(int *)puVar3;
    }
    if (pUVar19 != (UITextButton *)0x0) {
      iVar12 = *(int *)(iVar12 + 0x50);
      unaff_r6 = *(UISpriteX **)(iVar12 + 0xf8);
      pvStack_150 = *(void **)(iVar12 + 0xfc);
      __this = (RoomSearchUI *)0x0;
      uStack_14c = *(undefined4 *)(iVar12 + 0x100);
      uStack_148 = 0;
      pUStack_154 = unaff_r6;
      UITextButton::SetText
                (pUVar19,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f148,
                 color_00,*(void **)(iVar12 + 0xf4));
      __this_05 = *(UITextButton **)((int)fVar14 + 0x74);
      if (__this_05 != (UITextButton *)0x0) {
        iVar12 = *(int *)(*(int *)puVar3 + 0x50);
        pvStack_150 = *(void **)(iVar12 + 0xf4);
        uStack_14c = *(undefined4 *)(iVar12 + 0xf8);
        uStack_148 = *(undefined4 *)(iVar12 + 0xfc);
        iStack_144 = *(int *)(iVar12 + 0x100);
        fVar14 = extraout_s4_03;
        goto LAB_001f2016;
      }
    }
  }
  else {
    if (((*(ushort *)(iVar12 + 0xac) & 0x100) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      color_00.r = (float)func_0x00e97f1c();
      auVar27._4_8_ = extraout_d3_05;
      auVar27._0_4_ = extraout_s5_05;
      color_00.g = (float)extraout_var_05._0_4_;
      color_00.b = (float)extraout_var_05._4_4_;
      color_00.a = (float)extraout_var_05._8_4_;
      iVar12 = *(int *)puVar3;
    }
    if (pUVar19 != (UITextButton *)0x0) {
      iVar12 = *(int *)(iVar12 + 0x50);
      __this = *(RoomSearchUI **)(iVar12 + 0xf8);
      fVar22 = *(float *)(iVar12 + 0xfc);
      unaff_r6 = (UISpriteX *)0x0;
      uStack_14c = *(undefined4 *)(iVar12 + 0x100);
      uStack_148 = 0;
      pUStack_154 = (UISpriteX *)__this;
      pvStack_150 = (void *)fVar22;
      UITextButton::SetText
                (pUVar19,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f14c,
                 color_00,*(void **)(iVar12 + 0xf4));
      __this_05 = *(UITextButton **)((int)fVar14 + 0x74);
      if (__this_05 != (UITextButton *)0x0) {
        iVar12 = *(int *)(*(int *)puVar3 + 0x50);
        pvStack_150 = *(void **)(iVar12 + 0xf4);
        uStack_14c = *(undefined4 *)(iVar12 + 0xf8);
        uStack_148 = *(undefined4 *)(iVar12 + 0xfc);
        iStack_144 = *(int *)(iVar12 + 0x100);
        fVar14 = extraout_s4_02;
LAB_001f2016:
        uStack_140 = 0;
        pressedColor_02.g = (float)auVar27._0_4_;
        pressedColor_02.b = (float)auVar27._4_4_;
        pressedColor_02.a = (float)auVar27._8_4_;
        pressedColor_02.r = fVar14;
        pUStack_154 = (UISpriteX *)iStack_144;
        UITextButton::SetTextColor(__this_05,color_00,pressedColor_02,pvStack_150);
        return;
      }
    }
  }
  uVar28 = func_0x00e899f0();
  iVar12 = (int)uVar28;
  pvStack_158 = (void *)0x1f2027;
  auStack_18c._32_4_ = puVar3;
  pvVar17 = (void *)0x141e450;
  auStack_18c._24_4_ = pUVar19;
  auStack_18c._28_4_ = fVar14;
  pUStack_168 = (UISpriteX *)__this;
  fStack_164 = fVar22;
  pUStack_160 = unaff_r6;
  pppuStack_15c = &ppuStack_124;
  if (cRam0141e450 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    uVar7 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar7;
    cRam0141e450 = '\x01';
  }
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    pvVar17 = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && pvVar17 != (void *)0x0) {
    if (*(uint *)((int)pvVar17 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UIListRoom **)(iVar12 + 0x40) != (UIListRoom *)0x0) {
      ui = *(UnitUI **)((int)pvVar17 + 0x20);
      UIListRoom::ClearRoomList(*(UIListRoom **)(iVar12 + 0x40),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_06 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_06 == (Lobby *)0x0) goto LAB_001f23a4;
      pvVar17 = Lobby::GetRoomList(__this_06,(void *)0x0);
      puVar6 = PTR_DAT_0127efb4;
      puVar2 = PTR_DAT_0127d3a0;
      puVar5 = PTR_DAT_0127d324;
      puVar4 = PTR_DAT_0127d2e4;
      puVar3 = PTR_DAT_0127d224;
      value = 0;
      do {
        pUVar13 = *(UIListRoom **)(iVar12 + 0x40);
        __this_07 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
        UIListRoom.UIRoomIcon::_ctor(__this_07,pUVar13,(void *)0x0);
        pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar11,(void *)0x0);
        if (__this_07 != (UIListRoom_UIRoomIcon *)0x0) {
          __this_07->m_background = pUVar11;
        }
        if (__this_07 == (UIListRoom_UIRoomIcon *)0x0 || pUVar11 == (UIImage *)0x0)
        goto LAB_001f23a4;
        UIImage::AddObject(pUVar11,ui,0,value + 8,(void *)0x0);
        pUVar11 = __this_07->m_background;
        if (pUVar11 == (UIImage *)0x0) goto LAB_001f23a4;
        UVar23 = UIImage::GetObjectRect((UIImage *)auStack_18c,pUVar11);
        UIImage::set_Rect(pUVar11,UVar23,(void *)auStack_18c._0_4_);
        pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar11,(void *)0x0);
        __this_07->m_pingIcon = pUVar11;
        pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar11,(void *)0x0);
        __this_07->m_mapIcon = pUVar11;
        pFVar15 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
        FrUIText::_ctor(pFVar15,(void *)0x0);
        __this_07->m_mapName = pFVar15;
        pFVar15 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
        FrUIText::_ctor(pFVar15,(void *)0x0);
        __this_07->m_playerNum = pFVar15;
        pFVar15 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
        FrUIText::_ctor(pFVar15,(void *)0x0);
        __this_07->m_pingValue = pFVar15;
        pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar11,(void *)0x0);
        __this_07->m_passwordIcon = pUVar11;
        pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar11,(void *)0x0);
        __this_07->m_gameMode = pUVar11;
        pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar11,(void *)0x0);
        __this_07->m_rankMaskIcon = pUVar11;
        __this_08 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
        System.Collections.Generic.List<Cookie>::_ctor(__this_08,*(void **)puVar4);
        __this_07->m_rankIcon = __this_08;
        UIControl::set_Id((UIControl *)__this_07,value,(void *)0x0);
        if (__this_07->m_background == (UIImage *)0x0) goto LAB_001f23a4;
        UVar23 = UIImage::get_Rect((UIImage *)(auStack_1ac + 0x10),__this_07->m_background);
        uVar7 = 0;
        fVar14 = fStack_190;
        UIControl::set_Rect((UIControl *)__this_07,UVar23,(void *)auStack_1ac._16_4_);
        if (value < (int)((ulonglong)uVar28 >> 0x20)) {
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar11,(void *)0x0);
          __this_07->m_highlightFrame = pUVar11;
          if (pUVar11 == (UIImage *)0x0) goto LAB_001f23a4;
          UIImage::AddObject(pUVar11,ui,0,0x29,(void *)0x0);
          pUVar11 = __this_07->m_highlightFrame;
          UVar23 = UIControl::get_Rect((UIControl *)auStack_1ac,__this_07);
          if (pUVar11 == (UIImage *)0x0) goto LAB_001f23a4;
          uVar7 = 0;
          fVar14 = (float)auStack_1ac._12_4_;
          UIImage::set_Rect(pUVar11,UVar23,(void *)auStack_1ac._0_4_);
        }
        else {
          __this_07->m_highlightFrame = (UIImage *)0x0;
        }
        puVar1 = auStack_18c + 0x10;
        if (*(int *)(iVar12 + 0x40) == 0) goto LAB_001f23a4;
        func_0x00e97d5c(puVar1,0x11);
        (**(code **)auStack_18c._20_4_)
                  (auStack_18c._16_4_,__this_07,auStack_18c._20_4_,*(code **)auStack_18c._20_4_,
                   fVar14,uVar7);
        if (pvVar17 == (void *)0x0) goto LAB_001f23a4;
        func_0x00e97d5c(puVar1,0x14,pvVar17);
        iVar16 = (**(code **)auStack_18c._20_4_)(auStack_18c._16_4_);
        if (value < iVar16) {
          pUVar13 = *(UIListRoom **)(iVar12 + 0x40);
          func_0x00e97d5c(puVar1,0x1f,pvVar17);
          room = (Room *)(**(code **)auStack_18c._20_4_)(auStack_18c._16_4_,value);
          if (pUVar13 == (UIListRoom *)0x0) goto LAB_001f23a4;
          UIListRoom::SetRoomTexture(pUVar13,value,ui,room,(void *)0x0);
        }
        value = value + 1;
      } while (value < 5);
    }
    return;
  }
LAB_001f23a4:
  uVar28 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar28,(void *)0x0);
  ((UIPanelX *)uVar28)[1].klass = (void *)((ulonglong)uVar28 >> 0x20);
  return;
}
