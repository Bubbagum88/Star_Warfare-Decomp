// PlayerOnHitResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerOnHitResponse___ctor (PlayerOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x1b8268

void PlayerOnHitResponse::_ctor(void)

{
  return;
}



// void PlayerOnHitResponse__ReadData (PlayerOnHitResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b8270

void PlayerOnHitResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  if (cRam0141e150 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e150 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e154 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    cRam0141e154 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
    iVar4 = GameWorld::GetPlayer(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = Lobby::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = Lobby::GetChannelID(iVar5,0);
      if (*(int *)(iVar3 + 0xc) == iVar5) {
        if (iVar4 == 0) goto LAB_001bc412;
      }
      else {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_001bc412;
        iVar4 = GameWorld::GetRemotePlayerByUserID(iVar4,*(undefined4 *)(iVar3 + 0xc),0);
        if (iVar4 == 0) {
          return;
        }
      }
      Player::UnderAttackSetHP(iVar4,*(undefined4 *)(iVar3 + 0x10),0);
      iVar3 = Player::GetSkills(iVar4,0);
      if (iVar3 != 0) {
        fVar6 = (float)PlayerSkill::GetSkill(iVar3,0x2e,0);
        if (0.0 < fVar6) {
          Player::AddTempBuff(iVar4,8,2,fVar6,0);
        }
        return;
      }
    }
  }
LAB_001bc412:
  func_0x00e899f0();
  return;
}



// void PlayerOnHitResponse__ProcessLogic (PlayerOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x1b82dc

void PlayerOnHitResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  if (cRam0141e154 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    cRam0141e154 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
    iVar3 = GameWorld::GetPlayer(iVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Lobby::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar4 = Lobby::GetChannelID(iVar4,0);
      if (*(int *)(param_1 + 0xc) == iVar4) {
        if (iVar3 == 0) goto LAB_001bc412;
      }
      else {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 == 0) || (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 == 0)) goto LAB_001bc412;
        iVar3 = GameWorld::GetRemotePlayerByUserID(iVar3,*(undefined4 *)(param_1 + 0xc),0);
        if (iVar3 == 0) {
          return;
        }
      }
      Player::UnderAttackSetHP(iVar3,*(undefined4 *)(param_1 + 0x10),0);
      iVar4 = Player::GetSkills(iVar3,0);
      if (iVar4 != 0) {
        fVar5 = (float)PlayerSkill::GetSkill(iVar4,0x2e,0);
        if (0.0 < fVar5) {
          Player::AddTempBuff(iVar3,8,2,fVar5,0);
        }
        return;
      }
    }
  }
LAB_001bc412:
  func_0x00e899f0();
  return;
}



