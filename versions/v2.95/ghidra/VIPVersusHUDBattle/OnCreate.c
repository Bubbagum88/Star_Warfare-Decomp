// VIPVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPVersusHUDBattle__OnCreate (VIPVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x22d420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPVersusHUDBattle::OnCreate(VIPVersusHUDBattle *__this,void *method)

{
  undefined4 uVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  HUDBattle *pHVar4;
  UnityEngine_GameObject *pUVar5;
  UserStateUI *pUVar6;
  UIGrid *__this_00;
  int iVar7;
  VersusHUDBattle *__this_01;
  VersusHUDBattle *__this_02;
  VSClock *__this_03;
  int iVar8;
  Player *__this_04;
  int iVar9;
  int iVar10;
  GameSubUI *__this_05;
  undefined4 extraout_r1;
  void *method_00;
  float fillAmount;
  undefined8 uVar11;
  void *method_01;
  undefined8 uVar12;
  
  if (cRam0141e8fc == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141e8fc = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 != (GameApp *)0x0) {
    pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    __this->mGameWorld = pGVar3;
    pHVar4 = __this->mHudBattle;
    pUVar5 = (UnityEngine_GameObject *)0x0;
    if (pHVar4 != (HUDBattle *)0x0) {
      pUVar5 = pHVar4->statePopulation;
    }
    if (pHVar4 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
      pHVar4 = __this->mHudBattle;
      pUVar5 = (UnityEngine_GameObject *)0x0;
      if (pHVar4 != (HUDBattle *)0x0) {
        pUVar5 = pHVar4->stateTeamScore;
      }
      if (pHVar4 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
        pHVar4 = __this->mHudBattle;
        pUVar5 = (UnityEngine_GameObject *)0x0;
        if (pHVar4 != (HUDBattle *)0x0) {
          pUVar5 = pHVar4->stateWinScore;
        }
        if (pHVar4 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
          pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
          if (pUVar6 != (UserStateUI *)0x0) {
            UserStateUI::SetTimerType(pUVar6,3,true,(void *)0x0);
            pHVar4 = __this->mHudBattle;
            pUVar5 = (UnityEngine_GameObject *)0x0;
            if (pHVar4 != (HUDBattle *)0x0) {
              pUVar5 = pHVar4->stateWinTime;
            }
            if (pHVar4 != (HUDBattle *)0x0 && pUVar5 != (UnityEngine_GameObject *)0x0) {
              UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
              pHVar4 = __this->mHudBattle;
              __this_00 = (UIGrid *)0x0;
              if (pHVar4 != (HUDBattle *)0x0) {
                __this_00 = pHVar4->stContainer;
              }
              if (pHVar4 != (HUDBattle *)0x0 && __this_00 != (UIGrid *)0x0) {
                UIGrid::Reposition(__this_00,(void *)0x0);
                pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((__this->mPlayer != (Player *)0x0) &&
                   (iVar7 = Player::get_Team(__this->mPlayer,(void *)0x0),
                   pUVar6 != (UserStateUI *)0x0)) {
                  pUVar6->mTeam = iVar7;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  __this_01 = (VersusHUDBattle *)uVar12;
  VersusHUDBattle::OnUpdate(__this_01,(void *)((ulonglong)uVar12 >> 0x20));
  uVar12 = CONCAT44(extraout_r1,__this_01->mHudBattle);
  if (__this_01->mHudBattle == (HUDBattle *)0x0) {
    uVar12 = func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer((HUDBattle *)uVar12,(void *)((ulonglong)uVar12 >> 0x20));
  VersusHUDBattle::UpdateBattleInformation(__this_02,method_00);
  if (cRam0141e900 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141e900 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar2 != (GameApp *)0x0) &&
      (pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0), pGVar3 != (GameWorld *)0x0)) &&
     (__this_03 = GameWorld::get_VIPClock(pGVar3,(void *)0x0), __this_03 != (VSClock *)0x0)) {
    iVar7 = VSClock::GetCurrentTimeSeconds(__this_03,(void *)0x0);
    pGVar3 = __this_01[1].klass;
    if (pGVar3 != (GameWorld *)0x0) {
      iVar8 = GameWorld::get_VIPInPlayerID(pGVar3,(void *)0x0);
      __this_04 = GameWorld::GetPlayerByUserID(pGVar3,iVar8,(void *)0x0);
      if (__this_04 == (Player *)0x0) {
        method_01 = (void *)0x0;
        iVar8 = -1;
        iVar7 = -1;
      }
      else {
        iVar8 = Player::get_Team(__this_04,(void *)0x0);
        iVar9 = Player::get_Hp(__this_04,(void *)0x0);
        iVar10 = Player::get_MaxHp(__this_04,(void *)0x0);
        iVar7 = 0x32 - iVar7;
        uVar12 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        uVar11 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        method_01 = (void *)((float)uVar12 / (float)uVar11);
      }
      pUVar6 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar6 != (UserStateUI *)0x0) {
        UserStateUI::UpdateTimerInfo(pUVar6,iVar8,iVar7,fillAmount,method_01);
        return;
      }
    }
  }
  __this_05 = (GameSubUI *)func_0x00e899f0();
  GameSubUI::OnDestroy(__this_05,(void *)0x0);
  __this_05[1].klass = (void *)0x0;
  __this_05[1].monitor = (void *)0x0;
  __this_05[1].GameUI = (GameUI *)0x0;
  __this_05[2].klass = (void *)0x0;
  return;
}
