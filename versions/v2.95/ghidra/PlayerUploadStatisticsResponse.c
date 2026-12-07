// PlayerUploadStatisticsResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerUploadStatisticsResponse___ctor (PlayerUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x1b9838

void PlayerUploadStatisticsResponse::_ctor(void)

{
  return;
}



// void PlayerUploadStatisticsResponse__ReadData (PlayerUploadStatisticsResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b9840

void PlayerUploadStatisticsResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r3;
  undefined1 auStackY_a4 [128];
  undefined1 *puVar5;
  
  puVar5 = auStackY_a4 + 0x9c;
  if (cRam0141e180 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e180 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,param_2,0);
  if (iVar2 != 0) {
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    return;
  }
  iVar3 = func_0x00e899f0();
  uVar1 = 0x1bd8df;
  if (cRam0141e184 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e184 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = GameApp::GetGameWorld(iVar4,0);
  if (iVar4 == 0) {
    return;
  }
  iVar2 = GameWorld::GetRemotePlayerByUserID
                    (iVar4,*(undefined4 *)(iVar3 + 0xc),0,extraout_r3,param_1,iVar2,puVar5,uVar1);
  if (iVar2 == 0) {
    return;
  }
  Player::SetMonsterCash(iVar2,*(undefined4 *)(iVar3 + 0x10),0);
  Player::SetPickupCash(iVar2,*(undefined4 *)(iVar3 + 0x14),0);
  Player::SetPickupEnegy(iVar2,*(undefined4 *)(iVar3 + 0x18),0);
  Player::SetBounsCash(iVar2,*(undefined4 *)(iVar3 + 0x1c),0);
  Player::SetBossCash(iVar2,*(undefined4 *)(iVar3 + 0x20),0);
  *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar3 + 0x24);
  return;
}



// void PlayerUploadStatisticsResponse__ProcessLogic (PlayerUploadStatisticsResponse_o* __this, const MethodInfo* method);
// RVA 0x1b98e0

void PlayerUploadStatisticsResponse::ProcessLogic(int param_1)

{
  int iVar1;
  
  if (cRam0141e184 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141e184 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar1 = GameApp::GetInstance(0,0);
  if (iVar1 == 0) {
    func_0x00e899f0();
    return;
  }
  iVar1 = GameApp::GetGameWorld(iVar1,0);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = GameWorld::GetRemotePlayerByUserID(iVar1,*(undefined4 *)(param_1 + 0xc),0);
  if (iVar1 == 0) {
    return;
  }
  Player::SetMonsterCash(iVar1,*(undefined4 *)(param_1 + 0x10),0);
  Player::SetPickupCash(iVar1,*(undefined4 *)(param_1 + 0x14),0);
  Player::SetPickupEnegy(iVar1,*(undefined4 *)(param_1 + 0x18),0);
  Player::SetBounsCash(iVar1,*(undefined4 *)(param_1 + 0x1c),0);
  Player::SetBossCash(iVar1,*(undefined4 *)(param_1 + 0x20),0);
  *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_1 + 0x24);
  return;
}



