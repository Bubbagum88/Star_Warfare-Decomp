// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__GotoBattleUI (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x226524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::GotoBattleUI(InGameUIScript *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  InGameUIScript *__this_00;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *pGVar6;
  Res2DManager *__this_01;
  GameWorld *pGVar7;
  int iVar8;
  LeaveRoomRequest *pLVar9;
  Lobby *pLVar10;
  UnityEngine_GameObject *__this_02;
  MainScript *__this_03;
  UIStateManager *pUVar11;
  NetworkManager *pNVar12;
  FadeAnimationScript *pFVar13;
  MessageBoxUI *pMVar14;
  System_String *msg;
  int iVar15;
  void *method_00;
  void *method_01;
  void *method_02;
  UIManager *pUVar16;
  undefined8 uVar17;
  void *in_stack_ffffffac;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_UIManager != (UIManager *)0x0) {
    UIManager::SetEnable(__this->m_UIManager,true,(void *)0x0);
    if (__this->m_UIManager != (UIManager *)0x0) {
      UIManager::SetUIHandler(__this->m_UIManager,__this->battleHUD,(void *)0x0);
      if (__this->m_UIPopupManager != (UIManager *)0x0) {
        __this->m_UIPopupManager->m_UIHandler = __this->battleHUD;
        return;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar15 = (int)((ulonglong)uVar17 >> 0x20);
  __this_00 = (InGameUIScript *)uVar17;
  if (cRam0141e80c == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2f8);
    *(undefined4 *)PTR_DAT_0127ede8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e864(0x800001f3);
    *(undefined4 *)PTR_DAT_0127ed9c = uVar4;
    uVar4 = func_0x00e8f1d0(0x510);
    *(undefined4 *)PTR_DAT_0127f218 = uVar4;
    cRam0141e80c = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 == (GameApp *)0x0) ||
     (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
  goto LAB_0022ac28;
  bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
  if ((iVar15 != 0x10) && ((bVar3 && (bVar3 = UpdateNetwork(__this_00,method_00), bVar3)))) {
    return;
  }
  switch(iVar15) {
  case 0:
    iVar15 = 6;
code_r0x0022ab38:
    bVar3 = false;
code_r0x0022ab3a:
    UIStateManager::FrGoToPhase((UIStateManager *)__this_00,iVar15,bVar3,false,false,(void *)0x0);
    break;
  case 1:
    if (__this_00->loadingUI != (LoadingUI *)0x0) {
      func_0x00e97d5c(&uStack_28,7);
      (*(code *)*puStack_24)(uStack_28);
      iVar15 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_00,(void *)0x0);
      puVar2 = PTR_DAT_0127db94;
      if (iVar15 != 0) {
        return;
      }
      bVar1 = __this_00->LoadingState;
      iVar15 = *(int *)PTR_DAT_0127db94;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar2;
      }
      method_01 = *(void **)(iVar15 + 0x50);
      if (bVar1 == *(byte *)((int)method_01 + 1)) {
        __this_01 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (Res2DManager *)0x0) {
          bVar3 = Res2DManager::LoadResPro(__this_01,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar15 = *(int *)puVar2;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar2;
          }
          __this_00->LoadingState = *(byte *)(*(int *)(iVar15 + 0x50) + 2);
          return;
        }
      }
      else {
        bVar1 = __this_00->LoadingState;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar2;
          method_01 = *(void **)(iVar15 + 0x50);
        }
        if (bVar1 == *(byte *)((int)method_01 + 2)) {
          __this_02 = UnityEngine.GameObject::Find
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f218,(void *)0x0);
          if ((__this_02 != (UnityEngine_GameObject *)0x0) &&
             (__this_03 = (MainScript *)
                          UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (__this_02,*(void **)PTR_DAT_0127ed9c),
             __this_03 != (MainScript *)0x0)) {
            MainScript::Init(__this_03,(void *)0x0);
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            __this_00->LoadingState = *(byte *)(*(int *)(iVar15 + 0x50) + 3);
            return;
          }
        }
        else {
          bVar1 = __this_00->LoadingState;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            method_01 = *(void **)(*(int *)puVar2 + 0x50);
          }
          if (bVar1 != *(byte *)((int)method_01 + 3)) {
            return;
          }
          if (__this_00->loadingUI != (LoadingUI *)0x0) {
            bVar3 = LoadingUI::FadeOutComplete(__this_00->loadingUI,method_01);
            if (!bVar3) {
              return;
            }
            iVar15 = *(int *)puVar2;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar15 = *(int *)puVar2;
            }
            **(undefined1 **)(iVar15 + 0x50) = 1;
            pFVar13 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            if (pFVar13 != (FadeAnimationScript *)0x0) {
              FadeAnimationScript::FadeOutBlack(pFVar13,(void *)0x0);
              iVar15 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_00,(void *)0x0);
              bVar3 = true;
              goto code_r0x0022ab3a;
            }
          }
        }
      }
    }
    goto LAB_0022ac28;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    if (__this_00->battleHUD == (BattleHUD *)0x0) goto LAB_0022ac28;
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
    goto LAB_0022ac28;
    bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
    iVar15 = *(int *)puVar2;
    if (bVar3) {
      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
      iVar8 = *(int *)puVar2;
      if (iVar15 == 2) {
        if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
          bVar3 = GameMode::IsCoopMode(pGVar6,(void *)0x0);
          if (bVar3) {
            pLVar9 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
            LeaveRoomRequest::_ctor(pLVar9,(void *)0x0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pNVar12 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
               pNVar12 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar12,pLVar9,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar10 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar10,false,(void *)0x0);
                goto code_r0x0022a8a4;
              }
            }
          }
          else {
code_r0x0022a8a4:
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
code_r0x0022aab2:
              GameWorld::SubmitBattleScores(pGVar7,(void *)0x0);
              iVar15 = 0x10;
              goto code_r0x0022ab38;
            }
          }
        }
        goto LAB_0022ac28;
      }
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
      if (iVar15 != 3) {
        return;
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
      goto LAB_0022ac28;
      bVar3 = GameMode::IsCoopMode(pGVar6,(void *)0x0);
      if (bVar3) {
        pLVar9 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
        LeaveRoomRequest::_ctor(pLVar9,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pNVar12 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
           pNVar12 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar12,pLVar9,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar10 != (Lobby *)0x0) {
            Lobby::set_IsMasterPlayer(pLVar10,false,(void *)0x0);
            goto code_r0x0022aa80;
          }
        }
        goto LAB_0022ac28;
      }
