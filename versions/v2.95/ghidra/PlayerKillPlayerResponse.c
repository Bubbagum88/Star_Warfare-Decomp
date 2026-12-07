// PlayerKillPlayerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerKillPlayerResponse___ctor (PlayerKillPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1b79fc

void PlayerKillPlayerResponse::_ctor(void)

{
  return;
}



// void PlayerKillPlayerResponse__ReadData (PlayerKillPlayerResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b7a04

void PlayerKillPlayerResponse::ReadData(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iStack_60;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  if (cRam0141e140 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    uVar4 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar4;
    cRam0141e140 = '\x01';
  }
  iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(iVar5,param_2,0);
  if (iVar5 != 0) {
    uVar4 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    uVar4 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    uVar4 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(param_1 + 0x14) = uVar4;
    iVar6 = BytesBuffer::ReadByte(iVar5,0);
    *(char *)(param_1 + 0x18) = (char)iVar6;
    if (iVar6 == 0) {
      return;
    }
    uVar4 = *(undefined4 *)PTR_DAT_0127c75c;
    func_0x00e87108(uVar4);
    iVar6 = func_0x00e860a0(uVar4,iVar6);
    *(int *)(param_1 + 0x1c) = iVar6;
    if (*(char *)(param_1 + 0x18) == '\0') {
      return;
    }
    uVar12 = 0;
    while (uVar4 = BytesBuffer::ReadInt(iVar5,0), iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar7 = uVar12 * 4;
      uVar12 = uVar12 + 1;
      *(undefined4 *)(iVar6 + iVar7 + 0x10) = uVar4;
      if ((int)(uint)*(byte *)(param_1 + 0x18) <= (int)uVar12) {
        return;
      }
      iVar6 = *(int *)(param_1 + 0x1c);
    }
  }
  iVar6 = func_0x00e899f0();
  iStack_3c = iVar5;
  iStack_38 = param_1;
  if (cRam0141e144 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x474);
    *(undefined4 *)PTR_DAT_0127ec98 = uVar4;
    uVar4 = func_0x00e8f1d0(0x144);
    cRam0141e144 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar4;
  }
  puVar3 = PTR_DAT_0127cb14;
  iStack_40 = 0;
  iStack_44 = 0;
  iStack_48 = 0;
  iStack_4c = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001bc174;
  iVar5 = GameApp::GetGameWorld(iVar5,0);
  if (iVar5 == 0) {
    return;
  }
  iVar7 = GameWorld::GetPlayer(iVar5,0);
  if (iVar7 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_001bc174;
  iVar8 = Lobby::GetChannelID(iVar8,0);
  puVar2 = PTR_DAT_0127c380;
  iVar9 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  if (*(int *)(iVar6 + 0xc) == iVar8) {
    iStack_60 = Player::GetSeatID(iVar7,0);
    iStack_40 = iStack_60 + 1;
    uVar4 = System.Int32::ToString(&iStack_40,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec98,uVar4,0);
    iVar9 = Player::get_VSStatistics(iVar7,0);
    if (iVar9 == 0) goto LAB_001bc174;
    iVar10 = PlayerVSStatistics::get_Kills(iVar9,0);
    PlayerVSStatistics::set_Kills(iVar9,iVar10 + 1,0);
    iVar9 = Player::get_VSStatistics(iVar7,0);
    if (iVar9 == 0) goto LAB_001bc174;
    PlayerVSStatistics::MakeCombo(iVar9,0);
    iVar9 = Player::get_VSStatistics(iVar7,0);
    if (iVar9 == 0) goto LAB_001bc174;
    PlayerVSStatistics::AddKillScore(iVar9,0);
    Player::RecoveryWhenMakeKills(iVar7,0);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_001bc174;
    iVar9 = GameMode::get_ModePlay(iVar9,0);
    if ((iVar9 == 8) &&
       (iVar9 = GameWorld::get_VIPInPlayerID(iVar5,0), iVar9 == *(int *)(iVar6 + 0x14))) {
      iVar9 = Player::get_VSStatistics(iVar7,0);
      if (iVar9 == 0) goto LAB_001bc174;
      iVar10 = PlayerVSStatistics::get_VIPAssist(iVar9,0);
      PlayerVSStatistics::set_VIPAssist(iVar9,iVar10 + 1,0);
      iVar9 = Player::get_VSStatistics(iVar7,0);
      if (iVar9 == 0) goto LAB_001bc174;
      PlayerVSStatistics::AddKillVIPScore(iVar9,0);
    }
LAB_001bbe1c:
    bVar1 = true;
  }
  else {
    uVar4 = **(undefined4 **)(iVar9 + 0x50);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 == 0)) goto LAB_001bc174;
    iVar9 = GameWorld::GetRemotePlayerByUserID(iVar9,*(undefined4 *)(iVar6 + 0xc),0);
    if (iVar9 != 0) {
      iStack_60 = Player::GetSeatID(iVar9,0);
      iStack_44 = iStack_60 + 1;
      uVar4 = System.Int32::ToString(&iStack_44,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec98,uVar4,0);
      goto LAB_001bbe1c;
    }
    iStack_60 = 0;
    bVar1 = false;
  }
  if (*(int *)(iVar6 + 0x10) != 0) {
    if (*(int *)(iVar6 + 0x10) == iVar8) {
      iVar9 = Player::get_VSStatistics(iVar7,0);
      if (iVar9 == 0) goto LAB_001bc174;
      iVar10 = PlayerVSStatistics::get_Assist(iVar9,0);
      PlayerVSStatistics::set_Assist(iVar9,iVar10 + 1,0);
      iVar9 = Player::get_VSStatistics(iVar7,0);
      if (iVar9 == 0) goto LAB_001bc174;
      iVar10 = PlayerVSStatistics::get_PlayerHit(iVar9,0);
      PlayerVSStatistics::set_PlayerHit(iVar9,iVar10 + 1,0);
    }
    else {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) || (iVar9 = GameApp::GetGameWorld(iVar9,0), iVar9 == 0)) goto LAB_001bc174;
      iVar9 = GameWorld::GetRemotePlayerByUserID(iVar9,*(undefined4 *)(iVar6 + 0x10),0);
      if (iVar9 == 0) {
        *(undefined4 *)(iVar6 + 0x10) = 0;
      }
    }
  }
  if (*(char *)(iVar6 + 0x18) != '\0') {
    uVar12 = 0;
    do {
      iVar9 = *(int *)(iVar6 + 0x1c);
      if (iVar9 == 0) goto LAB_001bc174;
      if (*(uint *)(iVar9 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar9 + uVar12 * 4 + 0x10) == iVar8) {
        iVar9 = Player::get_VSStatistics(iVar7,0);
        if (iVar9 == 0) goto LAB_001bc174;
        iVar10 = PlayerVSStatistics::get_PlayerHit(iVar9,0);
        PlayerVSStatistics::set_PlayerHit(iVar9,iVar10 + 1,0);
      }
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < (int)(uint)*(byte *)(iVar6 + 0x18));
  }
  iVar9 = Player::get_VSStatistics(iVar7,0);
  if (iVar9 == 0) {
LAB_001bc174:
    func_0x00e899f0();
    return;
  }
  PlayerVSStatistics::UpdateCashReward(iVar9,0);
  if (*(int *)(iVar6 + 0x14) == iVar8) {
    iVar8 = Player::GetSeatID(iVar7,0);
    iStack_48 = iVar8 + 1;
    uVar11 = System.Int32::ToString(&iStack_48,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec98,uVar11,0);
    iVar7 = Player::get_VSStatistics(iVar7,0);
    if (iVar7 == 0) goto LAB_001bc174;
    iVar9 = PlayerVSStatistics::get_Death(iVar7,0);
    PlayerVSStatistics::set_Death(iVar7,iVar9 + 1,0);
  }
  else {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetGameWorld(iVar7,0), iVar7 == 0)) goto LAB_001bc174;
    iVar7 = GameWorld::GetRemotePlayerByUserID(iVar7,*(undefined4 *)(iVar6 + 0x14),0);
    if (iVar7 == 0) {
      return;
    }
    iVar8 = Player::GetSeatID(iVar7,0);
    iStack_4c = iVar8 + 1;
    uVar11 = System.Int32::ToString(&iStack_4c,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar11 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec98,uVar11,0);
  }
  if (!bVar1) {
    return;
  }
  iVar7 = GameWorld::get_BattleInfo(iVar5,0);
  if (iVar7 == 0) {
    return;
  }
  iVar7 = GameWorld::get_BattleInfo(iVar5,0);
  if (iVar7 == 0) goto LAB_001bc174;
  VSBattleInformation::AddWhoKillsWho(iVar7,uVar4,uVar11,0);
  iVar7 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
  iVar9 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if (iVar9 != 1) {
    return;
  }
  if (iVar7 == 0) goto LAB_001bc174;
  iVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (iVar7,*(undefined4 *)PTR_DAT_0127cb30);
  iVar9 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if (iVar9 != 1) {
    return;
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetGameMode(iVar9,0), iVar9 == 0)) goto LAB_001bc174;
  iVar9 = GameMode::get_ModePlay(iVar9,0);
  if (iVar9 == 8) {
    iVar9 = GameWorld::get_VIPInPlayerID(iVar5,0);
    if (iVar9 == *(int *)(iVar6 + 0x14)) {
      if (iVar7 == 0) goto LAB_001bc174;
      uVar4 = 4;
      goto LAB_001bc166;
    }
    iVar5 = GameWorld::get_VIPInPlayerID(iVar5,0);
    if (iVar7 == 0) goto LAB_001bc174;
    if (iVar5 == *(int *)(iVar6 + 0xc)) {
      uVar4 = 5;
      goto LAB_001bc166;
    }
  }
  else {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) ||
       (GameMode::get_ModePlay(iVar5,0), iVar7 == 0)) goto LAB_001bc174;
  }
  uVar4 = 0;
