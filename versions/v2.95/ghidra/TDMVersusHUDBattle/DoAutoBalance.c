// TDMVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMVersusHUDBattle__DoAutoBalance (TDMVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d3bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusHUDBattle::DoAutoBalance(TDMVersusHUDBattle *__this,void *method)

{
  byte bVar1;
  UserStateUI *pUVar2;
  int iVar3;
  HUDBattle *pHVar4;
  StateWaitVSRebirth *pSVar5;
  VersusHUDBattle *pVVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  UnityEngine_GameObject *pUVar10;
  UIGrid *__this_00;
  VersusHUDBattle *__this_01;
  VSClock *__this_02;
  int iVar11;
  Player *__this_03;
  int iVar12;
  int iVar13;
  GameSubUI *__this_04;
  undefined *method_00;
  undefined4 extraout_r1;
  void *method_01;
  float fillAmount;
  undefined8 uVar14;
  void *method_02;
  undefined8 uVar15;
  
  pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->mPlayer != (Player *)0x0) &&
     (iVar3 = Player::get_Team(__this->mPlayer,(void *)0x0), pUVar2 != (UserStateUI *)0x0)) {
    UserStateUI::SetTeam(pUVar2,iVar3,(void *)0x0);
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this->mPlayer != (Player *)0x0) {
      bVar1 = Player::GetSeatID(__this->mPlayer,(void *)0x0);
      if (pUVar2 != (UserStateUI *)0x0) {
        UserStateUI::SetPlayerSeatID(pUVar2,(uint)bVar1,(void *)0x0);
        pHVar4 = __this->mHudBattle;
        pSVar5 = (StateWaitVSRebirth *)0x0;
        if (pHVar4 != (HUDBattle *)0x0) {
          pSVar5 = pHVar4->StateWaitVSRebirth;
        }
        if (pHVar4 != (HUDBattle *)0x0 && pSVar5 != (StateWaitVSRebirth *)0x0) {
          pSVar5->mIsAutoBalanced = true;
          return;
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  method_00 = (undefined *)((ulonglong)uVar15 >> 0x20);
  pVVar6 = (VersusHUDBattle *)uVar15;
  if (cRam0141e8fc == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    method_00 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate(pVVar6,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    pVVar6[1].klass = pGVar9;
    pHVar4 = pVVar6->mHudBattle;
    pUVar10 = (UnityEngine_GameObject *)0x0;
    if (pHVar4 != (HUDBattle *)0x0) {
      pUVar10 = pHVar4->statePopulation;
    }
    if (pHVar4 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
      pHVar4 = pVVar6->mHudBattle;
      pUVar10 = (UnityEngine_GameObject *)0x0;
      if (pHVar4 != (HUDBattle *)0x0) {
        pUVar10 = pHVar4->stateTeamScore;
      }
      if (pHVar4 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
        pHVar4 = pVVar6->mHudBattle;
        pUVar10 = (UnityEngine_GameObject *)0x0;
        if (pHVar4 != (HUDBattle *)0x0) {
          pUVar10 = pHVar4->stateWinScore;
        }
        if (pHVar4 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
          pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar2 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar2,3,true,(void *)0x0);
            pHVar4 = pVVar6->mHudBattle;
            pUVar10 = (UnityEngine_GameObject *)0x0;
            if (pHVar4 != (HUDBattle *)0x0) {
              pUVar10 = pHVar4->stateWinTime;
            }
            if (pHVar4 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
              pHVar4 = pVVar6->mHudBattle;
              __this_00 = (UIGrid *)0x0;
              if (pHVar4 != (HUDBattle *)0x0) {
                __this_00 = pHVar4->stContainer;
              }
              if (pHVar4 != (HUDBattle *)0x0 && __this_00 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_00,(void *)0x0);
                pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pVVar6->mPlayer != (Player *)0x0) &&
                   (iVar3 = Player::get_Team(pVVar6->mPlayer,(void *)0x0),
                   pUVar2 != (UserStateUI *)0x0)) {
                  pUVar2->mTeam = iVar3;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  pVVar6 = (VersusHUDBattle *)uVar15;
  VersusHUDBattle::OnUpdate(pVVar6,(void *)((ulonglong)uVar15 >> 0x20));
  uVar15 = CONCAT44(extraout_r1,pVVar6->mHudBattle);
  if (pVVar6->mHudBattle == (HUDBattle *)0x0) {
    uVar15 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar15,(void *)((ulonglong)uVar15 >> 0x20));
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
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar8 != (GameApp *)0x0) &&
      (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) &&
     (__this_02 = GameWorld::get_VIPClock(pGVar9,(void *)0x0), __this_02 != (VSClock *)0x0)) {
    iVar3 = VSClock::GetCurrentTimeSeconds(__this_02,(void *)0x0);
    pGVar9 = pVVar6[1].klass;
    if (pGVar9 != (GameWorld *)0x0) {
      iVar11 = GameWorld::get_VIPInPlayerID(pGVar9,(void *)0x0);
      __this_03 = GameWorld::GetPlayerByUserID(pGVar9,iVar11,(void *)0x0);
      if (__this_03 == (Player *)0x0) {
        method_02 = (void *)0x0;
        iVar11 = -1;
        iVar3 = -1;
      }
      else {
        iVar11 = Player::get_Team(__this_03,(void *)0x0);
        iVar12 = Player::get_Hp(__this_03,(void *)0x0);
        iVar13 = Player::get_MaxHp(__this_03,(void *)0x0);
        iVar3 = 0x32 - iVar3;
        uVar15 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
        uVar14 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
        method_02 = (void *)((float)uVar15 / (float)uVar14);
      }
      pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar2 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(pUVar2,iVar11,iVar3,fillAmount,method_02);
        return;
      }
    }
  }
  __this_04 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_04,(void *)0x0);
  __this_04[1].klass = (void *)0x0;
  __this_04[1].monitor = (void *)0x0;
  __this_04[1].GameUI = (GameUI *)0x0;
  __this_04[2].klass = (void *)0x0;
  return;
}
