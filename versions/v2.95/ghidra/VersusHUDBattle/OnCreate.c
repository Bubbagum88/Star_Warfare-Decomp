// VersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusHUDBattle__OnCreate (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2294f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnCreate(VersusHUDBattle *__this,void *method)

{
  bool isTeamMode;
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  GameWorld *__this_00;
  LocalPlayer *pLVar6;
  UserStateUI *pUVar7;
  GameMode *__this_01;
  GameUI *pGVar8;
  HUDBattle *pHVar9;
  UnityEngine_GameObject *pUVar10;
  Lobby *__this_02;
  
  if (cRam0141e904 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e904 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
    __this->mUserState = pUVar5;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar4,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      pLVar6 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->mPlayer = (Player *)pLVar6;
      pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         ((__this_01 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_01 != (GameMode *)0x0 &&
          (isTeamMode = GameMode::IsTeamMode(__this_01,(void *)0x0), pUVar7 != (UserStateUI *)0x0)))
         ) {
        UserStateUI::SetTeamMode(pUVar7,isTeamMode,(void *)0x0);
        pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (__this->mPlayer != (Player *)0x0) {
          bVar1 = Player::GetSeatID(__this->mPlayer,(void *)0x0);
          if (pUVar7 != (UserStateUI *)0x0) {
            UserStateUI::SetPlayerSeatID(pUVar7,(uint)bVar1,(void *)0x0);
            pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar7 != (UserStateUI *)0x0) {
              UserStateUI::SetWaitVSRebirth(pUVar7,__this,(void *)0x0);
              pGVar8 = GameSubUI::GetGameUI((GameSubUI *)__this,(void *)0x0);
              pHVar9 = (HUDBattle *)func_0x001ce94c(pGVar8,*(undefined4 *)PTR_DAT_0127edc0);
              __this->mHudBattle = pHVar9;
              pUVar10 = (UnityEngine_GameObject *)0x0;
              if (pHVar9 != (HUDBattle *)0x0) {
                pUVar10 = pHVar9->stateKillInfoManager;
              }
              if (pHVar9 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
                UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                pHVar9 = __this->mHudBattle;
                pUVar10 = (UnityEngine_GameObject *)0x0;
                if (pHVar9 != (HUDBattle *)0x0) {
                  pUVar10 = pHVar9->statePlayerSeatIcon;
                }
                if (pHVar9 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
                  UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                  pHVar9 = __this->mHudBattle;
                  pUVar10 = (UnityEngine_GameObject *)0x0;
                  if (pHVar9 != (HUDBattle *)0x0) {
                    pUVar10 = pHVar9->buttonExitRoom;
                  }
                  if (pHVar9 != (HUDBattle *)0x0 && pUVar10 != (UnityEngine_GameObject *)0x0) {
                    UnityEngine.GameObject::SetActive(pUVar10,true,(void *)0x0);
                    pUVar7 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (__this_02 != (Lobby *)0x0) {
                      sVar2 = Lobby::get_WinValue(__this_02,(void *)0x0);
                      if (pUVar7 != (UserStateUI *)0x0) {
                        pUVar7->mTotalScore = (int)sVar2;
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
  func_0x00e899f0();
  return;
}