code_r0x0022aa80:
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) goto LAB_0022ac28;
      pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      if (pGVar7 != (GameWorld *)0x0) goto code_r0x0022aab2;
      goto code_r0x0022ac30;
    }
    if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
    iVar8 = *(int *)puVar2;
    if (iVar15 == 2) {
      if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 != (GameWorld *)0x0)) {
code_r0x0022ab2a:
        GameWorld::SubmitBattleScores(pGVar7,(void *)0x0);
        iVar15 = 7;
        goto code_r0x0022ab38;
      }
      goto LAB_0022ac28;
    }
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar7 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar15 = GameWorld::get_State(pGVar7,(void *)0x0);
    if (iVar15 != 3) {
      return;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_0022ac28;
    pGVar7 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar7 != (GameWorld *)0x0) goto code_r0x0022ab2a;
    goto code_r0x0022ac34;
  case 7:
    if (__this_00->statisticsUI != (StatisticsBaseUI *)0x0) {
code_r0x0022a8fe:
      uVar4 = 0xb;
      goto code_r0x0022a902;
    }
    goto LAB_0022ac28;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    if (__this_00->pauseUI == (PauseUI *)0x0) {
      func_0x00e899f0();
      goto code_r0x0022a8e8;
    }
code_r0x0022a8f0:
    uVar4 = 7;
