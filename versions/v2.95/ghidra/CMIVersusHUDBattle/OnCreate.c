// CMIVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CMIVersusHUDBattle__OnCreate (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229414

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusHUDBattle::OnCreate(CMIVersusHUDBattle *__this,void *method)

{
  bool isTeamMode;
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  HUDBattle *pHVar6;
  UnityEngine_GameObject *pUVar7;
  UIGrid *__this_00;
  UserStateUI *pUVar8;
  int iVar9;
  GameSubUI *__this_01;
  UserState *pUVar10;
  LocalPlayer *pLVar11;
  GameMode *__this_02;
  GameUI *pGVar12;
  Lobby *__this_03;
  
  if (cRam0141e880 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e880 = '\x01';
  }
  VersusHUDBattle::OnCreate((VersusHUDBattle *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    __this->mGameWorld = pGVar5;
    pHVar6 = __this->mHudBattle;
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if (pHVar6 != (HUDBattle *)0x0) {
      pUVar7 = pHVar6->statePopulation;
    }
    if (pHVar6 != (HUDBattle *)0x0 && pUVar7 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
      pHVar6 = __this->mHudBattle;
      pUVar7 = (UnityEngine_GameObject *)0x0;
      if (pHVar6 != (HUDBattle *)0x0) {
        pUVar7 = pHVar6->stateTeamScore;
      }
      if (pHVar6 != (HUDBattle *)0x0 && pUVar7 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
        pHVar6 = __this->mHudBattle;
        pUVar7 = (UnityEngine_GameObject *)0x0;
        if (pHVar6 != (HUDBattle *)0x0) {
          pUVar7 = pHVar6->stateWinScore;
        }
        if (pHVar6 != (HUDBattle *)0x0 && pUVar7 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
          pHVar6 = __this->mHudBattle;
          __this_00 = (UIGrid *)0x0;
          if (pHVar6 != (HUDBattle *)0x0) {
            __this_00 = pHVar6->stContainer;
          }
          if (pHVar6 != (HUDBattle *)0x0 && __this_00 != (UIGrid *)0x0) {
            UIGrid::Reposition(__this_00,(void *)0x0);
            pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((__this->mPlayer != (Player *)0x0) &&
               (iVar9 = Player::get_Team(__this->mPlayer,(void *)0x0), pUVar8 != (UserStateUI *)0x0)
               ) {
              pUVar8->mTeam = iVar9;
              return;
            }
          }
        }
      }
    }
  }
  __this_01 = (GameSubUI *)func_0x00e899f0();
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
    pUVar10 = GameApp::GetUserState(pGVar4,(void *)0x0);
    __this_01[1].monitor = pUVar10;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 != (GameApp *)0x0) &&
       (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
      pLVar11 = GameWorld::GetPlayer(pGVar5,(void *)0x0);
      __this_01[1].klass = pLVar11;
      pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         ((__this_02 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_02 != (GameMode *)0x0 &&
          (isTeamMode = GameMode::IsTeamMode(__this_02,(void *)0x0), pUVar8 != (UserStateUI *)0x0)))
         ) {
        UserStateUI::SetTeamMode(pUVar8,isTeamMode,(void *)0x0);
        pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01[1].klass != (Player *)0x0) {
          bVar1 = Player::GetSeatID(__this_01[1].klass,(void *)0x0);
          if (pUVar8 != (UserStateUI *)0x0) {
            UserStateUI::SetPlayerSeatID(pUVar8,(uint)bVar1,(void *)0x0);
            pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar8 != (UserStateUI *)0x0) {
              UserStateUI::SetWaitVSRebirth(pUVar8,__this_01,(void *)0x0);
              pGVar12 = GameSubUI::GetGameUI(__this_01,(void *)0x0);
              pGVar12 = (GameUI *)func_0x001ce94c(pGVar12,*(undefined4 *)PTR_DAT_0127edc0);
              __this_01[1].GameUI = pGVar12;
              pUVar7 = (UnityEngine_GameObject *)0x0;
              if (pGVar12 != (GameUI *)0x0) {
                pUVar7 = *(UnityEngine_GameObject **)((int)&pGVar12[1].mGameUIListener + 2);
              }
              if (pGVar12 != (GameUI *)0x0 && pUVar7 != (UnityEngine_GameObject *)0x0) {
                UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
                pGVar12 = __this_01[1].GameUI;
                pUVar7 = (UnityEngine_GameObject *)0x0;
                if (pGVar12 != (GameUI *)0x0) {
                  pUVar7 = pGVar12[2].monitor;
                }
                if (pGVar12 != (GameUI *)0x0 && pUVar7 != (UnityEngine_GameObject *)0x0) {
                  UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
                  pGVar12 = __this_01[1].GameUI;
                  pUVar7 = (UnityEngine_GameObject *)0x0;
                  if (pGVar12 != (GameUI *)0x0) {
                    pUVar7 = *(UnityEngine_GameObject **)
                              ((int)&pGVar12[1].m_UnityRuntimeReferenceData.instanceID + 2);
                  }
                  if (pGVar12 != (GameUI *)0x0 && pUVar7 != (UnityEngine_GameObject *)0x0) {
                    UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
                    pUVar8 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                    if (__this_03 != (Lobby *)0x0) {
                      sVar2 = Lobby::get_WinValue(__this_03,(void *)0x0);
                      if (pUVar8 != (UserStateUI *)0x0) {
                        pUVar8->mTotalScore = (int)sVar2;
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
