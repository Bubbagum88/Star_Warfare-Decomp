// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__PopupGift (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26b6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::PopupGift(StartMenuScript *__this,void *method)

{
  char cVar1;
  Lobby *pLVar2;
  System_String *pSVar3;
  int iVar4;
  NetworkManager *pNVar5;
  float fVar6;
  float extraout_r0;
  float extraout_r0_00;
  MessageBoxUI *pMVar7;
  void *pvVar8;
  MainMenuUI *method_00;
  UIDialog *extraout_r0_01;
  int extraout_r0_02;
  float x;
  undefined4 uVar9;
  UserState *pUVar10;
  undefined **ppuVar11;
  AudioManager *pAVar12;
  UserState *pUVar13;
  UIImage *pUVar14;
  GameApp *pGVar15;
  UserState *pUVar16;
  UIStateManager *pUVar17;
  UserData *__this_00;
  undefined *puVar18;
  StartMenuScript *__this_01;
  MainMenuUI *pMVar19;
  int iVar20;
  System_String *pSVar21;
  undefined4 extraout_r0_03;
  Res2DManager *pRVar22;
  uint uVar23;
  UIDialog *pUVar24;
  UnitUI *method_01;
  UIDialog *extraout_r0_04;
  int extraout_r0_05;
  float x_00;
  MainMenuUI *pMVar25;
  int iVar26;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  int extraout_r1_01;
  void *method_04;
  byte bVar27;
  void *method_05;
  void *method_06;
  byte *extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  System_String *extraout_r2_02;
  void *method_07;
  UIManager *extraout_r2_03;
  UIManager *pUVar28;
  void *method_08;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_09;
  undefined4 *extraout_r2_06;
  byte bVar29;
  int extraout_r3;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar30;
  System_String *format;
  int extraout_r3_01;
  int iVar31;
  undefined *puVar32;
  TimeManager *pTVar33;
  UIDialog *pUVar34;
  UIDialog *unaff_r4;
  AdsUI *pAVar35;
  UIDialog *pUVar36;
  void *arg0;
  MessageBoxUI *unaff_r5;
  NetLoadingUI *pNVar37;
  System_String *pSVar38;
  MessageBoxUI *unaff_r6;
  undefined1 *puVar39;
  byte *pbVar40;
  byte *unaff_r7;
  UnitUI *ui;
  uint unaff_r8;
  MainMenuUI *pMVar41;
  int unaff_r10;
  undefined4 *method_10;
  byte *unaff_r11;
  byte *pbVar42;
  undefined4 uVar43;
  undefined4 unaff_lr;
  bool bVar44;
  undefined1 *puVar45;
  byte *pbVar46;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect UVar47;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined8 unaff_d8;
  undefined8 uVar48;
  System_DateTime __this_07;
  byte abStack_cc [180];
  undefined4 uStack_18;
  
  pMVar25 = __this->mainMenuUI;
  if (pMVar25 == (MainMenuUI *)0x0) {
    return;
  }
  if (__this->bGiveRewards != false) goto code_r0x001ea0f0;
  pbVar42 = abStack_cc + 0xb8;
  pbVar40 = abStack_cc + 0xc4;
  if (cRam0141ed84 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141ed84 = '\x01';
  }
  pMVar7 = (MessageBoxUI *)0x141ed84;
  if (__this->playerLoginData == (UserData *)0x0) {
LAB_0026f766:
    unaff_r5 = pMVar7;
    unaff_lr = 0x26f76b;
    iVar26 = func_0x00e899f0();
    pMVar25 = *(MainMenuUI **)(iVar26 + 0x3c);
    if (pMVar25 == (MainMenuUI *)0x0) {
      return;
    }
  }
  else {
    pMVar7 = (MessageBoxUI *)__this->playerLoginData->saveNum;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_0026f766;
    iVar26 = UserState::GetSaveNum(pUVar16,(void *)0x0);
    if ((int)pMVar7 <= iVar26) {
      UpLoadData(__this,method_04);
      __this->playerLoginData = (UserData *)0x0;
      if (cRam0141ed88 == '\0') {
        uVar9 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar9;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(&uStack_18,7,__this);
      (*unaff_r4->klass)(uStack_18);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      return;
    }
    pMVar25 = __this->mainMenuUI;
    if (pMVar25 == (MainMenuUI *)0x0) {
      return;
    }
    __this = (StartMenuScript *)unaff_r4;
    pbVar40 = unaff_r7;
    pbVar42 = (byte *)register0x00000054;
  }
  *(undefined4 *)(pbVar42 + -4) = unaff_lr;
  *(byte **)(pbVar42 + -8) = pbVar40;
  *(MessageBoxUI **)(pbVar42 + -0xc) = unaff_r6;
  *(MessageBoxUI **)(pbVar42 + -0x10) = unaff_r5;
  *(StartMenuScript **)(pbVar42 + -0x14) = __this;
  *(uint *)(pbVar42 + -0x18) = unaff_r8;
  pSVar38 = (System_String *)0x141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar3 != (System_String *)0x0) {
    pSVar38 = System.String::Replace
                        (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    __this = (StartMenuScript *)PTR_DAT_0127e7f0;
    unaff_r6 = pMVar25->msgUI;
    iVar26 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)__this;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  (unaff_r6,pSVar38,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                   *(byte *)(*(int *)(iVar26 + 0x50) + 5),*(void **)(pbVar42 + -0x24)),
       pMVar25->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(pbVar42 + -0x20,0xe);
      (*(code *)**(undefined4 **)(pbVar42 + -0x1c))(*(undefined4 *)(pbVar42 + -0x20));
      return;
    }
  }
  uVar48 = func_0x00e899f0();
  pUVar34 = (UIDialog *)((ulonglong)uVar48 >> 0x20);
  iVar26 = (int)uVar48;
  pbVar42[-0xffffffff00000028] = 0x1f;
  pbVar42[-0xffffffff00000027] = 0x9a;
  pbVar42[-0xffffffff00000026] = 0x1e;
  pbVar42[-0xffffffff00000025] = 0;
  *(byte **)(pbVar42 + -0x2c) = pbVar42 + -8;
  *(MessageBoxUI **)(pbVar42 + -0x30) = unaff_r6;
  *(System_String **)(pbVar42 + -0x34) = pSVar38;
  *(StartMenuScript **)(pbVar42 + -0x38) = __this;
  *(byte **)(pbVar42 + -0x3c) = unaff_r11;
  *(int *)(pbVar42 + -0x40) = unaff_r10;
  *(MainMenuUI **)(pbVar42 + -0x44) = pMVar25;
  unaff_r4 = (UIDialog *)0x141e42c;
  if (cRam0141e42c == '\0') {
    uVar9 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    cRam0141e42c = '\x01';
  }
  pbVar42[-0xffffffff0000005c] = 0;
  pbVar42[-0xffffffff0000005b] = 0;
  pbVar42[-0xffffffff0000005a] = 0;
  pbVar42[-0xffffffff00000059] = 0;
  *(undefined4 *)(pbVar42 + -0x58) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar42 + -0x54) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar42 + -0x50) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (*(UIPanelX **)(iVar26 + 0x48) != (UIPanelX *)0x0) {
    unaff_r4 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar26 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar26 + 0x48) = 0;
  }
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar22->vUI;
  }
  iVar4 = extraout_r3;
  unaff_r11 = extraout_r2;
  if (pRVar22 != (Res2DManager *)0x0 && unaff_r4 != (UIDialog *)0x0) {
    pvVar8 = (void *)unaff_r4->m_Id;
    *(UIDialog **)(pbVar42 + -0xa4) = pUVar34;
    if (pvVar8 < (void *)0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pMVar25 = (MainMenuUI *)(unaff_r4->m_textShowRect).m_Height;
    pUVar34 = *(UIDialog **)(iVar26 + 0x3c);
    unaff_r4 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(unaff_r4,(UIStateManager *)pUVar34,2,(void *)0x0);
    *(UIDialog **)(iVar26 + 0x48) = unaff_r4;
    if (unaff_r4 != (UIDialog *)0x0) {
      UIDialog::Create(unaff_r4,(void *)0x0);
      *(char *)(iVar26 + 0x4c) = (char)extraout_r3;
      if (*(int *)(iVar26 + 0x48) != 0) {
        func_0x00e97d5c(pbVar42 + -0x4c,0xe);
        (*(code *)**(undefined4 **)(pbVar42 + -0x48))(*(undefined4 *)(pbVar42 + -0x4c));
        unaff_r4 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar34 = *(UIDialog **)(iVar26 + 0x48);
        iVar20 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar20 = *(int *)unaff_r4;
        }
        if (pUVar34 != (UIDialog *)0x0) {
          unaff_r4 = (UIDialog *)0x0;
          bVar29 = *(byte *)(*(int *)(iVar20 + 0x50) + 0x2a);
          *(uint *)(pbVar42 + -0xb8) = (uint)*(byte *)(*(int *)(iVar20 + 0x50) + 0x2b);
          pbVar42[-0xffffffff000000b4] = 0;
          pbVar42[-0xffffffff000000b3] = 0;
          pbVar42[-0xffffffff000000b2] = 0;
          pbVar42[-0xffffffff000000b1] = 0;
          UIDialog::AddBGFrame
                    (pUVar34,(UnitUI *)pMVar25,0,bVar29,pbVar42[-0xb8],*(void **)(pbVar42 + -0xb4));
          if (pMVar25 != (MainMenuUI *)0x0) {
            pUVar34 = *(UIDialog **)(iVar26 + 0x48);
            pbVar42[-0xffffffff000000b8] = 3;
            pbVar42[-0xffffffff000000b7] = 0;
            pbVar42[-0xffffffff000000b6] = 0;
            pbVar42[-0xffffffff000000b5] = 0;
            pbVar42[-0xffffffff000000b4] = 0;
            pbVar42[-0xffffffff000000b3] = 0;
            pbVar42[-0xffffffff000000b2] = 0;
            pbVar42[-0xffffffff000000b1] = 0;
            UVar47 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(pbVar42 + -0x6c),(int)pMVar25,0,0,
                                *(void **)(pbVar42 + -0xb8));
            if (pUVar34 != (UIDialog *)0x0) {
              *(undefined4 *)(pbVar42 + -0xb8) = *(undefined4 *)(pbVar42 + -0x60);
              *(MainMenuUI **)(pbVar42 + -0xb4) = pMVar25;
              pbVar42[-0xffffffff000000b0] = 1;
              pbVar42[-0xffffffff000000af] = 0;
              pbVar42[-0xffffffff000000ae] = 0;
              pbVar42[-0xffffffff000000ad] = 0;
              *(byte **)(pbVar42 + -0xac) = extraout_r2;
              pbVar42[-0xffffffff000000a8] = 0;
              pbVar42[-0xffffffff000000a7] = 0;
              pbVar42[-0xffffffff000000a6] = 0;
              pbVar42[-0xffffffff000000a5] = 0;
              UIDialog::AddBGImage
                        (pUVar34,UVar47,*(UnitUI **)(pbVar42 + -0x6c),*(int *)(pbVar42 + -0x68),
                         (byte)*(undefined4 *)(pbVar42 + -100),*(void **)(pbVar42 + -0xb8));
              unaff_r11 = PTR_DAT_0127ca38;
              unaff_r4 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(unaff_r4);
              iVar4 = func_0x00e860a0(unaff_r4,2);
              if (iVar4 != 0) {
                if (*(uint *)(iVar4 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar4 + 0x11) = 5;
                unaff_r4 = *(UIDialog **)unaff_r11;
                func_0x00e87108(unaff_r4);
                pUVar34 = (UIDialog *)func_0x00e860a0(unaff_r4,2);
                if (pUVar34 != (UIDialog *)0x0) {
                  pvVar8 = (void *)pUVar34->m_Id;
                  if (pvVar8 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar8 = (void *)pUVar34->m_Id;
                  }
                  *(undefined1 *)&(pUVar34->m_Rect).m_XMin = 2;
                  if (pvVar8 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(byte **)(pbVar42 + -0xa0) = unaff_r11;
                  *(undefined1 *)((int)&(pUVar34->m_Rect).m_XMin + 1) = 6;
                  pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                  if (pUVar36 != (UIDialog *)0x0) {
                    unaff_r11 = (byte *)0x0;
                    unaff_r4 = (UIDialog *)0x3;
                    pbVar42[-0xffffffff000000b8] = 3;
                    pbVar42[-0xffffffff000000b7] = 0;
                    pbVar42[-0xffffffff000000b6] = 0;
                    pbVar42[-0xffffffff000000b5] = 0;
                    *(int *)(pbVar42 + -0xb4) = iVar4;
                    pbVar42[-0xffffffff000000b0] = 0;
                    pbVar42[-0xffffffff000000af] = 0;
                    pbVar42[-0xffffffff000000ae] = 0;
                    pbVar42[-0xffffffff000000ad] = 0;
                    UIDialog::AddButton(pUVar36,0,0,(UnitUI *)pMVar25,*(int *)(pbVar42 + -0xb8),
                                        *(void **)(pbVar42 + -0xb4),*(void **)(pbVar42 + -0xb0));
                    pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                    if (pUVar36 != (UIDialog *)0x0) {
                      pbVar42[-0xffffffff000000b8] = 3;
                      pbVar42[-0xffffffff000000b7] = 0;
                      pbVar42[-0xffffffff000000b6] = 0;
                      pbVar42[-0xffffffff000000b5] = 0;
                      *(UIDialog **)(pbVar42 + -0xb4) = pUVar34;
                      pbVar42[-0xffffffff000000b0] = 0;
                      pbVar42[-0xffffffff000000af] = 0;
                      pbVar42[-0xffffffff000000ae] = 0;
                      pbVar42[-0xffffffff000000ad] = 0;
                      UIDialog::AddButton(pUVar36,0,1,(UnitUI *)pMVar25,*(int *)(pbVar42 + -0xb8),
                                          *(void **)(pbVar42 + -0xb4),*(void **)(pbVar42 + -0xb0));
                      pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                      pbVar42[-0xffffffff000000b8] = 5;
                      pbVar42[-0xffffffff000000b7] = 0;
                      pbVar42[-0xffffffff000000b6] = 0;
                      pbVar42[-0xffffffff000000b5] = 0;
                      pbVar42[-0xffffffff000000b4] = 0;
                      pbVar42[-0xffffffff000000b3] = 0;
                      pbVar42[-0xffffffff000000b2] = 0;
                      pbVar42[-0xffffffff000000b1] = 0;
                      UVar47 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(pbVar42 + -0x7c),(int)pMVar25,0,0,
                                          *(void **)(pbVar42 + -0xb8));
                      unaff_r4 = (UIDialog *)0x0;
                      if (pUVar36 != (UIDialog *)0x0) {
                        *(undefined4 *)(pbVar42 + -0xb8) = *(undefined4 *)(pbVar42 + -0x74);
                        *(undefined4 *)(pbVar42 + -0xb4) = *(undefined4 *)(pbVar42 + -0x70);
                        pbVar42[-0xffffffff000000b0] = 0;
                        pbVar42[-0xffffffff000000af] = 0;
                        pbVar42[-0xffffffff000000ae] = 0;
                        pbVar42[-0xffffffff000000ad] = 0;
                        UIDialog::SetButtonPosition(pUVar36,0,UVar47,*(void **)(pbVar42 + -0x7c));
                        pUVar34 = *(UIDialog **)(pbVar42 + -0xa0);
                        unaff_r4 = pUVar34->klass;
                        func_0x00e87108(unaff_r4);
                        iVar4 = func_0x00e860a0(unaff_r4,2);
                        if (iVar4 != 0) {
                          uVar23 = *(uint *)(iVar4 + 0xc);
                          if (uVar23 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar23 = *(uint *)(iVar4 + 0xc);
                          }
                          *(undefined1 *)(iVar4 + 0x10) = 1;
                          if (uVar23 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)(iVar4 + 0x11) = 3;
                          unaff_r4 = pUVar34->klass;
                          func_0x00e87108(unaff_r4);
                          pUVar34 = (UIDialog *)func_0x00e860a0(unaff_r4,2);
                          if (pUVar34 != (UIDialog *)0x0) {
                            pvVar8 = (void *)pUVar34->m_Id;
                            if (pvVar8 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar8 = (void *)pUVar34->m_Id;
                            }
                            *(undefined1 *)&(pUVar34->m_Rect).m_XMin = 2;
                            if (pvVar8 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar34->m_Rect).m_XMin + 1) = 4;
                            pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                            if (pUVar36 != (UIDialog *)0x0) {
                              unaff_r11 = (byte *)0x0;
                              unaff_r4 = (UIDialog *)0x3;
                              pbVar42[-0xffffffff000000b8] = 3;
                              pbVar42[-0xffffffff000000b7] = 0;
                              pbVar42[-0xffffffff000000b6] = 0;
                              pbVar42[-0xffffffff000000b5] = 0;
                              *(int *)(pbVar42 + -0xb4) = iVar4;
                              pbVar42[-0xffffffff000000b0] = 0;
                              pbVar42[-0xffffffff000000af] = 0;
                              pbVar42[-0xffffffff000000ae] = 0;
                              pbVar42[-0xffffffff000000ad] = 0;
                              UIDialog::AddButton(pUVar36,1,0,(UnitUI *)pMVar25,
                                                  *(int *)(pbVar42 + -0xb8),
                                                  *(void **)(pbVar42 + -0xb4),
                                                  *(void **)(pbVar42 + -0xb0));
                              pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                              if (pUVar36 != (UIDialog *)0x0) {
                                pbVar42[-0xffffffff000000b8] = 3;
                                pbVar42[-0xffffffff000000b7] = 0;
                                pbVar42[-0xffffffff000000b6] = 0;
                                pbVar42[-0xffffffff000000b5] = 0;
                                *(UIDialog **)(pbVar42 + -0xb4) = pUVar34;
                                pbVar42[-0xffffffff000000b0] = 0;
                                pbVar42[-0xffffffff000000af] = 0;
                                pbVar42[-0xffffffff000000ae] = 0;
                                pbVar42[-0xffffffff000000ad] = 0;
                                UIDialog::AddButton(pUVar36,1,1,(UnitUI *)pMVar25,
                                                    *(int *)(pbVar42 + -0xb8),
                                                    *(void **)(pbVar42 + -0xb4),
                                                    *(void **)(pbVar42 + -0xb0));
                                pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                                pbVar42[-0xffffffff000000b8] = 6;
                                pbVar42[-0xffffffff000000b7] = 0;
                                pbVar42[-0xffffffff000000b6] = 0;
                                pbVar42[-0xffffffff000000b5] = 0;
                                pbVar42[-0xffffffff000000b4] = 0;
                                pbVar42[-0xffffffff000000b3] = 0;
                                pbVar42[-0xffffffff000000b2] = 0;
                                pbVar42[-0xffffffff000000b1] = 0;
                                UVar47 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(pbVar42 + -0x8c),(int)pMVar25,0,0,
                                                    *(void **)(pbVar42 + -0xb8));
                                unaff_r4 = (UIDialog *)0x0;
                                if (pUVar36 != (UIDialog *)0x0) {
                                  *(undefined4 *)(pbVar42 + -0xb8) =
                                       *(undefined4 *)(pbVar42 + -0x84);
                                  *(undefined4 *)(pbVar42 + -0xb4) =
                                       *(undefined4 *)(pbVar42 + -0x80);
                                  pbVar42[-0xffffffff000000b0] = 0;
                                  pbVar42[-0xffffffff000000af] = 0;
                                  pbVar42[-0xffffffff000000ae] = 0;
                                  pbVar42[-0xffffffff000000ad] = 0;
                                  UIDialog::SetButtonPosition
                                            (pUVar36,1,UVar47,*(void **)(pbVar42 + -0x8c));
                                  pbVar42[-0xffffffff000000b8] = 4;
                                  pbVar42[-0xffffffff000000b7] = 0;
                                  pbVar42[-0xffffffff000000b6] = 0;
                                  pbVar42[-0xffffffff000000b5] = 0;
                                  pbVar42[-0xffffffff000000b4] = 0;
                                  pbVar42[-0xffffffff000000b3] = 0;
                                  pbVar42[-0xffffffff000000b2] = 0;
                                  pbVar42[-0xffffffff000000b1] = 0;
                                  UVar47 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(pbVar42 + -0x9c),(int)pMVar25,0,0,
                                                      *(void **)(pbVar42 + -0xb8));
                                  unaff_r11 = pbVar42 + -0x5c;
                                  *(void **)unaff_r11 = ((UnitUI *)(pbVar42 + -0x9c))->klass;
                                  *(undefined4 *)(pbVar42 + -0x58) =
                                       *(undefined4 *)(pbVar42 + -0x98);
                                  *(undefined4 *)(pbVar42 + -0x54) =
                                       *(undefined4 *)(pbVar42 + -0x94);
                                  *(undefined4 *)(pbVar42 + -0x50) =
                                       *(undefined4 *)(pbVar42 + -0x90);
                                  pUVar36 = *(UIDialog **)(iVar26 + 0x48);
                                  UVar47.m_XMin = UnityEngine.Rect::get_x(UVar47,unaff_r11);
                                  UVar47.m_YMin = (float)extraout_var._0_4_;
                                  UVar47.m_Width = (float)extraout_var._4_4_;
                                  UVar47.m_Height = (float)extraout_var._8_4_;
                                  __this_02.m_XMin = UnityEngine.Rect::get_y(UVar47,unaff_r11);
                                  __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_02.m_Width = (float)extraout_var_00._4_4_;
                                  __this_02.m_Height = (float)extraout_var_00._8_4_;
                                  __this_03.m_XMin =
                                       UnityEngine.Rect::get_width(__this_02,unaff_r11);
                                  __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_03.m_Width = (float)extraout_var_01._4_4_;
                                  __this_03.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_03,unaff_r11);
                                  pUVar34 = (UIDialog *)0x0;
                                  unaff_r4 = extraout_r0_01;
                                  iVar4 = extraout_r0_02;
                                  pMVar25 = method_00;
                                  if (pUVar36 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    pbVar42[-0xffffffff000000b4] = 0;
                                    pbVar42[-0xffffffff000000b3] = 0;
                                    pbVar42[-0xffffffff000000b2] = 0;
                                    pbVar42[-0xffffffff000000b1] = 0;
                                    *(float *)(pbVar42 + -0xb8) = x;
                                    UIDialog::SetTextShowRect
                                              (pUVar36,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    unaff_r4 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar34 = *(UIDialog **)(iVar26 + 0x48);
                                    iVar20 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar20 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar20 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar20 = *(int *)unaff_r4;
                                    }
                                    if (pUVar34 != (UIDialog *)0x0) {
                                      iVar20 = *(int *)(iVar20 + 0x50);
                                      unaff_r4 = (UIDialog *)0x0;
                                      iVar31 = *(int *)(iVar20 + 0x154);
                                      iVar4 = *(int *)(iVar20 + 0x15c);
                                      uVar9 = *(undefined4 *)(iVar20 + 0x160);
                                      pSVar38 = *(System_String **)PTR_DAT_0127d408;
                                      *(undefined4 *)(pbVar42 + -0xb8) =
                                           *(undefined4 *)(iVar20 + 0x158);
                                      *(int *)(pbVar42 + -0xb4) = iVar4;
                                      *(undefined4 *)(pbVar42 + -0xb0) = uVar9;
                                      pbVar42[-0xffffffff000000ac] = 0;
                                      pbVar42[-0xffffffff000000ab] = 0;
                                      pbVar42[-0xffffffff000000aa] = 0;
                                      pbVar42[-0xffffffff000000a9] = 0;
                                      pbVar42[-0xffffffff000000a8] = 0;
                                      pbVar42[-0xffffffff000000a7] = 0;
                                      pbVar42[-0xffffffff000000a6] = 0;
                                      pbVar42[-0xffffffff000000a5] = 0;
                                      UIDialog::SetText(pUVar34,pSVar38,
                                                        *(System_String **)(pbVar42 + -0xa4),color,
                                                        iVar31,*(void **)(pbVar42 + -0xb8));
                                      if (*(UIDialog **)(iVar26 + 0x48) != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(*(UIDialog **)(iVar26 + 0x48),false,
                                                           (void *)0x0);
                                        uVar9 = *(undefined4 *)(iVar26 + 0x48);
                                        func_0x00e97d5c(pbVar42 + -0x4c,0xf,iVar26);
                                        (*(code *)**(undefined4 **)(pbVar42 + -0x48))
                                                  (*(undefined4 *)(pbVar42 + -0x4c),uVar9);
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
  uVar48 = func_0x00e899f0();
  pSVar38 = (System_String *)((ulonglong)uVar48 >> 0x20);
  iVar20 = (int)uVar48;
  pbVar42[-0xffffffff000000bc] = 0x87;
  pbVar42[-0xffffffff000000bb] = 0x9e;
  pbVar42[-0xffffffff000000ba] = 0x1e;
  pbVar42[-0xffffffff000000b9] = 0;
  *(byte **)(pbVar42 + -0xc0) = pbVar42 + -0x2c;
  *(int *)(pbVar42 + -0xc4) = iVar4;
  *(UIDialog **)(pbVar42 + -200) = pUVar34;
  *(UIDialog **)(pbVar42 + -0xcc) = unaff_r4;
  pbVar40 = pbVar42 + -0xc0;
  *(int *)(pbVar42 + -0xd0) = iVar26;
  *(MainMenuUI **)(pbVar42 + -0xd4) = pMVar25;
  pbVar46 = pbVar42 + -0xe0;
  pMVar7 = (MessageBoxUI *)0x141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,(int)pSVar38,(void *)0x0);
  if (pSVar3 != (System_String *)0x0) {
    pSVar38 = System.String::Replace
                        (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    unaff_r4 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar7 = *(MessageBoxUI **)(iVar20 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar7 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar7,pSVar38,*(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2e),
                   (byte)extraout_r2_00,*(void **)(pbVar42 + -0xe0)), *(int *)(iVar20 + 0x58) != 0))
    {
      func_0x00e97d5c(pbVar42 + -0xdc,0xe);
      (*(code *)**(undefined4 **)(pbVar42 + -0xd8))(*(undefined4 *)(pbVar42 + -0xdc));
      if (*(int *)(iVar20 + 0x5c) != 0) {
        func_0x00e97d5c(pbVar42 + -0xdc,0xd);
        (*(code *)**(undefined4 **)(pbVar42 + -0xd8))(*(undefined4 *)(pbVar42 + -0xdc));
        return;
      }
    }
  }
  uVar43 = 0x1e9fc7;
  uVar48 = func_0x00e899f0();
  unaff_r8 = extraout_r2_01;
  uVar9 = extraout_r2_00;
  while( true ) {
    unaff_r6 = (MessageBoxUI *)((ulonglong)uVar48 >> 0x20);
    unaff_r10 = (int)uVar48;
    *(undefined4 *)(pbVar46 + -4) = uVar43;
    *(byte **)(pbVar46 + -8) = pbVar40;
    *(System_String **)(pbVar46 + -0xc) = pSVar38;
    *(MessageBoxUI **)(pbVar46 + -0x10) = pMVar7;
    *(UIDialog **)(pbVar46 + -0x14) = unaff_r4;
    unaff_r7 = pbVar46 + -8;
    *(int *)(pbVar46 + -0x18) = iVar20;
    *(undefined4 *)(pbVar46 + -0x1c) = uVar9;
    register0x00000054 = (BADSPACEBASE *)(pbVar46 + -0x28);
    unaff_r5 = (MessageBoxUI *)0x141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
      uVar9 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar9;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar38 = UIConstant::GetMessage((void *)0x0,(int)unaff_r6,(void *)0x0);
    if (pSVar38 != (System_String *)0x0) {
      unaff_r6 = (MessageBoxUI *)
                 System.String::Replace
                           (pSVar38,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      unaff_r4 = (UIDialog *)PTR_DAT_0127e7f0;
      unaff_r5 = *(MessageBoxUI **)(unaff_r10 + 0x58);
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((unaff_r5 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateQuery
                    (unaff_r5,(System_String *)unaff_r6,
                     *(byte *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2c),(byte)unaff_r8,
                     *(void **)(pbVar46 + -0x28)), *(int *)(unaff_r10 + 0x58) != 0)) {
        func_0x00e97d5c(pbVar46 + -0x24,0xe);
        (*(code *)**(undefined4 **)(pbVar46 + -0x20))(*(undefined4 *)(pbVar46 + -0x24));
        return;
      }
    }
    unaff_lr = 0x1ea0f1;
    pMVar25 = (MainMenuUI *)func_0x00e899f0();
code_r0x001ea0f0:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    if (pMVar25->giftUI != (UIGift *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x10),0xe);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc))
                (*(undefined4 *)((int)register0x00000054 + -0x10));
      return;
    }
    uVar48 = func_0x00e899f0();
    pUVar16 = (UserState *)((ulonglong)uVar48 >> 0x20);
    pMVar25 = (MainMenuUI *)uVar48;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x1ea113;
    *(int **)((int)register0x00000054 + -0x18) = (int *)((int)register0x00000054 + -8);
    *(MessageBoxUI **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(MessageBoxUI **)((int)register0x00000054 + -0x20) = unaff_r5;
    *(UIDialog **)((int)register0x00000054 + -0x24) = unaff_r4;
    puVar39 = (undefined1 *)((int)register0x00000054 + -0x18);
    *(int *)((int)register0x00000054 + -0x28) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x2c) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x34) = unaff_d8;
    puVar45 = (undefined1 *)((int)register0x00000054 + -0x44);
    puVar32 = (undefined *)0x141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar9 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      uVar9 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar9;
      uVar9 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar9;
      uVar9 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
      uVar9 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar9;
      uVar9 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar9;
      cRam0141e3e0 = '\x01';
    }
    pUVar13 = (UserState *)PTR_DAT_0127e7f0;
    pNVar37 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar38 = extraout_r2_02;
    if (pUVar16 == (UserState *)pMVar25->soloBtn) {
      pNVar37 = extraout_r3_00;
      if (pMVar25->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),7);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar16 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar32 = (undefined *)0x0;
        if (pAVar12 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar12,(System_String *)**(undefined4 **)(*(int *)pUVar16 + 0x50),(void *)0x0)
          ;
          puVar32 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            pNVar5 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
            if (pNVar5 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar15,(void *)0x0);
            }
            if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar15 != (GameApp *)0x0) &&
               (pUVar13 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar13 != (UserState *)0x0))
            {
              bVar44 = UserState::GetFirstLunchApp(pUVar13,(void *)0x0);
              if (bVar44) {
                ppuVar11 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar11 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar11,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar16 == (UserState *)pMVar25->coopBtn) break;
    pUVar10 = (UserState *)pMVar25->guardBtn;
    bVar44 = pUVar16 == pUVar10;
    if (!bVar44) {
      pUVar10 = (UserState *)pMVar25->vsBtn;
    }
    if (bVar44 || pUVar16 == pUVar10) {
      return;
    }
    if (pUVar16 == (UserState *)pMVar25->navigationMenu) {
      switch(extraout_r2_02) {
      case (System_String *)0x0:
        pUVar17 = pMVar25->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar17 != (UIStateManager *)0x0) {
          pUVar28 = pUVar17->m_UIManager;
        }
        pNVar37 = extraout_r3_00;
        if (pUVar17 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar44 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar28,bVar44,(void *)0x0);
          switch(extraout_r2_02) {
          case (System_String *)0x2:
            goto code_r0x001ea8e8;
          case (System_String *)0x3:
            goto code_r0x001ea8fc;
          case (System_String *)0x4:
            goto code_r0x001ea910;
          case (System_String *)0x5:
            goto code_r0x001ea924;
          default:
            return;
          }
        }
        break;
      case (System_String *)0x1:
        pUVar17 = pMVar25->stateMgr;
        pUVar28 = (UIManager *)0x0;
        if (pUVar17 != (UIStateManager *)0x0) {
          pUVar28 = pUVar17->m_UIManager;
        }
        pNVar37 = extraout_r3_00;
        if (pUVar17 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
          bVar44 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar17 = pMVar25->stateMgr;
        pNVar37 = extraout_r3_00;
        if (pUVar17 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          iVar26 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar17,iVar26,false,false,*(bool *)((int)register0x00000054 + -0x44),
                     *(void **)((int)register0x00000054 + -0x40));
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar17 = pMVar25->stateMgr;
        pNVar37 = extraout_r3_00;
        if (pUVar17 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          iVar26 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar17 = pMVar25->stateMgr;
        pNVar37 = extraout_r3_00;
        if (pUVar17 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          iVar26 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar17 = pMVar25->stateMgr;
        pNVar37 = extraout_r3_00;
        if (pUVar17 != (UIStateManager *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          iVar26 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      uVar9 = 0x1eb095;
      pMVar19 = (MainMenuUI *)func_0x00e899f0();
      pMVar41 = pMVar25;
      goto code_r0x001eb094;
    }
    pUVar10 = (UserState *)pMVar25->msgUI;
    if (pUVar16 != pUVar10) {
      if (pUVar16 == (UserState *)pMVar25->netLoadingUI) {
        if (extraout_r2_02 == (System_String *)0x0) {
          pMVar25->logining = false;
          return;
        }
        return;
      }
      if (pUVar16 == (UserState *)pMVar25->giftUI) {
        if (extraout_r2_02 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar13 = pUVar16;
        pNVar37 = extraout_r3_00;
        if (pGVar15 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar16 = pUVar13;
          goto LAB_001eb084;
        }
        pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0);
        puVar32 = PTR_DAT_0127ccd8;
        iVar26 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar32;
        }
        pNVar37 = *(NetLoadingUI **)(*(int *)(iVar26 + 0x50) + 0x30);
        if (pNVar37 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar48 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        puVar32 = (undefined *)uVar48;
        if ((undefined *)pNVar37->m_Id <= puVar32) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
        pvVar8 = (void *)(&(pNVar37->m_Rect).m_XMin)[(int)puVar32];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar16,(int)pvVar8,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar16,(int)pvVar8,(void *)0x0);
        }
        puVar18 = puVar32 + 1;
        UserState::SetTimeSpan
                  (pUVar16,(char)puVar18 +
                           ((char)((ulonglong)((longlong)(int)puVar18 * 0x66666667) >> 0x21) -
                           (char)((int)puVar18 >> 0x1f)) * -5,(void *)0x0);
        __this_01 = (StartMenuScript *)pMVar25->stateMgr;
        if (__this_01 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar37 = (NetLoadingUI *)(uint)*(byte *)((int)__this_01->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar37 < pNVar30) ||
            (*(int *)(*(int *)((int)__this_01->klass + 0x58) + (int)pNVar30 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_01 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        UpLoadDataLogic(__this_01,(void *)0x0);
        if (pMVar25->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar16 == (UserState *)pMVar25->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar15 != (GameApp *)0x0) {
          bVar44 = GameApp::IsConnectedToInternet(pGVar15,(void *)0x0);
          puVar32 = PTR_DAT_0127ccd8;
          if (!bVar44) {
            return;
          }
          iVar26 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)puVar32;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar37 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar37 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 != (GameApp *)0x0) &&
             (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
            bVar44 = UserState::GetFacebook(pUVar16,(void *)0x0);
            if (bVar44) {
              return;
            }
            UserState::AddMithril(pUVar16,3,(void *)0x0);
            UserState::SetFacebook(pUVar16,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar37 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar37 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar15 != (GameApp *)0x0) {
              GameApp::Save(pGVar15,(void *)0x0);
              if (pMVar25->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar25->facebookImg,false,(void *)0x0);
                pUVar14 = pMVar25->facebookImg;
                if (pUVar14 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar14->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar16 != (UserState *)pMVar25->twitterImg) {
        if (pUVar16 != (UserState *)pMVar25->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x14) =
               *(undefined4 *)((int)register0x00000054 + -0x14);
          *(undefined4 *)((int)register0x00000054 + -0x18) =
               *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -0x1c) =
               *(undefined4 *)((int)register0x00000054 + -0x20);
          *(undefined4 *)((int)register0x00000054 + -0x20) =
               *(undefined4 *)((int)register0x00000054 + -0x24);
          if (cRam0142467c == '\x01') {
            iVar26 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar26 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar26;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424a14)(0x1b);
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar37 = extraout_r3_00;
        if (pGVar15 != (GameApp *)0x0) {
          bVar44 = GameApp::IsConnectedToInternet(pGVar15,(void *)0x0);
          if (bVar44) {
            pNVar37 = (NetLoadingUI *)pMVar25->stateMgr;
            pUVar16 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar16,(UIStateManager *)pNVar37,method_07);
            pMVar25->adsui = (AdsUI *)pUVar16;
            if (pUVar16 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar16,method_02);
              pUVar17 = pMVar25->stateMgr;
              pUVar28 = extraout_r2_03;
              if (pUVar17 != (UIStateManager *)0x0) {
                pUVar28 = pUVar17->m_UIPopupManager;
              }
              if (pUVar17 != (UIStateManager *)0x0 && pUVar28 != (UIManager *)0x0) {
                pAVar35 = pMVar25->adsui;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),6);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                          (*(undefined4 *)((int)register0x00000054 + -0x3c),pAVar35);
                if (pMVar25->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar9 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar3 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar3 != (System_String *)0x0) {
              pUVar16 = (UserState *)
                        System.String::Replace
                                  (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              puVar32 = PTR_DAT_0127e7f0;
              pNVar37 = (NetLoadingUI *)pMVar25->msgUI;
              iVar26 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar32;
              }
              if (pNVar37 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar37,(System_String *)pUVar16,
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x18),
                           *(void **)((int)register0x00000054 + -0x44));
                if (pMVar25->msgUI == (MessageBoxUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 == (GameApp *)0x0) goto LAB_001eb084;
      bVar44 = GameApp::IsConnectedToInternet(pGVar15,(void *)0x0);
      puVar32 = PTR_DAT_0127ccd8;
      if (!bVar44) {
        return;
      }
      iVar26 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar32;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar26 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar37 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar15 == (GameApp *)0x0) ||
         (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar44 = UserState::GetTwitter(pUVar16,(void *)0x0);
      if (bVar44) {
        return;
      }
      UserState::AddMithril(pUVar16,3,(void *)0x0);
      UserState::SetTwitter(pUVar16,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar37 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar15,(void *)0x0);
      if (pMVar25->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar25->twitterImg,false,(void *)0x0);
      pUVar14 = pMVar25->twitterImg;
      if (pUVar14 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar37 = extraout_r3_00;
    if (pUVar10 == (UserState *)0x0) goto LAB_001eb084;
    pNVar37 = (NetLoadingUI *)(uint)*(byte *)&pUVar10->stageState;
    iVar26 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)pUVar13;
    }
    iVar4 = *(int *)(iVar26 + 0x50);
    if (pNVar37 != (NetLoadingUI *)(uint)*(byte *)(iVar4 + 5)) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar13;
        iVar4 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0x11)) {
        pUVar13 = (UserState *)pMVar25->stateMgr;
        if (pUVar13 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar16 = (UserState *)0x0;
        }
        else {
          pNVar37 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar13->klass + 0xa8);
          pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar16 = (UserState *)0x0;
          if ((pNVar30 <= pNVar37) &&
             (*(int *)(*(int *)((int)pUVar13->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar16 = pUVar13;
          }
        }
        if (extraout_r2_02 == (System_String *)0xa) {
          if (pUVar16 != (UserState *)0x0) {
            __this_00 = GetUserData((StartMenuScript *)pUVar16,(void *)0x0);
            if (__this_00 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar15 != (GameApp *)0x0) {
              GameApp::Save(pGVar15,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar16 != (UserState *)0x0) {
LAB_001eaa9a:
            ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)pUVar13;
        iVar4 = *(int *)(iVar26 + 0x50);
      }
      if (pNVar37 != (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0x10)) {
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar13;
          iVar4 = *(int *)(iVar26 + 0x50);
        }
        pUVar16 = pUVar13;
        if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0x12)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                        (*(undefined4 *)((int)register0x00000054 + -0x3c));
              iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar8 = extraout_r1;
              if ((iVar26 != 8) ||
                 (bVar44 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0)
                 , pvVar8 = extraout_r1_00, bVar44)) {
                MainMenuUI::LoginAsUser(pMVar25,pvVar8);
                return;
              }
              pMVar25->logining = true;
              iVar26 = *(int *)pUVar13;
              pNVar37 = pMVar25->netLoadingUI;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)pUVar13;
              }
              if (pNVar37 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar37,0x12,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar26 + 0x50) + 0x14),
                           *(void **)((int)register0x00000054 + -0x44));
                if (pMVar25->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar25->netLoadingUI,6,method_08);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_02 != (System_String *)0x9) {
              return;
            }
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                        (*(undefined4 *)((int)register0x00000054 + -0x3c));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar3 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar3 != (System_String *)0x0) {
                pSVar38 = System.String::Replace
                                    (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar26 = *(int *)pUVar13;
                pNVar37 = (NetLoadingUI *)pMVar25->msgUI;
                if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar26 = *(int *)pUVar13;
                }
                if ((pNVar37 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar37,pSVar38,
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar26 + 0x50) + 0x13),
                               *(void **)((int)register0x00000054 + -0x44)),
                   pMVar25->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar13;
          iVar4 = *(int *)(iVar26 + 0x50);
        }
        if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0xc)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar9 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),uVar9);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                    (*(undefined4 *)((int)register0x00000054 + -0x3c));
          return;
        }
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)pUVar13;
          iVar4 = *(int *)(iVar26 + 0x50);
        }
        uVar48 = CONCAT44(iVar4,iVar26);
        if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)(iVar4 + 0xd)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0xe)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                      (*(undefined4 *)((int)register0x00000054 + -0x3c));
            puVar32 = PTR_DAT_0127ccd8;
            iVar26 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar26 = *(int *)puVar32;
            }
            pSVar38 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x13)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                      (*(undefined4 *)((int)register0x00000054 + -0x3c));
            MainMenuUI::LoginAsGuest(pMVar25,method_03);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x18)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x1b)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x1c)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
        }
        pvVar8 = (void *)((ulonglong)uVar48 >> 0x20);
        if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar8 + 0x1e)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar25,pvVar8);
            pNVar37 = (NetLoadingUI *)pMVar25->msgUI;
            pSVar38 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar13 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar37 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar37,pSVar38,0,
                       *(byte *)(*(int *)(*(int *)pUVar13 + 0x50) + 0x1f),
                       *(void **)((int)register0x00000054 + -0x44));
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar48 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
          }
          if (pNVar37 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0xb)) {
            if (pSVar38 != (System_String *)0x9) {
              return;
            }
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar38 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar48 = CONCAT44(*(undefined4 *)(*(int *)pUVar13 + 0x50),*(int *)pUVar13);
          }
          if (pNVar37 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar48 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar38 == (System_String *)0xa) {
            pSVar38 = (System_String *)0xa;
            if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                        (*(undefined4 *)((int)register0x00000054 + -0x3c));
              puVar32 = PTR_DAT_0127ccd8;
              iVar26 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar26 = *(int *)puVar32;
              }
              pSVar38 = *(System_String **)(*(int *)(iVar26 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar38,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar38 != (System_String *)0x9) {
            return;
          }
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar48 = func_0x00e899f0();
          pSVar38 = (System_String *)0x9;
        }
        iVar26 = (int)((ulonglong)uVar48 >> 0x20);
        if (((*(byte *)((int)uVar48 + 0xad) & 1) != 0) && (*(int *)((int)uVar48 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)(*(int *)pUVar13 + 0x50);
        }
        if (pNVar37 != (NetLoadingUI *)(uint)*(byte *)(iVar26 + 0x20)) {
          return;
        }
        if (pSVar38 == (System_String *)0x9) {
          if (pMVar25->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar38 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar38 = (System_String *)0xa;
        if (pMVar25->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        pUVar17 = pMVar25->stateMgr;
        if (pUVar17 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar13 = (UserState *)pMVar25->stateMgr;
      if (pUVar13 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar16 = (UserState *)0x0;
      }
      else {
        pNVar37 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar13->klass + 0xa8);
        pNVar30 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar16 = (UserState *)0x0;
        if ((pNVar30 <= pNVar37) &&
           (*(int *)(*(int *)((int)pUVar13->klass + 0x58) + (int)pNVar30 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar16 = pUVar13;
        }
      }
      if (extraout_r2_02 != (System_String *)0xa) {
        if (pUVar16 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar16 == (UserState *)0x0) goto LAB_001eb084;
      UpLoadData((StartMenuScript *)pUVar16,(void *)0x0);
LAB_001eac18:
      ClearUserData((StartMenuScript *)pUVar16,(void *)0x0);
      if (pMVar25->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        GotoMultiMenu((StartMenuScript *)pUVar16,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_02 == (System_String *)0x9) {
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)(*(int *)pUVar13 + 0x50);
      }
      bVar29 = *(byte *)(iVar4 + 0x11);
      uVar9 = 0x1b;
    }
    else {
      if (extraout_r2_02 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)(*(int *)pUVar13 + 0x50);
      }
      bVar29 = *(byte *)(iVar4 + 0x10);
      uVar9 = 0x1a;
    }
    uVar48 = CONCAT44(uVar9,pMVar25);
    unaff_r8 = (uint)bVar29;
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x34);
    uVar9 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    iVar20 = *(int *)((int)register0x00000054 + -0x28);
    unaff_r4 = *(UIDialog **)((int)register0x00000054 + -0x24);
    pMVar7 = *(MessageBoxUI **)((int)register0x00000054 + -0x20);
    pSVar38 = *(System_String **)((int)register0x00000054 + -0x1c);
    pbVar40 = *(byte **)((int)register0x00000054 + -0x18);
    uVar43 = *(undefined4 *)((int)register0x00000054 + -0x14);
    pbVar46 = (byte *)((int)register0x00000054 + -0x10);
  }
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar32 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar16 = (UserState *)0x0;
  pNVar37 = extraout_r3_00;
  if (pAVar12 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar12,(System_String *)**(undefined4 **)(*(int *)puVar32 + 0x50),(void *)0x0);
  pSVar38 = *(System_String **)((int)register0x00000054 + -0x2c);
  pMVar41 = *(MainMenuUI **)((int)register0x00000054 + -0x28);
  puVar32 = *(undefined **)((int)register0x00000054 + -0x24);
  pUVar16 = *(UserState **)((int)register0x00000054 + -0x20);
  pNVar37 = *(NetLoadingUI **)((int)register0x00000054 + -0x1c);
  puVar39 = *(undefined1 **)((int)register0x00000054 + -0x18);
  uVar9 = *(undefined4 *)((int)register0x00000054 + -0x14);
  puVar45 = (undefined1 *)((int)register0x00000054 + -0x10);
  pMVar19 = pMVar25;
code_r0x001eb094:
  *(undefined4 *)(puVar45 + -4) = uVar9;
  *(undefined1 **)(puVar45 + -8) = puVar39;
  *(NetLoadingUI **)(puVar45 + -0xc) = pNVar37;
  *(UserState **)(puVar45 + -0x10) = pUVar16;
  *(undefined **)(puVar45 + -0x14) = puVar32;
  *(System_String **)(puVar45 + -0x18) = pSVar38;
  puVar32 = (undefined *)0x141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
    cRam0141e3e8 = '\x01';
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 != 0xb) {
    iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar26 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar3 != (System_String *)0x0) {
        pSVar38 = System.String::Replace
                            (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar32 = PTR_DAT_0127e7f0;
        pNVar37 = (NetLoadingUI *)pMVar19->msgUI;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar32;
        }
        if ((pNVar37 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar37,pSVar38,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x12),*(void **)(puVar45 + -0x24)),
           pMVar19->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar45 + -0x20,0xe);
          (*(code *)**(undefined4 **)(puVar45 + -0x1c))(*(undefined4 *)(puVar45 + -0x20));
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar44 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar44) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar3 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar38 = System.String::Replace
                          (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar32 = PTR_DAT_0127e7f0;
      pNVar37 = (NetLoadingUI *)pMVar19->msgUI;
      iVar26 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar26 = *(int *)puVar32;
      }
      if (pNVar37 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar37,pSVar38,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar26 + 0x50) + 0x12),*(void **)(puVar45 + -0x24));
      if (pMVar19->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar26 = func_0x00e899f0();
    *(undefined4 *)(puVar45 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar45 + -0x2c) = puVar45 + -8;
    *(NetLoadingUI **)(puVar45 + -0x30) = pNVar37;
    *(undefined **)(puVar45 + -0x34) = puVar32;
    *(MainMenuUI **)(puVar45 + -0x38) = pMVar19;
    *(byte **)(puVar45 + -0x3c) = unaff_r11;
    *(MainMenuUI **)(puVar45 + -0x40) = pMVar41;
    *(System_String **)(puVar45 + -0x44) = pSVar38;
    pMVar25 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar8 = extraout_r2_04;
    if (pMVar25 == (MainMenuUI *)0x0) {
      pNVar37 = (NetLoadingUI *)0x1;
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar9;
      pMVar25 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar25;
      pvVar8 = extraout_r2_05;
    }
    pSVar38 = MainMenuUI::GetRandomString(pMVar25,4,pvVar8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar38,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,pSVar3,(void *)0x0);
      if (*(NetLoadingUI **)(iVar26 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar26 + 0x5c),0x1e,method_09);
        pSVar38 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 != (GameApp *)0x0) &&
           (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
          iVar4 = UserState::GetMithril(pUVar16,(void *)0x0);
          pMVar19 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar37 = *(NetLoadingUI **)(iVar26 + 0x5c);
          iVar20 = *(int *)PTR_DAT_0127e7f0;
          if (iVar4 < 20000) {
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)pMVar19;
            }
            if (pNVar37 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar4 = 2;
            bVar29 = *(byte *)(*(int *)(iVar20 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar20 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar20 + 0xac) & 0x100) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar20 = *(int *)pMVar19;
            }
            if (pNVar37 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar4 = 0x17;
            bVar29 = *(byte *)(*(int *)(iVar20 + 0x50) + 0xb);
            bVar27 = *(byte *)(*(int *)(iVar20 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar37,iVar4,bVar27,bVar29,*(void **)(puVar45 + -0x48));
          if (((*(byte *)(*(int *)pSVar38 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            pNVar5 = GameApp::CreateNetwork(pGVar15,(void *)0x0);
            *(NetworkManager **)(iVar26 + 0xc) = pNVar5;
            pNVar37 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar37,(void *)0x0);
            if (pNVar37 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar37->m_Parent)->instanceID = (int)pSVar3;
              pNVar37->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar26 + 0x10) != 0) {
                (pNVar37->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar26 + 0x10) + 0xc);
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar15 != (GameApp *)0x0) {
                  pSVar21 = GameApp::get_UUID(pGVar15,(void *)0x0);
                  (pNVar37->m_Rect).m_YMin = (float)pSVar21;
                  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar15 != (GameApp *)0x0) &&
                     (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0),
                     pUVar16 != (UserState *)0x0)) {
                    fVar6 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
                    (pNVar37->m_Rect).m_Width = fVar6;
                    (pNVar37->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar26 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar26 + 0xc),pNVar37,(void *)0x0);
                      pMVar19 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar19 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar19->m_beginTime).ticks._ticks = extraout_r0_03;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar2 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar2,true,(void *)0x0);
                          iVar26 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar45 + -0x28) = *(undefined4 *)(puVar45 + -0x28);
                          *(undefined4 *)(puVar45 + -0x2c) = *(undefined4 *)(puVar45 + -0x2c);
                          *(undefined4 *)(puVar45 + -0x30) = *(undefined4 *)(puVar45 + -0x34);
                          *(undefined4 *)(puVar45 + -0x34) = *(undefined4 *)(puVar45 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar9 = func_0x00e8f1d0(0x7c5,iVar26,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar9;
                            cRam01424638 = '\x01';
                          }
                          if (iVar26 == 0) {
                            uVar9 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar45 + -0x3c,3,iVar26);
                            uVar9 = (*(code *)**(undefined4 **)(puVar45 + -0x38))
                                              (*(undefined4 *)(puVar45 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar9,0);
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
LAB_001eb5d6:
    iVar4 = func_0x00e899f0();
    *(undefined4 *)(puVar45 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar45 + -0x50) = puVar45 + -0x2c;
    *(System_String **)(puVar45 + -0x54) = pSVar38;
    *(MainMenuUI **)(puVar45 + -0x58) = pMVar19;
    if (cRam0141e3f8 == '\0') {
      uVar9 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
      uVar9 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar9;
      uVar9 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar9;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar45 + -0x60) = 0;
    *(undefined4 *)(puVar45 + -100) = 0;
    *(undefined4 *)(puVar45 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar16 = *(UserState **)(iVar4 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar45 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)(puVar45 + -0x5c) = *(undefined4 *)(puVar45 + -0x68);
    *(undefined8 *)(puVar45 + -100) = *(undefined8 *)(puVar45 + -0x70);
    __this_07.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_07.ticks._ticks._0_4_ = puVar45 + -100;
    __this_07.kind = 0;
    pSVar38 = System.DateTime::ToString(__this_07,format,*(void **)(puVar45 + -0x70));
    if (pUVar16 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar16,pSVar38,(void *)0x0);
      if (*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar4 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar15 != (GameApp *)0x0) {
          GameApp::Save(pGVar15,(void *)0x0);
          return;
        }
      }
    }
    uVar48 = func_0x00e899f0();
    pUVar36 = (UIDialog *)((ulonglong)uVar48 >> 0x20);
    iVar20 = (int)uVar48;
    *(undefined4 *)(puVar45 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar45 + -0x78) = puVar45 + -0x50;
    *(NetLoadingUI **)(puVar45 + -0x7c) = pNVar37;
    *(UserState **)(puVar45 + -0x80) = pUVar16;
    *(int *)(puVar45 + -0x84) = iVar4;
    *(int *)(puVar45 + -0x88) = iVar26;
    *(System_String **)(puVar45 + -0x8c) = pSVar3;
    *(UnitUI **)(puVar45 + -0x90) = ui;
    pUVar34 = (UIDialog *)0x141e430;
    if (cRam0141e430 == '\0') {
      uVar9 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar9;
      uVar9 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
      uVar9 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar9;
      uVar9 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
      uVar9 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar9;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar45 + -0xa8) = 0;
    *(undefined4 *)(puVar45 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar45 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar45 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar20 + 0x48) != (UIPanelX *)0x0) {
      pUVar34 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar20 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar20 + 0x48) = 0;
    }
    pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar22 != (Res2DManager *)0x0) {
      pUVar34 = pRVar22->vUI;
    }
    iVar26 = extraout_r3_01;
    method_10 = extraout_r2_06;
    if (pRVar22 != (Res2DManager *)0x0 && pUVar34 != (UIDialog *)0x0) {
      uVar23 = pUVar34->m_Id;
      *(UIDialog **)(puVar45 + -0xf0) = pUVar36;
      if (uVar23 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar34->m_textShowRect).m_Height;
      pUVar36 = *(UIDialog **)(iVar20 + 0x3c);
      pUVar34 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar34,(UIStateManager *)pUVar36,2,(void *)0x0);
      *(UIDialog **)(iVar20 + 0x48) = pUVar34;
      if (pUVar34 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar34,(void *)0x0);
        *(char *)(iVar20 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar20 + 0x48) != 0) {
          func_0x00e97d5c(puVar45 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar45 + -0x94))(*(undefined4 *)(puVar45 + -0x98));
          pUVar34 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar36 = *(UIDialog **)(iVar20 + 0x48);
          iVar4 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)pUVar34;
          }
          if (pUVar36 != (UIDialog *)0x0) {
            pUVar34 = (UIDialog *)0x0;
            bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2a);
            *(uint *)(puVar45 + -0x104) = (uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x2b);
            *(undefined4 *)(puVar45 + -0x100) = 0;
            UIDialog::AddBGFrame(pUVar36,ui,0,bVar29,puVar45[-0x104],*(void **)(puVar45 + -0x100));
            if (ui != (UnitUI *)0x0) {
              pUVar36 = *(UIDialog **)(iVar20 + 0x48);
              *(undefined4 *)(puVar45 + -0x104) = 3;
              *(undefined4 *)(puVar45 + -0x100) = 0;
              UVar47 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar45 + -0xb8),(int)ui,0,0,
                                  *(void **)(puVar45 + -0x104));
              if (pUVar36 != (UIDialog *)0x0) {
                *(undefined4 *)(puVar45 + -0x104) = *(undefined4 *)(puVar45 + -0xac);
                *(UnitUI **)(puVar45 + -0x100) = ui;
                *(undefined4 *)(puVar45 + -0xfc) = 1;
                *(undefined4 **)(puVar45 + -0xf8) = extraout_r2_06;
                *(undefined4 *)(puVar45 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (pUVar36,UVar47,*(UnitUI **)(puVar45 + -0xb8),*(int *)(puVar45 + -0xb4),
                           (byte)*(undefined4 *)(puVar45 + -0xb0),*(void **)(puVar45 + -0x104));
                method_10 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar34 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar34);
                iVar26 = func_0x00e860a0(pUVar34,2);
                if (iVar26 != 0) {
                  uVar23 = *(uint *)(iVar26 + 0xc);
                  if (uVar23 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar23 = *(uint *)(iVar26 + 0xc);
                  }
                  *(undefined1 *)(iVar26 + 0x10) = 1;
                  if (uVar23 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar26 + 0x11) = 5;
                  pUVar34 = (UIDialog *)*method_10;
                  func_0x00e87108(pUVar34);
                  pUVar36 = (UIDialog *)func_0x00e860a0(pUVar34,2);
                  if (pUVar36 != (UIDialog *)0x0) {
                    pvVar8 = (void *)pUVar36->m_Id;
                    if (pvVar8 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar8 = (void *)pUVar36->m_Id;
                    }
                    *(undefined1 *)&(pUVar36->m_Rect).m_XMin = 2;
                    if (pvVar8 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar45 + -0xec) = method_10;
                    *(undefined1 *)((int)&(pUVar36->m_Rect).m_XMin + 1) = 6;
                    pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                    if (pUVar24 != (UIDialog *)0x0) {
                      method_10 = (undefined4 *)0x0;
                      pUVar34 = (UIDialog *)0x4;
                      *(undefined4 *)(puVar45 + -0x104) = 4;
                      *(int *)(puVar45 + -0x100) = iVar26;
                      *(undefined4 *)(puVar45 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar24,0,0,ui,*(int *)(puVar45 + -0x104),
                                          *(void **)(puVar45 + -0x100),*(void **)(puVar45 + -0xfc));
                      pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                      if (pUVar24 != (UIDialog *)0x0) {
                        *(undefined4 *)(puVar45 + -0x104) = 4;
                        *(UIDialog **)(puVar45 + -0x100) = pUVar36;
                        *(undefined4 *)(puVar45 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar24,0,1,ui,*(int *)(puVar45 + -0x104),
                                            *(void **)(puVar45 + -0x100),*(void **)(puVar45 + -0xfc)
                                           );
                        pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                        *(undefined4 *)(puVar45 + -0x104) = 5;
                        *(undefined4 *)(puVar45 + -0x100) = 0;
                        UVar47 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar45 + -200),(int)ui,0,0,
                                            *(void **)(puVar45 + -0x104));
                        pUVar34 = (UIDialog *)0x0;
                        if (pUVar24 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar45 + -0x104) = *(undefined4 *)(puVar45 + -0xc0);
                          *(undefined4 *)(puVar45 + -0x100) = *(undefined4 *)(puVar45 + -0xbc);
                          *(undefined4 *)(puVar45 + -0xfc) = 0;
                          UIDialog::SetButtonPosition(pUVar24,0,UVar47,*(void **)(puVar45 + -200));
                          pUVar36 = *(UIDialog **)(puVar45 + -0xec);
                          pUVar34 = pUVar36->klass;
                          func_0x00e87108(pUVar34);
                          iVar26 = func_0x00e860a0(pUVar34,2);
                          if (iVar26 != 0) {
                            if (*(uint *)(iVar26 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar26 + 0x11) = 3;
                            pUVar34 = pUVar36->klass;
                            func_0x00e87108(pUVar34);
                            pUVar36 = (UIDialog *)func_0x00e860a0(pUVar34,2);
                            if (pUVar36 != (UIDialog *)0x0) {
                              pvVar8 = (void *)pUVar36->m_Id;
                              if (pvVar8 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar8 = (void *)pUVar36->m_Id;
                              }
                              *(undefined1 *)&(pUVar36->m_Rect).m_XMin = 2;
                              if (pvVar8 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(pUVar36->m_Rect).m_XMin + 1) = 4;
                              pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                              if (pUVar24 != (UIDialog *)0x0) {
                                method_10 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar45 + -0x104) = 4;
                                *(int *)(puVar45 + -0x100) = iVar26;
                                *(undefined4 *)(puVar45 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar24,1,0,ui,*(int *)(puVar45 + -0x104),
                                                    *(void **)(puVar45 + -0x100),
                                                    *(void **)(puVar45 + -0xfc));
                                pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                                if (pUVar24 != (UIDialog *)0x0) {
                                  iVar26 = 4;
                                  *(undefined4 *)(puVar45 + -0x104) = 4;
                                  *(UIDialog **)(puVar45 + -0x100) = pUVar36;
                                  *(undefined4 *)(puVar45 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar24,1,1,ui,*(int *)(puVar45 + -0x104),
                                                      *(void **)(puVar45 + -0x100),
                                                      *(void **)(puVar45 + -0xfc));
                                  pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                                  *(undefined4 *)(puVar45 + -0x104) = 6;
                                  *(undefined4 *)(puVar45 + -0x100) = 0;
                                  UVar47 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar45 + -0xd8),(int)ui,0,0,
                                                      *(void **)(puVar45 + -0x104));
                                  pUVar34 = (UIDialog *)0x0;
                                  if (pUVar24 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar45 + -0x104) =
                                         *(undefined4 *)(puVar45 + -0xd0);
                                    *(undefined4 *)(puVar45 + -0x100) =
                                         *(undefined4 *)(puVar45 + -0xcc);
                                    *(undefined4 *)(puVar45 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar24,1,UVar47,*(void **)(puVar45 + -0xd8));
                                    *(undefined4 *)(puVar45 + -0x104) = 4;
                                    *(undefined4 *)(puVar45 + -0x100) = 0;
                                    UVar47 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar45 + -0xe8),(int)ui,0,0,
                                                        *(void **)(puVar45 + -0x104));
                                    method_10 = (undefined4 *)(puVar45 + -0xa8);
                                    *method_10 = ((UnitUI *)(puVar45 + -0xe8))->klass;
                                    *(undefined4 *)(puVar45 + -0xa4) =
                                         *(undefined4 *)(puVar45 + -0xe4);
                                    *(undefined4 *)(puVar45 + -0xa0) =
                                         *(undefined4 *)(puVar45 + -0xe0);
                                    *(undefined4 *)(puVar45 + -0x9c) =
                                         *(undefined4 *)(puVar45 + -0xdc);
                                    pUVar24 = *(UIDialog **)(iVar20 + 0x48);
                                    __this_04.m_XMin = UnityEngine.Rect::get_x(UVar47,method_10);
                                    __this_04.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_04.m_Width = (float)extraout_var_04._4_4_;
                                    __this_04.m_Height = (float)extraout_var_04._8_4_;
                                    __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,method_10);
                                    __this_05.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_05.m_Width = (float)extraout_var_05._4_4_;
                                    __this_05.m_Height = (float)extraout_var_05._8_4_;
                                    __this_06.m_XMin =
                                         UnityEngine.Rect::get_width(__this_05,method_10);
                                    __this_06.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_06.m_Width = (float)extraout_var_06._4_4_;
                                    __this_06.m_Height = (float)extraout_var_06._8_4_;
                                    UnityEngine.Rect::get_height(__this_06,method_10);
                                    pUVar36 = (UIDialog *)0x0;
                                    pUVar34 = extraout_r0_04;
                                    iVar26 = extraout_r0_05;
                                    ui = method_01;
                                    if (pUVar24 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_00;
                                      color_00.r = x_00;
                                      *(undefined4 *)(puVar45 + -0x100) = 0;
                                      *(float *)(puVar45 + -0x104) = x_00;
                                      UIDialog::SetTextShowRect
                                                (pUVar24,x_00,x_00,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_01);
                                      pUVar34 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar36 = *(UIDialog **)(iVar20 + 0x48);
                                      iVar4 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar4 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar4 = *(int *)pUVar34;
                                      }
                                      if (pUVar36 != (UIDialog *)0x0) {
                                        iVar4 = *(int *)(iVar4 + 0x50);
                                        pUVar34 = (UIDialog *)0x0;
                                        iVar31 = *(int *)(iVar4 + 0x154);
                                        iVar26 = *(int *)(iVar4 + 0x15c);
                                        uVar9 = *(undefined4 *)(iVar4 + 0x160);
                                        pSVar38 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar45 + -0x104) =
                                             *(undefined4 *)(iVar4 + 0x158);
                                        *(int *)(puVar45 + -0x100) = iVar26;
                                        *(undefined4 *)(puVar45 + -0xfc) = uVar9;
                                        *(undefined4 *)(puVar45 + -0xf8) = 0;
                                        *(undefined4 *)(puVar45 + -0xf4) = 0;
                                        UIDialog::SetText(pUVar36,pSVar38,
                                                          *(System_String **)(puVar45 + -0xf0),
                                                          color_00,iVar31,
                                                          *(void **)(puVar45 + -0x104));
                                        if (*(UIDialog **)(iVar20 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar20 + 0x48),false,
                                                             (void *)0x0);
                                          uVar9 = *(undefined4 *)(iVar20 + 0x48);
                                          func_0x00e97d5c(puVar45 + -0x98,0xf,iVar20);
                                          (*(code *)**(undefined4 **)(puVar45 + -0x94))
                                                    (*(undefined4 *)(puVar45 + -0x98),uVar9);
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
    func_0x00e899f0();
    *(undefined4 *)(puVar45 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar45 + -0x10c) = puVar45 + -0x78;
    *(int *)(puVar45 + -0x110) = iVar26;
    *(UIDialog **)(puVar45 + -0x114) = pUVar36;
    *(UIDialog **)(puVar45 + -0x118) = pUVar34;
    *(undefined4 **)(puVar45 + -0x11c) = method_10;
    *(int *)(puVar45 + -0x120) = iVar20;
    *(UnitUI **)(puVar45 + -0x124) = ui;
    if (cRam0141e3ec == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar9;
    }
    puVar32 = PTR_DAT_0127c380;
    iVar26 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar26 = *(int *)puVar32;
    }
    arg0 = (void *)**(undefined4 **)(iVar26 + 0x50);
    iVar26 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar18 = PTR_DAT_0127c640;
    *(short *)(puVar45 + -0x128) = (short)iVar26;
    pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar45 + -0x128);
    pSVar38 = System.String::Concat((void *)0x0,arg0,pvVar8,(void *)0x0);
    iVar26 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar4 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar45 + -300) = (short)iVar4;
        pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar18,puVar45 + -300);
        iVar4 = *(int *)puVar32;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar38 = System.String::Concat((void *)0x0,pSVar38,pvVar8,(void *)0x0);
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar9 = *(undefined4 *)(puVar45 + -0x18);
  pTVar33 = *(TimeManager **)(puVar45 + -0x14);
  pSVar38 = *(System_String **)(puVar45 + -0xc);
  *(undefined4 *)(puVar45 + -4) = *(undefined4 *)(puVar45 + -4);
  *(undefined4 *)(puVar45 + -8) = *(undefined4 *)(puVar45 + -8);
  *(System_String **)(puVar45 + -0xc) = pSVar38;
  *(undefined4 *)(puVar45 + -0x10) = *(undefined4 *)(puVar45 + -0x10);
  *(TimeManager **)(puVar45 + -0x14) = pTVar33;
  *(byte **)(puVar45 + -0x18) = unaff_r11;
  *(MainMenuUI **)(puVar45 + -0x1c) = pMVar41;
  *(undefined4 *)(puVar45 + -0x20) = uVar9;
  if (cRam0141e3e4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    pSVar38 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar9;
    uVar9 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar9;
    uVar9 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar9;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 0xb) {
    return;
  }
  iVar26 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar26 == 8) {
    pNVar37 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar32 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,(System_String *)pNVar37,(void *)0x0);
      pMVar41 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar3 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar37,
                          (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
      if (pMVar19->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar19->netLoadingUI,0x1e,method_05);
        pSVar38 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar15 != (GameApp *)0x0) &&
           (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 != (UserState *)0x0)) {
          iVar26 = UserState::GetMithril(pUVar16,(void *)0x0);
          pTVar33 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar37 = pMVar19->netLoadingUI;
          iVar4 = *(int *)PTR_DAT_0127e7f0;
          if (iVar26 < 20000) {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)pTVar33;
            }
            if (pNVar37 != (NetLoadingUI *)0x0) {
              iVar26 = 2;
              bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar37,iVar26,bVar27,bVar29,*(void **)(puVar45 + -0x24));
              if (((*(byte *)(*(int *)pSVar38 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar38 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 != (GameApp *)0x0) {
                pNVar5 = GameApp::CreateNetwork(pGVar15,(void *)0x0);
                pMVar19->networkMgr = pNVar5;
                pNVar37 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar37,(void *)0x0);
                pSVar38 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar37 != (NetLoadingUI *)0x0) {
                  pNVar37->m_Parent = pSVar38;
                  if (((*(byte *)(*(int *)pMVar41 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar41 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar3 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar38,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
                  pNVar37->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar19->userState != (UserState *)0x0) {
                    (pNVar37->m_Rect).m_XMin = (float)pMVar19->userState->serverVersion;
                    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar15 != (GameApp *)0x0) {
                      pSVar3 = GameApp::get_UUID(pGVar15,(void *)0x0);
                      (pNVar37->m_Rect).m_YMin = (float)pSVar3;
                      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar15 != (GameApp *)0x0) &&
                         (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0),
                         pUVar16 != (UserState *)0x0)) {
                        fVar6 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
                        (pNVar37->m_Rect).m_Width = fVar6;
                        (pNVar37->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar19->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar19->networkMgr,pNVar37,(void *)0x0);
                          pTVar33 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar33 != (TimeManager *)0x0) {
                            pTVar33->LastSynTime = extraout_r0;
                            if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar2 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar2-><IsGuest>k__BackingField = false;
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
          else {
            if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)pTVar33;
            }
            if (pNVar37 != (NetLoadingUI *)0x0) {
              iVar26 = 0x17;
              bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0xb);
              bVar27 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    pNVar37 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar32 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar2,(System_String *)pNVar37,(void *)0x0);
    if (pMVar19->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar19->netLoadingUI,0x1e,method_06);
    pSVar38 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar26 = UserState::GetMithril(pUVar16,(void *)0x0);
    pTVar33 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar37 = pMVar19->netLoadingUI;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar26) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)pTVar33;
      }
      if (pNVar37 != (NetLoadingUI *)0x0) {
        iVar26 = 0x17;
        bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0xb);
        bVar27 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)pTVar33;
    }
    if (pNVar37 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar26 = 2;
    bVar29 = *(byte *)(*(int *)(iVar4 + 0x50) + 0xb);
    bVar27 = *(byte *)(*(int *)(iVar4 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar37,iVar26,bVar27,bVar29,*(void **)(puVar45 + -0x24));
    if (((*(byte *)(*(int *)pSVar38 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar38 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar15 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar5 = GameApp::CreateNetwork(pGVar15,(void *)0x0);
    pMVar19->networkMgr = pNVar5;
    pNVar37 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar37,(void *)0x0);
    puVar18 = PTR_DAT_0127e61c;
    if (pNVar37 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar37->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar37->m_Id = (int)*(void **)puVar18;
    if (pMVar19->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar37->m_Rect).m_XMin = (float)pMVar19->userState->serverVersion;
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar15 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar3 = GameApp::get_UUID(pGVar15,(void *)0x0);
    (pNVar37->m_Rect).m_YMin = (float)pSVar3;
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar6 = (float)UserState::GetMithril(pUVar16,(void *)0x0);
    (pNVar37->m_Rect).m_Width = fVar6;
    (pNVar37->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar19->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar19->networkMgr,pNVar37,(void *)0x0);
    pTVar33 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar33 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar33->LastSynTime = extraout_r0_00;
    if (((*(byte *)(*(int *)puVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar32 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar26 = func_0x00e899f0();
  *(undefined4 *)(puVar45 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar45 + -0x2c) = puVar45 + -8;
  *(System_String **)(puVar45 + -0x30) = pSVar38;
  *(NetLoadingUI **)(puVar45 + -0x34) = pNVar37;
  *(TimeManager **)(puVar45 + -0x38) = pTVar33;
  *(undefined **)(puVar45 + -0x3c) = puVar32;
  pSVar38 = (System_String *)0x141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar9;
  }
  pMVar7 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 == (GameApp *)0x0) ||
     (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar16->showRewardMsg == false) {
      return;
    }
    uVar9 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar9);
    pSVar38 = (System_String *)func_0x00e860a0(uVar9,5);
    if (pSVar38 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar38->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar33 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar9 = 0;
    }
    else {
      iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar4 != 1) goto LAB_001e9670;
      uVar9 = pTVar33->klass;
    }
    *(undefined4 *)((int)&pSVar38[1].klass + 2) = uVar9;
    if (((*(byte *)(*(int *)pMVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)(puVar45 + -0x48) = pUVar16->rewardNumber;
    pMVar7 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar45 + -0x48);
    if (*(uint *)&pSVar38->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar7 != (MessageBoxUI *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),pMVar7->klass),
       iVar4 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar38[1].monitor + 2) = pMVar7;
    if (*(uint *)&pSVar38->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar33 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar9 = 0;
    }
    else {
      iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar4 != 1) goto LAB_001e9670;
      uVar9 = pTVar33->klass;
    }
    *(undefined4 *)((int)&pSVar38[1].length + 2) = uVar9;
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0), pUVar16 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar7 = pUVar16->rewardAdsName;
    if (*(uint *)&pSVar38->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar7 != (MessageBoxUI *)0x0) &&
       (iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),pMVar7->klass),
       iVar4 == 0)) goto LAB_001e9670;
    pSVar38[2].klass = pMVar7;
    if (*(uint *)&pSVar38->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar33 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar8 = (void *)0x0;
    }
    else {
      iVar4 = func_0x00e87760(*(undefined4 *)((int)pSVar38->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar4 != 1) goto LAB_001e9670;
      pvVar8 = pTVar33->klass;
    }
    pSVar38[2].monitor = pvVar8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar38 = System.String::Concat((void *)0x0,pSVar38,(void *)0x0);
    pTVar33 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar7 = *(MessageBoxUI **)(iVar26 + 0x58);
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)pTVar33;
    }
    if ((pMVar7 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar7,pSVar38,*(byte *)(*(int *)(iVar4 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar4 + 0x50) + 0x1c),*(void **)(puVar45 + -0x4c)),
       *(int *)(iVar26 + 0x58) != 0)) {
      func_0x00e97d5c(puVar45 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar45 + -0x40))(*(undefined4 *)(puVar45 + -0x44));
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar15 != (GameApp *)0x0) {
        pTVar33 = (TimeManager *)0x0;
        pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0);
        if (pUVar16 != (UserState *)0x0) {
          pUVar16->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar4 = func_0x001c50f0();
  *(undefined4 *)(puVar45 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar45 + -0x54) = puVar45 + -0x2c;
  *(MessageBoxUI **)(puVar45 + -0x58) = pMVar7;
  *(System_String **)(puVar45 + -0x5c) = pSVar38;
  *(TimeManager **)(puVar45 + -0x60) = pTVar33;
  *(MainMenuUI **)(puVar45 + -100) = pMVar41;
  *(int *)(puVar45 + -0x68) = iVar26;
  if (cRam0141e3c4 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 != (GameApp *)0x0) {
    pUVar16 = GameApp::GetUserState(pGVar15,(void *)0x0);
    cVar1 = '\0';
    if (pUVar16 != (UserState *)0x0) {
      cVar1 = pUVar16->showPromotion;
    }
    if (pUVar16 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar4 + 0x58) != (UIControl *)0x0) {
      bVar44 = UIControl::get_Visible(*(UIControl **)(iVar4 + 0x58),(void *)0x0);
      puVar32 = PTR_DAT_0127e7f0;
      if (bVar44) {
        return;
      }
      if (pUVar16->m_promotion != (Promotion *)0x0) {
        pMVar7 = *(MessageBoxUI **)(iVar4 + 0x58);
        pSVar38 = pUVar16->m_promotion->m_msg;
        iVar26 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar26 = *(int *)puVar32;
        }
        if ((pMVar7 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar7,pSVar38,*(byte *)(*(int *)(iVar26 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar26 + 0x50) + 0x20),*(void **)(puVar45 + -0x74)),
           *(int *)(iVar4 + 0x58) != 0)) {
          func_0x00e97d5c(puVar45 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar45 + -0x6c))(*(undefined4 *)(puVar45 + -0x70));
          pUVar16->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar26 = func_0x00e899f0();
  *(undefined4 *)(puVar45 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar45 + -0x7c) = puVar45 + -0x54;
  if (*(int *)(iVar26 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