code_r0x0022a902:
    func_0x00e97d5c(&uStack_28,uVar4);
    (*(code *)*puStack_24)(uStack_28);
    break;
  case 0xf:
code_r0x0022a8e8:
    if (__this_00->optionsInGameUI != (OptionsInGameUI *)0x0) goto code_r0x0022a8f0;
LAB_0022ac28:
    func_0x00e899f0();
code_r0x0022ac2c:
    func_0x00e899f0();
code_r0x0022ac30:
    func_0x00e899f0();
code_r0x0022ac34:
    pUVar11 = (UIStateManager *)func_0x00e899f0();
    if (cRam0141e818 == '\0') {
      uVar4 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
      uVar4 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
      uVar4 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
      cRam0141e818 = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) goto LAB_0022ae02;
    pNVar12 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    pUVar11[1].klass = pNVar12;
    if (pNVar12 == (NetworkManager *)0x0) {
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pNVar12,(void *)0x0);
    if (bVar3) {
LAB_0022ace8:
      if (pUVar11[1].m_UIManager == (UIManager *)0x0) {
        pFVar13 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pFVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          if (pFVar13 == (FadeAnimationScript *)0x0) goto LAB_0022ae02;
          FadeAnimationScript::FadeOutBlack(pFVar13,(void *)0x0);
        }
        puVar2 = PTR_DAT_0127e7f0;
        pMVar14 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor((UIPanelX *)pMVar14,(void *)0x0);
        pMVar14->stateMgr = pUVar11;
        pUVar11[1].m_UIManager = (UIManager *)pMVar14;
        if (pMVar14 != (MessageBoxUI *)0x0) {
          MessageBoxUI::Create(pMVar14,method_02);
          pMVar14 = (MessageBoxUI *)pUVar11[1].m_UIManager;
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          msg = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
          iVar15 = *(int *)puVar2;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar15 = *(int *)puVar2;
          }
          if ((pMVar14 != (MessageBoxUI *)0x0) &&
             (MessageBoxUI::CreateConfirm
                        (pMVar14,msg,*(byte *)(*(int *)(iVar15 + 0x50) + 0x2e),
                         *(byte *)(*(int *)(iVar15 + 0x50) + 8),in_stack_ffffffac),
             pUVar11[1].m_UIManager != (UIManager *)0x0)) {
            func_0x00e97d5c(&uStack_50,0xe);
            (*(code *)*puStack_4c)(uStack_50);
            if (pUVar11->m_UIPopupManager != (UIManager *)0x0) {
              pUVar16 = pUVar11[1].m_UIManager;
              func_0x00e97d5c(&uStack_50,6);
              (*(code *)*puStack_4c)(uStack_50,pUVar16);
              if (pUVar11->m_UIPopupManager != (UIManager *)0x0) {
                UIManager::SetUIHandler(pUVar11->m_UIPopupManager,pUVar11,(void *)0x0);
                return;
              }
            }
          }
        }
        goto LAB_0022ae02;
      }
    }
    else {
      if (pUVar11[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      bVar3 = NetworkManager::IsConnected(pUVar11[1].klass,(void *)0x0);
      if (!bVar3) goto LAB_0022ace8;
    }
    if (pUVar11[1].klass == (NetworkManager *)0x0) {
LAB_0022ae02:
      pUVar11 = (UIStateManager *)func_0x00e899f0();
      UIStateManager::FrGoToPhase(pUVar11,6,false,false,false,(void *)0x0);
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pUVar11[1].klass,(void *)0x0);
    if (!bVar3) {
      if (pUVar11[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      NetworkManager::get_IsDisplayErrorBox(pUVar11[1].klass,(void *)0x0);
    }
    return;
  case 0x10:
    if (__this_00->netStatisticsUI != (NetStatisticsUIBase *)0x0) goto code_r0x0022a8fe;
    goto code_r0x0022ac2c;
  }
  return;
}
