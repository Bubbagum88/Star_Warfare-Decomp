// VSScoreResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VSScoreResponse___ctor (VSScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x1bb5ac

void VSScoreResponse::_ctor(void)

{
  return;
}



// void VSScoreResponse__ReadData (VSScoreResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1be724

void VSScoreResponse::ReadData(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined8 uVar11;
  
  if (cRam0141e214 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e214 = '\x01';
  }
  iVar5 = func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(iVar5,param_2,0);
  if (iVar5 != 0) {
    uVar2 = BytesBuffer::ReadByte(iVar5,0);
    *(undefined1 *)(param_1 + 9) = uVar2;
    uVar4 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e218 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    cRam0141e218 = '\x01';
  }
  piVar10 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c2a34;
  iVar6 = GameApp::GetGameWorld(iVar6,0);
  if (iVar6 == 0) {
    return;
  }
  iVar7 = GameWorld::GetPlayer(iVar6,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = Lobby::GetInstance(0,0);
  if (iVar8 == 0) goto LAB_001c2a34;
  Lobby::GetChannelID(iVar8,0);
  if (iVar7 == 0) {
    return;
  }
  if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_001c2a34;
  iVar7 = GameMode::get_ModePlay(iVar7,0);
  if (iVar7 == 4) {
LAB_001c28ce:
    iVar7 = GameWorld::get_BattleInfo(iVar6,0);
    if ((iVar7 == 0) || (iVar7 = VSBattleInformation::get_TeamScores(iVar7,0), iVar7 == 0))
    goto LAB_001c2a34;
    piVar10 = *(int **)(iVar5 + 0xc);
    bVar1 = *(byte *)(iVar5 + 9);
    if (*(uint *)(iVar7 + 0xc) <= (uint)bVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int **)(iVar7 + (uint)bVar1 * 4 + 0x10) = piVar10;
    iVar7 = GameWorld::get_BattleInfo(iVar6,0);
    if (iVar7 == 0) goto LAB_001c2a34;
    iVar7 = VSBattleInformation::get_TopScore(iVar7,0);
    iVar8 = GameWorld::get_BattleInfo(iVar6,0);
    if ((iVar8 == 0) || (iVar8 = VSBattleInformation::get_TopScore(iVar8,0), iVar8 == 0))
    goto LAB_001c2a34;
    iVar9 = *(int *)(iVar5 + 0xc);
    if (iVar9 < *(int *)(iVar8 + 0xc)) {
      iVar8 = GameWorld::get_BattleInfo(iVar6,0);
      if ((iVar8 == 0) || (iVar8 = VSBattleInformation::get_TopScore(iVar8,0), iVar8 == 0))
      goto LAB_001c2a34;
      iVar9 = *(int *)(iVar8 + 0xc);
    }
    if (iVar7 != 0) goto LAB_001c2a2c;
    func_0x00e899f0();
  }
  else {
    if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_001c2a34;
    iVar7 = GameMode::get_ModePlay(iVar7,0);
    if (iVar7 == 5) goto LAB_001c28ce;
  }
  if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
    iVar7 = GameMode::get_ModePlay(iVar7,0);
    if (iVar7 != 3) {
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar7 = GameApp::GetInstance(0,0);
      if ((iVar7 == 0) || (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 == 0)) goto LAB_001c2a34;
      iVar7 = GameMode::get_ModePlay(iVar7,0);
      if (iVar7 != 6) {
        return;
      }
    }
    iVar7 = GameWorld::get_BattleInfo(iVar6,0);
    if ((iVar7 != 0) && (iVar7 = VSBattleInformation::get_TopScore(iVar7,0), iVar7 != 0)) {
      *(uint *)(iVar7 + 8) = (uint)*(byte *)(iVar5 + 9);
      iVar7 = GameWorld::get_BattleInfo(iVar6,0);
      if (iVar7 != 0) {
        iVar7 = VSBattleInformation::get_TopScore(iVar7,0);
        iVar8 = GameWorld::get_BattleInfo(iVar6,0);
        if ((iVar8 != 0) && (iVar8 = VSBattleInformation::get_TopScore(iVar8,0), iVar8 != 0)) {
          iVar9 = *(int *)(iVar5 + 0xc);
          if (iVar9 < *(int *)(iVar8 + 0xc)) {
            iVar5 = GameWorld::get_BattleInfo(iVar6,0);
            if ((iVar5 == 0) || (iVar5 = VSBattleInformation::get_TopScore(iVar5,0), iVar5 == 0))
            goto LAB_001c2a34;
            iVar9 = *(int *)(iVar5 + 0xc);
          }
          if (iVar7 != 0) {
LAB_001c2a2c:
            *(int *)(iVar7 + 0xc) = iVar9;
            return;
          }
        }
      }
    }
  }
LAB_001c2a34:
  uVar11 = func_0x00e899f0();
  iVar5 = (int)uVar11;
  if (cRam0141e21c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e21c = '\x01';
  }
  iVar6 = func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(iVar6,(int)((ulonglong)uVar11 >> 0x20),0);
  if (iVar6 != 0) {
    uVar4 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(iVar5 + 0xc) = uVar4;
    uVar3 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(iVar5 + 0x10) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(iVar5 + 0x12) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(iVar5 + 0x14) = uVar3;
    uVar4 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(iVar5 + 0x18) = uVar4;
    uVar4 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(iVar5 + 0x1c) = uVar4;
    uVar4 = BytesBuffer::ReadInt(iVar6,0);
    *(undefined4 *)(iVar5 + 0x20) = uVar4;
    uVar3 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(iVar5 + 0x24) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(iVar5 + 0x26) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(iVar5 + 0x28) = uVar3;
    uVar3 = BytesBuffer::ReadShort(iVar6,0);
    *(undefined2 *)(iVar5 + 0x2a) = uVar3;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e220 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141e220 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = GameApp::GetGameWorld(iVar6,0);
    if (iVar6 == 0) {
      return;
    }
    iVar6 = GameWorld::GetRemotePlayerByUserID(iVar6,*(undefined4 *)(iVar5 + 0xc),0);
    if (iVar6 == 0) {
      return;
    }
    iVar7 = Player::get_VSStatistics(iVar6,0);
    if (iVar7 != 0) {
      PlayerVSStatistics::set_Kills(iVar7,(int)*(short *)(iVar5 + 0x10),0);
      iVar7 = Player::get_VSStatistics(iVar6,0);
      if (iVar7 != 0) {
        PlayerVSStatistics::set_Death(iVar7,(int)*(short *)(iVar5 + 0x12),0);
        iVar7 = Player::get_VSStatistics(iVar6,0);
        if (iVar7 != 0) {
          PlayerVSStatistics::set_Assist(iVar7,(int)*(short *)(iVar5 + 0x14),0);
          iVar7 = Player::get_VSStatistics(iVar6,0);
          if (iVar7 != 0) {
            PlayerVSStatistics::set_Score(iVar7,*(undefined4 *)(iVar5 + 0x18),0);
            iVar7 = Player::get_VSStatistics(iVar6,0);
            if (iVar7 != 0) {
              PlayerVSStatistics::set_Bonus(iVar7,*(undefined4 *)(iVar5 + 0x1c),0);
              iVar7 = Player::get_VSStatistics(iVar6,0);
              if (iVar7 != 0) {
                PlayerVSStatistics::set_CashReward(iVar7,*(undefined4 *)(iVar5 + 0x20),0);
                iVar7 = Player::get_VSStatistics(iVar6,0);
                if (iVar7 != 0) {
                  PlayerVSStatistics::set_SecureFlags(iVar7,(int)*(short *)(iVar5 + 0x24),0);
                  iVar7 = Player::get_VSStatistics(iVar6,0);
                  if (iVar7 != 0) {
                    PlayerVSStatistics::set_AssistFlags(iVar7,(int)*(short *)(iVar5 + 0x26),0);
                    iVar7 = Player::get_VSStatistics(iVar6,0);
                    if (iVar7 != 0) {
                      PlayerVSStatistics::set_VIPAssist(iVar7,(int)*(short *)(iVar5 + 0x28),0);
                      iVar6 = Player::get_VSStatistics(iVar6,0);
                      if (iVar6 != 0) {
                        *(int *)(iVar6 + 0x40) = (int)*(short *)(iVar5 + 0x2a);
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



// void VSScoreResponse__ProcessLogic (VSScoreResponse_o* __this, const MethodInfo* method);
// RVA 0x1be790

void VSScoreResponse::ProcessLogic(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  
  if (cRam0141e218 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    cRam0141e218 = '\x01';
  }
  piVar8 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001c2a34;
  iVar4 = GameApp::GetGameWorld(iVar4,0);
  if (iVar4 == 0) {
    return;
  }
  iVar5 = GameWorld::GetPlayer(iVar4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 == 0) goto LAB_001c2a34;
  Lobby::GetChannelID(iVar6,0);
  if (iVar5 == 0) {
    return;
  }
  if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_001c2a34;
  iVar5 = GameMode::get_ModePlay(iVar5,0);
  if (iVar5 == 4) {
LAB_001c28ce:
    iVar5 = GameWorld::get_BattleInfo(iVar4,0);
    if ((iVar5 == 0) || (iVar5 = VSBattleInformation::get_TeamScores(iVar5,0), iVar5 == 0))
    goto LAB_001c2a34;
    piVar8 = *(int **)(param_1 + 0xc);
    bVar1 = *(byte *)(param_1 + 9);
    if (*(uint *)(iVar5 + 0xc) <= (uint)bVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(int **)(iVar5 + (uint)bVar1 * 4 + 0x10) = piVar8;
    iVar5 = GameWorld::get_BattleInfo(iVar4,0);
    if (iVar5 == 0) goto LAB_001c2a34;
    iVar5 = VSBattleInformation::get_TopScore(iVar5,0);
    iVar6 = GameWorld::get_BattleInfo(iVar4,0);
    if ((iVar6 == 0) || (iVar6 = VSBattleInformation::get_TopScore(iVar6,0), iVar6 == 0))
    goto LAB_001c2a34;
    iVar7 = *(int *)(param_1 + 0xc);
    if (iVar7 < *(int *)(iVar6 + 0xc)) {
      iVar6 = GameWorld::get_BattleInfo(iVar4,0);
      if ((iVar6 == 0) || (iVar6 = VSBattleInformation::get_TopScore(iVar6,0), iVar6 == 0))
      goto LAB_001c2a34;
      iVar7 = *(int *)(iVar6 + 0xc);
    }
    if (iVar5 != 0) goto LAB_001c2a2c;
    func_0x00e899f0();
  }
  else {
    if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_001c2a34;
    iVar5 = GameMode::get_ModePlay(iVar5,0);
    if (iVar5 == 5) goto LAB_001c28ce;
  }
  if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if ((iVar5 != 0) && (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 != 0)) {
    iVar5 = GameMode::get_ModePlay(iVar5,0);
    if (iVar5 != 3) {
      if (((*(byte *)(*piVar8 + 0xad) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_001c2a34;
      iVar5 = GameMode::get_ModePlay(iVar5,0);
      if (iVar5 != 6) {
        return;
      }
    }
    iVar5 = GameWorld::get_BattleInfo(iVar4,0);
    if ((iVar5 != 0) && (iVar5 = VSBattleInformation::get_TopScore(iVar5,0), iVar5 != 0)) {
      *(uint *)(iVar5 + 8) = (uint)*(byte *)(param_1 + 9);
      iVar5 = GameWorld::get_BattleInfo(iVar4,0);
      if (iVar5 != 0) {
        iVar5 = VSBattleInformation::get_TopScore(iVar5,0);
        iVar6 = GameWorld::get_BattleInfo(iVar4,0);
        if ((iVar6 != 0) && (iVar6 = VSBattleInformation::get_TopScore(iVar6,0), iVar6 != 0)) {
          iVar7 = *(int *)(param_1 + 0xc);
          if (iVar7 < *(int *)(iVar6 + 0xc)) {
            iVar4 = GameWorld::get_BattleInfo(iVar4,0);
            if ((iVar4 == 0) || (iVar4 = VSBattleInformation::get_TopScore(iVar4,0), iVar4 == 0))
            goto LAB_001c2a34;
            iVar7 = *(int *)(iVar4 + 0xc);
          }
          if (iVar5 != 0) {
LAB_001c2a2c:
            *(int *)(iVar5 + 0xc) = iVar7;
            return;
          }
        }
      }
    }
  }
LAB_001c2a34:
  uVar9 = func_0x00e899f0();
  iVar4 = (int)uVar9;
  if (cRam0141e21c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e21c = '\x01';
  }
  iVar5 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar5,(int)((ulonglong)uVar9 >> 0x20),0);
  if (iVar5 != 0) {
    uVar3 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(iVar4 + 0xc) = uVar3;
    uVar2 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(iVar4 + 0x10) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(iVar4 + 0x12) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(iVar4 + 0x14) = uVar2;
    uVar3 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(iVar4 + 0x18) = uVar3;
    uVar3 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(iVar4 + 0x1c) = uVar3;
    uVar3 = BytesBuffer::ReadInt(iVar5,0);
    *(undefined4 *)(iVar4 + 0x20) = uVar3;
    uVar2 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(iVar4 + 0x24) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(iVar4 + 0x26) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(iVar4 + 0x28) = uVar2;
    uVar2 = BytesBuffer::ReadShort(iVar5,0);
    *(undefined2 *)(iVar4 + 0x2a) = uVar2;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e220 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e220 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 == 0) {
      return;
    }
    iVar5 = GameWorld::GetRemotePlayerByUserID(iVar5,*(undefined4 *)(iVar4 + 0xc),0);
    if (iVar5 == 0) {
      return;
    }
    iVar6 = Player::get_VSStatistics(iVar5,0);
    if (iVar6 != 0) {
      PlayerVSStatistics::set_Kills(iVar6,(int)*(short *)(iVar4 + 0x10),0);
      iVar6 = Player::get_VSStatistics(iVar5,0);
      if (iVar6 != 0) {
        PlayerVSStatistics::set_Death(iVar6,(int)*(short *)(iVar4 + 0x12),0);
        iVar6 = Player::get_VSStatistics(iVar5,0);
        if (iVar6 != 0) {
          PlayerVSStatistics::set_Assist(iVar6,(int)*(short *)(iVar4 + 0x14),0);
          iVar6 = Player::get_VSStatistics(iVar5,0);
          if (iVar6 != 0) {
            PlayerVSStatistics::set_Score(iVar6,*(undefined4 *)(iVar4 + 0x18),0);
            iVar6 = Player::get_VSStatistics(iVar5,0);
            if (iVar6 != 0) {
              PlayerVSStatistics::set_Bonus(iVar6,*(undefined4 *)(iVar4 + 0x1c),0);
              iVar6 = Player::get_VSStatistics(iVar5,0);
              if (iVar6 != 0) {
                PlayerVSStatistics::set_CashReward(iVar6,*(undefined4 *)(iVar4 + 0x20),0);
                iVar6 = Player::get_VSStatistics(iVar5,0);
                if (iVar6 != 0) {
                  PlayerVSStatistics::set_SecureFlags(iVar6,(int)*(short *)(iVar4 + 0x24),0);
                  iVar6 = Player::get_VSStatistics(iVar5,0);
                  if (iVar6 != 0) {
                    PlayerVSStatistics::set_AssistFlags(iVar6,(int)*(short *)(iVar4 + 0x26),0);
                    iVar6 = Player::get_VSStatistics(iVar5,0);
                    if (iVar6 != 0) {
                      PlayerVSStatistics::set_VIPAssist(iVar6,(int)*(short *)(iVar4 + 0x28),0);
                      iVar5 = Player::get_VSStatistics(iVar5,0);
                      if (iVar5 != 0) {
                        *(int *)(iVar5 + 0x40) = (int)*(short *)(iVar4 + 0x2a);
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



