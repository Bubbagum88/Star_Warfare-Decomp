// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MultiPlayerUI__Create (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ed114

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiPlayerUI::Create(MultiPlayerUI *__this,void *method)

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
  undefined1 extraout_r0;
  undefined1 uVar7;
  undefined1 extraout_r0_00;
  undefined4 uVar8;
  UIStateManager *pUVar9;
  UIManager *pUVar10;
  GameApp *__this_00;
  GameMode *__this_01;
  Res2DManager *pRVar11;
  UIImage *pUVar12;
  int iVar13;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIListRoom *pUVar14;
  System_String *__this_02;
  float fVar15;
  UITextButton *__this_03;
  Lobby *__this_04;
  UIListRoom_UIRoomIcon *__this_05;
  FrUIText *pFVar16;
  void *__this_06;
  int iVar17;
  Room *room;
  int extraout_r0_03;
  void *method_00;
  void *method_01;
  void *pvVar18;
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
  void *method_12;
  UIManager *extraout_r2_14;
  UISpriteX *unaff_r4;
  NetLoadingUI *pNVar19;
  CreateRoomUI *__this_07;
  UITextButton *pUVar20;
  UIClickButton *__this_08;
  UnityEngine_Rect *method_13;
  RoomSearchUI *pRVar21;
  MessageBoxUI *pMVar22;
  float fVar23;
  UISpriteX *unaff_r6;
  UISpriteX *ui_00;
  UITextButton *unaff_r8;
  undefined4 unaff_r11;
  int value;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar24;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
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
  undefined1 auVar25 [12];
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  undefined1 auVar26 [12];
  undefined8 extraout_d3_02;
  undefined1 auVar27 [12];
  undefined8 extraout_d3_03;
  undefined1 auVar28 [12];
  undefined8 extraout_d3_04;
  undefined8 extraout_d3_05;
  undefined8 extraout_d3_06;
  undefined8 unaff_d8;
  undefined8 uVar29;
  undefined1 auStack_1a0 [28];
  float fStack_184;
  undefined1 auStack_180 [36];
  UISpriteX *pUStack_15c;
  float fStack_158;
  UISpriteX *pUStack_154;
  void ***pppvStack_150;
  void *pvStack_14c;
  UISpriteX *pUStack_148;
  void *pvStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  UITextButton *pUStack_130;
  MultiPlayerUI *pMStack_12c;
  undefined4 uStack_128;
  UISpriteX *pUStack_124;
  CreateRoomUI *pCStack_120;
  UISpriteX *pUStack_11c;
  void **ppvStack_118;
  undefined4 uStack_114;
  UISpriteX *method_14;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [20];
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  void *apvStack_60 [4];
  void *apvStack_50 [4];
  void *pvStack_40;
  void *pvStack_3c;
  UnitUI *pUStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  __this_07 = (CreateRoomUI *)0x141e44c;
  if (cRam0141e44c == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3aa);
    *(undefined4 *)PTR_DAT_0127ee5c = uVar8;
    uVar8 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar8;
    uVar8 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x394);
    *(undefined4 *)PTR_DAT_0127ee64 = uVar8;
    uVar8 = func_0x00e8e7f8(0x379);
    *(undefined4 *)PTR_DAT_0127ed14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar8;
    uVar8 = func_0x00e8e7f8(0x3ad);
    *(undefined4 *)PTR_DAT_0127eec0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x37a);
    *(undefined4 *)PTR_DAT_0127efd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d6);
    *(undefined4 *)PTR_DAT_0127f134 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d7);
    *(undefined4 *)PTR_DAT_0127f138 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d8);
    *(undefined4 *)PTR_DAT_0127f13c = uVar8;
    uVar8 = func_0x00e8f1d0(0x4d9);
    *(undefined4 *)PTR_DAT_0127f140 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4da);
    *(undefined4 *)PTR_DAT_0127f144 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar8;
    cRam0141e44c = '\x01';
  }
  pvStack_3c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUStack_38 = *(UnitUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pUVar9 = __this->stateMgr;
  pUVar10 = (UIManager *)0x0;
  if (pUVar9 != (UIStateManager *)0x0) {
    pUVar10 = pUVar9->m_UIManager;
  }
  if (pUVar9 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar10,(void *)0x0);
    pUVar9 = __this->stateMgr;
    pUVar10 = (UIManager *)0x0;
    if (pUVar9 != (UIStateManager *)0x0) {
      pUVar10 = pUVar9->m_UIPopupManager;
    }
    if (pUVar9 != (UIStateManager *)0x0 && pUVar10 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar10,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_00 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
        GameMode::set_ModePlay(__this_01,9,(void *)0x0);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          __this_07 = pRVar11->vUI;
        }
        if (pRVar11 != (Res2DManager *)0x0 && __this_07 != (CreateRoomUI *)0x0) {
          if ((uint)__this_07->m_Id < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127d3a0;
          ui_00 = *(UISpriteX **)&__this_07->m_Visible;
          if (ui_00 == (UISpriteX *)0x0) {
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f134,(void *)0x0);
            return false;
          }
          pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar12,(void *)0x0);
          __this->multiPlayerImg = pUVar12;
          puVar4 = PTR_DAT_0127ee5c;
          if (((*(byte *)(*(int *)PTR_DAT_0127ee5c + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ee5c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          unaff_r4 = (UISpriteX *)puVar4;
          __this_07 = (CreateRoomUI *)0x0;
          unaff_r6 = ui_00;
          unaff_r8 = (UITextButton *)puVar3;
          if (pUVar12 != (UIImage *)0x0) {
            unaff_r11 = 0;
            UIImage::AddObject(pUVar12,(UnitUI *)ui_00,0,
                               (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0);
            pUVar12 = __this->multiPlayerImg;
            unaff_r4 = ui_00;
            __this_07 = (CreateRoomUI *)0x0;
            if (pUVar12 != (UIImage *)0x0) {
              UVar24 = UIImage::GetObjectRect((UIImage *)apvStack_50,pUVar12);
              UIImage::set_Rect(pUVar12,UVar24,apvStack_50[0]);
              unaff_r6 = (UISpriteX *)__this->stateMgr;
              __this_07 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
              UIPanelX::_ctor((UIPanelX *)__this_07,(void *)0x0);
              __this_07->stateMgr = (UIStateManager *)unaff_r6;
              __this->navigationBar = (NavigationBarUI *)__this_07;
              if (__this_07 != (CreateRoomUI *)0x0) {
                NavigationBarUI::Create((NavigationBarUI *)__this_07,method_00);
                if ((__this->navigationBar != (NavigationBarUI *)0x0) &&
                   (NavigationBarUI::SetTitle
                              (__this->navigationBar,*(System_String **)PTR_DAT_0127f138,method_09),
                   __this->navigationBar != (NavigationBarUI *)0x0)) {
                  func_0x00e97d5c(&fStack_30,0xe);
                  (*(code *)*puStack_2c)(fStack_30);
                  puVar5 = PTR_DAT_0127d3c8;
                  __this_07 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3c8);
                  auVar25._4_8_ = extraout_d3;
                  auVar25._0_4_ = extraout_s5;
                  UITextButton::_ctor((UITextButton *)__this_07,(void *)0x0);
                  __this->createBtn = (UITextButton *)__this_07;
                  unaff_r6 = (UISpriteX *)0x0;
                  if (__this_07 != (CreateRoomUI *)0x0) {
                    UIButtonBase::AddObject
                              ((UIButtonBase *)__this_07,0,(UnitUI *)ui_00,0,3,(void *)0x0);
                    if (__this->createBtn != (UITextButton *)0x0) {
                      UIButtonBase::AddObject
                                ((UIButtonBase *)__this->createBtn,1,(UnitUI *)ui_00,0,2,(void *)0x0
                                );
                      pUVar20 = __this->createBtn;
                      __this_07 = (CreateRoomUI *)0x0;
                      unaff_r6 = (UISpriteX *)0x0;
                      if (pUVar20 != (UITextButton *)0x0) {
                        UVar24 = UIButtonBase::GetObjectRect
                                           ((UIButtonBase *)apvStack_60,(int)pUVar20,(void *)0x0);
                        UITextButton::set_Rect(pUVar20,UVar24,apvStack_60[0]);
                        puVar2 = PTR_DAT_0127ccd8;
                        unaff_r8 = __this->createBtn;
                        iVar13 = *(int *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0))
                        {
                          UVar24.m_XMin = (float)func_0x00e97f1c();
                          auVar25._4_8_ = extraout_d3_00;
                          auVar25._0_4_ = extraout_s5_00;
                          UVar24.m_YMin = (float)extraout_var._0_4_;
                          UVar24.m_Width = (float)extraout_var._4_4_;
                          UVar24.m_Height = (float)extraout_var._8_4_;
                          iVar13 = *(int *)puVar2;
                        }
                        puVar6 = PTR_DAT_0127d408;
                        __this_07 = (CreateRoomUI *)puVar2;
                        if (unaff_r8 != (UITextButton *)0x0) {
                          iVar13 = *(int *)(iVar13 + 0x50);
                          unaff_r11 = 0;
                          unaff_r6 = *(UISpriteX **)(iVar13 + 0xf8);
                          __this_07 = *(CreateRoomUI **)(iVar13 + 0xfc);
                          UITextButton::SetText
                                    (unaff_r8,*(System_String **)PTR_DAT_0127d408,
                                     *(System_String **)PTR_DAT_0127f13c,(UnityEngine_Color)UVar24,
                                     *(void **)(iVar13 + 0xf4));
                          unaff_r4 = (UISpriteX *)puVar6;
                          if (__this->createBtn != (UITextButton *)0x0) {
                            unaff_r6 = *(UISpriteX **)(*(int *)(*(int *)puVar2 + 0x50) + 0x100);
                            pressedColor.g = (float)auVar25._0_4_;
                            pressedColor.b = (float)auVar25._4_4_;
                            pressedColor.a = (float)auVar25._8_4_;
                            pressedColor.r = extraout_s4;
                            UITextButton::SetTextColor
                                      (__this->createBtn,(UnityEngine_Color)UVar24,pressedColor,
                                       *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0xf4));
                            __this_07 = (CreateRoomUI *)func_0x00e919f4(*(undefined4 *)puVar5);
                            auVar26._4_8_ = extraout_d3_01;
                            auVar26._0_4_ = extraout_s5_01;
                            UITextButton::_ctor((UITextButton *)__this_07,(void *)0x0);
                            __this->joinBtn = (UITextButton *)__this_07;
                            unaff_r4 = ui_00;
                            if (__this_07 != (CreateRoomUI *)0x0) {
                              unaff_r6 = (UISpriteX *)0x0;
                              UIButtonBase::AddObject
                                        ((UIButtonBase *)__this_07,0,(UnitUI *)ui_00,0,5,(void *)0x0
                                        );
                              if (__this->joinBtn != (UITextButton *)0x0) {
                                UIButtonBase::AddObject
                                          ((UIButtonBase *)__this->joinBtn,1,(UnitUI *)ui_00,0,4,
                                           (void *)0x0);
                                __this_07 = (CreateRoomUI *)__this->joinBtn;
                                if (__this_07 != (CreateRoomUI *)0x0) {
                                  unaff_r11 = 0;
                                  UVar24 = UIButtonBase::GetObjectRect
                                                     ((UIButtonBase *)(auStack_80 + 0x10),
                                                      (int)__this_07,(void *)0x0);
                                  UITextButton::set_Rect
                                            ((UITextButton *)__this_07,UVar24,
                                             (void *)auStack_80._16_4_);
                                  if (__this->joinBtn != (UITextButton *)0x0) {
                                    iVar13 = *(int *)(*(int *)puVar2 + 0x50);
                                    __this_07 = *(CreateRoomUI **)(iVar13 + 0xf8);
                                    unaff_r6 = *(UISpriteX **)(iVar13 + 0xfc);
                                    unaff_r4 = *(UISpriteX **)(iVar13 + 0x100);
                                    UITextButton::SetText
                                              (__this->joinBtn,*(System_String **)puVar6,
                                               *(System_String **)PTR_DAT_0127f140,
                                               (UnityEngine_Color)UVar24,*(void **)(iVar13 + 0xf4));
                                    unaff_r8 = (UITextButton *)puVar2;
                                    if (__this->joinBtn != (UITextButton *)0x0) {
                                      unaff_r11 = 0;
                                      pressedColor_00.g = (float)auVar26._0_4_;
                                      pressedColor_00.b = (float)auVar26._4_4_;
                                      pressedColor_00.a = (float)auVar26._8_4_;
                                      pressedColor_00.r = extraout_s4_00;
                                      UITextButton::SetTextColor
                                                (__this->joinBtn,(UnityEngine_Color)UVar24,
                                                 pressedColor_00,
                                                 *(void **)(*(int *)(*(int *)puVar2 + 0x50) + 0xf4))
                                      ;
                                      __this_07 = (CreateRoomUI *)
                                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                      UIClickButton::_ctor((UIClickButton *)__this_07,(void *)0x0);
                                      __this->refreshBtn = (UIClickButton *)__this_07;
                                      unaff_r4 = ui_00;
                                      unaff_r6 = (UISpriteX *)puVar4;
                                      if (__this_07 != (CreateRoomUI *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)__this_07,0,(UnitUI *)ui_00,0,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                                   (void *)0x0);
                                        if (__this->refreshBtn != (UIClickButton *)0x0) {
                                          unaff_r6 = (UISpriteX *)0x0;
                                          UIButtonBase::AddObject
                                                    ((UIButtonBase *)__this->refreshBtn,1,
                                                     (UnitUI *)ui_00,0,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8)
                                                     ,(void *)0x0);
                                          __this_08 = __this->refreshBtn;
                                          __this_07 = (CreateRoomUI *)0x0;
                                          if (__this_08 != (UIClickButton *)0x0) {
                                            UVar24 = UIButtonBase::GetObjectRect
                                                               ((UIButtonBase *)auStack_80,
                                                                (int)__this_08,(void *)0x0);
                                            UIClickButton::set_Rect
                                                      (__this_08,UVar24,(void *)auStack_80._0_4_);
                                            __this->m_advancedSearch = false;
                                            __this_07 = (CreateRoomUI *)
                                                        func_0x00e919f4(*(undefined4 *)puVar5);
                                            UITextButton::_ctor((UITextButton *)__this_07,
                                                                (void *)0x0);
                                            __this->detailSearchBtn = (UITextButton *)__this_07;
                                            if (__this_07 != (CreateRoomUI *)0x0) {
                                              unaff_r6 = (UISpriteX *)0x0;
                                              UIButtonBase::AddObject
                                                        ((UIButtonBase *)__this_07,0,(UnitUI *)ui_00
                                                         ,0,0x16,(void *)0x0);
                                              if (__this->detailSearchBtn != (UITextButton *)0x0) {
                                                UIButtonBase::AddObject
                                                          ((UIButtonBase *)__this->detailSearchBtn,1
                                                           ,(UnitUI *)ui_00,0,0x15,(void *)0x0);
                                                pUVar20 = __this->detailSearchBtn;
                                                __this_07 = (CreateRoomUI *)0x0;
                                                if (pUVar20 != (UITextButton *)0x0) {
                                                  unaff_r6 = (UISpriteX *)0x0;
                                                  UVar24 = UIButtonBase::GetObjectRect
                                                                     ((UIButtonBase *)
                                                                      (auStack_a0 + 0x10),
                                                                      (int)pUVar20,(void *)0x0);
                                                  UITextButton::set_Rect
                                                            (pUVar20,UVar24,
                                                             (void *)auStack_a0._16_4_);
                                                  SetAdvancedBtnText(__this,method_01);
                                                  pUVar12 = (UIImage *)
                                                            func_0x00e919f4(*(undefined4 *)puVar3);
                                                  UIImage::_ctor(pUVar12,(void *)0x0);
                                                  __this->searchImg = pUVar12;
                                                  __this_07 = (CreateRoomUI *)0x0;
                                                  if (pUVar12 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar12,(UnitUI *)ui_00,0,
                                                                       0x12,(void *)0x0);
                                                    __this_07 = (CreateRoomUI *)__this->searchImg;
                                                    if (__this_07 != (CreateRoomUI *)0x0) {
                                                      unaff_r6 = (UISpriteX *)0x0;
                                                      UVar24 = UIImage::GetObjectRect
                                                                         ((UIImage *)auStack_a0,
                                                                          __this_07);
                                                      UIImage::set_Rect((UIImage *)__this_07,UVar24,
                                                                        (void *)auStack_a0._0_4_);
                                                      if (__this->searchImg != (UIImage *)0x0) {
                                                        UIControl::set_Enable
                                                                  ((UIControl *)__this->searchImg,
                                                                   true,(void *)0x0);
                                                        UVar24 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)
                                                                            (auStack_c0 + 0x10),
                                                                            (int)ui_00,0,0,
                                                                            (void *)0x11);
                                                        method_13 = &__this->clearTextRect;
                                                        method_13->m_XMin = (float)auStack_c0._16_4_
                                                        ;
                                                        (__this->clearTextRect).m_YMin = fStack_ac;
                                                        (__this->clearTextRect).m_Width = fStack_a8;
                                                        (__this->clearTextRect).m_Height = fStack_a4
                                                        ;
                                                        uVar8 = *(undefined4 *)
                                                                 (*(int *)(*(int *)puVar2 + 0x50) +
                                                                 0xc);
                                                        __this_09.m_XMin =
                                                             UnityEngine.Rect::get_y
                                                                       (UVar24,method_13);
                                                        __this_09.m_YMin =
                                                             (float)extraout_var_00._0_4_;
                                                        __this_09.m_Width =
                                                             (float)extraout_var_00._4_4_;
                                                        __this_09.m_Height =
                                                             (float)extraout_var_00._8_4_;
                                                        uVar29 = FloatVectorSub(CONCAT44((int)((
                                                  ulonglong)unaff_d8 >> 0x20),uVar8),
                                                  CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                                                  UnityEngine.Rect::get_height(__this_09,method_13);
                                                  __this_10._8_8_ = extraout_var_01._4_8_;
                                                  __this_10._0_8_ =
                                                       FloatVectorSub(uVar29,CONCAT44(extraout_r0_02
                                                                                      ,
                                                  extraout_r0_02),2,0x20);
                                                  UnityEngine.Rect::set_y
                                                            (__this_10,value_00,method_13);
                                                  unaff_r6 = (UISpriteX *)auStack_c0;
                                                  UIConstant::GetRectForScreenAdaptived
                                                            (unaff_r6,__this_10,(void *)0x0);
                                                  method_13->m_XMin = (float)auStack_c0._0_4_;
                                                  (__this->clearTextRect).m_YMin =
                                                       (float)auStack_c0._4_4_;
                                                  (__this->clearTextRect).m_Width =
                                                       (float)auStack_c0._8_4_;
                                                  (__this->clearTextRect).m_Height =
                                                       (float)auStack_c0._12_4_;
                                                  __this_07 = (CreateRoomUI *)
                                                              func_0x00e919f4(*(undefined4 *)puVar5)
                                                  ;
                                                  auVar27._4_8_ = extraout_d3_02;
                                                  auVar27._0_4_ = extraout_s5_02;
                                                  UITextButton::_ctor((UITextButton *)__this_07,
                                                                      (void *)0x0);
                                                  __this->quickJoinBtn = (UITextButton *)__this_07;
                                                  if (__this_07 != (CreateRoomUI *)0x0) {
                                                    unaff_r11 = 0;
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)__this_07,0,
                                                               (UnitUI *)ui_00,0,7,(void *)0x0);
                                                    if (__this->quickJoinBtn != (UITextButton *)0x0)
                                                    {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)
                                                                 __this->quickJoinBtn,1,
                                                                 (UnitUI *)ui_00,0,6,(void *)0x0);
                                                      pUVar20 = __this->quickJoinBtn;
                                                      __this_07 = (CreateRoomUI *)0x0;
                                                      if (pUVar20 != (UITextButton *)0x0) {
                                                        unaff_r4 = (UISpriteX *)0x0;
                                                        UVar24 = UIButtonBase::GetObjectRect
                                                                           ((UIButtonBase *)
                                                                            (auStack_e0 + 0x10),
                                                                            (int)pUVar20,(void *)0x0
                                                                           );
                                                        UITextButton::set_Rect
                                                                  (pUVar20,UVar24,
                                                                   (void *)auStack_e0._16_4_);
                                                        __this_07 = (CreateRoomUI *)
                                                                    __this->quickJoinBtn;
                                                        if (__this_07 != (CreateRoomUI *)0x0) {
                                                          unaff_r6 = (UISpriteX *)auStack_e0;
                                                          iVar13 = *(int *)(*(int *)puVar2 + 0x50);
                                                          pvVar18 = *(void **)(iVar13 + 0xf4);
                                                          unaff_r4 = *(UISpriteX **)(iVar13 + 0xf8);
                                                          unaff_r8 = *(UITextButton **)
                                                                      (iVar13 + 0xfc);
                                                          unaff_r11 = *(undefined4 *)
                                                                       (iVar13 + 0x100);
                                                          UVar24 = UITextButton::get_Rect
                                                                             ((UITextButton *)
                                                                              unaff_r6,__this_07);
                                                          pvStack_40 = (void *)auStack_e0._0_4_;
                                                          pvStack_3c = (void *)auStack_e0._4_4_;
                                                          pUStack_38 = (UnitUI *)auStack_e0._8_4_;
                                                          fStack_34 = (float)auStack_e0._12_4_;
                                                          color.r = UnityEngine.Rect::get_width
                                                                              (UVar24,&pvStack_40);
                                                          color.g = (float)extraout_var_02._0_4_;
                                                          color.b = (float)extraout_var_02._4_4_;
                                                          color.a = (float)extraout_var_02._8_4_;
                                                          UITextButton::SetText
                                                                    ((UITextButton *)__this_07,
                                                                     *(System_String **)puVar6,
                                                                     *(System_String **)
                                                                      PTR_DAT_0127f144,color,width,
                                                                     pvVar18);
                                                          if (__this->quickJoinBtn !=
                                                              (UITextButton *)0x0) {
                                                            unaff_r4 = (UISpriteX *)
                                                                       (auStack_e0 + -0x2c);
                                                            unaff_r6 = *(UISpriteX **)
                                                                        (*(int *)(*(int *)puVar2 +
                                                                                 0x50) + 0x100);
                                                            pressedColor_01.g = (float)auVar27._0_4_
                                                            ;
                                                            pressedColor_01.b = (float)auVar27._4_4_
                                                            ;
                                                            pressedColor_01.a = (float)auVar27._8_4_
                                                            ;
                                                            pressedColor_01.r = extraout_s4_01;
                                                            method_14 = unaff_r6;
                                                            UITextButton::SetTextColor
                                                                      (__this->quickJoinBtn,color,
                                                                       pressedColor_01,
                                                                       *(void **)(*(int *)(*(int *)
                                                  puVar2 + 0x50) + 0xf4));
                                                  pUVar14 = (UIListRoom *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127d3a4);
                                                  UIListRoom::_ctor(pUVar14,(void *)0x0);
                                                  __this->listRoom = pUVar14;
                                                  __this_07 = (CreateRoomUI *)0x0;
                                                  if (pUVar14 != (UIListRoom *)0x0) {
                                                    UIListRoom::Create(pUVar14,(UnitUI *)ui_00,
                                                                       (void *)0x0);
                                                    ResetUIRoom(__this,0,method_10);
                                                    unaff_r4 = (UISpriteX *)__this->stateMgr;
                                                    __this_07 = (CreateRoomUI *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127ee64);
                                                    UIPanelX::_ctor((UIPanelX *)__this_07,
                                                                    (void *)0x0);
                                                    __this_07->stateMgr = (UIStateManager *)unaff_r4
                                                    ;
                                                    __this->navigationMenu =
                                                         (NavigationMenuUI *)__this_07;
                                                    if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                       (NavigationMenuUI::Create
                                                                  ((NavigationMenuUI *)__this_07,
                                                                   method_02),
                                                       __this->navigationMenu !=
                                                       (NavigationMenuUI *)0x0)) {
                                                      func_0x00e97d5c(&fStack_30,0xe);
                                                      (*(code *)*puStack_2c)(fStack_30);
                                                      unaff_r6 = (UISpriteX *)__this->stateMgr;
                                                      __this_07 = (CreateRoomUI *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127ed14)
                                                      ;
                                                      CreateRoomUI::_ctor(__this_07,
                                                                          (UIStateManager *)unaff_r6
                                                                          ,method_11);
                                                      __this->createRoom = __this_07;
                                                      if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                         (CreateRoomUI::Create(__this_07,method_03),
                                                         __this->createRoom != (CreateRoomUI *)0x0))
                                                      {
                                                        func_0x00e97d5c(&fStack_30,0xd);
                                                        (*(code *)*puStack_2c)(fStack_30);
                                                        unaff_r4 = (UISpriteX *)__this->stateMgr;
                                                        __this_07 = (CreateRoomUI *)
                                                                    func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                          
                                                  PTR_DAT_0127ee9c);
                                                  UIPanelX::_ctor((UIPanelX *)__this_07,(void *)0x0)
                                                  ;
                                                  __this_07->stateMgr = (UIStateManager *)unaff_r4;
                                                  __this->inputPassword = (PasswordUI *)__this_07;
                                                  if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                     (PasswordUI::Create((PasswordUI *)__this_07,
                                                                         method_04),
                                                     __this->inputPassword != (PasswordUI *)0x0)) {
                                                    func_0x00e97d5c(&fStack_30,0xd);
                                                    (*(code *)*puStack_2c)(fStack_30);
                                                    unaff_r4 = (UISpriteX *)__this->stateMgr;
                                                    __this_07 = (CreateRoomUI *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 PTR_DAT_0127eec0);
                                                    UIPanelX::_ctor((UIPanelX *)__this_07,
                                                                    (void *)0x0);
                                                    __this_07->stateMgr = (UIStateManager *)unaff_r4
                                                    ;
                                                    __this->roomSearch = (RoomSearchUI *)__this_07;
                                                    if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                       (RoomSearchUI::Create
                                                                  ((RoomSearchUI *)__this_07,
                                                                   method_05),
                                                       __this->roomSearch != (RoomSearchUI *)0x0)) {
                                                      func_0x00e97d5c(&fStack_30,0xd);
                                                      (*(code *)*puStack_2c)(fStack_30);
                                                      __this_07 = (CreateRoomUI *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127efd8)
                                                      ;
                                                      UISliderTab::_ctor((UISliderTab *)__this_07,
                                                                         (void *)0x0);
                                                      __this->roomCategory =
                                                           (UISliderTab *)__this_07;
                                                      if (__this_07 != (CreateRoomUI *)0x0) {
                                                        UISliderTab::Create((UISliderTab *)__this_07
                                                                            ,(void *)0x0);
                                                        InitRoomCategory(__this,method_06);
                                                        pUVar9 = __this->stateMgr;
                                                        pUVar10 = extraout_r2;
                                                        if (pUVar9 != (UIStateManager *)0x0) {
                                                          pUVar10 = pUVar9->m_UIManager;
                                                        }
                                                        if (pUVar9 != (UIStateManager *)0x0 &&
                                                            pUVar10 != (UIManager *)0x0) {
                                                          __this_07 = (CreateRoomUI *)
                                                                      __this->multiPlayerImg;
                                                          func_0x00e97d5c(&fStack_30,6);
                                                          (*(code *)*puStack_2c)
                                                                    (fStack_30,__this_07);
                                                          pUVar9 = __this->stateMgr;
                                                          pUVar10 = extraout_r2_00;
                                                          if (pUVar9 != (UIStateManager *)0x0) {
                                                            pUVar10 = pUVar9->m_UIManager;
                                                          }
                                                          if (pUVar9 != (UIStateManager *)0x0 &&
                                                              pUVar10 != (UIManager *)0x0) {
                                                            __this_07 = (CreateRoomUI *)
                                                                        __this->navigationBar;
                                                            func_0x00e97d5c(&fStack_30,6);
                                                            (*(code *)*puStack_2c)
                                                                      (fStack_30,__this_07);
                                                            pUVar9 = __this->stateMgr;
                                                            pUVar10 = extraout_r2_01;
                                                            if (pUVar9 != (UIStateManager *)0x0) {
                                                              pUVar10 = pUVar9->m_UIManager;
                                                            }
                                                            if (pUVar9 != (UIStateManager *)0x0 &&
                                                                pUVar10 != (UIManager *)0x0) {
                                                              __this_07 = (CreateRoomUI *)
                                                                          __this->roomCategory;
                                                              func_0x00e97d5c(&fStack_30,6);
                                                              (*(code *)*puStack_2c)
                                                                        (fStack_30,__this_07);
                                                              pUVar9 = __this->stateMgr;
                                                              pUVar10 = extraout_r2_02;
                                                              if (pUVar9 != (UIStateManager *)0x0) {
                                                                pUVar10 = pUVar9->m_UIManager;
                                                              }
                                                              if (pUVar9 != (UIStateManager *)0x0 &&
                                                                  pUVar10 != (UIManager *)0x0) {
                                                                __this_07 = (CreateRoomUI *)
                                                                            __this->createBtn;
                                                                func_0x00e97d5c(&fStack_30,6);
                                                                (*(code *)*puStack_2c)
                                                                          (fStack_30,__this_07);
                                                                pUVar9 = __this->stateMgr;
                                                                pUVar10 = extraout_r2_03;
                                                                if (pUVar9 != (UIStateManager *)0x0)
                                                                {
                                                                  pUVar10 = pUVar9->m_UIManager;
                                                                }
                                                                if (pUVar9 != (UIStateManager *)0x0
                                                                    && pUVar10 != (UIManager *)0x0)
                                                                {
                                                                  __this_07 = (CreateRoomUI *)
                                                                              __this->joinBtn;
                                                                  func_0x00e97d5c(&fStack_30,6);
                                                                  (*(code *)*puStack_2c)
                                                                            (fStack_30,__this_07);
                                                                  pUVar9 = __this->stateMgr;
                                                                  pUVar10 = extraout_r2_04;
                                                                  if (pUVar9 != (UIStateManager *)
                                                                                0x0) {
                                                                    pUVar10 = pUVar9->m_UIManager;
                                                                  }
                                                                  if (pUVar9 != (UIStateManager *)
                                                                                0x0 &&
                                                                      pUVar10 != (UIManager *)0x0) {
                                                                    __this_07 = (CreateRoomUI *)
                                                                                __this->quickJoinBtn
                                                                    ;
                                                                    func_0x00e97d5c(&fStack_30,6);
                                                                    (*(code *)*puStack_2c)
                                                                              (fStack_30,__this_07);
                                                                    pUVar9 = __this->stateMgr;
                                                                    pUVar10 = extraout_r2_05;
                                                                    if (pUVar9 != (UIStateManager *)
                                                                                  0x0) {
                                                                      pUVar10 = pUVar9->m_UIManager;
                                                                    }
                                                                    if (pUVar9 != (UIStateManager *)
                                                                                  0x0 &&
                                                                        pUVar10 != (UIManager *)0x0)
                                                                    {
                                                                      __this_07 = (CreateRoomUI *)
                                                                                  __this->listRoom;
                                                                      func_0x00e97d5c(&fStack_30,6);
                                                                      (*(code *)*puStack_2c)
                                                                                (fStack_30,__this_07
                                                                                );
                                                                      pUVar9 = __this->stateMgr;
                                                                      pUVar10 = extraout_r2_06;
                                                                      if (pUVar9 != (UIStateManager
                                                                                     *)0x0) {
                                                                        pUVar10 = pUVar9->
                                                  m_UIManager;
                                                  }
                                                  if (pUVar9 != (UIStateManager *)0x0 &&
                                                      pUVar10 != (UIManager *)0x0) {
                                                    __this_07 = (CreateRoomUI *)__this->searchImg;
                                                    func_0x00e97d5c(&fStack_30,6);
                                                    (*(code *)*puStack_2c)(fStack_30,__this_07);
                                                    pUVar9 = __this->stateMgr;
                                                    pUVar10 = extraout_r2_07;
                                                    if (pUVar9 != (UIStateManager *)0x0) {
                                                      pUVar10 = pUVar9->m_UIManager;
                                                    }
                                                    if (pUVar9 != (UIStateManager *)0x0 &&
                                                        pUVar10 != (UIManager *)0x0) {
                                                      __this_07 = (CreateRoomUI *)__this->refreshBtn
                                                      ;
                                                      func_0x00e97d5c(&fStack_30,6);
                                                      (*(code *)*puStack_2c)(fStack_30,__this_07);
                                                      pUVar9 = __this->stateMgr;
                                                      pUVar10 = extraout_r2_08;
                                                      if (pUVar9 != (UIStateManager *)0x0) {
                                                        pUVar10 = pUVar9->m_UIManager;
                                                      }
                                                      if (pUVar9 != (UIStateManager *)0x0 &&
                                                          pUVar10 != (UIManager *)0x0) {
                                                        __this_07 = (CreateRoomUI *)
                                                                    __this->detailSearchBtn;
                                                        func_0x00e97d5c(&fStack_30,6);
                                                        (*(code *)*puStack_2c)(fStack_30,__this_07);
                                                        pUVar9 = __this->stateMgr;
                                                        pUVar10 = extraout_r2_09;
                                                        if (pUVar9 != (UIStateManager *)0x0) {
                                                          pUVar10 = pUVar9->m_UIPopupManager;
                                                        }
                                                        if (pUVar9 != (UIStateManager *)0x0 &&
                                                            pUVar10 != (UIManager *)0x0) {
                                                          __this_07 = (CreateRoomUI *)
                                                                      __this->navigationMenu;
                                                          func_0x00e97d5c(&fStack_30,6);
                                                          (*(code *)*puStack_2c)
                                                                    (fStack_30,__this_07);
                                                          pUVar9 = __this->stateMgr;
                                                          pUVar10 = extraout_r2_10;
                                                          if (pUVar9 != (UIStateManager *)0x0) {
                                                            pUVar10 = pUVar9->m_UIPopupManager;
                                                          }
                                                          if (pUVar9 != (UIStateManager *)0x0 &&
                                                              pUVar10 != (UIManager *)0x0) {
                                                            __this_07 = (CreateRoomUI *)
                                                                        __this->inputPassword;
                                                            func_0x00e97d5c(&fStack_30,6);
                                                            (*(code *)*puStack_2c)
                                                                      (fStack_30,__this_07);
                                                            pUVar9 = __this->stateMgr;
                                                            pUVar10 = extraout_r2_11;
                                                            if (pUVar9 != (UIStateManager *)0x0) {
                                                              pUVar10 = pUVar9->m_UIPopupManager;
                                                            }
                                                            if (pUVar9 != (UIStateManager *)0x0 &&
                                                                pUVar10 != (UIManager *)0x0) {
                                                              __this_07 = __this->createRoom;
                                                              func_0x00e97d5c(&fStack_30,6);
                                                              (*(code *)*puStack_2c)
                                                                        (fStack_30,__this_07);
                                                              pUVar9 = __this->stateMgr;
                                                              pUVar10 = extraout_r2_12;
                                                              if (pUVar9 != (UIStateManager *)0x0) {
                                                                pUVar10 = pUVar9->m_UIPopupManager;
                                                              }
                                                              if (pUVar9 != (UIStateManager *)0x0 &&
                                                                  pUVar10 != (UIManager *)0x0) {
                                                                pRVar21 = __this->roomSearch;
                                                                func_0x00e97d5c(&fStack_30,6);
                                                                (*(code *)*puStack_2c)
                                                                          (fStack_30,pRVar21);
                                                                unaff_r8 = (UITextButton *)
                                                                           PTR_DAT_0127e7f0;
                                                                unaff_r4 = (UISpriteX *)
                                                                           __this->stateMgr;
                                                                __this_07 = (CreateRoomUI *)
                                                                            func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127e7f0);
                                                  UIPanelX::_ctor((UIPanelX *)__this_07,(void *)0x0)
                                                  ;
                                                  __this_07->stateMgr = (UIStateManager *)unaff_r4;
                                                  __this->msgUI = (MessageBoxUI *)__this_07;
                                                  if (__this_07 != (CreateRoomUI *)0x0) {
                                                    MessageBoxUI::Create
                                                              ((MessageBoxUI *)__this_07,method_07);
                                                    __this_02 = UIConstant::GetMessage
                                                                          ((void *)0x0,0x15,
                                                                           (void *)0x0);
                                                    if (__this_02 != (System_String *)0x0) {
                                                      __this_07 = (CreateRoomUI *)
                                                                  System.String::Replace
                                                                            (__this_02,
                                                                             *(System_String **)
                                                                              PTR_DAT_0127f0c8,
                                                                             *(System_String **)
                                                                              PTR_DAT_0127c910,
                                                                             (void *)0x0);
                                                      iVar13 = *(int *)unaff_r8;
                                                      unaff_r6 = (UISpriteX *)__this->msgUI;
                                                      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar13 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar13 = *(int *)unaff_r8;
                                                      }
                                                      if ((unaff_r6 != (UISpriteX *)0x0) &&
                                                         (MessageBoxUI::CreateConfirm
                                                                    ((MessageBoxUI *)unaff_r6,
                                                                     (System_String *)__this_07,
                                                                     *(byte *)(*(int *)(iVar13 + 
                                                  0x50) + 0x2c),
                                                  *(byte *)(*(int *)(iVar13 + 0x50) + 0x16),
                                                  method_14), __this->msgUI != (MessageBoxUI *)0x0))
                                                  {
                                                    func_0x00e97d5c(&fStack_30,0xd);
                                                    (*(code *)*puStack_2c)(fStack_30);
                                                    pUVar9 = __this->stateMgr;
                                                    pUVar10 = extraout_r2_13;
                                                    if (pUVar9 != (UIStateManager *)0x0) {
                                                      pUVar10 = pUVar9->m_UIPopupManager;
                                                    }
                                                    if (pUVar9 != (UIStateManager *)0x0 &&
                                                        pUVar10 != (UIManager *)0x0) {
                                                      pMVar22 = __this->msgUI;
                                                      func_0x00e97d5c(&fStack_30,6);
                                                      (*(code *)*puStack_2c)(fStack_30,pMVar22);
                                                      unaff_r6 = (UISpriteX *)__this->stateMgr;
                                                      __this_07 = (CreateRoomUI *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127ee68)
                                                      ;
                                                      NetLoadingUI::_ctor((NetLoadingUI *)__this_07,
                                                                          (UIStateManager *)unaff_r6
                                                                          ,method_12);
                                                      __this->netLoadingUI =
                                                           (NetLoadingUI *)__this_07;
                                                      if ((__this_07 != (CreateRoomUI *)0x0) &&
                                                         (NetLoadingUI::Create
                                                                    ((NetLoadingUI *)__this_07,
                                                                     method_08),
                                                         __this->netLoadingUI != (NetLoadingUI *)0x0
                                                         )) {
                                                        func_0x00e97d5c(&fStack_30,0xd);
                                                        (*(code *)*puStack_2c)(fStack_30);
                                                        pUVar9 = __this->stateMgr;
                                                        pUVar10 = extraout_r2_14;
                                                        if (pUVar9 != (UIStateManager *)0x0) {
                                                          pUVar10 = pUVar9->m_UIPopupManager;
                                                        }
                                                        if (pUVar9 != (UIStateManager *)0x0 &&
                                                            pUVar10 != (UIManager *)0x0) {
                                                          pNVar19 = __this->netLoadingUI;
                                                          func_0x00e97d5c(&fStack_30,6);
                                                          (*(code *)*puStack_2c)(fStack_30,pNVar19);
                                                          return true;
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
  fVar15 = (float)func_0x00e899f0();
  auVar28._4_8_ = extraout_d3_03;
  auVar28._0_4_ = extraout_s5_03;
  color_00.g = (float)extraout_var_03._0_4_;
  color_00.b = (float)extraout_var_03._4_4_;
  color_00.a = (float)extraout_var_03._8_4_;
  color_00.r = extraout_s0;
  uStack_114 = 0x1f1e99;
  fVar23 = 3.561234e-38;
  pUStack_130 = unaff_r8;
  pMStack_12c = __this;
  uStack_128 = unaff_r11;
  pUStack_124 = unaff_r4;
  pCStack_120 = __this_07;
  pUStack_11c = unaff_r6;
  ppvStack_118 = apvStack_50 + 0x12;
  if (cRam0141e45c == '\0') {
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4db);
    *(undefined4 *)PTR_DAT_0127f148 = uVar8;
    uVar8 = func_0x00e8f1d0(0x4dc);
    auVar28._4_8_ = extraout_d3_04;
    auVar28._0_4_ = extraout_s5_04;
    color_00.g = (float)extraout_var_04._0_4_;
    color_00.b = (float)extraout_var_04._4_4_;
    color_00.a = (float)extraout_var_04._8_4_;
    color_00.r = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127f14c = uVar8;
    cRam0141e45c = '\x01';
  }
  puVar3 = PTR_DAT_0127ccd8;
  pUVar20 = *(UITextButton **)((int)fVar15 + 0x74);
  iVar13 = *(int *)PTR_DAT_0127ccd8;
  if (*(char *)((int)fVar15 + 0x98) == '\0') {
    if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      color_00.r = (float)func_0x00e97f1c();
      auVar28._4_8_ = extraout_d3_06;
      auVar28._0_4_ = extraout_s5_06;
      color_00.g = (float)extraout_var_06._0_4_;
      color_00.b = (float)extraout_var_06._4_4_;
      color_00.a = (float)extraout_var_06._8_4_;
      iVar13 = *(int *)puVar3;
    }
    if (pUVar20 != (UITextButton *)0x0) {
      iVar13 = *(int *)(iVar13 + 0x50);
      unaff_r6 = *(UISpriteX **)(iVar13 + 0xf8);
      pvStack_144 = *(void **)(iVar13 + 0xfc);
      unaff_r4 = (UISpriteX *)0x0;
      uStack_140 = *(undefined4 *)(iVar13 + 0x100);
      uStack_13c = 0;
      pUStack_148 = unaff_r6;
      UITextButton::SetText
                (pUVar20,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f148,
                 color_00,*(void **)(iVar13 + 0xf4));
      __this_03 = *(UITextButton **)((int)fVar15 + 0x74);
      if (__this_03 != (UITextButton *)0x0) {
        iVar13 = *(int *)(*(int *)puVar3 + 0x50);
        pvStack_144 = *(void **)(iVar13 + 0xf4);
        uStack_140 = *(undefined4 *)(iVar13 + 0xf8);
        uStack_13c = *(undefined4 *)(iVar13 + 0xfc);
        iStack_138 = *(int *)(iVar13 + 0x100);
        fVar15 = extraout_s4_03;
        goto LAB_001f2016;
      }
    }
  }
  else {
    if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      color_00.r = (float)func_0x00e97f1c();
      auVar28._4_8_ = extraout_d3_05;
      auVar28._0_4_ = extraout_s5_05;
      color_00.g = (float)extraout_var_05._0_4_;
      color_00.b = (float)extraout_var_05._4_4_;
      color_00.a = (float)extraout_var_05._8_4_;
      iVar13 = *(int *)puVar3;
    }
    if (pUVar20 != (UITextButton *)0x0) {
      iVar13 = *(int *)(iVar13 + 0x50);
      unaff_r4 = *(UISpriteX **)(iVar13 + 0xf8);
      fVar23 = *(float *)(iVar13 + 0xfc);
      unaff_r6 = (UISpriteX *)0x0;
      uStack_140 = *(undefined4 *)(iVar13 + 0x100);
      uStack_13c = 0;
      pUStack_148 = unaff_r4;
      pvStack_144 = (void *)fVar23;
      UITextButton::SetText
                (pUVar20,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f14c,
                 color_00,*(void **)(iVar13 + 0xf4));
      __this_03 = *(UITextButton **)((int)fVar15 + 0x74);
      if (__this_03 != (UITextButton *)0x0) {
        iVar13 = *(int *)(*(int *)puVar3 + 0x50);
        pvStack_144 = *(void **)(iVar13 + 0xf4);
        uStack_140 = *(undefined4 *)(iVar13 + 0xf8);
        uStack_13c = *(undefined4 *)(iVar13 + 0xfc);
        iStack_138 = *(int *)(iVar13 + 0x100);
        fVar15 = extraout_s4_02;
LAB_001f2016:
        uStack_134 = 0;
        pressedColor_02.g = (float)auVar28._0_4_;
        pressedColor_02.b = (float)auVar28._4_4_;
        pressedColor_02.a = (float)auVar28._8_4_;
        pressedColor_02.r = fVar15;
        pUStack_148 = (UISpriteX *)iStack_138;
        UITextButton::SetTextColor(__this_03,color_00,pressedColor_02,pvStack_144);
        return (bool)extraout_r0;
      }
    }
  }
  uVar29 = func_0x00e899f0();
  iVar13 = (int)uVar29;
  pvStack_14c = (void *)0x1f2027;
  auStack_180._32_4_ = puVar3;
  pvVar18 = (void *)0x141e450;
  auStack_180._24_4_ = pUVar20;
  auStack_180._28_4_ = fVar15;
  pUStack_15c = unaff_r4;
  fStack_158 = fVar23;
  pUStack_154 = unaff_r6;
  pppvStack_150 = &ppvStack_118;
  if (cRam0141e450 == '\0') {
    uVar8 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar8;
    uVar8 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar8;
    uVar8 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar8;
    cRam0141e450 = '\x01';
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pvVar18 = pRVar11->vUI;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
    if (*(uint *)((int)pvVar18 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar7 = 0;
    if (*(UIListRoom **)(iVar13 + 0x40) != (UIListRoom *)0x0) {
      ui = *(UnitUI **)((int)pvVar18 + 0x20);
      UIListRoom::ClearRoomList(*(UIListRoom **)(iVar13 + 0x40),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_04 == (Lobby *)0x0) goto LAB_001f23a4;
      pvVar18 = Lobby::GetRoomList(__this_04,(void *)0x0);
      puVar6 = PTR_DAT_0127efb4;
      puVar2 = PTR_DAT_0127d3a0;
      puVar5 = PTR_DAT_0127d324;
      puVar4 = PTR_DAT_0127d2e4;
      puVar3 = PTR_DAT_0127d224;
      value = 0;
      do {
        pUVar14 = *(UIListRoom **)(iVar13 + 0x40);
        __this_05 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
        UIListRoom.UIRoomIcon::_ctor(__this_05,pUVar14,(void *)0x0);
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        if (__this_05 != (UIListRoom_UIRoomIcon *)0x0) {
          __this_05->m_background = pUVar12;
        }
        if (__this_05 == (UIListRoom_UIRoomIcon *)0x0 || pUVar12 == (UIImage *)0x0)
        goto LAB_001f23a4;
        UIImage::AddObject(pUVar12,ui,0,value + 8,(void *)0x0);
        pUVar12 = __this_05->m_background;
        if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
        UVar24 = UIImage::GetObjectRect((UIImage *)auStack_180,pUVar12);
        UIImage::set_Rect(pUVar12,UVar24,(void *)auStack_180._0_4_);
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_pingIcon = pUVar12;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_mapIcon = pUVar12;
        pFVar16 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
        FrUIText::_ctor(pFVar16,(void *)0x0);
        __this_05->m_mapName = pFVar16;
        pFVar16 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
        FrUIText::_ctor(pFVar16,(void *)0x0);
        __this_05->m_playerNum = pFVar16;
        pFVar16 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar3);
        FrUIText::_ctor(pFVar16,(void *)0x0);
        __this_05->m_pingValue = pFVar16;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_passwordIcon = pUVar12;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_gameMode = pUVar12;
        pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar12,(void *)0x0);
        __this_05->m_rankMaskIcon = pUVar12;
        __this_06 = (void *)func_0x00e919f4(*(undefined4 *)puVar5);
        System.Collections.Generic.List<Cookie>::_ctor(__this_06,*(void **)puVar4);
        __this_05->m_rankIcon = __this_06;
        UIControl::set_Id((UIControl *)__this_05,value,(void *)0x0);
        if (__this_05->m_background == (UIImage *)0x0) goto LAB_001f23a4;
        UVar24 = UIImage::get_Rect((UIImage *)(auStack_1a0 + 0x10),__this_05->m_background);
        uVar8 = 0;
        fVar15 = fStack_184;
        UIControl::set_Rect((UIControl *)__this_05,UVar24,(void *)auStack_1a0._16_4_);
        if (value < (int)((ulonglong)uVar29 >> 0x20)) {
          pUVar12 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
          UIImage::_ctor(pUVar12,(void *)0x0);
          __this_05->m_highlightFrame = pUVar12;
          if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
          UIImage::AddObject(pUVar12,ui,0,0x29,(void *)0x0);
          pUVar12 = __this_05->m_highlightFrame;
          UVar24 = UIControl::get_Rect((UIControl *)auStack_1a0,__this_05);
          if (pUVar12 == (UIImage *)0x0) goto LAB_001f23a4;
          uVar8 = 0;
          fVar15 = (float)auStack_1a0._12_4_;
          UIImage::set_Rect(pUVar12,UVar24,(void *)auStack_1a0._0_4_);
        }
        else {
          __this_05->m_highlightFrame = (UIImage *)0x0;
        }
        puVar1 = auStack_180 + 0x10;
        if (*(int *)(iVar13 + 0x40) == 0) goto LAB_001f23a4;
        func_0x00e97d5c(puVar1,0x11);
        (**(code **)auStack_180._20_4_)
                  (auStack_180._16_4_,__this_05,auStack_180._20_4_,*(code **)auStack_180._20_4_,
                   fVar15,uVar8);
        if (pvVar18 == (void *)0x0) goto LAB_001f23a4;
        func_0x00e97d5c(puVar1,0x14,pvVar18);
        iVar17 = (**(code **)auStack_180._20_4_)(auStack_180._16_4_);
        if (value < iVar17) {
          pUVar14 = *(UIListRoom **)(iVar13 + 0x40);
          func_0x00e97d5c(puVar1,0x1f,pvVar18);
          room = (Room *)(**(code **)auStack_180._20_4_)(auStack_180._16_4_,value);
          if (pUVar14 == (UIListRoom *)0x0) goto LAB_001f23a4;
          UIListRoom::SetRoomTexture(pUVar14,value,ui,room,(void *)0x0);
          iVar17 = extraout_r0_03;
        }
        uVar7 = (undefined1)iVar17;
        value = value + 1;
      } while (value < 5);
    }
    return (bool)uVar7;
  }
LAB_001f23a4:
  uVar29 = func_0x00e899f0();
  UIPanelX::_ctor((UIPanelX *)uVar29,(void *)0x0);
  ((UIPanelX *)uVar29)[1].klass = (void *)((ulonglong)uVar29 >> 0x20);
  return (bool)extraout_r0_00;
}
