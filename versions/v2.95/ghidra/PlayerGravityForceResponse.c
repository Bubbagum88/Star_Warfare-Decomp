// PlayerGravityForceResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerGravityForceResponse___ctor (PlayerGravityForceResponse_o* __this, const MethodInfo* method);
// RVA 0x1b69bc

void PlayerGravityForceResponse::_ctor(void)

{
  return;
}



// void PlayerGravityForceResponse__ReadData (PlayerGravityForceResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b69c4

void PlayerGravityForceResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141e118 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e118 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,param_2,0);
  if (iVar2 != 0) {
    uVar1 = BytesBuffer::ReadInt(iVar2,0);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = BytesBuffer::ReadShort(iVar2,0);
    uVar3 = BytesBuffer::ReadShort(iVar2,0);
    uVar4 = BytesBuffer::ReadShort(iVar2,0);
    uStack_24 = 0;
    uStack_28 = 0;
    uVar8 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uStack_20 = 0;
    uVar9 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    UnityEngine.Vector3::_ctor
              (&uStack_28,(float)uVar8 / 10.0,(float)uVar9 / 10.0,(float)uVar10 / 10.0,0);
    *(undefined4 *)(param_1 + 0x18) = uStack_20;
    *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_24,uStack_28);
    return;
  }
  iVar2 = func_0x00e899f0();
  iVar7 = 0x141e11c;
  if (cRam0141e11c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    cRam0141e11c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_001bab6e:
    func_0x00e899f0();
  }
  else {
    iVar7 = GameApp::GetGameWorld(iVar5,0);
    if (iVar7 == 0) {
      return;
    }
    iVar5 = *(int *)(iVar2 + 0xc);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = Lobby::GetInstance(0,0);
    if (iVar6 == 0) goto LAB_001bab6e;
    iVar6 = Lobby::GetChannelID(iVar6,0);
    if (iVar5 == iVar6) {
      iVar5 = GameWorld::GetPlayer(iVar7,0);
      if (iVar5 != 0) goto LAB_001bab82;
      goto LAB_001bab6e;
    }
  }
  iVar5 = GameWorld::GetRemotePlayerByUserID(iVar7,*(undefined4 *)(iVar2 + 0xc),0);
  if (iVar5 == 0) {
    return;
  }
LAB_001bab82:
  Player::OnGravityForce
            (iVar5,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
             *(undefined4 *)(iVar2 + 0x18),0);
  return;
}



// void PlayerGravityForceResponse__ProcessLogic (PlayerGravityForceResponse_o* __this, const MethodInfo* method);
// RVA 0x1b6ab0

void PlayerGravityForceResponse::ProcessLogic(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0x141e11c;
  if (cRam0141e11c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    cRam0141e11c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_001bab6e:
    func_0x00e899f0();
  }
  else {
    iVar4 = GameApp::GetGameWorld(iVar2,0);
    if (iVar4 == 0) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0xc);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = Lobby::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_001bab6e;
    iVar3 = Lobby::GetChannelID(iVar3,0);
    if (iVar2 == iVar3) {
      iVar2 = GameWorld::GetPlayer(iVar4,0);
      if (iVar2 != 0) goto LAB_001bab82;
      goto LAB_001bab6e;
    }
  }
  iVar2 = GameWorld::GetRemotePlayerByUserID(iVar4,*(undefined4 *)(param_1 + 0xc),0);
  if (iVar2 == 0) {
    return;
  }
LAB_001bab82:
  Player::OnGravityForce
            (iVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
             *(undefined4 *)(param_1 + 0x18),0);
  return;
}