LAB_001bc166:
  InGameUIScript::AddWhoKillsWho(iVar7,iStack_60,uVar4,iVar8,0);
  return;
}



// void PlayerKillPlayerResponse__ProcessLogic (PlayerKillPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1b7b0c

void PlayerKillPlayerResponse::ProcessLogic(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iStack_44;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (cRam0141e144 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x474);
    *(undefined4 *)PTR_DAT_0127ec98 = uVar4;
    uVar4 = func_0x00e8f1d0(0x144);
    cRam0141e144 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar4;
  }
  puVar3 = PTR_DAT_0127cb14;
  iStack_24 = 0;
  iStack_28 = 0;
  iStack_2c = 0;
  iStack_30 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_001bc174;
  iVar5 = GameApp::GetGameWorld(iVar5,0);
  if (iVar5 == 0) {
    return;
  }
  iVar6 = GameWorld::GetPlayer(iVar5,0);
  if (iVar6 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = Lobby::GetInstance(0,0);
  if (iVar7 == 0) goto LAB_001bc174;
  iVar7 = Lobby::GetChannelID(iVar7,0);
  puVar2 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  if (*(int *)(param_1 + 0xc) == iVar7) {
    iStack_44 = Player::GetSeatID(iVar6,0);
    iStack_24 = iStack_44 + 1;
    uVar4 = System.Int32::ToString(&iStack_24,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec98,uVar4,0);
    iVar8 = Player::get_VSStatistics(iVar6,0);
    if (iVar8 == 0) goto LAB_001bc174;
    iVar9 = PlayerVSStatistics::get_Kills(iVar8,0);
    PlayerVSStatistics::set_Kills(iVar8,iVar9 + 1,0);
    iVar8 = Player::get_VSStatistics(iVar6,0);
    if (iVar8 == 0) goto LAB_001bc174;
    PlayerVSStatistics::MakeCombo(iVar8,0);
    iVar8 = Player::get_VSStatistics(iVar6,0);
    if (iVar8 == 0) goto LAB_001bc174;
    PlayerVSStatistics::AddKillScore(iVar8,0);
    Player::RecoveryWhenMakeKills(iVar6,0);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_001bc174;
    iVar8 = GameMode::get_ModePlay(iVar8,0);
    if ((iVar8 == 8) &&
       (iVar8 = GameWorld::get_VIPInPlayerID(iVar5,0), iVar8 == *(int *)(param_1 + 0x14))) {
      iVar8 = Player::get_VSStatistics(iVar6,0);
      if (iVar8 == 0) goto LAB_001bc174;
      iVar9 = PlayerVSStatistics::get_VIPAssist(iVar8,0);
      PlayerVSStatistics::set_VIPAssist(iVar8,iVar9 + 1,0);
      iVar8 = Player::get_VSStatistics(iVar6,0);
      if (iVar8 == 0) goto LAB_001bc174;
      PlayerVSStatistics::AddKillVIPScore(iVar8,0);
    }
LAB_001bbe1c:
    bVar1 = true;
  }
  else {
    uVar4 = **(undefined4 **)(iVar8 + 0x50);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 == 0)) goto LAB_001bc174;
    iVar8 = GameWorld::GetRemotePlayerByUserID(iVar8,*(undefined4 *)(param_1 + 0xc),0);
    if (iVar8 != 0) {
      iStack_44 = Player::GetSeatID(iVar8,0);
      iStack_28 = iStack_44 + 1;
      uVar4 = System.Int32::ToString(&iStack_28,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec98,uVar4,0);
      goto LAB_001bbe1c;
    }
    iStack_44 = 0;
    bVar1 = false;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x10) == iVar7) {
      iVar8 = Player::get_VSStatistics(iVar6,0);
      if (iVar8 == 0) goto LAB_001bc174;
      iVar9 = PlayerVSStatistics::get_Assist(iVar8,0);
      PlayerVSStatistics::set_Assist(iVar8,iVar9 + 1,0);
      iVar8 = Player::get_VSStatistics(iVar6,0);
      if (iVar8 == 0) goto LAB_001bc174;
      iVar9 = PlayerVSStatistics::get_PlayerHit(iVar8,0);
      PlayerVSStatistics::set_PlayerHit(iVar8,iVar9 + 1,0);
    }
    else {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = GameApp::GetInstance(0,0);
      if ((iVar8 == 0) || (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 == 0)) goto LAB_001bc174;
      iVar8 = GameWorld::GetRemotePlayerByUserID(iVar8,*(undefined4 *)(param_1 + 0x10),0);
      if (iVar8 == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar11 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x1c);
      if (iVar8 == 0) goto LAB_001bc174;
      if (*(uint *)(iVar8 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar8 + uVar11 * 4 + 0x10) == iVar7) {
        iVar8 = Player::get_VSStatistics(iVar6,0);
        if (iVar8 == 0) goto LAB_001bc174;
        iVar9 = PlayerVSStatistics::get_PlayerHit(iVar8,0);
        PlayerVSStatistics::set_PlayerHit(iVar8,iVar9 + 1,0);
      }
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < (int)(uint)*(byte *)(param_1 + 0x18));
  }
  iVar8 = Player::get_VSStatistics(iVar6,0);
  if (iVar8 == 0) {
LAB_001bc174:
    func_0x00e899f0();
    return;
  }
  PlayerVSStatistics::UpdateCashReward(iVar8,0);
  if (*(int *)(param_1 + 0x14) == iVar7) {
    iVar7 = Player::GetSeatID(iVar6,0);
    iStack_2c = iVar7 + 1;
    uVar10 = System.Int32::ToString(&iStack_2c,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec98,uVar10,0);
    iVar6 = Player::get_VSStatistics(iVar6,0);
    if (iVar6 == 0) goto LAB_001bc174;
    iVar8 = PlayerVSStatistics::get_Death(iVar6,0);
    PlayerVSStatistics::set_Death(iVar6,iVar8 + 1,0);
  }
  else {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 == 0) || (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 == 0)) goto LAB_001bc174;
    iVar6 = GameWorld::GetRemotePlayerByUserID(iVar6,*(undefined4 *)(param_1 + 0x14),0);
    if (iVar6 == 0) {
      return;
    }
    iVar7 = Player::GetSeatID(iVar6,0);
    iStack_30 = iVar7 + 1;
    uVar10 = System.Int32::ToString(&iStack_30,0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar10 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ec98,uVar10,0);
  }
  if (!bVar1) {
    return;
  }
  iVar6 = GameWorld::get_BattleInfo(iVar5,0);
  if (iVar6 == 0) {
    return;
  }
  iVar6 = GameWorld::get_BattleInfo(iVar5,0);
  if (iVar6 == 0) goto LAB_001bc174;
  VSBattleInformation::AddWhoKillsWho(iVar6,uVar4,uVar10,0);
  iVar6 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127cfd0,0);
  iVar8 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar8 != 1) {
    return;
  }
  if (iVar6 == 0) goto LAB_001bc174;
  iVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (iVar6,*(undefined4 *)PTR_DAT_0127cb30);
  iVar8 = UnityEngine.Object::op_Inequality(0,iVar6,0,0);
  if (iVar8 != 1) {
    return;
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = GameApp::GetInstance(0,0);
  if ((iVar8 == 0) || (iVar8 = GameApp::GetGameMode(iVar8,0), iVar8 == 0)) goto LAB_001bc174;
  iVar8 = GameMode::get_ModePlay(iVar8,0);
  if (iVar8 == 8) {
    iVar8 = GameWorld::get_VIPInPlayerID(iVar5,0);
    if (iVar8 == *(int *)(param_1 + 0x14)) {
      if (iVar6 == 0) goto LAB_001bc174;
      uVar4 = 4;
      goto LAB_001bc166;
    }
    iVar5 = GameWorld::get_VIPInPlayerID(iVar5,0);
    if (iVar6 == 0) goto LAB_001bc174;
    if (iVar5 == *(int *)(param_1 + 0xc)) {
      uVar4 = 5;
      goto LAB_001bc166;
    }
  }
  else {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) ||
       (GameMode::get_ModePlay(iVar5,0), iVar6 == 0)) goto LAB_001bc174;
  }
  uVar4 = 0;
LAB_001bc166:
  InGameUIScript::AddWhoKillsWho(iVar6,iStack_44,uVar4,iVar7,0);
  return;
}



