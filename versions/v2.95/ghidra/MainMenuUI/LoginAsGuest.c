// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__LoginAsGuest (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e728c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::LoginAsGuest(MainMenuUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  MainMenuUI *__this_00;
  undefined4 uVar3;
  System_String *pSVar4;
  System_String *name;
  Lobby *pLVar5;
  GameApp *pGVar6;
  UserState *pUVar7;
  int iVar8;
  int iVar9;
  NetworkManager *pNVar10;
  System_String *pSVar11;
  float fVar12;
  TimeManager *pTVar13;
  float extraout_r0;
  Res2DManager *pRVar14;
  void *pvVar15;
  uint uVar16;
  void *pvVar17;
  UnitUI *method_00;
  UIDialog *extraout_r0_00;
  void *extraout_r0_01;
  float x;
  UIDialog *text;
  int extraout_r1;
  byte flag;
  void *in_r2;
  void *extraout_r2;
  void *method_01;
  void **extraout_r2_00;
  byte eventId;
  System_String *format;
  void *extraout_r3;
  TimeManager *unaff_r4;
  UIDialog *__this_01;
  UIDialog *pUVar18;
  UIDialog *__this_02;
  NetLoadingUI *unaff_r6;
  UnitUI *ui;
  undefined4 unaff_r11;
  void **method_02;
  UnityEngine_Rect UVar19;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar20;
  System_DateTime __this_05;
  undefined2 auStackY_108 [2];
  undefined2 auStackY_104 [2];
  UnitUI *pUStackY_100;
  int iStackY_fc;
  void **ppvStackY_f8;
  UIDialog *pUStackY_f4;
  UIDialog *pUStackY_f0;
  void *pvStackY_ec;
  int ***pppiStackY_e8;
  undefined4 uStackY_e4;
  undefined1 auStack_c4 [32];
  undefined1 auStack_a4 [20];
  void *pvStack_90;
  byte bStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  Anim *pAStack_7c;
  Frame *pFStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined *puStack_6c;
  System_String *pSStack_68;
  MainMenuUI *pMStack_64;
  int iStack_60;
  UserState *pUStack_5c;
  NetLoadingUI *pNStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  void *in_stack_ffffffb4;
  undefined8 uStack_40;
  undefined4 uStack_38;
  TimeManager *pTStack_34;
  System_String *pSStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  
  __this_00 = (MainMenuUI *)(uint)bRam0141e3f0;
  if (__this_00 == (MainMenuUI *)0x0) {
    unaff_r6 = (NetLoadingUI *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4d1);
    *(undefined4 *)PTR_DAT_0127f120 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4d2);
    *(undefined4 *)PTR_DAT_0127f124 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar3;
    __this_00 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
    bRam0141e3f0 = 1;
    *(MainMenuUI **)PTR_DAT_0127f128 = __this_00;
    in_r2 = extraout_r2;
  }
  pSVar4 = GetRandomString(__this_00,4,in_r2);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  name = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar4,(void *)0x0);
  ui = (UnitUI *)PTR_DAT_0127cbe4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pTVar13 = unaff_r4;
  if (pLVar5 != (Lobby *)0x0) {
    Lobby::SetUserName(pLVar5,name,(void *)0x0);
    if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
      NetLoadingUI::Show(__this->netLoadingUI,0x1e,method_01);
      pSVar4 = (System_String *)PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0)) {
        iVar8 = UserState::GetMithril(pUVar7,(void *)0x0);
        pTVar13 = (TimeManager *)PTR_DAT_0127e7f0;
        unaff_r6 = __this->netLoadingUI;
        iVar9 = *(int *)PTR_DAT_0127e7f0;
        if (iVar8 < 20000) {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)pTVar13;
          }
          if (unaff_r6 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
          iVar8 = 2;
          eventId = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
          flag = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
        }
        else {
          if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)pTVar13;
          }
          if (unaff_r6 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
          iVar8 = 0x17;
          eventId = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
          flag = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
        }
        NetLoadingUI::SetMessage(unaff_r6,iVar8,flag,eventId,in_stack_ffffffdc);
        if (((*(byte *)(*(int *)pSVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar4 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 != (GameApp *)0x0) {
          pNVar10 = GameApp::CreateNetwork(pGVar6,(void *)0x0);
          __this->networkMgr = pNVar10;
          unaff_r6 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
          PlayerLoginRequest::_ctor((PlayerLoginRequest *)unaff_r6,(void *)0x0);
          if (unaff_r6 != (NetLoadingUI *)0x0) {
            unaff_r6->m_Parent = name;
            unaff_r6->m_Id = (int)*(void **)PTR_DAT_0127f124;
            if (__this->userState != (UserState *)0x0) {
              (unaff_r6->m_Rect).m_XMin = (float)__this->userState->serverVersion;
              pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar6 != (GameApp *)0x0) {
                pSVar11 = GameApp::get_UUID(pGVar6,(void *)0x0);
                (unaff_r6->m_Rect).m_YMin = (float)pSVar11;
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar6 != (GameApp *)0x0) &&
                   (pUVar7 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar7 != (UserState *)0x0))
                {
                  fVar12 = (float)UserState::GetMithril(pUVar7,(void *)0x0);
                  (unaff_r6->m_Rect).m_Width = fVar12;
                  (unaff_r6->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                  if (__this->networkMgr != (NetworkManager *)0x0) {
                    NetworkManager::SendRequest(__this->networkMgr,unaff_r6,(void *)0x0);
                    pTVar13 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                    if (pTVar13 != (TimeManager *)0x0) {
                      pTVar13->LastSynTime = extraout_r0;
                      if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)ui + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                      if (pLVar5 != (Lobby *)0x0) {
                        Lobby::set_IsGuest(pLVar5,true,(void *)0x0);
                        iVar8 = *(int *)PTR_DAT_0127f128;
                        if (cRam01424638 == '\0') {
                          uVar3 = func_0x00e8f1d0(0x7c5,iVar8,0);
                          *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
                          cRam01424638 = '\x01';
                        }
                        if (iVar8 == 0) {
                          uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
                        }
                        else {
                          func_0x00e97d5c(auStack_a4 + 0x8c,3,iVar8);
                          uVar3 = (*unaff_r4->klass)(unaff_r11);
                        }
                        if (pcRam014249d8 == (code *)0x0) {
                          pcRam014249d8 =
                               (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                        }
                        (*pcRam014249d8)(0,uVar3,0);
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
  iVar8 = func_0x00e899f0();
  uStack_28 = 0x1eb5db;
  pTStack_34 = pTVar13;
  pSStack_30 = pSVar4;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e3f8 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4af);
    *(undefined4 *)PTR_DAT_0127f098 = uVar3;
    uVar3 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar3;
    cRam0141e3f8 = '\x01';
  }
  uStack_40 = 0;
  uStack_38 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
  pUVar7 = *(UserState **)(iVar8 + 0x10);
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(auStack_a4 + 0x58),(void *)0x0,(void *)0x0);
  __this_05.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
  __this_05.ticks._ticks._0_4_ = &uStack_40;
  __this_05.kind = 0;
  pSVar4 = System.DateTime::ToString(__this_05,format,in_stack_ffffffb4);
  if (pUVar7 != (UserState *)0x0) {
    UserState::SetShowMovieDate(pUVar7,pSVar4,(void *)0x0);
    if (*(UserState **)(iVar8 + 0x10) != (UserState *)0x0) {
      UserState::AddShowMovieTime(*(UserState **)(iVar8 + 0x10),(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 != (GameApp *)0x0) {
        GameApp::Save(pGVar6,(void *)0x0);
        return;
      }
    }
  }
  uVar20 = func_0x00e899f0();
  text = (UIDialog *)((ulonglong)uVar20 >> 0x20);
  iVar9 = (int)uVar20;
  uStack_50 = 0x1eb709;
  puStack_6c = (undefined *)ui;
  __this_01 = (UIDialog *)0x141e430;
  pSStack_68 = name;
  pMStack_64 = __this;
  iStack_60 = iVar8;
  pUStack_5c = pUVar7;
  pNStack_58 = unaff_r6;
  ppiStack_54 = &piStack_2c;
  if (cRam0141e430 == '\0') {
    uVar3 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar3;
    cRam0141e430 = '\x01';
  }
  pvStack_80 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_7c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_78 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_84 = (void *)0x0;
  if (*(UIPanelX **)(iVar9 + 0x48) != (UIPanelX *)0x0) {
    __this_01 = (UIDialog *)0x0;
    UIPanelX::Clear(*(UIPanelX **)(iVar9 + 0x48),(void *)0x0);
    *(undefined4 *)(iVar9 + 0x48) = 0;
  }
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 != (Res2DManager *)0x0) {
    __this_01 = pRVar14->vUI;
  }
  __this_02 = text;
  pvVar15 = extraout_r3;
  method_02 = extraout_r2_00;
  if (pRVar14 != (Res2DManager *)0x0 && __this_01 != (UIDialog *)0x0) {
    if ((uint)__this_01->m_Id < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)(__this_01->m_textShowRect).m_Height;
    __this_02 = *(UIDialog **)(iVar9 + 0x3c);
    __this_01 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(__this_01,(UIStateManager *)__this_02,2,(void *)0x0);
    *(UIDialog **)(iVar9 + 0x48) = __this_01;
    method_02 = extraout_r2_00;
    if (__this_01 != (UIDialog *)0x0) {
      UIDialog::Create(__this_01,(void *)0x0);
      *(char *)(iVar9 + 0x4c) = (char)extraout_r3;
      method_02 = extraout_r2_00;
      if (*(int *)(iVar9 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_74,0xe);
        (*(code *)*puStack_70)(uStack_74);
        __this_01 = (UIDialog *)PTR_DAT_0127e7f0;
        __this_02 = *(UIDialog **)(iVar9 + 0x48);
        iVar8 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)__this_01;
        }
        method_02 = extraout_r2_00;
        if (__this_02 != (UIDialog *)0x0) {
          __this_01 = (UIDialog *)0x0;
          UIDialog::AddBGFrame
                    (__this_02,ui,0,*(byte *)(*(int *)(iVar8 + 0x50) + 0x2a),
                     *(byte *)(*(int *)(iVar8 + 0x50) + 0x2b),(void *)0x0);
          method_02 = extraout_r2_00;
          if (ui != (UnitUI *)0x0) {
            __this_02 = *(UIDialog **)(iVar9 + 0x48);
            UVar19 = UnitUI::GetModulePositionRect
                               ((UnitUI *)(auStack_a4 + 0x10),(int)ui,0,0,(void *)0x3);
            method_02 = extraout_r2_00;
            if (__this_02 != (UIDialog *)0x0) {
              UIDialog::AddBGImage
                        (__this_02,UVar19,(UnitUI *)auStack_a4._16_4_,(int)pvStack_90,bStack_8c,
                         pvStack_88);
              puVar1 = PTR_DAT_0127ca38;
              __this_01 = *(UIDialog **)PTR_DAT_0127ca38;
              func_0x00e87108(__this_01);
              pvVar15 = (void *)func_0x00e860a0(__this_01,2);
              method_02 = (void **)puVar1;
              if (pvVar15 != (void *)0x0) {
                uVar16 = *(uint *)((int)pvVar15 + 0xc);
                if (uVar16 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar16 = *(uint *)((int)pvVar15 + 0xc);
                }
                *(undefined1 *)((int)pvVar15 + 0x10) = 1;
                if (uVar16 < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pvVar15 + 0x11) = 5;
                __this_01 = *(UIDialog **)puVar1;
                func_0x00e87108(__this_01);
                __this_02 = (UIDialog *)func_0x00e860a0(__this_01,2);
                if (__this_02 != (UIDialog *)0x0) {
                  pvVar17 = (void *)__this_02->m_Id;
                  if (pvVar17 == (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar17 = (void *)__this_02->m_Id;
                  }
                  *(undefined1 *)&(__this_02->m_Rect).m_XMin = 2;
                  if (pvVar17 < (void *)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)&(__this_02->m_Rect).m_XMin + 1) = 6;
                  if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                    method_02 = (void **)0x0;
                    __this_01 = (UIDialog *)0x4;
                    UIDialog::AddButton(*(UIDialog **)(iVar9 + 0x48),0,0,ui,4,pvVar15,(void *)0x0);
                    if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                      UIDialog::AddButton(*(UIDialog **)(iVar9 + 0x48),0,1,ui,4,__this_02,
                                          (void *)0x0);
                      pUVar18 = *(UIDialog **)(iVar9 + 0x48);
                      UVar19 = UnitUI::GetModulePositionRect
                                         ((UnitUI *)auStack_a4,(int)ui,0,0,(void *)0x5);
                      __this_01 = (UIDialog *)0x0;
                      if (pUVar18 != (UIDialog *)0x0) {
                        UIDialog::SetButtonPosition(pUVar18,0,UVar19,(void *)auStack_a4._0_4_);
                        __this_01 = *(UIDialog **)puVar1;
                        func_0x00e87108(__this_01);
                        pvVar15 = (void *)func_0x00e860a0(__this_01,2);
                        __this_02 = (UIDialog *)puVar1;
                        if (pvVar15 != (void *)0x0) {
                          if (*(uint *)((int)pvVar15 + 0xc) < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pvVar15 + 0x11) = 3;
                          __this_01 = *(UIDialog **)puVar1;
                          func_0x00e87108(__this_01);
                          __this_02 = (UIDialog *)func_0x00e860a0(__this_01,2);
                          if (__this_02 != (UIDialog *)0x0) {
                            pvVar17 = (void *)__this_02->m_Id;
                            if (pvVar17 == (void *)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              pvVar17 = (void *)__this_02->m_Id;
                            }
                            *(undefined1 *)&(__this_02->m_Rect).m_XMin = 2;
                            if (pvVar17 < (void *)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)&(__this_02->m_Rect).m_XMin + 1) = 4;
                            if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                              method_02 = (void **)0x0;
                              UIDialog::AddButton(*(UIDialog **)(iVar9 + 0x48),1,0,ui,4,pvVar15,
                                                  (void *)0x0);
                              if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                                pvVar15 = (void *)0x4;
                                UIDialog::AddButton(*(UIDialog **)(iVar9 + 0x48),1,1,ui,4,__this_02,
                                                    (void *)0x0);
                                pUVar18 = *(UIDialog **)(iVar9 + 0x48);
                                UVar19 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)(auStack_c4 + 0x10),(int)ui,0,0,
                                                    (void *)0x6);
                                __this_01 = (UIDialog *)0x0;
                                if (pUVar18 != (UIDialog *)0x0) {
                                  UIDialog::SetButtonPosition
                                            (pUVar18,1,UVar19,(void *)auStack_c4._16_4_);
                                  UVar19 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)auStack_c4,(int)ui,0,0,(void *)0x4);
                                  method_02 = &pvStack_84;
                                  pvStack_84 = (void *)auStack_c4._0_4_;
                                  pvStack_80 = (void *)auStack_c4._4_4_;
                                  pAStack_7c = (Anim *)auStack_c4._8_4_;
                                  pFStack_78 = (Frame *)auStack_c4._12_4_;
                                  pUVar18 = *(UIDialog **)(iVar9 + 0x48);
                                  UVar19.m_XMin = UnityEngine.Rect::get_x(UVar19,method_02);
                                  UVar19.m_YMin = (float)extraout_var._0_4_;
                                  UVar19.m_Width = (float)extraout_var._4_4_;
                                  UVar19.m_Height = (float)extraout_var._8_4_;
                                  __this_03.m_XMin = UnityEngine.Rect::get_y(UVar19,method_02);
                                  __this_03.m_YMin = (float)extraout_var_00._0_4_;
                                  __this_03.m_Width = (float)extraout_var_00._4_4_;
                                  __this_03.m_Height = (float)extraout_var_00._8_4_;
                                  __this_04.m_XMin =
                                       UnityEngine.Rect::get_width(__this_03,method_02);
                                  __this_04.m_YMin = (float)extraout_var_01._0_4_;
                                  __this_04.m_Width = (float)extraout_var_01._4_4_;
                                  __this_04.m_Height = (float)extraout_var_01._8_4_;
                                  UnityEngine.Rect::get_height(__this_04,method_02);
                                  __this_02 = (UIDialog *)0x0;
                                  __this_01 = extraout_r0_00;
                                  pvVar15 = extraout_r0_01;
                                  ui = method_00;
                                  if (pUVar18 != (UIDialog *)0x0) {
                                    color._8_8_ = extraout_var_02._4_8_;
                                    color.g = x;
                                    color.r = x;
                                    UIDialog::SetTextShowRect
                                              (pUVar18,x,x,extraout_var_02._4_4_,
                                               extraout_var_02._8_4_,method_00);
                                    __this_01 = (UIDialog *)PTR_DAT_0127ccd8;
                                    __this_02 = *(UIDialog **)(iVar9 + 0x48);
                                    iVar8 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      color.r = (float)func_0x00e97f1c();
                                      color.g = (float)extraout_var_03._0_4_;
                                      color.b = (float)extraout_var_03._4_4_;
                                      color.a = (float)extraout_var_03._8_4_;
                                      iVar8 = *(int *)__this_01;
                                    }
                                    if (__this_02 != (UIDialog *)0x0) {
                                      iVar8 = *(int *)(iVar8 + 0x50);
                                      __this_01 = (UIDialog *)0x0;
                                      pvVar15 = *(void **)(iVar8 + 0x15c);
                                      UIDialog::SetText(__this_02,
                                                        *(System_String **)PTR_DAT_0127d408,
                                                        (System_String *)text,color,
                                                        *(int *)(iVar8 + 0x154),
                                                        *(void **)(iVar8 + 0x158));
                                      if (*(UIDialog **)(iVar9 + 0x48) != (UIDialog *)0x0) {
                                        UIDialog::SetBlock(*(UIDialog **)(iVar9 + 0x48),false,
                                                           (void *)0x0);
                                        uVar3 = *(undefined4 *)(iVar9 + 0x48);
                                        func_0x00e97d5c(&uStack_74,0xf,iVar9);
                                        (*(code *)*puStack_70)(uStack_74,uVar3);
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
  uStackY_e4 = 0x1ebb71;
  pUStackY_100 = ui;
  iStackY_fc = iVar9;
  ppvStackY_f8 = method_02;
  pUStackY_f4 = __this_01;
  pUStackY_f0 = __this_02;
  pvStackY_ec = pvVar15;
  pppiStackY_e8 = &ppiStack_54;
  if (cRam0141e3ec == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6e);
    cRam0141e3ec = '\x01';
    *(undefined4 *)PTR_DAT_0127c640 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar1;
  }
  pvVar17 = (void *)**(undefined4 **)(iVar8 + 0x50);
  iVar8 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
  puVar2 = PTR_DAT_0127c640;
  auStackY_104[0] = (undefined2)iVar8;
  pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,auStackY_104);
  pSVar4 = System.String::Concat((void *)0x0,pvVar17,pvVar15,(void *)0x0);
  iVar8 = extraout_r1;
  if (0 < extraout_r1) {
    do {
      iVar9 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
      auStackY_108[0] = (undefined2)iVar9;
      pvVar15 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStackY_108);
      iVar9 = *(int *)puVar1;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar4 = System.String::Concat((void *)0x0,pSVar4,pvVar15,(void *)0x0);
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}
