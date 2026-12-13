// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__FrClose (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2263f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrClose(InGameUIScript *__this,int phase,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *__this_00;
  int iVar5;
  InGameUIScript *__this_01;
  GameApp *pGVar6;
  GameMode *pGVar7;
  Res2DManager *__this_02;
  GameWorld *pGVar8;
  int iVar9;
  LeaveRoomRequest *pLVar10;
  Lobby *pLVar11;
  UnityEngine_GameObject *__this_03;
  MainScript *__this_04;
  UIStateManager *pUVar12;
  NetworkManager *pNVar13;
  FadeAnimationScript *pFVar14;
  MessageBoxUI *pMVar15;
  System_String *msg;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  OptionsInGameUI *pOVar16;
  UIManager *pUVar17;
  UnityEngine_Vector3 UVar18;
  float d;
  undefined8 uVar19;
  void *in_stack_ffffff6c;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined1 **ppuStack_54;
  undefined4 uStack_50;
  InGameUIScript *pIStack_4c;
  undefined1 *puStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *apvStack_34 [3];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e808 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e808 = '\x01';
  }
  switch(phase) {
  case 0:
    phase = 0;
    __this_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    UVar18 = UnityEngine.Vector3::get_up(auStack_28,(void *)0x0);
    uStack_40 = uStack_20;
    uStack_3c = 0x461c4000;
    uStack_38 = 0;
    UVar18 = UnityEngine.Vector3::op_Multiply(apvStack_34,UVar18,d,(void *)0x0);
    __this = (InGameUIScript *)0x0;
    if (__this_00 != (UnityEngine_Transform *)0x0) {
      uStack_40 = 0;
      UnityEngine.Transform::set_position(__this_00,UVar18,apvStack_34[0]);
      return;
    }
    break;
  case 1:
    if (__this->loadingUI != (LoadingUI *)0x0) {
      uVar4 = 6;
      goto code_r0x0022a50a;
    }
    break;
  default:
    goto LAB_0022a516;
  case 6:
    if (__this->battleHUD != (BattleHUD *)0x0) {
      func_0x00e97d5c(&uStack_1c,9);
      (*(code *)*uStack_18)(uStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UIConstant::InitScreenInfo((void *)0x0,(void *)0x0);
      return;
    }
    break;
  case 7:
    if (__this->statisticsUI != (StatisticsBaseUI *)0x0) {
code_r0x0022a506:
      uVar4 = 9;
code_r0x0022a50a:
      func_0x00e97d5c(&uStack_1c,uVar4);
      (*(code *)*uStack_18)(uStack_1c);
      return;
    }
    break;
  case 0xe:
    goto code_r0x0022a4d2;
  case 0xf:
    pOVar16 = __this->optionsInGameUI;
    goto code_r0x0022a4d8;
  case 0x10:
    if (__this->netStatisticsUI != (NetStatisticsUIBase *)0x0) goto code_r0x0022a506;
    goto code_r0x0022a51e;
  }
  func_0x00e899f0();
code_r0x0022a4d2:
  pOVar16 = (OptionsInGameUI *)__this->pauseUI;
code_r0x0022a4d8:
  if (pOVar16 != (OptionsInGameUI *)0x0) {
    func_0x00e97d5c(&uStack_1c,6);
    (*(code *)*uStack_18)(uStack_1c);
    iVar5 = UIStateManager::FrGetNextPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar5 == 6) {
      GotoBattleUI(__this,method_00);
    }
LAB_0022a516:
    return;
  }
  func_0x00e899f0();
