// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__Login (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e7094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Login(MainMenuUI *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  System_String *pSVar5;
  Lobby *pLVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  int iVar9;
  NetworkManager *pNVar10;
  PlayerLoginRequest *pPVar11;
  float extraout_r0;
  float extraout_r0_00;
  MessageBoxUI *pMVar12;
  void *pvVar13;
  undefined4 uVar14;
  int iVar15;
  MainMenuUI *pMVar16;
  System_String *name;
  int iVar17;
  System_String *pSVar18;
  float fVar19;
  undefined4 extraout_r0_01;
  Res2DManager *pRVar20;
  uint uVar21;
  void *pvVar22;
  UnitUI *method_00;
  UIDialog *extraout_r0_02;
  void *extraout_r0_03;
  float x;
  UIDialog *text;
  int extraout_r1;
  byte bVar23;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  void **extraout_r2_01;
  byte bVar24;
  System_String *format;
  void *extraout_r3;
  TimeManager *unaff_r4;
  UIDialog *__this_00;
  UIDialog *pUVar25;
  NetLoadingUI *pNVar26;
  UIDialog *__this_01;
  NetLoadingUI *unaff_r6;
  System_String *unaff_r8;
  UnitUI *ui;
  undefined *unaff_r10;
  undefined4 unaff_r11;
  void **method_04;
  UnityEngine_Rect UVar27;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined8 uVar28;
  System_DateTime __this_04;
  undefined2 auStackY_12c [2];
  undefined2 auStackY_128 [2];
  UnitUI *pUStackY_124;
  int iStackY_120;
  void **ppvStackY_11c;
  UIDialog *pUStackY_118;
  UIDialog *pUStackY_114;
  void *pvStackY_110;
  int ****ppppiStackY_10c;
  undefined4 uStackY_108;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [20];
  void *pvStack_b4;
  byte bStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  Anim *pAStack_a0;
  Frame *pFStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_94;
  undefined *puStack_90;
  System_String *pSStack_8c;
  int iStack_88;
  int iStack_84;
  UserState *pUStack_80;
  NetLoadingUI *pNStack_7c;
  int ***pppiStack_78;
  void *in_stack_ffffff8c;
  void *in_stack_ffffff90;
  undefined4 uStack_6c;
  undefined1 auStack_64 [8];
  System_String *pSStack_5c;
  MainMenuUI *pMStack_58;
  System_String *pSStack_54;
  int **ppiStack_50;
  void *in_stack_ffffffb4;
  void *in_stack_ffffffb8;
  undefined4 uStack_44;
  undefined4 *in_stack_ffffffc0;
  undefined1 auStack_36 [10];
  int *piStack_2c;
  undefined4 uStack_28;
  void *in_stack_ffffffdc;
  int iStack_20;
  undefined4 *in_stack_ffffffe4;
  
  if (cRam0141e3e8 == '\0') {
    uVar14 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar14;
    cRam0141e3e8 = '\x01';
  }
  iVar15 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar15 != 0xb) {
    iVar15 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar15 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = UIConstant::GetMessage((void *)0x0,0x1d,(void *)0x0);
      if (pSVar5 != (System_String *)0x0) {
        unaff_r8 = System.String::Replace
                             (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                              *(System_String **)PTR_DAT_0127c910,(void *)0x0);
        puVar2 = PTR_DAT_0127e7f0;
        unaff_r6 = (NetLoadingUI *)__this->msgUI;
        iVar15 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar2;
        }
        if ((unaff_r6 != (NetLoadingUI *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      ((MessageBoxUI *)unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar15 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar15 + 0x50) + 0x12),in_stack_ffffffdc),
           __this->msgUI != (MessageBoxUI *)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(&iStack_20,0xe);
          (*(code *)*in_stack_ffffffe4)(iStack_20);
          return;
        }
      }
      goto LAB_001eb284;
    }
    bVar4 = Prime31.GameCenterBinding::isPlayerAuthenticated((void *)0x0,(void *)0x0);
    if (bVar4) goto MainMenuUI_LoginAsUser;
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
      unaff_r8 = System.String::Replace
                           (pSVar5,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      unaff_r6 = (NetLoadingUI *)__this->msgUI;
      iVar15 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar2;
      }
      if (unaff_r6 == (NetLoadingUI *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                ((MessageBoxUI *)unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar15 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar15 + 0x50) + 0x12),in_stack_ffffffdc);
      if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_001eb26c;
    }
    iVar15 = func_0x00e899f0();
    uStack_28 = 0x1eb28d;
    pMVar16 = (MainMenuUI *)(uint)bRam0141e3f0;
    pvVar13 = extraout_r2;
    uStack_44 = unaff_r8;
    piStack_2c = (int *)(auStack_36 + 0x2e);
    if (pMVar16 == (MainMenuUI *)0x0) {
      unaff_r6 = (NetLoadingUI *)0x1;
      uVar14 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar14;
      uVar14 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar14;
      uVar14 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar14;
      uVar14 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar14;
      uVar14 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar14;
      pMVar16 = (MainMenuUI *)func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(MainMenuUI **)PTR_DAT_0127f128 = pMVar16;
      pvVar13 = extraout_r2_00;
    }
    pSVar5 = GetRandomString(pMVar16,4,pvVar13);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    name = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127f120,pSVar5,(void *)0x0)
    ;
    ui = (UnitUI *)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    pMVar16 = __this;
    if (pLVar6 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar6,name,(void *)0x0);
      if (*(NetLoadingUI **)(iVar15 + 0x5c) != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(*(NetLoadingUI **)(iVar15 + 0x5c),0x1e,method_03);
        pSVar5 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          iVar9 = UserState::GetMithril(pUVar8,(void *)0x0);
          pMVar16 = (MainMenuUI *)PTR_DAT_0127e7f0;
          unaff_r6 = *(NetLoadingUI **)(iVar15 + 0x5c);
          iVar17 = *(int *)PTR_DAT_0127e7f0;
          if (iVar9 < 20000) {
            if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pMVar16;
            }
            if (unaff_r6 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar9 = 2;
            bVar24 = *(byte *)(*(int *)(iVar17 + 0x50) + 0xb);
            bVar23 = *(byte *)(*(int *)(iVar17 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar17 + 0xac) & 0x100) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar17 = *(int *)pMVar16;
            }
            if (unaff_r6 == (NetLoadingUI *)0x0) goto LAB_001eb5d6;
            iVar9 = 0x17;
            bVar24 = *(byte *)(*(int *)(iVar17 + 0x50) + 0xb);
            bVar23 = *(byte *)(*(int *)(iVar17 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(unaff_r6,iVar9,bVar23,bVar24,in_stack_ffffffb8);
          if (((*(byte *)(*(int *)pSVar5 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pSVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            pNVar10 = GameApp::CreateNetwork(pGVar7,(void *)0x0);
            *(NetworkManager **)(iVar15 + 0xc) = pNVar10;
            unaff_r6 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor((PlayerLoginRequest *)unaff_r6,(void *)0x0);
            if (unaff_r6 != (NetLoadingUI *)0x0) {
              unaff_r6->m_Parent = name;
              unaff_r6->m_Id = (int)*(void **)PTR_DAT_0127f124;
              if (*(int *)(iVar15 + 0x10) != 0) {
                (unaff_r6->m_Rect).m_XMin = (float)*(void **)(*(int *)(iVar15 + 0x10) + 0xc);
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar7 != (GameApp *)0x0) {
                  pSVar18 = GameApp::get_UUID(pGVar7,(void *)0x0);
                  (unaff_r6->m_Rect).m_YMin = (float)pSVar18;
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0
                     )) {
                    fVar19 = (float)UserState::GetMithril(pUVar8,(void *)0x0);
                    (unaff_r6->m_Rect).m_Width = fVar19;
                    (unaff_r6->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                    if (*(NetworkManager **)(iVar15 + 0xc) != (NetworkManager *)0x0) {
                      NetworkManager::SendRequest
                                (*(NetworkManager **)(iVar15 + 0xc),unaff_r6,(void *)0x0);
                      pMVar16 = (MainMenuUI *)TimeManager::GetInstance((void *)0x0,(void *)0x0);
                      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                      if (pMVar16 != (MainMenuUI *)0x0) {
                        *(undefined4 *)&(pMVar16->m_beginTime).ticks._ticks = extraout_r0_01;
                        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)ui + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                        if (pLVar6 != (Lobby *)0x0) {
                          Lobby::set_IsGuest(pLVar6,true,(void *)0x0);
                          iVar15 = *(int *)PTR_DAT_0127f128;
                          if (cRam01424638 == '\0') {
                            uVar14 = func_0x00e8f1d0(0x7c5,iVar15,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar14;
                            cRam01424638 = '\x01';
                          }
                          if (iVar15 == 0) {
                            uVar14 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(auStack_36 + -6,3,iVar15);
                            uVar14 = (*__this->klass)(unaff_r11);
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          (*pcRam014249d8)(0,uVar14,0);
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
    iVar9 = func_0x00e899f0();
    pMStack_58 = pMVar16;
    pSStack_54 = pSVar5;
    ppiStack_50 = &piStack_2c;
    if (cRam0141e3f8 == '\0') {
      uVar14 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar14;
      uVar14 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar14;
      cRam0141e3f8 = '\x01';
    }
    auStack_64 = (undefined1  [8])0x0;
    pSStack_5c = (System_String *)0x0;
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f098,(void *)0x0);
    pUVar8 = *(UserState **)(iVar9 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now((System_DateTime *)(auStack_64 + -0xc),(void *)0x0,(void *)0x0);
    __this_04.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
    __this_04.ticks._ticks._0_4_ = auStack_64;
    __this_04.kind = 0;
    pSVar5 = System.DateTime::ToString(__this_04,format,in_stack_ffffff90);
    if (pUVar8 != (UserState *)0x0) {
      UserState::SetShowMovieDate(pUVar8,pSVar5,(void *)0x0);
      if (*(UserState **)(iVar9 + 0x10) != (UserState *)0x0) {
        UserState::AddShowMovieTime(*(UserState **)(iVar9 + 0x10),(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 != (GameApp *)0x0) {
          GameApp::Save(pGVar7,(void *)0x0);
          return;
        }
      }
    }
    uVar28 = func_0x00e899f0();
    text = (UIDialog *)((ulonglong)uVar28 >> 0x20);
    iVar17 = (int)uVar28;
    puStack_90 = (undefined *)ui;
    __this_00 = (UIDialog *)0x141e430;
    pSStack_8c = name;
    iStack_88 = iVar15;
    iStack_84 = iVar9;
    pUStack_80 = pUVar8;
    pNStack_7c = unaff_r6;
    pppiStack_78 = &ppiStack_50;
    if (cRam0141e430 == '\0') {
      uVar14 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar14;
      uVar14 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar14;
      uVar14 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar14;
      uVar14 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar14;
      cRam0141e430 = '\x01';
    }
    pvStack_a4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pAStack_a0 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pFStack_9c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pvStack_a8 = (void *)0x0;
    if (*(UIPanelX **)(iVar17 + 0x48) != (UIPanelX *)0x0) {
      __this_00 = (UIDialog *)0x0;
      UIPanelX::Clear(*(UIPanelX **)(iVar17 + 0x48),(void *)0x0);
      *(undefined4 *)(iVar17 + 0x48) = 0;
    }
    pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar20 != (Res2DManager *)0x0) {
      __this_00 = pRVar20->vUI;
    }
    __this_01 = text;
    pvVar13 = extraout_r3;
    method_04 = extraout_r2_01;
    if (pRVar20 != (Res2DManager *)0x0 && __this_00 != (UIDialog *)0x0) {
      if ((uint)__this_00->m_Id < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ui = (UnitUI *)(__this_00->m_textShowRect).m_Height;
      __this_01 = *(UIDialog **)(iVar17 + 0x3c);
      __this_00 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(__this_00,(UIStateManager *)__this_01,2,(void *)0x0);
      *(UIDialog **)(iVar17 + 0x48) = __this_00;
      method_04 = extraout_r2_01;
      if (__this_00 != (UIDialog *)0x0) {
        UIDialog::Create(__this_00,(void *)0x0);
        *(char *)(iVar17 + 0x4c) = (char)extraout_r3;
        method_04 = extraout_r2_01;
        if (*(int *)(iVar17 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_98,0xe);
          (*(code *)*puStack_94)(uStack_98);
          __this_00 = (UIDialog *)PTR_DAT_0127e7f0;
          __this_01 = *(UIDialog **)(iVar17 + 0x48);
          iVar15 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)__this_00;
          }
          method_04 = extraout_r2_01;
          if (__this_01 != (UIDialog *)0x0) {
            __this_00 = (UIDialog *)0x0;
            UIDialog::AddBGFrame
                      (__this_01,ui,0,*(byte *)(*(int *)(iVar15 + 0x50) + 0x2a),
                       *(byte *)(*(int *)(iVar15 + 0x50) + 0x2b),(void *)0x0);
            method_04 = extraout_r2_01;
            if (ui != (UnitUI *)0x0) {
              __this_01 = *(UIDialog **)(iVar17 + 0x48);
              UVar27 = UnitUI::GetModulePositionRect
                                 ((UnitUI *)(auStack_c8 + 0x10),(int)ui,0,0,(void *)0x3);
              method_04 = extraout_r2_01;
              if (__this_01 != (UIDialog *)0x0) {
                UIDialog::AddBGImage
                          (__this_01,UVar27,(UnitUI *)auStack_c8._16_4_,(int)pvStack_b4,bStack_b0,
                           pvStack_ac);
                puVar2 = PTR_DAT_0127ca38;
                __this_00 = *(UIDialog **)PTR_DAT_0127ca38;
                func_0x00e87108(__this_00);
                pvVar13 = (void *)func_0x00e860a0(__this_00,2);
                method_04 = (void **)puVar2;
                if (pvVar13 != (void *)0x0) {
                  uVar21 = *(uint *)((int)pvVar13 + 0xc);
                  if (uVar21 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar21 = *(uint *)((int)pvVar13 + 0xc);
                  }
                  *(undefined1 *)((int)pvVar13 + 0x10) = 1;
                  if (uVar21 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)pvVar13 + 0x11) = 5;
                  __this_00 = *(UIDialog **)puVar2;
                  func_0x00e87108(__this_00);
                  __this_01 = (UIDialog *)func_0x00e860a0(__this_00,2);
                  if (__this_01 != (UIDialog *)0x0) {
                    pvVar22 = (void *)__this_01->m_Id;
                    if (pvVar22 == (void *)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar22 = (void *)__this_01->m_Id;
                    }
                    *(undefined1 *)&(__this_01->m_Rect).m_XMin = 2;
                    if (pvVar22 < (void *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined1 *)((int)&(__this_01->m_Rect).m_XMin + 1) = 6;
                    if (*(UIDialog **)(iVar17 + 0x48) != (UIDialog *)0x0) {
                      method_04 = (void **)0x0;
                      __this_00 = (UIDialog *)0x4;
                      UIDialog::AddButton(*(UIDialog **)(iVar17 + 0x48),0,0,ui,4,pvVar13,(void *)0x0
                                         );
                      if (*(UIDialog **)(iVar17 + 0x48) != (UIDialog *)0x0) {
                        UIDialog::AddButton(*(UIDialog **)(iVar17 + 0x48),0,1,ui,4,__this_01,
                                            (void *)0x0);
                        pUVar25 = *(UIDialog **)(iVar17 + 0x48);
                        UVar27 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)auStack_c8,(int)ui,0,0,(void *)0x5);
                        __this_00 = (UIDialog *)0x0;
                        if (pUVar25 != (UIDialog *)0x0) {
                          UIDialog::SetButtonPosition(pUVar25,0,UVar27,(void *)auStack_c8._0_4_);
                          __this_00 = *(UIDialog **)puVar2;
                          func_0x00e87108(__this_00);
                          pvVar13 = (void *)func_0x00e860a0(__this_00,2);
                          __this_01 = (UIDialog *)puVar2;
                          if (pvVar13 != (void *)0x0) {
                            if (*(uint *)((int)pvVar13 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)pvVar13 + 0x11) = 3;
                            __this_00 = *(UIDialog **)puVar2;
                            func_0x00e87108(__this_00);
                            __this_01 = (UIDialog *)func_0x00e860a0(__this_00,2);
                            if (__this_01 != (UIDialog *)0x0) {
                              pvVar22 = (void *)__this_01->m_Id;
                              if (pvVar22 == (void *)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                pvVar22 = (void *)__this_01->m_Id;
                              }
                              *(undefined1 *)&(__this_01->m_Rect).m_XMin = 2;
                              if (pvVar22 < (void *)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)&(__this_01->m_Rect).m_XMin + 1) = 4;
                              if (*(UIDialog **)(iVar17 + 0x48) != (UIDialog *)0x0) {
                                method_04 = (void **)0x0;
                                UIDialog::AddButton(*(UIDialog **)(iVar17 + 0x48),1,0,ui,4,pvVar13,
                                                    (void *)0x0);
                                if (*(UIDialog **)(iVar17 + 0x48) != (UIDialog *)0x0) {
                                  pvVar13 = (void *)0x4;
                                  UIDialog::AddButton(*(UIDialog **)(iVar17 + 0x48),1,1,ui,4,
                                                      __this_01,(void *)0x0);
                                  pUVar25 = *(UIDialog **)(iVar17 + 0x48);
                                  UVar27 = UnitUI::GetModulePositionRect
                                                     ((UnitUI *)(auStack_e8 + 0x10),(int)ui,0,0,
                                                      (void *)0x6);
                                  __this_00 = (UIDialog *)0x0;
                                  if (pUVar25 != (UIDialog *)0x0) {
                                    UIDialog::SetButtonPosition
                                              (pUVar25,1,UVar27,(void *)auStack_e8._16_4_);
                                    UVar27 = UnitUI::GetModulePositionRect
                                                       ((UnitUI *)auStack_e8,(int)ui,0,0,(void *)0x4
                                                       );
                                    method_04 = &pvStack_a8;
                                    pvStack_a8 = (void *)auStack_e8._0_4_;
                                    pvStack_a4 = (void *)auStack_e8._4_4_;
                                    pAStack_a0 = (Anim *)auStack_e8._8_4_;
                                    pFStack_9c = (Frame *)auStack_e8._12_4_;
                                    pUVar25 = *(UIDialog **)(iVar17 + 0x48);
                                    UVar27.m_XMin = UnityEngine.Rect::get_x(UVar27,method_04);
                                    UVar27.m_YMin = (float)extraout_var._0_4_;
                                    UVar27.m_Width = (float)extraout_var._4_4_;
                                    UVar27.m_Height = (float)extraout_var._8_4_;
                                    __this_02.m_XMin = UnityEngine.Rect::get_y(UVar27,method_04);
                                    __this_02.m_YMin = (float)extraout_var_00._0_4_;
                                    __this_02.m_Width = (float)extraout_var_00._4_4_;
                                    __this_02.m_Height = (float)extraout_var_00._8_4_;
                                    __this_03.m_XMin =
                                         UnityEngine.Rect::get_width(__this_02,method_04);
                                    __this_03.m_YMin = (float)extraout_var_01._0_4_;
                                    __this_03.m_Width = (float)extraout_var_01._4_4_;
                                    __this_03.m_Height = (float)extraout_var_01._8_4_;
                                    UnityEngine.Rect::get_height(__this_03,method_04);
                                    __this_01 = (UIDialog *)0x0;
                                    __this_00 = extraout_r0_02;
                                    pvVar13 = extraout_r0_03;
                                    ui = method_00;
                                    if (pUVar25 != (UIDialog *)0x0) {
                                      color._8_8_ = extraout_var_02._4_8_;
                                      color.g = x;
                                      color.r = x;
                                      UIDialog::SetTextShowRect
                                                (pUVar25,x,x,extraout_var_02._4_4_,
                                                 extraout_var_02._8_4_,method_00);
                                      __this_00 = (UIDialog *)PTR_DAT_0127ccd8;
                                      __this_01 = *(UIDialog **)(iVar17 + 0x48);
                                      iVar15 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                        color.r = (float)func_0x00e97f1c();
                                        color.g = (float)extraout_var_03._0_4_;
                                        color.b = (float)extraout_var_03._4_4_;
                                        color.a = (float)extraout_var_03._8_4_;
                                        iVar15 = *(int *)__this_00;
                                      }
                                      if (__this_01 != (UIDialog *)0x0) {
                                        iVar15 = *(int *)(iVar15 + 0x50);
                                        __this_00 = (UIDialog *)0x0;
                                        pvVar13 = *(void **)(iVar15 + 0x15c);
                                        UIDialog::SetText(__this_01,
                                                          *(System_String **)PTR_DAT_0127d408,
                                                          (System_String *)text,color,
                                                          *(int *)(iVar15 + 0x154),
                                                          *(void **)(iVar15 + 0x158));
                                        if (*(UIDialog **)(iVar17 + 0x48) != (UIDialog *)0x0) {
                                          UIDialog::SetBlock(*(UIDialog **)(iVar17 + 0x48),false,
                                                             (void *)0x0);
                                          uVar14 = *(undefined4 *)(iVar17 + 0x48);
                                          func_0x00e97d5c(&uStack_98,0xf,iVar17);
                                          (*(code *)*puStack_94)(uStack_98,uVar14);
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
    uStackY_108 = 0x1ebb71;
    pUStackY_124 = ui;
    iStackY_120 = iVar17;
    ppvStackY_11c = method_04;
    pUStackY_118 = __this_00;
    pUStackY_114 = __this_01;
    pvStackY_110 = pvVar13;
    ppppiStackY_10c = &pppiStack_78;
    if (cRam0141e3ec == '\0') {
      uVar14 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar14;
      uVar14 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar14;
    }
    puVar2 = PTR_DAT_0127c380;
    iVar15 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar2;
    }
    pvVar22 = (void *)**(undefined4 **)(iVar15 + 0x50);
    iVar15 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
    puVar3 = PTR_DAT_0127c640;
    auStackY_128[0] = (undefined2)iVar15;
    pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,auStackY_128);
    pSVar5 = System.String::Concat((void *)0x0,pvVar22,pvVar13,(void *)0x0);
    iVar15 = extraout_r1;
    if (0 < extraout_r1) {
      do {
        iVar9 = UnityEngine.Random::Range((void *)0x0,0x41,0x5b,(void *)0x0);
        auStackY_12c[0] = (undefined2)iVar9;
        pvVar13 = (void *)func_0x00e91990(*(undefined4 *)puVar3,auStackY_12c);
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar5 = System.String::Concat((void *)0x0,pSVar5,pvVar13,(void *)0x0);
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    return;
  }
MainMenuUI_LoginAsUser:
  if (cRam0141e3e4 == '\0') {
    uVar14 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
    uVar14 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar14;
    uVar14 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar14;
    uVar14 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar14;
  }
  iVar15 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar15 == 0xb) {
    return;
  }
  iVar15 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar15 == 8) {
    pSVar5 = Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar2 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar6,pSVar5,(void *)0x0);
      unaff_r10 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,pSVar5,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar5,(void *)0x0);
      if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(__this->netLoadingUI,0x1e,method_01);
        puVar3 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          iVar15 = UserState::GetMithril(pUVar8,(void *)0x0);
          unaff_r4 = (TimeManager *)PTR_DAT_0127e7f0;
          pNVar26 = __this->netLoadingUI;
          iVar9 = *(int *)PTR_DAT_0127e7f0;
          if (iVar15 < 20000) {
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)unaff_r4;
            }
            if (pNVar26 != (NetLoadingUI *)0x0) {
              iVar15 = 2;
              bVar24 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
              bVar23 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pNVar26,iVar15,bVar23,bVar24,in_stack_ffffffdc);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 != (GameApp *)0x0) {
                pNVar10 = GameApp::CreateNetwork(pGVar7,(void *)0x0);
                __this->networkMgr = pNVar10;
                pPVar11 = (PlayerLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor(pPVar11,(void *)0x0);
                pSVar5 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (pPVar11 != (PlayerLoginRequest *)0x0) {
                  pPVar11->userName = pSVar5;
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar5 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,pSVar5,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar5,(void *)0x0);
                  pPVar11->passWord = *(void **)PTR_DAT_0127e61c;
                  if (__this->userState != (UserState *)0x0) {
                    pPVar11->version = __this->userState->serverVersion;
                    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar7 != (GameApp *)0x0) {
                      pSVar5 = GameApp::get_UUID(pGVar7,(void *)0x0);
                      pPVar11->udid = pSVar5;
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0),
                         pUVar8 != (UserState *)0x0)) {
                        iVar15 = UserState::GetMithril(pUVar8,(void *)0x0);
                        pPVar11->mithril = iVar15;
                        pPVar11->platform = *(void **)PTR_DAT_0127f118;
                        if (__this->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(__this->networkMgr,pPVar11,(void *)0x0);
                          unaff_r4 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (unaff_r4 != (TimeManager *)0x0) {
                            unaff_r4->LastSynTime = extraout_r0;
                            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar6 != (Lobby *)0x0) {
code_r0x0018e754:
                              pLVar6-><IsGuest>k__BackingField = false;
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
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)unaff_r4;
            }
            if (pNVar26 != (NetLoadingUI *)0x0) {
              iVar15 = 0x17;
              bVar24 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
              bVar23 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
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
    pSVar5 = System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar2 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar6,pSVar5,(void *)0x0);
    if (__this->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(__this->netLoadingUI,0x1e,method_02);
    puVar3 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar15 = UserState::GetMithril(pUVar8,(void *)0x0);
    unaff_r4 = (TimeManager *)PTR_DAT_0127e7f0;
    pNVar26 = __this->netLoadingUI;
    iVar9 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar15) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)unaff_r4;
      }
      if (pNVar26 != (NetLoadingUI *)0x0) {
        iVar15 = 0x17;
        bVar24 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
        bVar23 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)unaff_r4;
    }
    if (pNVar26 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar15 = 2;
    bVar24 = *(byte *)(*(int *)(iVar9 + 0x50) + 0xb);
    bVar23 = *(byte *)(*(int *)(iVar9 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pNVar26,iVar15,bVar23,bVar24,in_stack_ffffffdc);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar10 = GameApp::CreateNetwork(pGVar7,(void *)0x0);
    __this->networkMgr = pNVar10;
    pPVar11 = (PlayerLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor(pPVar11,(void *)0x0);
    puVar3 = PTR_DAT_0127e61c;
    if (pPVar11 == (PlayerLoginRequest *)0x0) goto LAB_001e9342;
    pPVar11->userName = *(void **)PTR_DAT_0127f11c;
    pPVar11->passWord = *(void **)puVar3;
    if (__this->userState == (UserState *)0x0) goto LAB_001e9342;
    pPVar11->version = __this->userState->serverVersion;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar5 = GameApp::get_UUID(pGVar7,(void *)0x0);
    pPVar11->udid = pSVar5;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar15 = UserState::GetMithril(pUVar8,(void *)0x0);
    pPVar11->mithril = iVar15;
    pPVar11->platform = *(void **)PTR_DAT_0127f118;
    if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(__this->networkMgr,pPVar11,(void *)0x0);
    unaff_r4 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (unaff_r4 == (TimeManager *)0x0) goto LAB_001e9342;
    unaff_r4->LastSynTime = extraout_r0_00;
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) goto code_r0x0018e754;
  }
  iVar15 = func_0x00e899f0();
  uStack_28 = 0x1e934b;
  pSVar5 = (System_String *)0x141e3c8;
  piStack_2c = (int *)(auStack_36 + 0x2e);
  if (cRam0141e3c8 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar14;
    uVar14 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar14;
    uVar14 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar14;
    uVar14 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar14;
  }
  pMVar12 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar8->showRewardMsg == false) {
      return;
    }
    uVar14 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar14);
    pSVar5 = (System_String *)func_0x00e860a0(uVar14,5);
    if (pSVar5 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar5->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r4 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar14 = 0;
    }
    else {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar9 != 1) goto LAB_001e9670;
      uVar14 = unaff_r4->klass;
    }
    *(undefined4 *)((int)&pSVar5[1].klass + 2) = uVar14;
    if (((*(byte *)(*(int *)pMVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar12 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_36 + -0x12);
    if (*(uint *)&pSVar5->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar12 != (MessageBoxUI *)0x0) &&
       (iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),pMVar12->klass),
       iVar9 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar5[1].monitor + 2) = pMVar12;
    if (*(uint *)&pSVar5->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r4 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar14 = 0;
    }
    else {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar9 != 1) goto LAB_001e9670;
      uVar14 = unaff_r4->klass;
    }
    *(undefined4 *)((int)&pSVar5[1].length + 2) = uVar14;
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar12 = pUVar8->rewardAdsName;
    if (*(uint *)&pSVar5->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar12 != (MessageBoxUI *)0x0) &&
       (iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),pMVar12->klass),
       iVar9 == 0)) goto LAB_001e9670;
    pSVar5[2].klass = pMVar12;
    if (*(uint *)&pSVar5->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r4 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar13 = (void *)0x0;
    }
    else {
      iVar9 = func_0x00e87760(*(undefined4 *)((int)pSVar5->klass + 0x18),
                              **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar9 != 1) goto LAB_001e9670;
      pvVar13 = unaff_r4->klass;
    }
    pSVar5[2].monitor = pvVar13;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.String::Concat((void *)0x0,pSVar5,(void *)0x0);
    unaff_r4 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar12 = *(MessageBoxUI **)(iVar15 + 0x58);
    iVar9 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)unaff_r4;
    }
    if ((pMVar12 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar12,pSVar5,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar9 + 0x50) + 0x1c),in_stack_ffffffb4),
       *(int *)(iVar15 + 0x58) != 0)) {
      func_0x00e97d5c(&uStack_44,0xe);
      (*(code *)*in_stack_ffffffc0)(uStack_44);
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        unaff_r4 = (TimeManager *)0x0;
        pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
        if (pUVar8 != (UserState *)0x0) {
          pUVar8->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar15 = func_0x001c50f0();
  ppiStack_50 = (int **)(ShowPromotion + 1);
  auStack_64._4_4_ = unaff_r4;
  auStack_64._0_4_ = unaff_r10;
  pSStack_5c = pSVar5;
  pMStack_58 = (MainMenuUI *)pMVar12;
  pSStack_54 = (System_String *)&piStack_2c;
  if (cRam0141e3c4 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar14;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
    cVar1 = '\0';
    if (pUVar8 != (UserState *)0x0) {
      cVar1 = pUVar8->showPromotion;
    }
    if (pUVar8 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar15 + 0x58) != (UIControl *)0x0) {
      bVar4 = UIControl::get_Visible(*(UIControl **)(iVar15 + 0x58),(void *)0x0);
      puVar2 = PTR_DAT_0127e7f0;
      if (bVar4) {
        return;
      }
      if (pUVar8->m_promotion != (Promotion *)0x0) {
        pMVar12 = *(MessageBoxUI **)(iVar15 + 0x58);
        pSVar5 = pUVar8->m_promotion->m_msg;
        iVar9 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar2;
        }
        if ((pMVar12 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar12,pSVar5,*(byte *)(*(int *)(iVar9 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar9 + 0x50) + 0x20),in_stack_ffffff8c),
           *(int *)(iVar15 + 0x58) != 0)) {
          func_0x00e97d5c(auStack_64 + -0xc,0xe);
          (*(code *)*uStack_6c)(in_stack_ffffff90);
          pUVar8->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar15 = func_0x00e899f0();
  pppiStack_78 = (int ***)0x1e977f;
  if (*(int *)(iVar15 + 0x40) == 0) {
    pNStack_7c = (NetLoadingUI *)&pSStack_54;
    func_0x00e899f0();
  }
  return;
}
