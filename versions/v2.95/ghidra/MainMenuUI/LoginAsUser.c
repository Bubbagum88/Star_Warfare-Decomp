// MainMenuUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainMenuUI__LoginAsUser (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x1e4d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::LoginAsUser(MainMenuUI *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  NetLoadingUI *__this_00;
  Lobby *pLVar6;
  System_String *pSVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  int iVar10;
  NetworkManager *pNVar11;
  float fVar12;
  float extraout_r0;
  float extraout_r0_00;
  MessageBoxUI *pMVar13;
  void *pvVar14;
  byte bVar15;
  void *method_00;
  void *method_01;
  byte bVar16;
  TimeManager *unaff_r4;
  System_String *unaff_r6;
  undefined *puVar17;
  undefined *unaff_r10;
  void *in_stack_ffffff8c;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined *puStack_64;
  TimeManager *pTStack_60;
  System_String *pSStack_5c;
  MessageBoxUI *pMStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  void *in_stack_ffffffb4;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined *puStack_3c;
  TimeManager *pTStack_38;
  NetLoadingUI *pNStack_34;
  System_String *pSStack_30;
  int *piStack_2c;
  int iStack_28;
  void *in_stack_ffffffdc;
  
  if (cRam0141e3e4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    unaff_r6 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar4;
    uVar4 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar4;
    uVar4 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar4;
  }
  iVar5 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar5 == 0xb) {
    return;
  }
  iVar5 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar5 == 8) {
    __this_00 = (NetLoadingUI *)Prime31.GameCenterBinding::playerAlias((void *)0x0,(void *)0x0);
    puVar17 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) {
      Lobby::SetUserName(pLVar6,(System_String *)__this_00,(void *)0x0);
      unaff_r10 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.String::Concat
                         ((void *)0x0,*(System_String **)PTR_DAT_0127f110,(System_String *)__this_00
                          ,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
      if (__this->netLoadingUI != (NetLoadingUI *)0x0) {
        NetLoadingUI::Show(__this->netLoadingUI,0x1e,method_00);
        unaff_r6 = (System_String *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          iVar5 = UserState::GetMithril(pUVar9,(void *)0x0);
          unaff_r4 = (TimeManager *)PTR_DAT_0127e7f0;
          __this_00 = __this->netLoadingUI;
          iVar10 = *(int *)PTR_DAT_0127e7f0;
          if (iVar5 < 20000) {
            if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)unaff_r4;
            }
            if (__this_00 != (NetLoadingUI *)0x0) {
              iVar5 = 2;
              bVar16 = *(byte *)(*(int *)(iVar10 + 0x50) + 0xb);
              bVar15 = *(byte *)(*(int *)(iVar10 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(__this_00,iVar5,bVar15,bVar16,in_stack_ffffffdc);
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 != (GameApp *)0x0) {
                pNVar11 = GameApp::CreateNetwork(pGVar8,(void *)0x0);
                __this->networkMgr = pNVar11;
                __this_00 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor((PlayerLoginRequest *)__this_00,(void *)0x0);
                unaff_r6 = Prime31.GameCenterBinding::playerIdentifier((void *)0x0,(void *)0x0);
                if (__this_00 != (NetLoadingUI *)0x0) {
                  __this_00->m_Parent = unaff_r6;
                  if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar7 = System.String::Concat
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127f114,unaff_r6,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                  __this_00->m_Id = (int)*(void **)PTR_DAT_0127e61c;
                  if (__this->userState != (UserState *)0x0) {
                    (__this_00->m_Rect).m_XMin = (float)__this->userState->serverVersion;
                    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar8 != (GameApp *)0x0) {
                      pSVar7 = GameApp::get_UUID(pGVar8,(void *)0x0);
                      (__this_00->m_Rect).m_YMin = (float)pSVar7;
                      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar8 != (GameApp *)0x0) &&
                         (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0),
                         pUVar9 != (UserState *)0x0)) {
                        fVar12 = (float)UserState::GetMithril(pUVar9,(void *)0x0);
                        (__this_00->m_Rect).m_Width = fVar12;
                        (__this_00->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
                        if (__this->networkMgr != (NetworkManager *)0x0) {
                          NetworkManager::SendRequest(__this->networkMgr,__this_00,(void *)0x0);
                          unaff_r4 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
                          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                          if (unaff_r4 != (TimeManager *)0x0) {
                            unaff_r4->LastSynTime = extraout_r0;
                            if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                              func_0x00e97f1c(extraout_r0);
                            }
                            pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                            if (pLVar6 != (Lobby *)0x0) {
Lobby_set_IsGuest:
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
            if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)unaff_r4;
            }
            if (__this_00 != (NetLoadingUI *)0x0) {
              iVar5 = 0x17;
              bVar16 = *(byte *)(*(int *)(iVar10 + 0x50) + 0xb);
              bVar15 = *(byte *)(*(int *)(iVar10 + 0x50) + 0x2e);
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
    __this_00 = (NetLoadingUI *)System.Environment::get_MachineName((void *)0x0,(void *)0x0);
    puVar17 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 == (Lobby *)0x0) goto LAB_001e9342;
    Lobby::SetUserName(pLVar6,(System_String *)__this_00,(void *)0x0);
    if (__this->netLoadingUI == (NetLoadingUI *)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(__this->netLoadingUI,0x1e,method_01);
    unaff_r6 = (System_String *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
    goto LAB_001e9342;
    iVar5 = UserState::GetMithril(pUVar9,(void *)0x0);
    unaff_r4 = (TimeManager *)PTR_DAT_0127e7f0;
    __this_00 = __this->netLoadingUI;
    iVar10 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar5) {
      if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)unaff_r4;
      }
      if (__this_00 != (NetLoadingUI *)0x0) {
        iVar5 = 0x17;
        bVar16 = *(byte *)(*(int *)(iVar10 + 0x50) + 0xb);
        bVar15 = *(byte *)(*(int *)(iVar10 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar10 + 0xac) & 0x100) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)unaff_r4;
    }
    if (__this_00 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    iVar5 = 2;
    bVar16 = *(byte *)(*(int *)(iVar10 + 0x50) + 0xb);
    bVar15 = *(byte *)(*(int *)(iVar10 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(__this_00,iVar5,bVar15,bVar16,in_stack_ffffffdc);
    if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) && (*(int *)(*(int *)unaff_r6 + 0x60) == 0))
    {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_001e9342;
    pNVar11 = GameApp::CreateNetwork(pGVar8,(void *)0x0);
    __this->networkMgr = pNVar11;
    __this_00 = (NetLoadingUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor((PlayerLoginRequest *)__this_00,(void *)0x0);
    puVar2 = PTR_DAT_0127e61c;
    if (__this_00 == (NetLoadingUI *)0x0) goto LAB_001e9342;
    __this_00->m_Parent = *(void **)PTR_DAT_0127f11c;
    __this_00->m_Id = (int)*(void **)puVar2;
    if (__this->userState == (UserState *)0x0) goto LAB_001e9342;
    (__this_00->m_Rect).m_XMin = (float)__this->userState->serverVersion;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_001e9342;
    pSVar7 = GameApp::get_UUID(pGVar8,(void *)0x0);
    (__this_00->m_Rect).m_YMin = (float)pSVar7;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
    goto LAB_001e9342;
    fVar12 = (float)UserState::GetMithril(pUVar9,(void *)0x0);
    (__this_00->m_Rect).m_Width = fVar12;
    (__this_00->m_Rect).m_Height = (float)*(void **)PTR_DAT_0127f118;
    if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(__this->networkMgr,__this_00,(void *)0x0);
    unaff_r4 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (unaff_r4 == (TimeManager *)0x0) goto LAB_001e9342;
    unaff_r4->LastSynTime = extraout_r0_00;
    if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
      func_0x00e97f1c(extraout_r0_00);
    }
    pLVar6 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar6 != (Lobby *)0x0) goto Lobby_set_IsGuest;
  }
  iVar5 = func_0x00e899f0();
  iStack_28 = 0x1e934b;
  pSVar7 = (System_String *)0x141e3c8;
  puStack_3c = puVar17;
  pTStack_38 = unaff_r4;
  pNStack_34 = __this_00;
  pSStack_30 = unaff_r6;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e3c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar4;
  }
  pMVar13 = (MessageBoxUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 == (GameApp *)0x0) ||
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (pUVar9->showRewardMsg == false) {
      return;
    }
    uVar4 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar4);
    pSVar7 = (System_String *)func_0x00e860a0(uVar4,5);
    if (pSVar7 == (System_String *)0x0) goto LAB_001e9668;
    if (*(int *)&pSVar7->start_char == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r4 = (TimeManager *)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar10 != 1) goto LAB_001e9670;
      uVar4 = unaff_r4->klass;
    }
    *(undefined4 *)((int)&pSVar7[1].klass + 2) = uVar4;
    if (((*(byte *)(*(int *)pMVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)pMVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
    goto LAB_001e9668;
    iStack_48 = pUVar9->rewardNumber;
    pMVar13 = (MessageBoxUI *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_48);
    if (*(uint *)&pSVar7->start_char < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar13 != (MessageBoxUI *)0x0) &&
       (iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),pMVar13->klass),
       iVar10 == 0)) goto LAB_001e9670;
    *(MessageBoxUI **)((int)&pSVar7[1].monitor + 2) = pMVar13;
    if (*(uint *)&pSVar7->start_char < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r4 = (TimeManager *)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar10 != 1) goto LAB_001e9670;
      uVar4 = unaff_r4->klass;
    }
    *(undefined4 *)((int)&pSVar7[1].length + 2) = uVar4;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
    goto LAB_001e9668;
    pMVar13 = pUVar9->rewardAdsName;
    if (*(uint *)&pSVar7->start_char < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pMVar13 != (MessageBoxUI *)0x0) &&
       (iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),pMVar13->klass),
       iVar10 == 0)) goto LAB_001e9670;
    pSVar7[2].klass = pMVar13;
    if (*(uint *)&pSVar7->start_char < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r4 = (TimeManager *)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      pvVar14 = (void *)0x0;
    }
    else {
      iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar7->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar10 != 1) goto LAB_001e9670;
      pvVar14 = unaff_r4->klass;
    }
    pSVar7[2].monitor = pvVar14;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,(void *)0x0);
    unaff_r4 = (TimeManager *)PTR_DAT_0127e7f0;
    pMVar13 = *(MessageBoxUI **)(iVar5 + 0x58);
    iVar10 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)unaff_r4;
    }
    if ((pMVar13 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar13,pSVar7,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2f),
                   *(byte *)(*(int *)(iVar10 + 0x50) + 0x1c),in_stack_ffffffb4),
       *(int *)(iVar5 + 0x58) != 0)) {
      func_0x00e97d5c(&uStack_44,0xe);
      (*(code *)*puStack_40)(uStack_44);
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        unaff_r4 = (TimeManager *)0x0;
        pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0);
        if (pUVar9 != (UserState *)0x0) {
          pUVar9->showRewardMsg = false;
          return;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar10 = func_0x001c50f0();
  uStack_50 = 0x1e9679;
  iStack_68 = iVar5;
  puStack_64 = unaff_r10;
  pTStack_60 = unaff_r4;
  pSStack_5c = pSVar7;
  pMStack_58 = pMVar13;
  ppiStack_54 = &piStack_2c;
  if (cRam0141e3c4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0);
    cVar1 = '\0';
    if (pUVar9 != (UserState *)0x0) {
      cVar1 = pUVar9->showPromotion;
    }
    if (pUVar9 == (UserState *)0x0 || cVar1 == '\0') {
      return;
    }
    if (*(UIControl **)(iVar10 + 0x58) != (UIControl *)0x0) {
      bVar3 = UIControl::get_Visible(*(UIControl **)(iVar10 + 0x58),(void *)0x0);
      puVar17 = PTR_DAT_0127e7f0;
      if (bVar3) {
        return;
      }
      if (pUVar9->m_promotion != (Promotion *)0x0) {
        pMVar13 = *(MessageBoxUI **)(iVar10 + 0x58);
        pSVar7 = pUVar9->m_promotion->m_msg;
        iVar5 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar17;
        }
        if ((pMVar13 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::CreateQuery
                      (pMVar13,pSVar7,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2d),
                       *(byte *)(*(int *)(iVar5 + 0x50) + 0x20),in_stack_ffffff8c),
           *(int *)(iVar10 + 0x58) != 0)) {
          func_0x00e97d5c(&uStack_70,0xe);
          (*(code *)*puStack_6c)(uStack_70);
          pUVar9->showPromotion = false;
          return;
        }
      }
    }
  }
  iVar5 = func_0x00e899f0();
  if (*(int *)(iVar5 + 0x40) == 0) {
    func_0x00e899f0();
  }
  return;
}
