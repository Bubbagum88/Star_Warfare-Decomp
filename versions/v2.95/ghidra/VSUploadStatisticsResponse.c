// VSUploadStatisticsResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VSUploadStatisticsResponse___ctor (VSUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x1bb5c4

void VSUploadStatisticsResponse::_ctor(void)

{
  return;
}



// void VSUploadStatisticsResponse__ReadData (VSUploadStatisticsResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1bea38

void VSUploadStatisticsResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141e21c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e21c = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar1 = BytesBuffer::ReadShort(iVar3,0);
    *(undefined2 *)(param_1 + 0x10) = uVar1;
    uVar1 = BytesBuffer::ReadShort(iVar3,0);
    *(undefined2 *)(param_1 + 0x12) = uVar1;
    uVar1 = BytesBuffer::ReadShort(iVar3,0);
    *(undefined2 *)(param_1 + 0x14) = uVar1;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    uVar1 = BytesBuffer::ReadShort(iVar3,0);
    *(undefined2 *)(param_1 + 0x24) = uVar1;
    uVar1 = BytesBuffer::ReadShort(iVar3,0);
    *(undefined2 *)(param_1 + 0x26) = uVar1;
    uVar1 = BytesBuffer::ReadShort(iVar3,0);
    *(undefined2 *)(param_1 + 0x28) = uVar1;
    uVar1 = BytesBuffer::ReadShort(iVar3,0);
    *(undefined2 *)(param_1 + 0x2a) = uVar1;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e220 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e220 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = GameApp::GetGameWorld(iVar4,0);
    if (iVar4 == 0) {
      return;
    }
    iVar4 = GameWorld::GetRemotePlayerByUserID(iVar4,*(undefined4 *)(iVar3 + 0xc),0);
    if (iVar4 == 0) {
      return;
    }
    iVar5 = Player::get_VSStatistics(iVar4,0);
    if (iVar5 != 0) {
      PlayerVSStatistics::set_Kills(iVar5,(int)*(short *)(iVar3 + 0x10),0);
      iVar5 = Player::get_VSStatistics(iVar4,0);
      if (iVar5 != 0) {
        PlayerVSStatistics::set_Death(iVar5,(int)*(short *)(iVar3 + 0x12),0);
        iVar5 = Player::get_VSStatistics(iVar4,0);
        if (iVar5 != 0) {
          PlayerVSStatistics::set_Assist(iVar5,(int)*(short *)(iVar3 + 0x14),0);
          iVar5 = Player::get_VSStatistics(iVar4,0);
          if (iVar5 != 0) {
            PlayerVSStatistics::set_Score(iVar5,*(undefined4 *)(iVar3 + 0x18),0);
            iVar5 = Player::get_VSStatistics(iVar4,0);
            if (iVar5 != 0) {
              PlayerVSStatistics::set_Bonus(iVar5,*(undefined4 *)(iVar3 + 0x1c),0);
              iVar5 = Player::get_VSStatistics(iVar4,0);
              if (iVar5 != 0) {
                PlayerVSStatistics::set_CashReward(iVar5,*(undefined4 *)(iVar3 + 0x20),0);
                iVar5 = Player::get_VSStatistics(iVar4,0);
                if (iVar5 != 0) {
                  PlayerVSStatistics::set_SecureFlags(iVar5,(int)*(short *)(iVar3 + 0x24),0);
                  iVar5 = Player::get_VSStatistics(iVar4,0);
                  if (iVar5 != 0) {
                    PlayerVSStatistics::set_AssistFlags(iVar5,(int)*(short *)(iVar3 + 0x26),0);
                    iVar5 = Player::get_VSStatistics(iVar4,0);
                    if (iVar5 != 0) {
                      PlayerVSStatistics::set_VIPAssist(iVar5,(int)*(short *)(iVar3 + 0x28),0);
                      iVar4 = Player::get_VSStatistics(iVar4,0);
                      if (iVar4 != 0) {
                        *(int *)(iVar4 + 0x40) = (int)*(short *)(iVar3 + 0x2a);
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



// void VSUploadStatisticsResponse__ProcessLogic (VSUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x1beb00

void VSUploadStatisticsResponse::ProcessLogic(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (cRam0141e220 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e220 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (iVar1 != 0) {
    iVar1 = GameApp::GetGameWorld(iVar1,0);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = GameWorld::GetRemotePlayerByUserID(iVar1,*(undefined4 *)(param_1 + 0xc),0);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = Player::get_VSStatistics(iVar1,0);
    if (iVar2 != 0) {
      PlayerVSStatistics::set_Kills(iVar2,(int)*(short *)(param_1 + 0x10),0);
      iVar2 = Player::get_VSStatistics(iVar1,0);
      if (iVar2 != 0) {
        PlayerVSStatistics::set_Death(iVar2,(int)*(short *)(param_1 + 0x12),0);
        iVar2 = Player::get_VSStatistics(iVar1,0);
        if (iVar2 != 0) {
          PlayerVSStatistics::set_Assist(iVar2,(int)*(short *)(param_1 + 0x14),0);
          iVar2 = Player::get_VSStatistics(iVar1,0);
          if (iVar2 != 0) {
            PlayerVSStatistics::set_Score(iVar2,*(undefined4 *)(param_1 + 0x18),0);
            iVar2 = Player::get_VSStatistics(iVar1,0);
            if (iVar2 != 0) {
              PlayerVSStatistics::set_Bonus(iVar2,*(undefined4 *)(param_1 + 0x1c),0);
              iVar2 = Player::get_VSStatistics(iVar1,0);
              if (iVar2 != 0) {
                PlayerVSStatistics::set_CashReward(iVar2,*(undefined4 *)(param_1 + 0x20),0);
                iVar2 = Player::get_VSStatistics(iVar1,0);
                if (iVar2 != 0) {
                  PlayerVSStatistics::set_SecureFlags(iVar2,(int)*(short *)(param_1 + 0x24),0);
                  iVar2 = Player::get_VSStatistics(iVar1,0);
                  if (iVar2 != 0) {
                    PlayerVSStatistics::set_AssistFlags(iVar2,(int)*(short *)(param_1 + 0x26),0);
                    iVar2 = Player::get_VSStatistics(iVar1,0);
                    if (iVar2 != 0) {
                      PlayerVSStatistics::set_VIPAssist(iVar2,(int)*(short *)(param_1 + 0x28),0);
                      iVar1 = Player::get_VSStatistics(iVar1,0);
                      if (iVar1 != 0) {
                        *(int *)(iVar1 + 0x40) = (int)*(short *)(param_1 + 0x2a);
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



