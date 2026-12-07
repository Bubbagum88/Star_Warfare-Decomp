// PlayerChangeWeaponResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerChangeWeaponResponse___ctor (PlayerChangeWeaponResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5c50

void PlayerChangeWeaponResponse::_ctor(void)

{
  return;
}



// void PlayerChangeWeaponResponse__ReadData (PlayerChangeWeaponResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b5c58

void PlayerChangeWeaponResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e108 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e108 = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(iVar3,param_2,0);
  if (iVar3 != 0) {
    uVar2 = BytesBuffer::ReadInt(iVar3,0);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar1 = BytesBuffer::ReadByte(iVar3,0);
    *(undefined1 *)(param_1 + 0x10) = uVar1;
    return;
  }
  iVar3 = func_0x00e899f0();
  uStack_18 = 0x1b9cc5;
  iStack_24 = param_1;
  uStack_20 = param_2;
  iStack_1c = (int)register0x00000054 + -8;
  if (cRam0141e10c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141e10c = '\x01';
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
  if (iVar4 != 0) {
    GameWorld::GetPlayer(iVar4,0);
    iVar4 = GameWorld::GetRemotePlayerByUserID(iVar4,*(undefined4 *)(iVar3 + 0xc),0);
    if (iVar4 != 0) {
      uVar1 = *(undefined1 *)(iVar3 + 0x10);
      func_0x00e97d5c(&uStack_2c,0xf);
      (*(code *)*puStack_28)(uStack_2c,uVar1);
    }
  }
  return;
}



// void PlayerChangeWeaponResponse__ProcessLogic (PlayerChangeWeaponResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5cc4

void PlayerChangeWeaponResponse::ProcessLogic(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e10c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141e10c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
    return;
  }
  iVar2 = GameApp::GetGameWorld(iVar2,0);
  if (iVar2 != 0) {
    GameWorld::GetPlayer(iVar2,0);
    iVar2 = GameWorld::GetRemotePlayerByUserID(iVar2,*(undefined4 *)(param_1 + 0xc),0);
    if (iVar2 != 0) {
      uVar1 = *(undefined1 *)(param_1 + 0x10);
      func_0x00e97d5c(&uStack_18,0xf);
      (*(code *)*puStack_14)(uStack_18,uVar1);
    }
  }
  return;
}