code_r0x0022a51e:
  iVar5 = func_0x00e899f0();
  puStack_44 = &UNK_0022a523;
  pIStack_4c = __this;
  puStack_48 = auStack_28 + 0x20;
  if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
    UIManager::SetEnable(*(UIManager **)(iVar5 + 0x24),true,(void *)0x0);
    if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
      UIManager::SetUIHandler(*(UIManager **)(iVar5 + 0x24),*(void **)(iVar5 + 0x38),(void *)0x0);
      if (*(int *)(iVar5 + 0x28) != 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x28) + 0x24) = *(undefined4 *)(iVar5 + 0x38);
        return;
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar19 >> 0x20);
  __this_01 = (InGameUIScript *)uVar19;
  uStack_50 = 0x22a559;
  uStack_58 = 0x141e808;
  iStack_60 = iVar5;
  iStack_5c = phase;
  ppuStack_54 = &puStack_48;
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
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
  goto LAB_0022ac28;
  bVar3 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
  if ((iVar9 != 0x10) && ((bVar3 && (bVar3 = UpdateNetwork(__this_01,method_01), bVar3)))) {
    return;
  }
  switch(iVar9) {
  case 0:
    iVar5 = 6;
code_r0x0022ab38:
    bVar3 = false;
code_r0x0022ab3a:
    UIStateManager::FrGoToPhase((UIStateManager *)__this_01,iVar5,bVar3,false,false,(void *)0x0);
    break;
  case 1:
    if (__this_01->loadingUI != (LoadingUI *)0x0) {
      func_0x00e97d5c(&uStack_68,7);
      (*(code *)*puStack_64)(uStack_68);
      iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
      puVar2 = PTR_DAT_0127db94;
      if (iVar5 != 0) {
        return;
      }
      bVar1 = __this_01->LoadingState;
      iVar5 = *(int *)PTR_DAT_0127db94;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      method_02 = *(void **)(iVar5 + 0x50);
      if (bVar1 == *(byte *)((int)method_02 + 1)) {
        __this_02 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_02 != (Res2DManager *)0x0) {
          bVar3 = Res2DManager::LoadResPro(__this_02,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          __this_01->LoadingState = *(byte *)(*(int *)(iVar5 + 0x50) + 2);
          return;
        }
      }
      else {
        bVar1 = __this_01->LoadingState;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
          method_02 = *(void **)(iVar5 + 0x50);
        }
        if (bVar1 == *(byte *)((int)method_02 + 2)) {
          __this_03 = UnityEngine.GameObject::Find
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f218,(void *)0x0);
          if ((__this_03 != (UnityEngine_GameObject *)0x0) &&
             (__this_04 = (MainScript *)
                          UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    (__this_03,*(void **)PTR_DAT_0127ed9c),
             __this_04 != (MainScript *)0x0)) {
            MainScript::Init(__this_04,(void *)0x0);
            iVar5 = *(int *)puVar2;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
            }
            __this_01->LoadingState = *(byte *)(*(int *)(iVar5 + 0x50) + 3);
            return;
          }
        }
        else {
          bVar1 = __this_01->LoadingState;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            method_02 = *(void **)(*(int *)puVar2 + 0x50);
          }
          if (bVar1 != *(byte *)((int)method_02 + 3)) {
            return;
          }
          if (__this_01->loadingUI != (LoadingUI *)0x0) {
            bVar3 = LoadingUI::FadeOutComplete(__this_01->loadingUI,method_02);
            if (!bVar3) {
              return;
            }
            iVar5 = *(int *)puVar2;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
            }
            **(undefined1 **)(iVar5 + 0x50) = 1;
            pFVar14 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
            if (pFVar14 != (FadeAnimationScript *)0x0) {
              FadeAnimationScript::FadeOutBlack(pFVar14,(void *)0x0);
              iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this_01,(void *)0x0);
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
    if (__this_01->battleHUD == (BattleHUD *)0x0) goto LAB_0022ac28;
    func_0x00e97d5c(&uStack_68,7);
    (*(code *)*puStack_64)(uStack_68);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0022ac28;
    bVar3 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    iVar5 = *(int *)puVar2;
    if (bVar3) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar5 = GameWorld::get_State(pGVar8,(void *)0x0);
      iVar9 = *(int *)puVar2;
      if (iVar5 == 2) {
        if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
          bVar3 = GameMode::IsCoopMode(pGVar7,(void *)0x0);
          if (bVar3) {
            pLVar10 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
            LeaveRoomRequest::_ctor(pLVar10,(void *)0x0);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pNVar13 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
               pNVar13 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar13,pLVar10,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar11 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar11,false,(void *)0x0);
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
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar6 != (GameApp *)0x0) &&
               (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
code_r0x0022aab2:
              GameWorld::SubmitBattleScores(pGVar8,(void *)0x0);
              iVar5 = 0x10;
              goto code_r0x0022ab38;
            }
          }
        }
        goto LAB_0022ac28;
      }
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 == (GameWorld *)0x0))
      goto LAB_0022ac28;
      iVar5 = GameWorld::get_State(pGVar8,(void *)0x0);
      if (iVar5 != 3) {
        return;
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 == (GameApp *)0x0) ||
         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0))
      goto LAB_0022ac28;
      bVar3 = GameMode::IsCoopMode(pGVar7,(void *)0x0);
      if (bVar3) {
        pLVar10 = (LeaveRoomRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
        LeaveRoomRequest::_ctor(pLVar10,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (pNVar13 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
           pNVar13 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(pNVar13,pLVar10,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar11 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar11 != (Lobby *)0x0) {
            Lobby::set_IsMasterPlayer(pLVar11,false,(void *)0x0);
            goto code_r0x0022aa80;
          }
        }
        goto LAB_0022ac28;
      }
code_r0x0022aa80:
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 == (GameApp *)0x0) goto LAB_0022ac28;
      pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
      if (pGVar8 != (GameWorld *)0x0) goto code_r0x0022aab2;
      goto code_r0x0022ac30;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar5 = GameWorld::get_State(pGVar8,(void *)0x0);
    iVar9 = *(int *)puVar2;
    if (iVar5 == 2) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
code_r0x0022ab2a:
        GameWorld::SubmitBattleScores(pGVar8,(void *)0x0);
        iVar5 = 7;
        goto code_r0x0022ab38;
      }
      goto LAB_0022ac28;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar8 == (GameWorld *)0x0))
    goto LAB_0022ac28;
    iVar5 = GameWorld::get_State(pGVar8,(void *)0x0);
    if (iVar5 != 3) {
      return;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_0022ac28;
    pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar8 != (GameWorld *)0x0) goto code_r0x0022ab2a;
    goto code_r0x0022ac34;
  case 7:
    if (__this_01->statisticsUI != (StatisticsBaseUI *)0x0) {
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
    if (__this_01->pauseUI == (PauseUI *)0x0) {
      func_0x00e899f0();
      goto code_r0x0022a8e8;
    }
code_r0x0022a8f0:
    uVar4 = 7;
code_r0x0022a902:
    func_0x00e97d5c(&uStack_68,uVar4);
    (*(code *)*puStack_64)(uStack_68);
    break;
  case 0xf:
code_r0x0022a8e8:
    if (__this_01->optionsInGameUI != (OptionsInGameUI *)0x0) goto code_r0x0022a8f0;
LAB_0022ac28:
    func_0x00e899f0();
code_r0x0022ac2c:
    func_0x00e899f0();
code_r0x0022ac30:
    func_0x00e899f0();
code_r0x0022ac34:
    pUVar12 = (UIStateManager *)func_0x00e899f0();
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
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_0022ae02;
    pNVar13 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    pUVar12[1].klass = pNVar13;
    if (pNVar13 == (NetworkManager *)0x0) {
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pNVar13,(void *)0x0);
    if (bVar3) {
LAB_0022ace8:
      if (pUVar12[1].m_UIManager == (UIManager *)0x0) {
        pFVar14 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pFVar14,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          if (pFVar14 == (FadeAnimationScript *)0x0) goto LAB_0022ae02;
          FadeAnimationScript::FadeOutBlack(pFVar14,(void *)0x0);
        }
        puVar2 = PTR_DAT_0127e7f0;
        pMVar15 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor((UIPanelX *)pMVar15,(void *)0x0);
        pMVar15->stateMgr = pUVar12;
        pUVar12[1].m_UIManager = (UIManager *)pMVar15;
        if (pMVar15 != (MessageBoxUI *)0x0) {
          MessageBoxUI::Create(pMVar15,method_03);
          pMVar15 = (MessageBoxUI *)pUVar12[1].m_UIManager;
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          msg = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          if ((pMVar15 != (MessageBoxUI *)0x0) &&
             (MessageBoxUI::CreateConfirm
                        (pMVar15,msg,*(byte *)(*(int *)(iVar5 + 0x50) + 0x2e),
                         *(byte *)(*(int *)(iVar5 + 0x50) + 8),in_stack_ffffff6c),
             pUVar12[1].m_UIManager != (UIManager *)0x0)) {
            func_0x00e97d5c(&uStack_90,0xe);
            (*(code *)*puStack_8c)(uStack_90);
            if (pUVar12->m_UIPopupManager != (UIManager *)0x0) {
              pUVar17 = pUVar12[1].m_UIManager;
              func_0x00e97d5c(&uStack_90,6);
              (*(code *)*puStack_8c)(uStack_90,pUVar17);
              if (pUVar12->m_UIPopupManager != (UIManager *)0x0) {
                UIManager::SetUIHandler(pUVar12->m_UIPopupManager,pUVar12,(void *)0x0);
                return;
              }
            }
          }
        }
        goto LAB_0022ae02;
      }
    }
    else {
      if (pUVar12[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      bVar3 = NetworkManager::IsConnected(pUVar12[1].klass,(void *)0x0);
      if (!bVar3) goto LAB_0022ace8;
    }
    if (pUVar12[1].klass == (NetworkManager *)0x0) {
LAB_0022ae02:
      pUVar12 = (UIStateManager *)func_0x00e899f0();
      UIStateManager::FrGoToPhase(pUVar12,6,false,false,false,(void *)0x0);
      return;
    }
    bVar3 = NetworkManager::get_IsDisconnected(pUVar12[1].klass,(void *)0x0);
    if (!bVar3) {
      if (pUVar12[1].klass == (NetworkManager *)0x0) goto LAB_0022ae02;
      NetworkManager::get_IsDisplayErrorBox(pUVar12[1].klass,(void *)0x0);
    }
    return;
  case 0x10:
    if (__this_01->netStatisticsUI != (NetStatisticsUIBase *)0x0) goto code_r0x0022a8fe;
    goto code_r0x0022ac2c;
  }
  return;
}
