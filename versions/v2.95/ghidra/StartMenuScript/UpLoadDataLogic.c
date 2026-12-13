// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__UpLoadDataLogic (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26b6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::UpLoadDataLogic(StartMenuScript *__this,void *method)

{
  char cVar1;
  Lobby *pLVar2;
  NetworkManager *pNVar3;
  float fVar4;
  float extraout_r0;
  float extraout_r0_00;
  System_String *pSVar5;
  Res2DManager *pRVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  UIDialog *pUVar10;
  MainMenuUI *method_00;
  UIDialog *extraout_r0_01;
  int extraout_r0_02;
  float x;
  UserState *pUVar11;
  undefined **ppuVar12;
  AudioManager *pAVar13;
  UserState *pUVar14;
  UIImage *pUVar15;
  UIStateManager *pUVar16;
  UserData *__this_00;
  undefined *puVar17;
  StartMenuScript *__this_01;
  MainMenuUI *pMVar18;
  System_String *pSVar19;
  undefined4 extraout_r0_03;
  UnitUI *method_01;
  UIDialog *extraout_r0_04;
  int extraout_r0_05;
  float x_00;
  undefined4 uVar20;
  GameApp *pGVar21;
  UserState *pUVar22;
  int iVar23;
  MainMenuUI *pMVar24;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_02;
  void *method_03;
  int extraout_r1_01;
  void *method_04;
  byte bVar25;
  void *method_05;
  void *method_06;
  byte *extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  System_String *extraout_r2_02;
  void *method_07;
  UIManager *extraout_r2_03;
  UIManager *pUVar26;
  void *method_08;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_09;
  undefined4 *extraout_r2_06;
  byte bVar27;
  int extraout_r3;
  int iVar28;
  NetLoadingUI *extraout_r3_00;
  NetLoadingUI *pNVar29;
  System_String *format;
  int extraout_r3_01;
  UIDialog *pUVar30;
  undefined *puVar31;
  TimeManager *pTVar32;
  StartMenuScript *unaff_r4;
  System_String *pSVar33;
  UIDialog *pUVar34;
  MessageBoxUI *pMVar35;
  AdsUI *pAVar36;
  void *arg0;
  int unaff_r5;
  int iVar37;
  NetLoadingUI *pNVar38;
  MessageBoxUI *unaff_r6;
  undefined1 *puVar39;
  byte *pbVar40;
  byte *unaff_r7;
  UnitUI *ui;
  undefined4 unaff_r8;
  MainMenuUI *pMVar41;
  undefined4 unaff_r10;
  byte *pbVar42;
  undefined4 *method_10;
  undefined4 unaff_r11;
  byte *pbVar43;
  undefined4 uVar44;
  undefined4 unaff_lr;
  bool bVar45;
  undefined1 *puVar46;
  byte *pbVar47;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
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
  undefined8 uVar49;
  System_DateTime __this_07;
  byte abStack_cc [180];
  undefined4 uStack_18;
  
  pbVar43 = abStack_cc + 0xb8;
  pbVar42 = abStack_cc + 0xc4;
  if (cRam0141ed84 == '\0') {
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    cRam0141ed84 = '\x01';
  }
  iVar37 = 0x141ed84;
  if (__this->playerLoginData == (UserData *)0x0) {
LAB_0026f766:
    unaff_r5 = iVar37;
    unaff_lr = 0x26f76b;
    iVar37 = func_0x00e899f0();
    pMVar24 = *(MainMenuUI **)(iVar37 + 0x3c);
    if (pMVar24 == (MainMenuUI *)0x0) {
      return;
    }
  }
  else {
    iVar37 = __this->playerLoginData->saveNum;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 == (GameApp *)0x0) ||
       (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 == (UserState *)0x0))
    goto LAB_0026f766;
    iVar23 = UserState::GetSaveNum(pUVar22,(void *)0x0);
    if (iVar37 <= iVar23) {
      UpLoadData(__this,method_04);
      __this->playerLoginData = (UserData *)0x0;
      if (cRam0141ed88 == '\0') {
        uVar20 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar20;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(&uStack_18,7,__this);
      (*unaff_r4->klass)(uStack_18);
      UnityEngine.Application::LoadLevel
                ((void *)0x0,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
      return;
    }
    pMVar24 = __this->mainMenuUI;
    if (pMVar24 == (MainMenuUI *)0x0) {
      return;
    }
    __this = unaff_r4;
    pbVar42 = unaff_r7;
    pbVar43 = (byte *)register0x00000054;
  }
  *(undefined4 *)(pbVar43 + -4) = unaff_lr;
  *(byte **)(pbVar43 + -8) = pbVar42;
  *(MessageBoxUI **)(pbVar43 + -0xc) = unaff_r6;
  *(int *)(pbVar43 + -0x10) = unaff_r5;
  *(StartMenuScript **)(pbVar43 + -0x14) = __this;
  *(undefined4 *)(pbVar43 + -0x18) = unaff_r8;
  pSVar33 = (System_String *)0x141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    uVar20 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
    uVar20 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar20;
    uVar20 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar20;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = UIConstant::GetMessage((void *)0x0,0x10,(void *)0x0);
  if (pSVar5 != (System_String *)0x0) {
    pSVar33 = System.String::Replace
                        (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    __this = (StartMenuScript *)PTR_DAT_0127e7f0;
    unaff_r6 = pMVar24->msgUI;
    iVar37 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar37 = *(int *)__this;
    }
    if ((unaff_r6 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  (unaff_r6,pSVar33,*(byte *)(*(int *)(iVar37 + 0x50) + 0x2d),
                   *(byte *)(*(int *)(iVar37 + 0x50) + 5),*(void **)(pbVar43 + -0x24)),
       pMVar24->msgUI != (MessageBoxUI *)0x0)) {
      func_0x00e97d5c(pbVar43 + -0x20,0xe);
      (*(code *)**(undefined4 **)(pbVar43 + -0x1c))(*(undefined4 *)(pbVar43 + -0x20));
      return;
    }
  }
  uVar49 = func_0x00e899f0();
  pUVar34 = (UIDialog *)((ulonglong)uVar49 >> 0x20);
  iVar37 = (int)uVar49;
  pbVar43[-0xffffffff00000028] = 0x1f;
  pbVar43[-0xffffffff00000027] = 0x9a;
  pbVar43[-0xffffffff00000026] = 0x1e;
  pbVar43[-0xffffffff00000025] = 0;
  *(byte **)(pbVar43 + -0x2c) = pbVar43 + -8;
  *(MessageBoxUI **)(pbVar43 + -0x30) = unaff_r6;
  *(System_String **)(pbVar43 + -0x34) = pSVar33;
  *(StartMenuScript **)(pbVar43 + -0x38) = __this;
  *(undefined4 *)(pbVar43 + -0x3c) = unaff_r11;
  *(undefined4 *)(pbVar43 + -0x40) = unaff_r10;
  *(MainMenuUI **)(pbVar43 + -0x44) = pMVar24;
  pUVar30 = (UIDialog *)0x141e42c;
  if (cRam0141e42c == '\0') {
    uVar20 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar20;
    uVar20 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
    uVar20 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar20;
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    uVar20 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar20;
    cRam0141e42c = '\x01';
  }
  pbVar43[-0xffffffff0000005c] = 0;
  pbVar43[-0xffffffff0000005b] = 0;
  pbVar43[-0xffffffff0000005a] = 0;
  pbVar43[-0xffffffff00000059] = 0;
  *(undefined4 *)(pbVar43 + -0x58) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar43 + -0x54) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar43 + -0x50) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (*(UIPanelX **)(iVar37 + 0x48) != (UIPanelX *)0x0) {
    pUVar30 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar37 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar37 + 0x48) = 0;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar30 = pRVar6->vUI;
  }
  iVar23 = extraout_r3;
  pbVar42 = extraout_r2;
  if (pRVar6 != (Res2DManager *)0x0 && pUVar30 != (UIDialog *)0x0) {
    uVar7 = pUVar30->m_Id;
    *(UIDialog **)(pbVar43 + -0xa4) = pUVar34;
    if (uVar7 < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pMVar24 = (MainMenuUI *)(pUVar30->m_textShowRect).m_Height;
    pUVar34 = *(UIDialog **)(iVar37 + 0x3c);
    pUVar30 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pUVar30,(UIStateManager *)pUVar34,2,(void *)0x0);
    *(UIDialog **)(iVar37 + 0x48) = pUVar30;
    if (pUVar30 != (UIDialog *)0x0) {
      UIDialog::Create(pUVar30,(void *)0x0);
      *(char *)(iVar37 + 0x4c) = (char)extraout_r3;
      if (*(int *)(iVar37 + 0x48) != 0) {
        func_0x00e97d5c(pbVar43 + -0x4c,0xe);
        (*(code *)**(undefined4 **)(pbVar43 + -0x48))(*(undefined4 *)(pbVar43 + -0x4c));
        pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
        pUVar34 = *(UIDialog **)(iVar37 + 0x48);
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)pUVar30;
        }
        if (pUVar34 != (UIDialog *)0x0) {
          pUVar30 = (UIDialog *)0x0;
          bVar27 = *(byte *)(*(int *)(iVar8 + 0x50) + 0x2a);
          *(uint *)(pbVar43 + -0xb8) = (uint)*(byte *)(*(int *)(iVar8 + 0x50) + 0x2b);
          pbVar43[-0xffffffff000000b4] = 0;
          pbVar43[-0xffffffff000000b3] = 0;
          pbVar43[-0xffffffff000000b2] = 0;
          pbVar43[-0xffffffff000000b1] = 0;
          UIDialog::AddBGFrame
                    (pUVar34,(UnitUI *)pMVar24,0,bVar27,pbVar43[-0xb8],*(void **)(pbVar43 + -0xb4));
          if (pMVar24 != (MainMenuUI *)0x0) {
            pUVar34 = *(UIDialog **)(iVar37 + 0x48);
            pbVar43[-0xffffffff000000b8] = 3;
            pbVar43[-0xffffffff000000b7] = 0;
            pbVar43[-0xffffffff000000b6] = 0;
            pbVar43[-0xffffffff000000b5] = 0;
            pbVar43[-0xffffffff000000b4] = 0;
            pbVar43[-0xffffffff000000b3] = 0;
            pbVar43[-0xffffffff000000b2] = 0;
            pbVar43[-0xffffffff000000b1] = 0;
            UVar48 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(pbVar43 + -0x6c),(int)pMVar24,0,0,
                                *(void **)(pbVar43 + -0xb8));
            if (pUVar34 != (UIDialog *)0x0) {
              *(undefined4 *)(pbVar43 + -0xb8) = *(undefined4 *)(pbVar43 + -0x60);
              *(MainMenuUI **)(pbVar43 + -0xb4) = pMVar24;
              pbVar43[-0xffffffff000000b0] = 1;
              pbVar43[-0xffffffff000000af] = 0;
              pbVar43[-0xffffffff000000ae] = 0;
              pbVar43[-0xffffffff000000ad] = 0;
              *(byte **)(pbVar43 + -0xac) = extraout_r2;
              pbVar43[-0xffffffff000000a8] = 0;
              pbVar43[-0xffffffff000000a7] = 0;
              pbVar43[-0xffffffff000000a6] = 0;
              pbVar43[-0xffffffff000000a5] = 0;
              UIDialog::AddBGImage
                        (pUVar34,UVar48,*(UnitUI **)(pbVar43 + -0x6c),*(int *)(pbVar43 + -0x68),
                         (byte)*(undefined4 *)(pbVar43 + -100),*(void **)(pbVar43 + -0xb8));
              pbVar42 = PTR_DAT_0127ca38;
              pUVar30 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(pUVar30);
              iVar23 = func_0x00e860a0(pUVar30,2);
              if (iVar23 != 0) {
                if (*(uint *)(iVar23 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar23 + 0x11) = 5;
                pUVar30 = *(UIDialog **)pbVar42;
                func_0x00e87108(pUVar30);
                pUVar34 = (UIDialog *)func_0x00e860a0(pUVar30,2);
                if (pUVar34 != (UIDialog *)0x0) {
                  pvVar9 = (void *)pUVar34->m_Id;
                  if (pvVar9 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar9 = (void *)pUVar34->m_Id;
                  }
                  *(undefined1 *)&(pUVar34->m_Rect).m_XMin = 2;
                  if (pvVar9 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(byte **)(pbVar43 + -0xa0) = pbVar42;
                  *(undefined1 *)((int)&(pUVar34->m_Rect).m_XMin + 1) = 6;
                  pUVar10 = *(UIDialog **)(iVar37 + 0x48);
                  if (pUVar10 != (UIDialog *)0x0) {
                    pbVar42 = (byte *)0x0;
                    pUVar30 = (UIDialog *)0x3;
                    pbVar43[-0xffffffff000000b8] = 3;
                    pbVar43[-0xffffffff000000b7] = 0;
                    pbVar43[-0xffffffff000000b6] = 0;
                    pbVar43[-0xffffffff000000b5] = 0;
                    *(int *)(pbVar43 + -0xb4) = iVar23;
                    pbVar43[-0xffffffff000000b0] = 0;
                    pbVar43[-0xffffffff000000af] = 0;
                    pbVar43[-0xffffffff000000ae] = 0;
                    pbVar43[-0xffffffff000000ad] = 0;
                    UIDialog::AddButton(pUVar10,0,0,(UnitUI *)pMVar24,*(int *)(pbVar43 + -0xb8),
                                        *(void **)(pbVar43 + -0xb4),*(void **)(pbVar43 + -0xb0));
                    pUVar10 = *(UIDialog **)(iVar37 + 0x48);
                    if (pUVar10 != (UIDialog *)0x0) {
                      pbVar43[-0xffffffff000000b8] = 3;
                      pbVar43[-0xffffffff000000b7] = 0;
                      pbVar43[-0xffffffff000000b6] = 0;
                      pbVar43[-0xffffffff000000b5] = 0;
                      *(UIDialog **)(pbVar43 + -0xb4) = pUVar34;
                      pbVar43[-0xffffffff000000b0] = 0;
                      pbVar43[-0xffffffff000000af] = 0;
                      pbVar43[-0xffffffff000000ae] = 0;
                      pbVar43[-0xffffffff000000ad] = 0;
                      UIDialog::AddButton(pUVar10,0,1,(UnitUI *)pMVar24,*(int *)(pbVar43 + -0xb8),
                                          *(void **)(pbVar43 + -0xb4),*(void **)(pbVar43 + -0xb0));
                      pUVar10 = *(UIDialog **)(iVar37 + 0x48);
                      pbVar43[-0xffffffff000000b8] = 5;
                      pbVar43[-0xffffffff000000b7] = 0;
                      pbVar43[-0xffffffff000000b6] = 0;
                      pbVar43[-0xffffffff000000b5] = 0;
                      pbVar43[-0xffffffff000000b4] = 0;
                      pbVar43[-0xffffffff000000b3] = 0;
                      pbVar43[-0xffffffff000000b2] = 0;
                      pbVar43[-0xffffffff000000b1] = 0;
                      UVar48 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)(pbVar43 + -0x7c),(int)pMVar24,0,0,
                                          *(void **)(pbVar43 + -0xb8));
                      pUVar30 = (UIDialog *)0x0;
                      if (pUVar10 != (UIDialog *)0x0) {
                        *(undefined4 *)(pbVar43 + -0xb8) = *(undefined4 *)(pbVar43 + -0x74);
                        *(undefined4 *)(pbVar43 + -0xb4) = *(undefined4 *)(pbVar43 + -0x70);
                        pbVar43[-0xffffffff000000b0] = 0;
                        pbVar43[-0xffffffff000000af] = 0;
                        pbVar43[-0xffffffff000000ae] = 0;
                        pbVar43[-0xffffffff000000ad] = 0;
                        UIDialog::SetButtonPosition(pUVar10,0,UVar48,*(void **)(pbVar43 + -0x7c));
                        pUVar34 = *(UIDialog **)(pbVar43 + -0xa0);
                        pUVar30 = pUVar34->klass;
                        func_0x00e87108(pUVar30);
                        iVar23 = func_0x00e860a0(pUVar30,2);
                        if (iVar23 != 0) {
                          uVar7 = *(uint *)(iVar23 + 0xc);
                          if (uVar7 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar7 = *(uint *)(iVar23 + 0xc);
                          }
                          *(undefined1 *)(iVar23 + 0x10) = 1;
                          if (uVar7 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)(iVar23 + 0x11) = 3;
                          pUVar30 = pUVar34->klass;
                          func_0x00e87108(pUVar30);
                          pUVar34 = (UIDialog *)func_0x00e860a0(pUVar30,2);
                          if (pUVar34 != (UIDialog *)0x0) {
                            pvVar9 = (void *)pUVar34->m_Id;
                            if (pvVar9 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar9 = (void *)pUVar34->m_Id;
                            }
                            *(undefined1 *)&(pUVar34->m_Rect).m_XMin = 2;
                            if (pvVar9 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(pUVar34->m_Rect).m_XMin + 1) = 4;
                            pUVar10 = *(UIDialog **)(iVar37 + 0x48);
                            if (pUVar10 != (UIDialog *)0x0) {
                              pbVar42 = (byte *)0x0;
                              pUVar30 = (UIDialog *)0x3;
                              pbVar43[-0xffffffff000000b8] = 3;
                              pbVar43[-0xffffffff000000b7] = 0;
                              pbVar43[-0xffffffff000000b6] = 0;
                              pbVar43[-0xffffffff000000b5] = 0;
                              *(int *)(pbVar43 + -0xb4) = iVar23;
                              pbVar43[-0xffffffff000000b0] = 0;
                              pbVar43[-0xffffffff000000af] = 0;
                              pbVar43[-0xffffffff000000ae] = 0;
                              pbVar43[-0xffffffff000000ad] = 0;
                              UIDialog::AddButton(pUVar10,1,0,(UnitUI *)pMVar24,
                                                  *(int *)(pbVar43 + -0xb8),
                                                  *(void **)(pbVar43 + -0xb4),
                                                  *(void **)(pbVar43 + -0xb0));
                              pUVar10 = *(UIDialog **)(iVar37 + 0x48);
                              if (pUVar10 != (UIDialog *)0x0) {
                                pbVar43[-0xffffffff000000b8] = 3;
                                pbVar43[-0xffffffff000000b7] = 0;
                                pbVar43[-0xffffffff000000b6] = 0;
                                pbVar43[-0xffffffff000000b5] = 0;
                                *(UIDialog **)(pbVar43 + -0xb4) = pUVar34;
                                pbVar43[-0xffffffff000000b0] = 0;
                                pbVar43[-0xffffffff000000af] = 0;
                                pbVar43[-0xffffffff000000ae] = 0;
                                pbVar43[-0xffffffff000000ad] = 0;
                                UIDialog::AddButton(pUVar10,1,1,(UnitUI *)pMVar24,
                                                    *(int *)(pbVar43 + -0xb8),
                                                    *(void **)(pbVar43 + -0xb4),
                                                    *(void **)(pbVar43 + -0xb0));
                                pUVar10 = *(UIDialog **)(iVar37 + 0x48);
                                pbVar43[-0xffffffff000000b8] = 6;
                                pbVar43[-0xffffffff000000b7] = 0;
                                pbVar43[-0xffffffff000000b6] = 0;
                                pbVar43[-0xffffffff000000b5] = 0;
                                pbVar43[-0xffffffff000000b4] = 0;
                                pbVar43[-0xffffffff000000b3] = 0;
                                pbVar43[-0xffffffff000000b2] = 0;
                                pbVar43[-0xffffffff000000b1] = 0;
                                UVar48 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(pbVar43 + -0x8c),(int)pMVar24,0,0,
                                                    *(void **)(pbVar43 + -0xb8));
                                pUVar30 = (UIDialog *)0x0;
                                if (pUVar10 != (UIDialog *)0x0) {
                                  *(undefined4 *)(pbVar43 + -0xb8) =
                                       *(undefined4 *)(pbVar43 + -0x84);
                                  *(undefined4 *)(pbVar43 + -0xb4) =
                                       *(undefined4 *)(pbVar43 + -0x80);
                                  pbVar43[-0xffffffff000000b0] = 0;
                                  pbVar43[-0xffffffff000000af] = 0;
                                  pbVar43[-0xffffffff000000ae] = 0;
                                  pbVar43[-0xffffffff000000ad] = 0;
                                  UIDialog::SetButtonPosition
                                            (pUVar10,1,UVar48,*(void **)(pbVar43 + -0x8c));
                                  pbVar43[-0xffffffff000000b8] = 4;
                                  pbVar43[-0xffffffff000000b7] = 0;
                                  pbVar43[-0xffffffff000000b6] = 0;
                                  pbVar43[-0xffffffff000000b5] = 0;
                                  pbVar43[-0xffffffff000000b4] = 0;
                                  pbVar43[-0xffffffff000000b3] = 0;
                                  pbVar43[-0xffffffff000000b2] = 0;
                                  pbVar43[-0xffffffff000000b1] = 0;
                                  UVar48 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(pbVar43 + -0x9c),(int)pMVar24,0,0,
                                                      *(void **)(pbVar43 + -0xb8));
                                  pbVar42 = pbVar43 + -0x5c;
                                  *(void **)pbVar42 = ((UnitUI *)(pbVar43 + -0x9c))->klass;
                                  *(undefined4 *)(pbVar43 + -0x58) =
                                       *(undefined4 *)(pbVar43 + -0x98);
                                  *(undefined4 *)(pbVar43 + -0x54) =
                                       *(undefined4 *)(pbVar43 + -0x94);
                                  *(undefined4 *)(pbVar43 + -0x50) =
                                       *(undefined4 *)(pbVar43 + -0x90);
                                  pUVar10 = *(UIDialog **)(iVar37 + 0x48);
                                  UVar48.m_XMin = UnityEngine.Rect::get_x(UVar48,pbVar42);
                                  UVar48.m_YMin = (float)extraout_var._0_4_;
                                  UVar48.m_Width = (float)extraout_var._4_4_;
                                  UVar48.m_Height = (float)extraout_var._8_4_;
                                  __this_02.m_XMin = UnityEngine.Rect::get_y(UVar48,pbVar42);
                                  __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_02.m_Width = (float)extraout_var_00._4_4_;
                                  __this_02.m_Height = (float)extraout_var_00._8_4_;
                                  __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,pbVar42);
                                  __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_03.m_Width = (float)extraout_var_01._4_4_;
                                  __this_03.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_03,pbVar42);
                                  pUVar34 = (UIDialog *)0x0;
                                  pUVar30 = extraout_r0_01;
                                  iVar23 = extraout_r0_02;
                                  pMVar24 = method_00;
                                  if (pUVar10 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    pbVar43[-0xffffffff000000b4] = 0;
                                    pbVar43[-0xffffffff000000b3] = 0;
                                    pbVar43[-0xffffffff000000b2] = 0;
                                    pbVar43[-0xffffffff000000b1] = 0;
                                    *(float *)(pbVar43 + -0xb8) = x;
                                    UIDialog::SetTextShowRect
                                              (pUVar10,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    pUVar30 = (UIDialog *)PTR_DAT_0127ccd8;
                                    pUVar34 = *(UIDialog **)(iVar37 + 0x48);
                                    iVar8 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar8 = *(int *)pUVar30;
                                    }
                                    if (pUVar34 != (UIDialog *)0x0) {
                                      iVar8 = *(int *)(iVar8 + 0x50);
                                      pUVar30 = (UIDialog *)0x0;
                                      iVar28 = *(int *)(iVar8 + 0x154);
                                      iVar23 = *(int *)(iVar8 + 0x15c);
                                      uVar20 = *(undefined4 *)(iVar8 + 0x160);
                                      pSVar33 = *(System_String **)PTR_DAT_0127d408;
                                      *(undefined4 *)(pbVar43 + -0xb8) =
                                           *(undefined4 *)(iVar8 + 0x158);
                                      *(int *)(pbVar43 + -0xb4) = iVar23;
                                      *(undefined4 *)(pbVar43 + -0xb0) = uVar20;
                                      pbVar43[-0xffffffff000000ac] = 0;
                                      pbVar43[-0xffffffff000000ab] = 0;
                                      pbVar43[-0xffffffff000000aa] = 0;
                                      pbVar43[-0xffffffff000000a9] = 0;
                                      pbVar43[-0xffffffff000000a8] = 0;
                                      pbVar43[-0xffffffff000000a7] = 0;
                                      pbVar43[-0xffffffff000000a6] = 0;
                                      pbVar43[-0xffffffff000000a5] = 0;
                                      UIDialog::SetText(pUVar34,pSVar33,
                                                        *(System_String **)(pbVar43 + -0xa4),color,
                                                        iVar28,*(void **)(pbVar43 + -0xb8));
                                      if (*(UIDialog **)(iVar37 + 0x48) != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(*(UIDialog **)(iVar37 + 0x48),false,
                                                           (void *)0x0);
                                        uVar20 = *(undefined4 *)(iVar37 + 0x48);
                                        func_0x00e97d5c(pbVar43 + -0x4c,0xf,iVar37);
                                        (*(code *)**(undefined4 **)(pbVar43 + -0x48))
                                                  (*(undefined4 *)(pbVar43 + -0x4c),uVar20);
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
  uVar49 = func_0x00e899f0();
  pSVar33 = (System_String *)((ulonglong)uVar49 >> 0x20);
  iVar8 = (int)uVar49;
  pbVar43[-0xffffffff000000bc] = 0x87;
  pbVar43[-0xffffffff000000bb] = 0x9e;
  pbVar43[-0xffffffff000000ba] = 0x1e;
  pbVar43[-0xffffffff000000b9] = 0;
  *(byte **)(pbVar43 + -0xc0) = pbVar43 + -0x2c;
  *(int *)(pbVar43 + -0xc4) = iVar23;
  *(UIDialog **)(pbVar43 + -200) = pUVar34;
  *(UIDialog **)(pbVar43 + -0xcc) = pUVar30;
  pbVar40 = pbVar43 + -0xc0;
  *(int *)(pbVar43 + -0xd0) = iVar37;
  *(MainMenuUI **)(pbVar43 + -0xd4) = pMVar24;
  pbVar47 = pbVar43 + -0xe0;
  pMVar35 = (MessageBoxUI *)0x141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    uVar20 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
    uVar20 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar20;
    uVar20 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar20;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = UIConstant::GetMessage((void *)0x0,(int)pSVar33,(void *)0x0);
  if (pSVar5 != (System_String *)0x0) {
    pSVar33 = System.String::Replace
                        (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                         *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
    pMVar35 = *(MessageBoxUI **)(iVar8 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pMVar35 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar35,pSVar33,*(byte *)(*(int *)(*(int *)pUVar30 + 0x50) + 0x2e),
                   (byte)extraout_r2_00,*(void **)(pbVar43 + -0xe0)), *(int *)(iVar8 + 0x58) != 0))
    {
      func_0x00e97d5c(pbVar43 + -0xdc,0xe);
      (*(code *)**(undefined4 **)(pbVar43 + -0xd8))(*(undefined4 *)(pbVar43 + -0xdc));
      if (*(int *)(iVar8 + 0x5c) != 0) {
        func_0x00e97d5c(pbVar43 + -0xdc,0xd);
        (*(code *)**(undefined4 **)(pbVar43 + -0xd8))(*(undefined4 *)(pbVar43 + -0xdc));
        return;
      }
    }
  }
  uVar44 = 0x1e9fc7;
  uVar49 = func_0x00e899f0();
  uVar7 = extraout_r2_01;
  uVar20 = extraout_r2_00;
  while( true ) {
    pSVar5 = (System_String *)((ulonglong)uVar49 >> 0x20);
    iVar37 = (int)uVar49;
    *(undefined4 *)(pbVar47 + -4) = uVar44;
    *(byte **)(pbVar47 + -8) = pbVar40;
    *(System_String **)(pbVar47 + -0xc) = pSVar33;
    *(MessageBoxUI **)(pbVar47 + -0x10) = pMVar35;
    *(UIDialog **)(pbVar47 + -0x14) = pUVar30;
    *(int *)(pbVar47 + -0x18) = iVar8;
    *(undefined4 *)(pbVar47 + -0x1c) = uVar20;
    pMVar35 = (MessageBoxUI *)0x141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar20 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
      uVar20 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
      uVar20 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar20;
      uVar20 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar20;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar33 = UIConstant::GetMessage((void *)0x0,(int)pSVar5,(void *)0x0);
    if (pSVar33 != (System_String *)0x0) {
      pSVar5 = System.String::Replace
                         (pSVar33,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
      pMVar35 = *(MessageBoxUI **)(iVar37 + 0x58);
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pMVar35 != (MessageBoxUI *)0x0) &&
         (MessageBoxUI::CreateQuery
                    (pMVar35,pSVar5,*(byte *)(*(int *)(*(int *)pUVar30 + 0x50) + 0x2c),(byte)uVar7,
                     *(void **)(pbVar47 + -0x28)), *(int *)(iVar37 + 0x58) != 0)) {
        func_0x00e97d5c(pbVar47 + -0x24,0xe);
        (*(code *)**(undefined4 **)(pbVar47 + -0x20))(*(undefined4 *)(pbVar47 + -0x24));
        return;
      }
    }
    iVar23 = func_0x00e899f0();
    *(undefined4 *)(pbVar47 + -0x2c) = 0x1ea0f1;
    *(byte **)(pbVar47 + -0x30) = pbVar47 + -8;
    if (*(int *)(iVar23 + 0x60) != 0) {
      func_0x00e97d5c(pbVar47 + -0x38,0xe);
      (*(code *)**(undefined4 **)(pbVar47 + -0x34))(*(undefined4 *)(pbVar47 + -0x38));
      return;
    }
    uVar49 = func_0x00e899f0();
    pUVar22 = (UserState *)((ulonglong)uVar49 >> 0x20);
    pMVar24 = (MainMenuUI *)uVar49;
    *(undefined4 *)(pbVar47 + -0x3c) = 0x1ea113;
    *(byte **)(pbVar47 + -0x40) = pbVar47 + -0x30;
    *(System_String **)(pbVar47 + -0x44) = pSVar5;
    *(MessageBoxUI **)(pbVar47 + -0x48) = pMVar35;
    *(UIDialog **)(pbVar47 + -0x4c) = pUVar30;
    puVar39 = pbVar47 + -0x40;
    *(int *)(pbVar47 + -0x50) = iVar37;
    *(uint *)(pbVar47 + -0x54) = uVar7;
    *(undefined8 *)(pbVar47 + -0x5c) = unaff_d8;
    puVar46 = pbVar47 + -0x6c;
    puVar31 = (undefined *)0x141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar20 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar20;
      uVar20 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
      uVar20 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
      uVar20 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar20;
      uVar20 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
      uVar20 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar20;
      uVar20 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar20;
      uVar20 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar20;
      uVar20 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar20;
      uVar20 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar20;
      uVar20 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar20;
      uVar20 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar20;
      uVar20 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar20;
      cRam0141e3e0 = '\x01';
    }
    pUVar14 = (UserState *)PTR_DAT_0127e7f0;
    pNVar38 = (NetLoadingUI *)PTR_DAT_0127cb14;
    pSVar33 = extraout_r2_02;
    if (pUVar22 == (UserState *)pMVar24->soloBtn) {
      pNVar38 = extraout_r3_00;
      if (pMVar24->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(pbVar47 + -100,7);
        (*(code *)**(undefined4 **)(pbVar47 + -0x60))(*(undefined4 *)(pbVar47 + -100));
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar22 = (UserState *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar31 = (undefined *)0x0;
        if (pAVar13 != (AudioManager *)0x0) {
          AudioManager::PlaySound
                    (pAVar13,(System_String *)**(undefined4 **)(*(int *)pUVar22 + 0x50),(void *)0x0)
          ;
          puVar31 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar21 != (GameApp *)0x0) {
            pNVar3 = GameApp::GetNetworkManager(pGVar21,(void *)0x0);
            if (pNVar3 != (NetworkManager *)0x0) {
              if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar21 == (GameApp *)0x0) goto LAB_001eb084;
              GameApp::DestoryNetWork(pGVar21,(void *)0x0);
            }
            if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar21 != (GameApp *)0x0) &&
               (pUVar14 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar14 != (UserState *)0x0))
            {
              bVar45 = UserState::GetFirstLunchApp(pUVar14,(void *)0x0);
              if (bVar45) {
                ppuVar12 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar12 = &PTR_DAT_0127f040;
              }
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)*ppuVar12,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pUVar22 == (UserState *)pMVar24->coopBtn) break;
    pUVar11 = (UserState *)pMVar24->guardBtn;
    bVar45 = pUVar22 == pUVar11;
    if (!bVar45) {
      pUVar11 = (UserState *)pMVar24->vsBtn;
    }
    if (bVar45 || pUVar22 == pUVar11) {
      return;
    }
    if (pUVar22 == (UserState *)pMVar24->navigationMenu) {
      switch(extraout_r2_02) {
      case (System_String *)0x0:
        pUVar16 = pMVar24->stateMgr;
        pUVar26 = (UIManager *)0x0;
        if (pUVar16 != (UIStateManager *)0x0) {
          pUVar26 = pUVar16->m_UIManager;
        }
        pNVar38 = extraout_r3_00;
        if (pUVar16 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
          bVar45 = false;
code_r0x001ea8d0:
          UIManager::SetEnable(pUVar26,bVar45,(void *)0x0);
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
        pUVar16 = pMVar24->stateMgr;
        pUVar26 = (UIManager *)0x0;
        if (pUVar16 != (UIStateManager *)0x0) {
          pUVar26 = pUVar16->m_UIManager;
        }
        pNVar38 = extraout_r3_00;
        if (pUVar16 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
          bVar45 = true;
          goto code_r0x001ea8d0;
        }
        break;
      case (System_String *)0x2:
code_r0x001ea8e8:
        pUVar16 = pMVar24->stateMgr;
        pNVar38 = extraout_r3_00;
        if (pUVar16 != (UIStateManager *)0x0) {
LAB_001ea8f2:
          *(undefined4 *)(pbVar47 + -0x6c) = 0;
          *(undefined4 *)(pbVar47 + -0x68) = 0;
          iVar37 = 4;
LAB_001ea936:
          UIStateManager::FrGoToPhase
                    (pUVar16,iVar37,false,false,(bool)pbVar47[-0x6c],*(void **)(pbVar47 + -0x68));
LAB_001ea468:
          return;
        }
        break;
      case (System_String *)0x3:
code_r0x001ea8fc:
        pUVar16 = pMVar24->stateMgr;
        pNVar38 = extraout_r3_00;
        if (pUVar16 != (UIStateManager *)0x0) {
          *(undefined4 *)(pbVar47 + -0x6c) = 0;
          *(undefined4 *)(pbVar47 + -0x68) = 0;
          iVar37 = 3;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x4:
code_r0x001ea910:
        pUVar16 = pMVar24->stateMgr;
        pNVar38 = extraout_r3_00;
        if (pUVar16 != (UIStateManager *)0x0) {
          *(undefined4 *)(pbVar47 + -0x6c) = 0;
          *(undefined4 *)(pbVar47 + -0x68) = 0;
          iVar37 = 8;
          goto LAB_001ea936;
        }
        break;
      case (System_String *)0x5:
code_r0x001ea924:
        pUVar16 = pMVar24->stateMgr;
        pNVar38 = extraout_r3_00;
        if (pUVar16 != (UIStateManager *)0x0) {
          *(undefined4 *)(pbVar47 + -0x6c) = 0;
          *(undefined4 *)(pbVar47 + -0x68) = 0;
          iVar37 = 0xb;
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
      uVar20 = 0x1eb095;
      pMVar18 = (MainMenuUI *)func_0x00e899f0();
      pMVar41 = pMVar24;
      goto code_r0x001eb094;
    }
    pUVar11 = (UserState *)pMVar24->msgUI;
    if (pUVar22 != pUVar11) {
      if (pUVar22 == (UserState *)pMVar24->netLoadingUI) {
        if (extraout_r2_02 == (System_String *)0x0) {
          pMVar24->logining = false;
          return;
        }
        return;
      }
      if (pUVar22 == (UserState *)pMVar24->giftUI) {
        if (extraout_r2_02 != (System_String *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar14 = pUVar22;
        pNVar38 = extraout_r3_00;
        if (pGVar21 == (GameApp *)0x0) {
LAB_001eb080:
          func_0x00e899f0();
          pUVar22 = pUVar14;
          goto LAB_001eb084;
        }
        pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0);
        puVar31 = PTR_DAT_0127ccd8;
        iVar37 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar37 = *(int *)puVar31;
        }
        pNVar38 = *(NetLoadingUI **)(*(int *)(iVar37 + 0x50) + 0x30);
        if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb084;
        uVar49 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        puVar31 = (undefined *)uVar49;
        if ((undefined *)pNVar38->m_Id <= puVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pUVar22 == (UserState *)0x0) goto LAB_001eb084;
        pvVar9 = (void *)(&(pNVar38->m_Rect).m_XMin)[(int)puVar31];
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pUVar22,(int)pvVar9,(void *)0x0);
        }
        else {
          UserState::AddCash(pUVar22,(int)pvVar9,(void *)0x0);
        }
        puVar17 = puVar31 + 1;
        UserState::SetTimeSpan
                  (pUVar22,(char)puVar17 +
                           ((char)((ulonglong)((longlong)(int)puVar17 * 0x66666667) >> 0x21) -
                           (char)((int)puVar17 >> 0x1f)) * -5,(void *)0x0);
        __this_01 = (StartMenuScript *)pMVar24->stateMgr;
        if (__this_01 == (StartMenuScript *)0x0) goto LAB_001eb084;
        pNVar38 = (NetLoadingUI *)(uint)*(byte *)((int)__this_01->klass + 0xa8);
        pNVar29 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((pNVar38 < pNVar29) ||
            (*(int *)(*(int *)((int)__this_01->klass + 0x58) + (int)pNVar29 * 4 + -4) !=
             *(int *)PTR_DAT_0127eee4)) || (__this_01 == (StartMenuScript *)0x0)) goto LAB_001eb084;
        UpLoadDataLogic(__this_01,(void *)0x0);
        if (pMVar24->giftUI != (UIGift *)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pUVar22 == (UserState *)pMVar24->facebookImg) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          bVar45 = GameApp::IsConnectedToInternet(pGVar21,(void *)0x0);
          puVar31 = PTR_DAT_0127ccd8;
          if (!bVar45) {
            return;
          }
          iVar37 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar37 = *(int *)puVar31;
          }
          UnityEngine.Application::OpenURL
                    ((void *)0x0,*(System_String **)(*(int *)(iVar37 + 0x50) + 0x50),(void *)0x0);
          if (((*(byte *)(*(int *)pNVar38 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pNVar38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar21 != (GameApp *)0x0) &&
             (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 != (UserState *)0x0)) {
            bVar45 = UserState::GetFacebook(pUVar22,(void *)0x0);
            if (bVar45) {
              return;
            }
            UserState::AddMithril(pUVar22,3,(void *)0x0);
            UserState::SetFacebook(pUVar22,true,(void *)0x0);
            if (((*(byte *)(*(int *)pNVar38 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pNVar38 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar21 != (GameApp *)0x0) {
              GameApp::Save(pGVar21,(void *)0x0);
              if (pMVar24->facebookImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)pMVar24->facebookImg,false,(void *)0x0);
                pUVar15 = pMVar24->facebookImg;
                if (pUVar15 != (UIImage *)0x0) {
UIControl_set_Enable:
                  pUVar15->m_Enable = false;
                  return;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pUVar22 != (UserState *)pMVar24->twitterImg) {
        if (pUVar22 != (UserState *)pMVar24->freeGotMithrilImg) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)(pbVar47 + -0x3c) = *(undefined4 *)(pbVar47 + -0x3c);
          *(undefined4 *)(pbVar47 + -0x40) = *(undefined4 *)(pbVar47 + -0x40);
          *(undefined4 *)(pbVar47 + -0x44) = *(undefined4 *)(pbVar47 + -0x48);
          *(undefined4 *)(pbVar47 + -0x48) = *(undefined4 *)(pbVar47 + -0x4c);
          if (cRam0142467c == '\x01') {
            iVar37 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar37 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar37;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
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
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pNVar38 = extraout_r3_00;
        if (pGVar21 != (GameApp *)0x0) {
          bVar45 = GameApp::IsConnectedToInternet(pGVar21,(void *)0x0);
          if (bVar45) {
            pNVar38 = (NetLoadingUI *)pMVar24->stateMgr;
            pUVar22 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor((AdsUI *)pUVar22,(UIStateManager *)pNVar38,method_07);
            pMVar24->adsui = (AdsUI *)pUVar22;
            if (pUVar22 != (UserState *)0x0) {
              AdsUI::Create((AdsUI *)pUVar22,method_02);
              pUVar16 = pMVar24->stateMgr;
              pUVar26 = extraout_r2_03;
              if (pUVar16 != (UIStateManager *)0x0) {
                pUVar26 = pUVar16->m_UIPopupManager;
              }
              if (pUVar16 != (UIStateManager *)0x0 && pUVar26 != (UIManager *)0x0) {
                pAVar36 = pMVar24->adsui;
                func_0x00e97d5c(pbVar47 + -100,6);
                (*(code *)**(undefined4 **)(pbVar47 + -0x60))
                          (*(undefined4 *)(pbVar47 + -100),pAVar36);
                if (pMVar24->adsui == (AdsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar20 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar5 = UIConstant::GetMessage((void *)0x0,0x28,(void *)0x0);
            if (pSVar5 != (System_String *)0x0) {
              pUVar22 = (UserState *)
                        System.String::Replace
                                  (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                                   *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              puVar31 = PTR_DAT_0127e7f0;
              pNVar38 = (NetLoadingUI *)pMVar24->msgUI;
              iVar37 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar37 = *(int *)puVar31;
              }
              if (pNVar38 != (NetLoadingUI *)0x0) {
                MessageBoxUI::CreateConfirm
                          ((MessageBoxUI *)pNVar38,(System_String *)pUVar22,
                           *(byte *)(*(int *)(iVar37 + 0x50) + 0x2c),
                           *(byte *)(*(int *)(iVar37 + 0x50) + 0x18),*(void **)(pbVar47 + -0x6c));
                if (pMVar24->msgUI == (MessageBoxUI *)0x0) {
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
      pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar21 == (GameApp *)0x0) goto LAB_001eb084;
      bVar45 = GameApp::IsConnectedToInternet(pGVar21,(void *)0x0);
      puVar31 = PTR_DAT_0127ccd8;
      if (!bVar45) {
        return;
      }
      iVar37 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar37 = *(int *)puVar31;
      }
      UnityEngine.Application::OpenURL
                ((void *)0x0,*(System_String **)(*(int *)(iVar37 + 0x50) + 0x54),(void *)0x0);
      if (((*(byte *)(*(int *)pNVar38 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar38 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar21 == (GameApp *)0x0) ||
         (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 == (UserState *)0x0))
      goto LAB_001eb084;
      bVar45 = UserState::GetTwitter(pUVar22,(void *)0x0);
      if (bVar45) {
        return;
      }
      UserState::AddMithril(pUVar22,3,(void *)0x0);
      UserState::SetTwitter(pUVar22,true,(void *)0x0);
      if (((*(byte *)(*(int *)pNVar38 + 0xad) & 1) != 0) && (*(int *)(*(int *)pNVar38 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar21 == (GameApp *)0x0) goto LAB_001eb084;
      GameApp::Save(pGVar21,(void *)0x0);
      if (pMVar24->twitterImg == (UIImage *)0x0) goto LAB_001eb084;
      UIControl::set_Visible((UIControl *)pMVar24->twitterImg,false,(void *)0x0);
      pUVar15 = pMVar24->twitterImg;
      if (pUVar15 != (UIImage *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pNVar38 = extraout_r3_00;
    if (pUVar11 == (UserState *)0x0) goto LAB_001eb084;
    pNVar38 = (NetLoadingUI *)(uint)*(byte *)&pUVar11->stageState;
    iVar37 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar37 = *(int *)pUVar14;
    }
    iVar23 = *(int *)(iVar37 + 0x50);
    if (pNVar38 != (NetLoadingUI *)(uint)*(byte *)(iVar23 + 5)) {
      if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar37 = *(int *)pUVar14;
        iVar23 = *(int *)(iVar37 + 0x50);
      }
      if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)(iVar23 + 0x11)) {
        pUVar14 = (UserState *)pMVar24->stateMgr;
        if (pUVar14 == (UserState *)0x0) {
LAB_001eaa40:
          pUVar22 = (UserState *)0x0;
        }
        else {
          pNVar38 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar14->klass + 0xa8);
          pNVar29 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          pUVar22 = (UserState *)0x0;
          if ((pNVar29 <= pNVar38) &&
             (*(int *)(*(int *)((int)pUVar14->klass + 0x58) + (int)pNVar29 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            pUVar22 = pUVar14;
          }
        }
        if (extraout_r2_02 == (System_String *)0xa) {
          if (pUVar22 != (UserState *)0x0) {
            __this_00 = GetUserData((StartMenuScript *)pUVar22,(void *)0x0);
            if (__this_00 == (UserData *)0x0) goto LAB_001eaa9a;
            UserData::ResetUserData(__this_00,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar21 != (GameApp *)0x0) {
              GameApp::Save(pGVar21,(void *)0x0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pUVar22 != (UserState *)0x0) {
LAB_001eaa9a:
            ClearUserData((StartMenuScript *)pUVar22,(void *)0x0);
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar37 = *(int *)pUVar14;
        iVar23 = *(int *)(iVar37 + 0x50);
      }
      if (pNVar38 != (NetLoadingUI *)(uint)*(byte *)(iVar23 + 0x10)) {
        if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar37 = *(int *)pUVar14;
          iVar23 = *(int *)(iVar37 + 0x50);
        }
        pUVar22 = pUVar14;
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)(iVar23 + 0x12)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(pbVar47 + -100,0xd);
              (*(code *)**(undefined4 **)(pbVar47 + -0x60))(*(undefined4 *)(pbVar47 + -100));
              iVar37 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
              pvVar9 = extraout_r1;
              if ((iVar37 != 8) ||
                 (bVar45 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0)
                 , pvVar9 = extraout_r1_00, bVar45)) {
                MainMenuUI::LoginAsUser(pMVar24,pvVar9);
                return;
              }
              pMVar24->logining = true;
              iVar37 = *(int *)pUVar14;
              pNVar38 = pMVar24->netLoadingUI;
              if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar37 = *(int *)pUVar14;
              }
              if (pNVar38 != (NetLoadingUI *)0x0) {
                NetLoadingUI::SetMessage
                          (pNVar38,0x12,*(byte *)(*(int *)(iVar37 + 0x50) + 0x2e),
                           *(byte *)(*(int *)(iVar37 + 0x50) + 0x14),*(void **)(pbVar47 + -0x6c));
                if (pMVar24->netLoadingUI != (NetLoadingUI *)0x0) {
                  NetLoadingUI::Show(pMVar24->netLoadingUI,6,method_08);
                  return;
                }
              }
            }
          }
          else {
            if (extraout_r2_02 != (System_String *)0x9) {
              return;
            }
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(pbVar47 + -100,0xd);
              (*(code *)**(undefined4 **)(pbVar47 + -0x60))(*(undefined4 *)(pbVar47 + -100));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar5 = UIConstant::GetMessage((void *)0x0,0x1e,(void *)0x0);
              if (pSVar5 != (System_String *)0x0) {
                pSVar33 = System.String::Replace
                                    (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                                     *(System_String **)PTR_DAT_0127c910,(void *)0x0);
                iVar37 = *(int *)pUVar14;
                pNVar38 = (NetLoadingUI *)pMVar24->msgUI;
                if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar37 = *(int *)pUVar14;
                }
                if ((pNVar38 != (NetLoadingUI *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              ((MessageBoxUI *)pNVar38,pSVar33,
                               *(byte *)(*(int *)(iVar37 + 0x50) + 0x2c),
                               *(byte *)(*(int *)(iVar37 + 0x50) + 0x13),*(void **)(pbVar47 + -0x6c)
                              ), pMVar24->msgUI != (MessageBoxUI *)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar37 = *(int *)pUVar14;
          iVar23 = *(int *)(iVar37 + 0x50);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)(iVar23 + 0xc)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar20 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(pbVar47 + -100,uVar20);
          (*(code *)**(undefined4 **)(pbVar47 + -0x60))(*(undefined4 *)(pbVar47 + -100));
          return;
        }
        if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar37 = *(int *)pUVar14;
          iVar23 = *(int *)(iVar37 + 0x50);
        }
        uVar49 = CONCAT44(iVar23,iVar37);
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)(iVar23 + 0xd)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0xe)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(pbVar47 + -100,0xd);
            (*(code *)**(undefined4 **)(pbVar47 + -0x60))(*(undefined4 *)(pbVar47 + -100));
            puVar31 = PTR_DAT_0127ccd8;
            iVar37 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar37 = *(int *)puVar31;
            }
            pSVar33 = *(System_String **)(*(int *)(iVar37 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x13)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
            func_0x00e97d5c(pbVar47 + -100,0xd);
            (*(code *)**(undefined4 **)(pbVar47 + -0x60))(*(undefined4 *)(pbVar47 + -100));
            MainMenuUI::LoginAsGuest(pMVar24,method_03);
            return;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x18)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x1b)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x1c)) {
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
        }
        pvVar9 = (void *)((ulonglong)uVar49 >> 0x20);
        if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)pvVar9 + 0x1e)) {
          if (extraout_r2_02 == (System_String *)0xa) {
            MainMenuUI::ShowMovie(pMVar24,pvVar9);
            pNVar38 = (NetLoadingUI *)pMVar24->msgUI;
            pSVar33 = *(System_String **)PTR_DAT_0127f0dc;
            if (((*(byte *)(*(int *)pUVar14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      ((MessageBoxUI *)pNVar38,pSVar33,0,
                       *(byte *)(*(int *)(*(int *)pUVar14 + 0x50) + 0x1f),
                       *(void **)(pbVar47 + -0x6c));
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eacf8;
            uVar49 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_02 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
          }
          if (pNVar38 == (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0xb)) {
            if (pSVar33 != (System_String *)0x9) {
              return;
            }
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
            func_0x00e899f0();
            pSVar33 = (System_String *)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar49 = CONCAT44(*(undefined4 *)(*(int *)pUVar14 + 0x50),*(int *)pUVar14);
          }
          if (pNVar38 != (NetLoadingUI *)(uint)*(byte *)((int)((ulonglong)uVar49 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pSVar33 == (System_String *)0xa) {
            pSVar33 = (System_String *)0xa;
            if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
              func_0x00e97d5c(pbVar47 + -100,0xd);
              (*(code *)**(undefined4 **)(pbVar47 + -0x60))(*(undefined4 *)(pbVar47 + -100));
              puVar31 = PTR_DAT_0127ccd8;
              iVar37 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar37 = *(int *)puVar31;
              }
              pSVar33 = *(System_String **)(*(int *)(iVar37 + 0x50) + 0x5c);
LAB_001eada2:
              UnityEngine.Application::OpenURL((void *)0x0,pSVar33,(void *)0x0);
              return;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pSVar33 != (System_String *)0x9) {
            return;
          }
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          uVar49 = func_0x00e899f0();
          pSVar33 = (System_String *)0x9;
        }
        iVar37 = (int)((ulonglong)uVar49 >> 0x20);
        if (((*(byte *)((int)uVar49 + 0xad) & 1) != 0) && (*(int *)((int)uVar49 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar37 = *(int *)(*(int *)pUVar14 + 0x50);
        }
        if (pNVar38 != (NetLoadingUI *)(uint)*(byte *)(iVar37 + 0x20)) {
          return;
        }
        if (pSVar33 == (System_String *)0x9) {
          if (pMVar24->msgUI != (MessageBoxUI *)0x0) goto LAB_001eab24;
          func_0x00e899f0();
        }
        if (pSVar33 != (System_String *)0xa) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f0e0,(void *)0x0);
        pSVar33 = (System_String *)0xa;
        if (pMVar24->msgUI == (MessageBoxUI *)0x0) goto LAB_001eb084;
        func_0x00e97d5c(pbVar47 + -100,0xd);
        (*(code *)**(undefined4 **)(pbVar47 + -0x60))(*(undefined4 *)(pbVar47 + -100));
        pUVar16 = pMVar24->stateMgr;
        if (pUVar16 == (UIStateManager *)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pUVar14 = (UserState *)pMVar24->stateMgr;
      if (pUVar14 == (UserState *)0x0) {
LAB_001eabfa:
        pUVar22 = (UserState *)0x0;
      }
      else {
        pNVar38 = (NetLoadingUI *)(uint)*(byte *)((int)pUVar14->klass + 0xa8);
        pNVar29 = (NetLoadingUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        pUVar22 = (UserState *)0x0;
        if ((pNVar29 <= pNVar38) &&
           (*(int *)(*(int *)((int)pUVar14->klass + 0x58) + (int)pNVar29 * 4 + -4) ==
            *(int *)PTR_DAT_0127eee4)) {
          pUVar22 = pUVar14;
        }
      }
      if (extraout_r2_02 != (System_String *)0xa) {
        if (pUVar22 != (UserState *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pUVar22 == (UserState *)0x0) goto LAB_001eb084;
      UpLoadData((StartMenuScript *)pUVar22,(void *)0x0);
LAB_001eac18:
      ClearUserData((StartMenuScript *)pUVar22,(void *)0x0);
      if (pMVar24->msgUI != (MessageBoxUI *)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(pbVar47 + -100,0xd);
        (*(code *)**(undefined4 **)(pbVar47 + -0x60))(*(undefined4 *)(pbVar47 + -100));
        GotoMultiMenu((StartMenuScript *)pUVar22,(void *)0x0);
        return;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_02 == (System_String *)0x9) {
      if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)(*(int *)pUVar14 + 0x50);
      }
      bVar27 = *(byte *)(iVar23 + 0x11);
      uVar20 = 0x1b;
    }
    else {
      if (extraout_r2_02 != (System_String *)0xa) {
        return;
      }
      if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)(*(int *)pUVar14 + 0x50);
      }
      bVar27 = *(byte *)(iVar23 + 0x10);
      uVar20 = 0x1a;
    }
    uVar49 = CONCAT44(uVar20,pMVar24);
    uVar7 = (uint)bVar27;
    unaff_d8 = *(undefined8 *)(pbVar47 + -0x5c);
    uVar20 = *(undefined4 *)(pbVar47 + -0x54);
    iVar8 = *(int *)(pbVar47 + -0x50);
    pUVar30 = *(UIDialog **)(pbVar47 + -0x4c);
    pMVar35 = *(MessageBoxUI **)(pbVar47 + -0x48);
    pSVar33 = *(System_String **)(pbVar47 + -0x44);
    pbVar40 = *(byte **)(pbVar47 + -0x40);
    uVar44 = *(undefined4 *)(pbVar47 + -0x3c);
    pbVar47 = pbVar47 + -0x38;
  }
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  puVar31 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar22 = (UserState *)0x0;
  pNVar38 = extraout_r3_00;
  if (pAVar13 == (AudioManager *)0x0) goto LAB_001eb084;
  AudioManager::PlaySound
            (pAVar13,(System_String *)**(undefined4 **)(*(int *)puVar31 + 0x50),(void *)0x0);
  pSVar33 = *(System_String **)(pbVar47 + -0x54);
  pMVar41 = *(MainMenuUI **)(pbVar47 + -0x50);
  puVar31 = *(undefined **)(pbVar47 + -0x4c);
  pUVar22 = *(UserState **)(pbVar47 + -0x48);
  pNVar38 = *(NetLoadingUI **)(pbVar47 + -0x44);
  puVar39 = *(undefined1 **)(pbVar47 + -0x40);
  uVar20 = *(undefined4 *)(pbVar47 + -0x3c);
  puVar46 = pbVar47 + -0x38;
  pMVar18 = pMVar24;
code_r0x001eb094:
  *(undefined4 *)(puVar46 + -4) = uVar20;
  *(undefined1 **)(puVar46 + -8) = puVar39;
  *(NetLoadingUI **)(puVar46 + -0xc) = pNVar38;
  *(UserState **)(puVar46 + -0x10) = pUVar22;
  *(undefined **)(puVar46 + -0x14) = puVar31;
  *(System_String **)(puVar46 + -0x18) = pSVar33;
  puVar31 = (undefined *)0x141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar20 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
    uVar20 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
    uVar20 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar20;
    uVar20 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar20;
    cRam0141e3e8 = '\x01';
  }
  iVar37 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar37 != 0xb) {
    iVar37 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar37 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar5 != (System_String *)0x0) {
        pSVar33 = System.String::Replace
                            (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                             *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar31 = PTR_DAT_0127e7f0;
        pNVar38 = (NetLoadingUI *)pMVar18->msgUI;
        iVar37 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar37 = *(int *)puVar31;
        }
        if ((pNVar38 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)pNVar38,pSVar33,*(byte *)(*(int *)(iVar37 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar37 + 0x50) + 0x12),*(void **)(puVar46 + -0x24)),
           pMVar18->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar46 + -0x20,0xe);
          (*(code *)**(undefined4 **)(puVar46 + -0x1c))(*(undefined4 *)(puVar46 + -0x20));
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar45 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar45) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer((void *)0x0,true,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
    if (pSVar5 == (System_String *)0x0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pSVar33 = System.String::Replace
                          (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                           *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar31 = PTR_DAT_0127e7f0;
      pNVar38 = (NetLoadingUI *)pMVar18->msgUI;
      iVar37 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar37 = *(int *)puVar31;
      }
      if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)pNVar38,pSVar33,*(byte *)(*(int *)(iVar37 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar37 + 0x50) + 0x12),*(void **)(puVar46 + -0x24));
      if (pMVar18->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar37 = func_0x00e899f0();
    *(undefined4 *)(puVar46 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar46 + -0x2c) = puVar46 + -8;
    *(NetLoadingUI **)(puVar46 + -0x30) = pNVar38;
    *(undefined **)(puVar46 + -0x34) = puVar31;
    *(MainMenuUI **)(puVar46 + -0x38) = pMVar18;
    *(byte **)(puVar46 + -0x3c) = pbVar42;
    *(MainMenuUI **)(puVar46 + -0x40) = pMVar41;
    *(System_String **)(puVar46 + -0x44) = pSVar33;
    pMVar24 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar9 = extraout_r2_04;
    if (pMVar24 == (MainMenuUI *)0x0) {
      pNVar38 = (NetLoadingUI *)0x1;
      uVar20 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar20;
      uVar20 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar20;
      uVar20 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
      uVar20 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
      uVar20 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar20;
      uVar20 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar20;
      uVar20 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar20;
      uVar20 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar20;
      pMVar24 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar24;
      pvVar9 = extraout_r2_05;
    }
    pSVar33 = MainMenuUI::GetRandomString(pMVar24,4,pvVar9);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar33,(void *)0x0);
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,pSVar5,(void *)0x0);
      if (*(NetLoadingUI **)(iVar37 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar37 + 0x5c),0x1e,method_09);
        pSVar33 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar21 != (GameApp *)0x0) &&
           (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 != (UserState *)0x0)) {
          iVar23 = UserState::GetMithril(pUVar22,(void *)0x0);
          pMVar18 = (MainMenuUI *)PTR_DAT_0127e7f0;
          pNVar38 = *(NetLoadingUI **)(iVar37 + 0x5c);
          iVar8 = *(int *)PTR_DAT_0127e7f0;
          if (iVar23 < 20000) {
            if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pMVar18;
            }
            if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar23 = 2;
            bVar27 = *(byte *)(*(int *)(iVar8 + 0x50) + 0xb);
            bVar25 = *(byte *)(*(int *)(iVar8 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar8 = *(int *)pMVar18;
            }
            if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar23 = 0x17;
            bVar27 = *(byte *)(*(int *)(iVar8 + 0x50) + 0xb);
            bVar25 = *(byte *)(*(int *)(iVar8 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pNVar38,iVar23,bVar25,bVar27,*(void **)(puVar46 + -0x48));
          if (((*(byte *)(*(int *)pSVar33 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar33 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar21 != (GameApp *)0x0) {
            pNVar3 = GameApp::CreateNetwork(pGVar21,(void *)0x0);
            *(NetworkManager **)(iVar37 + 0xc) = pNVar3;
            pNVar38 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar38,(void *)0x0);
            if (pNVar38 != (NetLoadingUI *)0x0) {
              ((UnityEngine_ReferenceData *)&pNVar38->m_Parent)->instanceID = (int)pSVar5;
              pNVar38->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar37 + 0x10) != 0) {
                (pNVar38->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar37 + 0x10) + 0xc);
                pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar21 != (GameApp *)0x0) {
                  pSVar19 = GameApp::get_UUID(pGVar21,(void *)0x0);
                  (pNVar38->m_Rect).m_YMin = (float)pSVar19;
                  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar21 != (GameApp *)0x0) &&
                     (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0),
                     pUVar22 != (UserState *)0x0)) {
                    fVar4 = (float)UserState::GetMithril(pUVar22,(void *)0x0);
                    (pNVar38->m_Rect).m_Width = fVar4;
                    (pNVar38->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar37 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar37 + 0xc),pNVar38,(void *)0x0);
                      pMVar18 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar18 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar18->m_beginTime).ticks._ticks = extraout_r0_03;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar2 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar2,true,(void *)0x0);
                          iVar37 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar46 + -0x28) = *(undefined4 *)(puVar46 + -0x28);
                          *(undefined4 *)(puVar46 + -0x2c) = *(undefined4 *)(puVar46 + -0x2c);
                          *(undefined4 *)(puVar46 + -0x30) = *(undefined4 *)(puVar46 + -0x34);
                          *(undefined4 *)(puVar46 + -0x34) = *(undefined4 *)(puVar46 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar20 = func_0x00e8f1d0(0x7c5,iVar37,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar20;
                            cRam01424638 = '\x01';
                          }
                          if (iVar37 == 0) {
                            uVar20 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar46 + -0x3c,3,iVar37);
                            uVar20 = (*(code *)**(undefined4 **)(puVar46 + -0x38))
                                               (*(undefined4 *)(puVar46 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar20,0);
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
    iVar23 = func_0x00e899f0();
    *(undefined4 *)(puVar46 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar46 + -0x50) = puVar46 + -0x2c;
    *(System_String **)(puVar46 + -0x54) = pSVar33;
    *(MainMenuUI **)(puVar46 + -0x58) = pMVar18;
    if (cRam0141e3f8 == '\0') {
      uVar20 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar20;
      uVar20 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
      uVar20 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar20;
      uVar20 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar20;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar46 + -0x60) = 0;
    *(undefined4 *)(puVar46 + -100) = 0;
    *(undefined4 *)(puVar46 + -0x5c) = 0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar22 = *(UserState **)(iVar23 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(puVar46 + -0x70),(void *)0x0,(void *)0x0);
    *(undefined4 *)(puVar46 + -0x5c) = *(undefined4 *)(puVar46 + -0x68);
    *(undefined8 *)(puVar46 + -100) = *(undefined8 *)(puVar46 + -0x70);
    __this_07.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_07.ticks._ticks._0_4_ = puVar46 + -100;
    __this_07.kind = 0;
    pSVar33 = System.DateTime::ToString(__this_07,format,*(void **)(puVar46 + -0x70));
    if (pUVar22 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar22,pSVar33,(void *)0x0);
      if (*(UserState **)(iVar23 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar23 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar21 != (GameApp *)0x0) {
          GameApp::Save(pGVar21,(void *)0x0);
          return;
        }
      }
    }
    uVar49 = func_0x00e899f0();
    pUVar34 = (UIDialog *)((ulonglong)uVar49 >> 0x20);
    iVar8 = (int)uVar49;
    *(undefined4 *)(puVar46 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar46 + -0x78) = puVar46 + -0x50;
    *(NetLoadingUI **)(puVar46 + -0x7c) = pNVar38;
    *(UserState **)(puVar46 + -0x80) = pUVar22;
    *(int *)(puVar46 + -0x84) = iVar23;
    *(int *)(puVar46 + -0x88) = iVar37;
    *(System_String **)(puVar46 + -0x8c) = pSVar5;
    *(UnitUI **)(puVar46 + -0x90) = ui;
    pUVar30 = (UIDialog *)0x141e430;
    if (cRam0141e430 == '\0') {
      uVar20 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar20;
      uVar20 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
      uVar20 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar20;
      uVar20 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar20;
      uVar20 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar20;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar46 + -0xa8) = 0;
    *(undefined4 *)(puVar46 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar46 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar46 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(UIPanelX **)(iVar8 + 0x48) != (UIPanelX *)0x0) {
      pUVar30 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar8 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar8 + 0x48) = 0;
    }
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pUVar30 = pRVar6->vUI;
    }
    iVar37 = extraout_r3_01;
    method_10 = extraout_r2_06;
    if (pRVar6 != (Res2DManager *)0x0 && pUVar30 != (UIDialog *)0x0) {
      uVar7 = pUVar30->m_Id;
      *(UIDialog **)(puVar46 + -0xf0) = pUVar34;
      if (uVar7 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(pUVar30->m_textShowRect).m_Height;
      pUVar34 = *(UIDialog **)(iVar8 + 0x3c);
      pUVar30 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pUVar30,(UIStateManager *)pUVar34,2,(void *)0x0);
      *(UIDialog **)(iVar8 + 0x48) = pUVar30;
      if (pUVar30 != (UIDialog *)0x0) {
        UIDialog::Create(pUVar30,(void *)0x0);
        *(char *)(iVar8 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar8 + 0x48) != 0) {
          func_0x00e97d5c(puVar46 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar46 + -0x94))(*(undefined4 *)(puVar46 + -0x98));
          pUVar30 = (UIDialog *)PTR_DAT_0127e7f0;
          pUVar34 = *(UIDialog **)(iVar8 + 0x48);
          iVar23 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar23 = *(int *)pUVar30;
          }
          if (pUVar34 != (UIDialog *)0x0) {
            pUVar30 = (UIDialog *)0x0;
            bVar27 = *(byte *)(*(int *)(iVar23 + 0x50) + 0x2a);
            *(uint *)(puVar46 + -0x104) = (uint)*(byte *)(*(int *)(iVar23 + 0x50) + 0x2b);
            *(undefined4 *)(puVar46 + -0x100) = 0;
            UIDialog::AddBGFrame(pUVar34,ui,0,bVar27,puVar46[-0x104],*(void **)(puVar46 + -0x100));
            if (ui != (UnitUI *)0x0) {
              pUVar34 = *(UIDialog **)(iVar8 + 0x48);
              *(undefined4 *)(puVar46 + -0x104) = 3;
              *(undefined4 *)(puVar46 + -0x100) = 0;
              UVar48 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(puVar46 + -0xb8),(int)ui,0,0,
                                  *(void **)(puVar46 + -0x104));
              if (pUVar34 != (UIDialog *)0x0) {
                *(undefined4 *)(puVar46 + -0x104) = *(undefined4 *)(puVar46 + -0xac);
                *(UnitUI **)(puVar46 + -0x100) = ui;
                *(undefined4 *)(puVar46 + -0xfc) = 1;
                *(undefined4 **)(puVar46 + -0xf8) = extraout_r2_06;
                *(undefined4 *)(puVar46 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (pUVar34,UVar48,*(UnitUI **)(puVar46 + -0xb8),*(int *)(puVar46 + -0xb4),
                           (byte)*(undefined4 *)(puVar46 + -0xb0),*(void **)(puVar46 + -0x104));
                method_10 = (undefined4 *)PTR_DAT_0127ca38;
                pUVar30 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(pUVar30);
                iVar37 = func_0x00e860a0(pUVar30,2);
                if (iVar37 != 0) {
                  uVar7 = *(uint *)(iVar37 + 0xc);
                  if (uVar7 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar7 = *(uint *)(iVar37 + 0xc);
                  }
                  *(undefined1 *)(iVar37 + 0x10) = 1;
                  if (uVar7 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar37 + 0x11) = 5;
                  pUVar30 = (UIDialog *)*method_10;
                  func_0x00e87108(pUVar30);
                  pUVar34 = (UIDialog *)func_0x00e860a0(pUVar30,2);
                  if (pUVar34 != (UIDialog *)0x0) {
                    pvVar9 = (void *)pUVar34->m_Id;
                    if (pvVar9 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar9 = (void *)pUVar34->m_Id;
                    }
                    *(undefined1 *)&(pUVar34->m_Rect).m_XMin = 2;
                    if (pvVar9 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar46 + -0xec) = method_10;
                    *(undefined1 *)((int)&(pUVar34->m_Rect).m_XMin + 1) = 6;
                    pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                    if (pUVar10 != (UIDialog *)0x0) {
                      method_10 = (undefined4 *)0x0;
                      pUVar30 = (UIDialog *)0x4;
                      *(undefined4 *)(puVar46 + -0x104) = 4;
                      *(int *)(puVar46 + -0x100) = iVar37;
                      *(undefined4 *)(puVar46 + -0xfc) = 0;
                      UIDialog::AddButton(pUVar10,0,0,ui,*(int *)(puVar46 + -0x104),
                                          *(void **)(puVar46 + -0x100),*(void **)(puVar46 + -0xfc));
                      pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                      if (pUVar10 != (UIDialog *)0x0) {
                        *(undefined4 *)(puVar46 + -0x104) = 4;
                        *(UIDialog **)(puVar46 + -0x100) = pUVar34;
                        *(undefined4 *)(puVar46 + -0xfc) = 0;
                        UIDialog::AddButton(pUVar10,0,1,ui,*(int *)(puVar46 + -0x104),
                                            *(void **)(puVar46 + -0x100),*(void **)(puVar46 + -0xfc)
                                           );
                        pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                        *(undefined4 *)(puVar46 + -0x104) = 5;
                        *(undefined4 *)(puVar46 + -0x100) = 0;
                        UVar48 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)(puVar46 + -200),(int)ui,0,0,
                                            *(void **)(puVar46 + -0x104));
                        pUVar30 = (UIDialog *)0x0;
                        if (pUVar10 != (UIDialog *)0x0) {
                          *(undefined4 *)(puVar46 + -0x104) = *(undefined4 *)(puVar46 + -0xc0);
                          *(undefined4 *)(puVar46 + -0x100) = *(undefined4 *)(puVar46 + -0xbc);
                          *(undefined4 *)(puVar46 + -0xfc) = 0;
                          UIDialog::SetButtonPosition(pUVar10,0,UVar48,*(void **)(puVar46 + -200));
                          pUVar34 = *(UIDialog **)(puVar46 + -0xec);
                          pUVar30 = pUVar34->klass;
                          func_0x00e87108(pUVar30);
                          iVar37 = func_0x00e860a0(pUVar30,2);
                          if (iVar37 != 0) {
                            if (*(uint *)(iVar37 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar37 + 0x11) = 3;
                            pUVar30 = pUVar34->klass;
                            func_0x00e87108(pUVar30);
                            pUVar34 = (UIDialog *)func_0x00e860a0(pUVar30,2);
                            if (pUVar34 != (UIDialog *)0x0) {
                              pvVar9 = (void *)pUVar34->m_Id;
                              if (pvVar9 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar9 = (void *)pUVar34->m_Id;
                              }
                              *(undefined1 *)&(pUVar34->m_Rect).m_XMin = 2;
                              if (pvVar9 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(pUVar34->m_Rect).m_XMin + 1) = 4;
                              pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                              if (pUVar10 != (UIDialog *)0x0) {
                                method_10 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar46 + -0x104) = 4;
                                *(int *)(puVar46 + -0x100) = iVar37;
                                *(undefined4 *)(puVar46 + -0xfc) = 0;
                                UIDialog::AddButton(pUVar10,1,0,ui,*(int *)(puVar46 + -0x104),
                                                    *(void **)(puVar46 + -0x100),
                                                    *(void **)(puVar46 + -0xfc));
                                pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                                if (pUVar10 != (UIDialog *)0x0) {
                                  iVar37 = 4;
                                  *(undefined4 *)(puVar46 + -0x104) = 4;
                                  *(UIDialog **)(puVar46 + -0x100) = pUVar34;
                                  *(undefined4 *)(puVar46 + -0xfc) = 0;
                                  UIDialog::AddButton(pUVar10,1,1,ui,*(int *)(puVar46 + -0x104),
                                                      *(void **)(puVar46 + -0x100),
                                                      *(void **)(puVar46 + -0xfc));
                                  pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                                  *(undefined4 *)(puVar46 + -0x104) = 6;
                                  *(undefined4 *)(puVar46 + -0x100) = 0;
                                  UVar48 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(puVar46 + -0xd8),(int)ui,0,0,
                                                      *(void **)(puVar46 + -0x104));
                                  pUVar30 = (UIDialog *)0x0;
                                  if (pUVar10 != (UIDialog *)0x0) {
                                    *(undefined4 *)(puVar46 + -0x104) =
                                         *(undefined4 *)(puVar46 + -0xd0);
                                    *(undefined4 *)(puVar46 + -0x100) =
                                         *(undefined4 *)(puVar46 + -0xcc);
                                    *(undefined4 *)(puVar46 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (pUVar10,1,UVar48,*(void **)(puVar46 + -0xd8));
                                    *(undefined4 *)(puVar46 + -0x104) = 4;
                                    *(undefined4 *)(puVar46 + -0x100) = 0;
                                    UVar48 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)(puVar46 + -0xe8),(int)ui,0,0,
                                                        *(void **)(puVar46 + -0x104));
                                    method_10 = (undefined4 *)(puVar46 + -0xa8);
                                    *method_10 = ((UnitUI *)(puVar46 + -0xe8))->klass;
                                    *(undefined4 *)(puVar46 + -0xa4) =
                                         *(undefined4 *)(puVar46 + -0xe4);
                                    *(undefined4 *)(puVar46 + -0xa0) =
                                         *(undefined4 *)(puVar46 + -0xe0);
                                    *(undefined4 *)(puVar46 + -0x9c) =
                                         *(undefined4 *)(puVar46 + -0xdc);
                                    pUVar10 = *(UIDialog **)(iVar8 + 0x48);
                                    __this_04.m_XMin = UnityEngine.Rect::get_x(UVar48,method_10);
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
                                    pUVar34 = (UIDialog *)0x0;
                                    pUVar30 = extraout_r0_04;
                                    iVar37 = extraout_r0_05;
                                    ui = method_01;
                                    if (pUVar10 != (UIDialog *)0x0) {
                                      color_00._8_8_ = extraout_var_07._4_8_;
                                      color_00.g = x_00;
                                      color_00.r = x_00;
                                      *(undefined4 *)(puVar46 + -0x100) = 0;
                                      *(float *)(puVar46 + -0x104) = x_00;
                                      UIDialog::SetTextShowRect
                                                (pUVar10,x_00,x_00,extraout_var_07._4_4_,
                                                 extraout_var_07._8_4_,method_01);
                                      pUVar30 = (UIDialog *)PTR_DAT_0127ccd8;
                                      pUVar34 = *(UIDialog **)(iVar8 + 0x48);
                                      iVar23 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar23 + 0x60) == 0)) {
                                        color_00.r = (float)func_0x00e97f1c();
                                        color_00.g = (float)extraout_var_08._0_4_;
                                        color_00.b = (float)extraout_var_08._4_4_;
                                        color_00.a = (float)extraout_var_08._8_4_;
                                        iVar23 = *(int *)pUVar30;
                                      }
                                      if (pUVar34 != (UIDialog *)0x0) {
                                        iVar23 = *(int *)(iVar23 + 0x50);
                                        pUVar30 = (UIDialog *)0x0;
                                        iVar28 = *(int *)(iVar23 + 0x154);
                                        iVar37 = *(int *)(iVar23 + 0x15c);
                                        uVar20 = *(undefined4 *)(iVar23 + 0x160);
                                        pSVar33 = *(System_String **)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar46 + -0x104) =
                                             *(undefined4 *)(iVar23 + 0x158);
                                        *(int *)(puVar46 + -0x100) = iVar37;
                                        *(undefined4 *)(puVar46 + -0xfc) = uVar20;
                                        *(undefined4 *)(puVar46 + -0xf8) = 0;
                                        *(undefined4 *)(puVar46 + -0xf4) = 0;
                                        UIDialog::SetText(pUVar34,pSVar33,
                                                          *(System_String **)(puVar46 + -0xf0),
                                                          color_00,iVar28,
                                                          *(void **)(puVar46 + -0x104));
                                        if (*(UIDialog **)(iVar8 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar8 + 0x48),false,
                                                             (void *)0x0);
                                          uVar20 = *(undefined4 *)(iVar8 + 0x48);
                                          func_0x00e97d5c(puVar46 + -0x98,0xf,iVar8);
                                          (*(code *)**(undefined4 **)(puVar46 + -0x94))
                                                    (*(undefined4 *)(puVar46 + -0x98),uVar20);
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
    *(undefined4 *)(puVar46 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar46 + -0x10c) = puVar46 + -0x78;
    *(int *)(puVar46 + -0x110) = iVar37;
    *(UIDialog **)(puVar46 + -0x114) = pUVar34;
    *(UIDialog **)(puVar46 + -0x118) = pUVar30;
    *(undefined4 **)(puVar46 + -0x11c) = method_10;
    *(int *)(puVar46 + -0x120) = iVar8;
    *(UnitUI **)(puVar46 + -0x124) = ui;
    if (cRam0141e3ec == '\0') {
      uVar20 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar20;
      uVar20 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar20;
    }
    puVar31 = PTR_DAT_0127c380;
    iVar37 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar37 = *(int *)puVar31;
    }
    arg0 = (void *)**(undefined4 **)(iVar37 + 0x50);
    iVar37 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar17 = PTR_DAT_0127c640;
    *(short *)(puVar46 + -0x128) = (short)iVar37;
    pvVar9 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar46 + -0x128);
    pSVar33 = System.String::Concat((void *)0x0,arg0,pvVar9,(void *)0x0);
    iVar37 = extraout_r1_01;
    if (0 < extraout_r1_01) {
      do {
        iVar23 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        *(short *)(puVar46 + -300) = (short)iVar23;
        pvVar9 = (void *)func_0x00e91990(*(undefined4 *)puVar17,puVar46 + -300);
        iVar23 = *(int *)puVar31;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar33 = System.String::Concat((void *)0x0,pSVar33,pvVar9,(void *)0x0);
        iVar37 = iVar37 + -1;
      } while (iVar37 != 0);
    }
    return;
  }
code_r0x001e8d54:
  uVar20 = *(undefined4 *)(puVar46 + -0x18);
  pTVar32 = *(TimeManager **)(puVar46 + -0x14);
  pSVar33 = *(System_String **)(puVar46 + -0xc);
  *(undefined4 *)(puVar46 + -4) = *(undefined4 *)(puVar46 + -4);
  *(undefined4 *)(puVar46 + -8) = *(undefined4 *)(puVar46 + -8);
  *(System_String **)(puVar46 + -0xc) = pSVar33;
  *(undefined4 *)(puVar46 + -0x10) = *(undefined4 *)(puVar46 + -0x10);
  *(TimeManager **)(puVar46 + -0x14) = pTVar32;
  *(byte **)(puVar46 + -0x18) = pbVar42;
  *(MainMenuUI **)(puVar46 + -0x1c) = pMVar41;
  *(undefined4 *)(puVar46 + -0x20) = uVar20;
  if (cRam0141e3e4 == '\0') {
    uVar20 = func_0x00e8e7f8(0xdc);
    pSVar33 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    uVar20 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
    uVar20 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar20;
    uVar20 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar20;
    uVar20 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar20;
    uVar20 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar20;
    uVar20 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar20;
    uVar20 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar20;
  }
  iVar37 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar37 == 0xb) {
    return;
  }
  iVar37 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar37 == 8) {
    pNVar38 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar31 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar2,(System_String *)pNVar38,(void *)0x0);
      pMVar41 = (MainMenuUI *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)pNVar38,
                          (void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar5,(void *)0x0);
      if (pMVar18->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(pMVar18->netLoadingUI,0x1e,method_05);
        pSVar33 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar21 != (GameApp *)0x0) &&
           (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 != (UserState *)0x0)) {
          iVar37 = UserState::GetMithril(pUVar22,(void *)0x0);
          pTVar32 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar38 = pMVar18->netLoadingUI;
          iVar23 = *(int *)PTR_DAT_0127e7f0;
          if (iVar37 < 20000) {
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)pTVar32;
            }
            if (pNVar38 != (NetLoadingUI *)0x0) {
              iVar37 = 2;
              bVar27 = *(byte *)(*(int *)(iVar23 + 0x50) + 0xb);
              bVar25 = *(byte *)(*(int *)(iVar23 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar38,iVar37,bVar25,bVar27,*(void **)(puVar46 + -0x24));
              if (((*(byte *)(*(int *)pSVar33 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pSVar33 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar21 != (GameApp *)0x0) {
                pNVar3 = GameApp::CreateNetwork(pGVar21,(void *)0x0);
                pMVar18->networkMgr = pNVar3;
                pNVar38 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar38,(void *)0x0);
                pSVar33 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pNVar38 != (NetLoadingUI *)0x0) {
                  pNVar38->m_Parent = pSVar33;
                  if (((*(byte *)(*(int *)pMVar41 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pMVar41 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar5 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar33,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar5,(void *)0x0);
                  pNVar38->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (pMVar18->userState != (UserState *)0x0) {
                    (pNVar38->m_Rect).m_XMin = (float)pMVar18->userState->serverVersion;
                    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar21 != (GameApp *)0x0) {
                      pSVar5 = GameApp::get_UUID(pGVar21,(void *)0x0);
                      (pNVar38->m_Rect).m_YMin = (float)pSVar5;
                      pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar21 != (GameApp *)0x0) &&
                         (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0),
                         pUVar22 != (UserState *)0x0)) {
                        fVar4 = (float)UserState::GetMithril(pUVar22,(void *)0x0);
                        (pNVar38->m_Rect).m_Width = fVar4;
                        (pNVar38->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (pMVar18->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(pMVar18->networkMgr,pNVar38,(void *)0x0);
                          pTVar32 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (pTVar32 != (TimeManager *)0x0) {
                            pTVar32->LastSynTime = extraout_r0;
                            if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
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
            if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar23 = *(int *)pTVar32;
            }
            if (pNVar38 != (NetLoadingUI *)0x0) {
              iVar37 = 0x17;
              bVar27 = *(byte *)(*(int *)(iVar23 + 0x50) + 0xb);
              bVar25 = *(byte *)(*(int *)(iVar23 + 0x50) + 0x2e);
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
    pNVar38 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar31 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar2,(System_String *)pNVar38,(void *)0x0);
    if (pMVar18->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pMVar18->netLoadingUI,0x1e,method_06);
    pSVar33 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 == (GameApp *)0x0) ||
       (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar37 = UserState::GetMithril(pUVar22,(void *)0x0);
    pTVar32 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar38 = pMVar18->netLoadingUI;
    iVar23 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar37) {
      if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pTVar32;
      }
      if (pNVar38 != (NetLoadingUI *)0x0) {
        iVar37 = 0x17;
        bVar27 = *(byte *)(*(int *)(iVar23 + 0x50) + 0xb);
        bVar25 = *(byte *)(*(int *)(iVar23 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar23 + 0xac) & 0x100) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)pTVar32;
    }
    if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar37 = 2;
    bVar27 = *(byte *)(*(int *)(iVar23 + 0x50) + 0xb);
    bVar25 = *(byte *)(*(int *)(iVar23 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar38,iVar37,bVar25,bVar27,*(void **)(puVar46 + -0x24));
    if (((*(byte *)(*(int *)pSVar33 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar33 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar21 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar3 = GameApp::CreateNetwork(pGVar21,(void *)0x0);
    pMVar18->networkMgr = pNVar3;
    pNVar38 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)pNVar38,(void *)0x0);
    puVar17 = PTR_DAT_0127e61c;
    if (pNVar38 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    pNVar38->m_Parent = *(void **)PTR_DAT_0127f11c;
    pNVar38->m_Id = (int)*(void **)puVar17;
    if (pMVar18->userState == (UserState *)0x0) goto LAB_001e9342;
    (pNVar38->m_Rect).m_XMin = (float)pMVar18->userState->serverVersion;
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar21 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar5 = GameApp::get_UUID(pGVar21,(void *)0x0);
    (pNVar38->m_Rect).m_YMin = (float)pSVar5;
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 == (GameApp *)0x0) ||
       (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar4 = (float)UserState::GetMithril(pUVar22,(void *)0x0);
    (pNVar38->m_Rect).m_Width = fVar4;
    (pNVar38->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (pMVar18->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pMVar18->networkMgr,pNVar38,(void *)0x0);
    pTVar32 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar32 == (TimeManager *)0x0) goto LAB_001e9342;
    pTVar32->LastSynTime = extraout_r0_00;
    if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar37 = func_0x00e899f0();
  *(undefined4 *)(puVar46 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar46 + -0x2c) = puVar46 + -8;
  *(System_String **)(puVar46 + -0x30) = pSVar33;
  *(NetLoadingUI **)(puVar46 + -0x34) = pNVar38;
  *(TimeManager **)(puVar46 + -0x38) = pTVar32;
  *(undefined **)(puVar46 + -0x3c) = puVar31;
  pSVar33 = (System_String *)0x141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    uVar20 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar20;
    uVar20 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
    uVar20 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar20;
    uVar20 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar20;
    uVar20 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar20;
  }
  pMVar35 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar21 == (GameApp *)0x0) ||
     (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar22->showRewardMsg == false) {
      return;
    }
    uVar20 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar20);
    pSVar33 = (System_String *)func_0x00e860a0(uVar20,5);
    if (pSVar33 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar33->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar32 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar20 = 0;
    }
    else {
      iVar23 = func_0x00e87760(*(undefined4 *)((int)pSVar33->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar23 != 1) goto LAB_001e9670;
      uVar20 = pTVar32->klass;
    }
    *(undefined4 *)((int)&pSVar33[1].klass + 2) = uVar20;
    if (((*(byte *)(*(int *)pMVar35 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar35 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 == (GameApp *)0x0) ||
       (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 == (UserState *)0x0))
    goto LAB_001e9668;
    *(int *)(puVar46 + -0x48) = pUVar22->rewardNumber;
    pMVar35 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar46 + -0x48);
    if (*(uint *)&pSVar33->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar35 != (MessageBoxUI *)0x0) &&
       (iVar23 = func_0x00e87760(*(undefined4 *)((int)pSVar33->klass + 0x18),pMVar35->klass),
       iVar23 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar33[1].monitor + 2) = pMVar35;
    if (*(uint *)&pSVar33->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar32 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar20 = 0;
    }
    else {
      iVar23 = func_0x00e87760(*(undefined4 *)((int)pSVar33->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar23 != 1) goto LAB_001e9670;
      uVar20 = pTVar32->klass;
    }
    *(undefined4 *)((int)&pSVar33[1].length + 2) = uVar20;
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 == (GameApp *)0x0) ||
       (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar35 = pUVar22->rewardAdsName;
    if (*(uint *)&pSVar33->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar35 != (MessageBoxUI *)0x0) &&
       (iVar23 = func_0x00e87760(*(undefined4 *)((int)pSVar33->klass + 0x18),pMVar35->klass),
       iVar23 == 0)) goto LAB_001e9670;
    pSVar33[2].klass = pMVar35;
    if (*(uint *)&pSVar33->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pTVar32 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar9 = (void *)0x0;
    }
    else {
      iVar23 = func_0x00e87760(*(undefined4 *)((int)pSVar33->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar23 != 1) goto LAB_001e9670;
      pvVar9 = pTVar32->klass;
    }
    pSVar33[2].monitor = pvVar9;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar33 = System.String::Concat((void *)0x0,pSVar33,(void *)0x0);
    pTVar32 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar35 = *(MessageBoxUI **)(iVar37 + 0x58);
    iVar23 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar23 = *(int *)pTVar32;
    }
    if ((pMVar35 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar35,pSVar33,*(byte *)(*(int *)(iVar23 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar23 + 0x50) + 0x1c),*(void **)(puVar46 + -0x4c)),
       *(int *)(iVar37 + 0x58) != 0)) {
      func_0x00e97d5c(puVar46 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar46 + -0x40))(*(undefined4 *)(puVar46 + -0x44));
      pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar21 != (GameApp *)0x0) {
        pTVar32 = (TimeManager *)0x0;
        pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0);
        if (pUVar22 != (UserState *)0x0) {
          pUVar22->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar23 = func_0x001c50f0();
  *(undefined4 *)(puVar46 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar46 + -0x54) = puVar46 + -0x2c;
  *(MessageBoxUI **)(puVar46 + -0x58) = pMVar35;
  *(System_String **)(puVar46 + -0x5c) = pSVar33;
  *(TimeManager **)(puVar46 + -0x60) = pTVar32;
  *(MainMenuUI **)(puVar46 + -100) = pMVar41;
  *(int *)(puVar46 + -0x68) = iVar37;
  if (cRam0141e3c4 == '\0') {
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    uVar20 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar20;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 != (GameApp *)0x0) {
    pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0);
    cVar1 = '\0';
    if (pUVar22 != (UserState *)0x0) {
      cVar1 = pUVar22->showPromotion;
    }
    if (pUVar22 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar23 + 0x58) != (UIControl *)0x0) {
      bVar45 = UIControl::get_Visible(*(UIControl **)(iVar23 + 0x58),(void *)0x0);
      puVar31 = PTR_DAT_0127e7f0;
      if (bVar45) {
        return;
      }
      if (pUVar22->m_promotion != (Promotion *)0x0) {
        pMVar35 = *(MessageBoxUI **)(iVar23 + 0x58);
        pSVar33 = pUVar22->m_promotion->m_msg;
        iVar37 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar37 = *(int *)puVar31;
        }
        if ((pMVar35 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar35,pSVar33,*(byte *)(*(int *)(iVar37 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar37 + 0x50) + 0x20),*(void **)(puVar46 + -0x74)),
           *(int *)(iVar23 + 0x58) != 0)) {
          func_0x00e97d5c(puVar46 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar46 + -0x6c))(*(undefined4 *)(puVar46 + -0x70));
          pUVar22->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar37 = func_0x00e899f0();
  *(undefined4 *)(puVar46 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar46 + -0x7c) = puVar46 + -0x54;
  if (*(int *)(iVar37 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
