// CMIVersusHUDBattle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CMIVersusHUDBattle___ctor (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229404

int CMIVersusHUDBattle::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141e9e8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar1;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// void CMIVersusHUDBattle__OnCreate (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229414

int CMIVersusHUDBattle::OnCreate(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141e880 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141e880 = '\x01';
  }
  VersusHUDBattle::OnCreate(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar1 = GameApp::GetGameWorld(iVar2,0);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    iVar3 = *(int *)(param_1 + 0x18);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x60);
    }
    if (iVar3 != 0 && iVar2 != 0) {
      UnityEngine.GameObject::SetActive(iVar2,1,0);
      iVar3 = *(int *)(param_1 + 0x18);
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 100);
      }
      if (iVar3 != 0 && iVar2 != 0) {
        UnityEngine.GameObject::SetActive(iVar2,1,0);
        iVar3 = *(int *)(param_1 + 0x18);
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar3 + 0x84);
        }
        if (iVar3 != 0 && iVar2 != 0) {
          UnityEngine.GameObject::SetActive(iVar2,1,0);
          iVar3 = *(int *)(param_1 + 0x18);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar3 + 0x34);
          }
          if (iVar3 != 0 && iVar2 != 0) {
            UIGrid::Reposition(iVar2,0);
            iVar2 = UserStateUI::GetInstance(0,0);
            if ((*(int *)(param_1 + 0x10) != 0) &&
               (uVar1 = Player::get_Team(*(int *)(param_1 + 0x10),0), iVar2 != 0)) {
              *(undefined4 *)(iVar2 + 0x60) = uVar1;
              return iVar2;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141e904 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3ee);
    *(undefined4 *)PTR_DAT_0127edc0 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    cRam0141e904 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    uVar1 = GameApp::GetUserState(iVar3,0);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
      uVar1 = GameWorld::GetPlayer(iVar3,0);
      *(undefined4 *)(iVar2 + 0x10) = uVar1;
      iVar3 = UserStateUI::GetInstance(0,0);
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) &&
         ((iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0 &&
          (uVar1 = GameMode::IsTeamMode(iVar4,0), iVar3 != 0)))) {
        UserStateUI::SetTeamMode(iVar3,uVar1,0);
        iVar3 = UserStateUI::GetInstance(0,0);
        if ((*(int *)(iVar2 + 0x10) != 0) &&
           (uVar1 = Player::GetSeatID(*(int *)(iVar2 + 0x10),0), iVar3 != 0)) {
          UserStateUI::SetPlayerSeatID(iVar3,uVar1,0);
          iVar3 = UserStateUI::GetInstance(0,0);
          if (iVar3 != 0) {
            UserStateUI::SetWaitVSRebirth(iVar3,iVar2,0);
            uVar1 = GameSubUI::GetGameUI(iVar2,0);
            iVar4 = func_0x001ce94c(uVar1,*(undefined4 *)PTR_DAT_0127edc0);
            *(int *)(iVar2 + 0x18) = iVar4;
            iVar3 = 0;
            if (iVar4 != 0) {
              iVar3 = *(int *)(iVar4 + 0x58);
            }
            if (iVar4 != 0 && iVar3 != 0) {
              UnityEngine.GameObject::SetActive(iVar3,1,0);
              iVar4 = *(int *)(iVar2 + 0x18);
              iVar3 = 0;
              if (iVar4 != 0) {
                iVar3 = *(int *)(iVar4 + 0x68);
              }
              if (iVar4 != 0 && iVar3 != 0) {
                UnityEngine.GameObject::SetActive(iVar3,1,0);
                iVar3 = *(int *)(iVar2 + 0x18);
                iVar2 = 0;
                if (iVar3 != 0) {
                  iVar2 = *(int *)(iVar3 + 0x3c);
                }
                if (iVar3 != 0 && iVar2 != 0) {
                  UnityEngine.GameObject::SetActive(iVar2,1,0);
                  iVar2 = UserStateUI::GetInstance(0,0);
                  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar3 = Lobby::GetInstance(0,0);
                  if ((iVar3 != 0) && (uVar1 = Lobby::get_WinValue(iVar3,0), iVar2 != 0)) {
                    *(undefined4 *)(iVar2 + 100) = uVar1;
                    return iVar2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  return *(int *)(iVar2 + 0x60);
}



// void CMIVersusHUDBattle__OnUpdate (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2296d4

void CMIVersusHUDBattle::OnUpdate(int param_1)

{
  int iVar1;
  int iVar2;
  
  VersusHUDBattle::OnUpdate();
  if (*(int *)(param_1 + 0x18) == 0) {
    func_0x00e899f0();
  }
  HUDBattle::HandleRemotePlayer();
  if (cRam0141e908 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e908 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if ((iVar1 != 0) && (iVar1 = GameApp::GetGameWorld(iVar1,0), iVar1 != 0)) {
    iVar1 = GameWorld::get_BattleInfo(iVar1,0);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = UserStateUI::GetInstance(0,0);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x78) = iVar1;
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void CMIVersusHUDBattle__UpdateWinTime (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229e1c

void CMIVersusHUDBattle::UpdateWinTime(void)

{
  return;
}



// void CMIVersusHUDBattle__OnDestroy (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229e20

void CMIVersusHUDBattle::OnDestroy(int param_1)

{
  GameSubUI::OnDestroy(param_1,0);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



// void CMIVersusHUDBattle__DoAutoBalance (CMIVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x229e58

void CMIVersusHUDBattle::DoAutoBalance(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = UserStateUI::GetInstance(0,0);
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (uVar2 = Player::get_Team(*(int *)(param_1 + 0x10),0), iVar1 != 0)) {
    UserStateUI::SetTeam(iVar1,uVar2,0);
    iVar1 = UserStateUI::GetInstance(0,0);
    if ((*(int *)(param_1 + 0x10) != 0) &&
       (uVar2 = Player::GetSeatID(*(int *)(param_1 + 0x10),0), iVar1 != 0)) {
      UserStateUI::SetPlayerSeatID(iVar1,uVar2,0);
      iVar3 = *(int *)(param_1 + 0x18);
      iVar1 = 0;
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0xa0);
      }
      if (iVar3 != 0 && iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x41) = 1;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



