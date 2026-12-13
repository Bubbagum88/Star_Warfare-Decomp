// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__FrUpdate (InGameUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1ee808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrUpdate(InGameUIScript *__this,int phase,void *method)

{
  UITouchInner touch;
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  GameMode *pGVar4;
  Res2DManager *__this_00;
  GameWorld *pGVar5;
  Request *pRVar6;
  NetworkManager *pNVar7;
  Lobby *pLVar8;
  UnityEngine_GameObject *__this_01;
  MainScript *__this_02;
  void *pvVar9;
  undefined *puVar10;
  undefined4 uVar11;
  void *method_00;
  undefined *extraout_r1;
  OptionsInGameUI *__this_03;
  NetStatisticsUIBase *pNVar12;
  UIStateManager *pUVar13;
  UIManager *pUVar14;
  LoadingUI *pLVar15;
  BattleHUD *__this_04;
  FadeAnimationScript *pFVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  
  if (cRam00e724f8 == '\0') {
    func_0x00b9583c(0x158b);
    cRam00e724f8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar17 = 0;
  bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
  if (((phase != 0x10) && (bVar1)) && (bVar1 = UpdateNetwork(__this,method_00), bVar1)) {
    return;
  }
  if (phase - 0xeU < 3) {
    iVar17 = phase + -8;
  }
  switch(iVar17) {
  case 0:
    break;
  default:
    return;
  case 6:
    if (__this->pauseUI == (PauseUI *)0x0) {
      func_0x00bbf674();
    }
    return;
  case 7:
    __this_03 = __this->optionsInGameUI;
    if (__this_03 == (OptionsInGameUI *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = cRam00e72997 == '\0';
    if (bVar1) {
      func_0x00b9583c(0x1e14);
      cRam00e72997 = '\x01';
    }
    if (__this_03->state == 2) {
      if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar9 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
      uVar18 = 0;
      puVar10 = &DAT_00e64378;
      while( true ) {
        if (pvVar9 == (void *)0x0) {
          func_0x00bbf674(puVar10);
        }
        if ((int)*(uint *)((int)pvVar9 + 0xc) <= (int)uVar18) break;
        if (*(uint *)((int)pvVar9 + 0xc) <= uVar18) {
          uVar11 = func_0x00bc04b4();
          func_0x00bbf534(uVar11,0);
        }
        pUVar13 = __this_03->stateMgr;
        touch = *(UITouchInner *)((int)pvVar9 + uVar18 * 0x20 + 0x10);
        if (pUVar13 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = pUVar13->m_UIManager;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        puVar10 = (undefined *)(uint)bVar1;
        if (puVar10 == (undefined *)0x1) {
          pUVar13 = __this_03->stateMgr;
          if (pUVar13 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar14 = pUVar13->m_UIManager;
          if (pUVar14 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UIManager::HandleInput(pUVar14,touch,(void *)0x0);
          puVar10 = (undefined *)(uint)bVar1;
        }
        uVar18 = uVar18 + 1;
      }
    }
    else if (__this_03->state == 0) {
      __this_03->state = 2;
      OptionsInGameUI::Create(__this_03,(void *)(uint)bVar1);
    }
    return;
  case 8:
    pNVar12 = __this->netStatisticsUI;
code_r0x001fed18:
    if (pNVar12 == (NetStatisticsUIBase *)0x0) {
      func_0x00bbf674();
    }
                    /* WARNING: Could not recover jumptable at 0x001fed3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pNVar12->klass + 0x10c))(pNVar12,*(undefined4 *)((int)pNVar12->klass + 0x110))
    ;
    return;
  }
  puVar10 = &UNK_001fe93c;
  switch(phase) {
  case 0:
    iVar17 = 6;
    break;
  case 1:
    pLVar15 = __this->loadingUI;
    if (pLVar15 == (LoadingUI *)0x0) {
      func_0x00bbf674();
      puVar10 = extraout_r1;
    }
    LoadingUI::Update(pLVar15,puVar10);
    iVar17 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar17 != 0) {
      return;
    }
    bVar2 = __this->LoadingState;
    if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65348 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar17 = *(int *)(_DAT_00e65348 + 0x50);
    if (bVar2 == *(byte *)(iVar17 + 1)) {
      __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (Res2DManager *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
      if (!bVar1) {
        return;
      }
      if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65348 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = *(byte *)(*(int *)(_DAT_00e65348 + 0x50) + 2);
code_r0x001ff1cc:
      __this->LoadingState = bVar2;
      return;
    }
    bVar2 = __this->LoadingState;
    if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65348 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar17 = *(int *)(_DAT_00e65348 + 0x50);
    }
    if (bVar2 == *(byte *)(iVar17 + 2)) {
      __this_01 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e71558,(void *)0x0);
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = (MainScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_01,_DAT_00e68eb4);
      if (__this_02 == (MainScript *)0x0) {
        func_0x00bbf674();
      }
      MainScript::Init(__this_02,(void *)0x0);
      if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65348 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = *(byte *)(*(int *)(_DAT_00e65348 + 0x50) + 3);
      goto code_r0x001ff1cc;
    }
    bVar2 = __this->LoadingState;
    if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65348 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar17 = *(int *)(_DAT_00e65348 + 0x50);
    }
    if (bVar2 != *(byte *)(iVar17 + 3)) {
      return;
    }
    pLVar15 = __this->loadingUI;
    if (pLVar15 == (LoadingUI *)0x0) {
      func_0x00bbf674();
    }
    pFVar16 = pLVar15->fade;
    if (pFVar16 == (FadeAnimationScript *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = FadeAnimationScript::FadeOutComplete(pFVar16,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65348 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined1 **)(_DAT_00e65348 + 0x50) = 1;
    pFVar16 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    if (pFVar16 == (FadeAnimationScript *)0x0) {
      func_0x00bbf674();
    }
    FadeAnimationScript::FadeOutBlack(pFVar16,(void *)0x0);
    iVar17 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
    bVar1 = true;
    goto code_r0x001ff0ec;
  default:
    goto LAB_001ff0f4;
  case 6:
    __this_04 = __this->battleHUD;
    if (__this_04 == (BattleHUD *)0x0) {
      func_0x00bbf674();
    }
    BattleHUD::Update(__this_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(pGVar4,(void *)0x0);
    if (bVar1) {
      if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      iVar17 = GameWorld::get_State(pGVar5,(void *)0x0);
      if (iVar17 == 2) {
        if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar4 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsCoopMode(pGVar4,(void *)0x0);
        if (bVar1) {
          pRVar6 = (Request *)func_0x00bcd2dc(_DAT_00e650d0);
          Request::_ctor(pRVar6,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar7 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
          if (pNVar7 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar7,pRVar6,(void *)0x0);
          uVar19 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
             (uVar19 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
             *(int *)(_DAT_00e65014 + 0x60) == 0)) {
            uVar19 = func_0x00ba83b8();
          }
          pLVar8 = Lobby::GetInstance((void *)uVar19,(void *)(uVar19 >> 0x20));
          if (pLVar8 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          pLVar8-><IsMasterPlayer>k__BackingField = false;
        }
      }
      else {
        if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar5 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
        if (pGVar5 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        iVar17 = GameWorld::get_State(pGVar5,(void *)0x0);
        if (iVar17 != 3) {
          return;
        }
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar4 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsCoopMode(pGVar4,(void *)0x0);
        if (bVar1) {
          pRVar6 = (Request *)func_0x00bcd2dc(_DAT_00e650d0);
          Request::_ctor(pRVar6,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pNVar7 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
          if (pNVar7 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(pNVar7,pRVar6,(void *)0x0);
          uVar19 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65014 + 0xb2),_DAT_00e65014);
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) &&
             (uVar19 = CONCAT44(*(int *)(_DAT_00e65014 + 0x60),_DAT_00e65014),
             *(int *)(_DAT_00e65014 + 0x60) == 0)) {
            uVar19 = func_0x00ba83b8();
          }
          pLVar8 = Lobby::GetInstance((void *)uVar19,(void *)(uVar19 >> 0x20));
          if (pLVar8 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          pLVar8-><IsMasterPlayer>k__BackingField = false;
        }
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::SubmitBattleScores(pGVar5,(void *)0x0);
      iVar17 = 0x10;
    }
    else {
      if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      iVar17 = GameWorld::get_State(pGVar5,(void *)0x0);
      if (iVar17 == 2) {
        if ((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) {
code_r0x001ff080:
          if (*(int *)(_DAT_00e64fbc + 0x60) == 0) {
            func_0x00ba83b8();
          }
        }
      }
      else {
        if (((*(ushort *)(_DAT_00e64fbc + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar5 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
        if (pGVar5 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        iVar17 = GameWorld::get_State(pGVar5,(void *)0x0);
        if (iVar17 != 3) {
          return;
        }
        if ((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) goto code_r0x001ff080;
      }
      pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar3 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar5 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
      if (pGVar5 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      GameWorld::SubmitBattleScores(pGVar5,(void *)0x0);
      iVar17 = 7;
    }
    break;
  case 7:
    pNVar12 = (NetStatisticsUIBase *)__this->statisticsUI;
    goto code_r0x001fed18;
  }
  bVar1 = false;
code_r0x001ff0ec:
  UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar17,bVar1,false,false,(void *)0x0);
LAB_001ff0f4:
  return;
}
