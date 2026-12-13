// TDMVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMVersusHUDBattle__UpdateWinTime (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::UpdateWinTime(TDMVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  Lobby *pLVar4;
  VSClock *pVVar5;
  UserStateUI *pUVar6;
  int iVar7;
  VersusHUDBattle *pVVar8;
  undefined4 uVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  HUDBattle *pHVar12;
  UnityEngine_GameObject *pUVar13;
  UIGrid *__this_00;
  VersusHUDBattle *__this_01;
  Player *__this_02;
  int iVar14;
  int iVar15;
  GameSubUI *__this_03;
  UserStateUI_TimeInfoUI *pUVar16;
  undefined *method_00;
  undefined4 extraout_r1;
  void *method_01;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float fillAmount;
  undefined4 extraout_s0;
  undefined8 uVar17;
  void *method_02;
  undefined8 uVar18;
  
  if (cRam0141e8f8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar3;
    cRam0141e8f8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar4 != (Lobby *)0x0) {
    sVar2 = Lobby::get_WinValue(pLVar4,(void *)0x0);
    pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if ((pLVar4 != (Lobby *)0x0) &&
       (pVVar5 = Lobby::GetVSClock(pLVar4,(void *)0x0), pVVar5 != (VSClock *)0x0)) {
      iVar3 = VSClock::GetCurrentTimeSeconds(pVVar5,(void *)0x0);
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        pUVar16 = pUVar6->mTimeInfoUI;
        if (pUVar16 != (UserStateUI_TimeInfoUI *)0x0) {
          pUVar16-><Team>k__BackingField = -1;
          pUVar16-><Time1>k__BackingField = sVar2 * 0x3c - iVar3;
          pUVar16-><IconFillAmount>k__BackingField = 0.0;
          return;
        }
        iVar3 = func_0x00e899f0();
        iVar3 = *(int *)(iVar3 + 0x74);
        if (iVar3 == 0) {
          func_0x00e899f0(extraout_s0);
          return;
        }
        *(undefined4 *)(iVar3 + 0x14) = extraout_r1_00;
        *(undefined4 *)(iVar3 + 0xc) = extraout_r2;
        *(undefined4 *)(iVar3 + 0x18) = extraout_r3;
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((*(Player **)(iVar3 + 0x10) != (Player *)0x0) &&
     (iVar7 = Player::get_Team(*(Player **)(iVar3 + 0x10),(void *)0x0), pUVar6 != (UserStateUI *)0x0
     )) {
    UserStateUI::SetTeam(pUVar6,iVar7,(void *)0x0);
    pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (*(Player **)(iVar3 + 0x10) != (Player *)0x0) {
      bVar1 = Player::GetSeatID(*(Player **)(iVar3 + 0x10),(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar6,(uint)bVar1,(void *)0x0);
        iVar7 = *(int *)(iVar3 + 0x18);
        iVar3 = 0;
        if (iVar7 != 0) {
          iVar3 = *(int *)(iVar7 + 0xa0);
        }
        if (iVar7 != 0 && iVar3 != 0) {
          *(undefined1 *)(iVar3 + 0x41) = 1;
          return;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar18 >> 0x20);
  pVVar8 = (VersusHUDBattle *)uVar18;
  if (cRam0141e8fc == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    method_00 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(pVVar8,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    pVVar8[1].klass = pGVar11;
    pHVar12 = pVVar8->mHudBattle;
    pUVar13 = (UnityEngine_GameObject *)0x0;
    if (pHVar12 != (HUDBattle *)0x0) {
      pUVar13 = pHVar12->statePopulation;
    }
    if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
      pHVar12 = pVVar8->mHudBattle;
      pUVar13 = (UnityEngine_GameObject *)0x0;
      if (pHVar12 != (HUDBattle *)0x0) {
        pUVar13 = pHVar12->stateTeamScore;
      }
      if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
        pHVar12 = pVVar8->mHudBattle;
        pUVar13 = (UnityEngine_GameObject *)0x0;
        if (pHVar12 != (HUDBattle *)0x0) {
          pUVar13 = pHVar12->stateWinScore;
        }
        if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
          pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar6 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar6,3,true,(void *)0x0);
            pHVar12 = pVVar8->mHudBattle;
            pUVar13 = (UnityEngine_GameObject *)0x0;
            if (pHVar12 != (HUDBattle *)0x0) {
              pUVar13 = pHVar12->stateWinTime;
            }
            if (pHVar12 != (HUDBattle *)0x0 && pUVar13 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar13,true,(void *)0x0);
              pHVar12 = pVVar8->mHudBattle;
              __this_00 = (UIGrid *)0x0;
              if (pHVar12 != (HUDBattle *)0x0) {
                __this_00 = pHVar12->stContainer;
              }
              if (pHVar12 != (HUDBattle *)0x0 && __this_00 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_00,(void *)0x0);
                pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pVVar8->mPlayer != (Player *)0x0) &&
                   (iVar3 = Player::get_Team(pVVar8->mPlayer,(void *)0x0),
                   pUVar6 != (UserStateUI *)0x0)) {
                  pUVar6->mTeam = iVar3;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  pVVar8 = (VersusHUDBattle *)uVar18;
  VersusHUDBattle::OnUpdate(pVVar8,(void *)((ulonglong)uVar18 >> 0x20));
  uVar18 = CONCAT44(extraout_r1,pVVar8->mHudBattle);
  if (pVVar8->mHudBattle == (HUDBattle *)0x0) {
    uVar18 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar18,(void *)((ulonglong)uVar18 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_01,method_01);
  if (cRam0141e900 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar10 != (GameApp *)0x0) &&
      (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0)) &&
     (pVVar5 = GameWorld::get_VIPClock(pGVar11,(void *)0x0), pVVar5 != (VSClock *)0x0)) {
    iVar3 = VSClock::GetCurrentTimeSeconds(pVVar5,(void *)0x0);
    pGVar11 = pVVar8[1].klass;
    if (pGVar11 != (GameWorld *)0x0) {
      iVar7 = GameWorld::get_VIPInPlayerID(pGVar11,(void *)0x0);
      __this_02 = GameWorld::GetPlayerByUserID(pGVar11,iVar7,(void *)0x0);
      if (__this_02 == (Player *)0x0) {
        method_02 = (void *)0x0;
        iVar7 = -1;
        iVar3 = -1;
      }
      else {
        iVar7 = Player::get_Team(__this_02,(void *)0x0);
        iVar14 = Player::get_Hp(__this_02,(void *)0x0);
        iVar15 = Player::get_MaxHp(__this_02,(void *)0x0);
        iVar3 = 0x32 - iVar3;
        uVar18 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
        uVar17 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
        method_02 = (void *)((float)uVar18 / (float)uVar17);
      }
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(pUVar6,iVar7,iVar3,fillAmount,method_02);
        return;
      }
    }
  }
  __this_03 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_03,(void *)0x0);
  __this_03[1].klass = (void *)0x0;
  __this_03[1].monitor = (void *)0x0;
  __this_03[1].GameUI = (GameUI *)0x0;
  __this_03[2].klass = (void *)0x0;
  return;
}
