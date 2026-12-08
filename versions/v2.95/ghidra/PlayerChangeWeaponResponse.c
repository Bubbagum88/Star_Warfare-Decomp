// PlayerChangeWeaponResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerChangeWeaponResponse___ctor (PlayerChangeWeaponResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerChangeWeaponResponse::_ctor(PlayerChangeWeaponResponse *__this,void *method)

{
  return;
}



// void PlayerChangeWeaponResponse__ReadData (PlayerChangeWeaponResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b5c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerChangeWeaponResponse::ReadData
               (PlayerChangeWeaponResponse *__this,void *data,void *method)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  BytesBuffer *__this_00;
  int iVar4;
  int iVar5;
  GameApp *__this_01;
  GameWorld *__this_02;
  RemotePlayer *pRVar6;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  PlayerChangeWeaponResponse *pPStack_24;
  void *pvStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e108 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e108 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar4;
    bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->bagIndex = bVar2;
    return;
  }
  iVar4 = func_0x00e899f0();
  uStack_18 = 0x1b9cc5;
  pPStack_24 = __this;
  pvStack_20 = data;
  iStack_1c = (int)register0x00000054 + -8;
  if (cRam0141e10c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e10c = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
  if (__this_02 != (GameWorld *)0x0) {
    GameWorld::GetPlayer(__this_02,(void *)0x0);
    pRVar6 = GameWorld::GetRemotePlayerByUserID(__this_02,*(int *)(iVar4 + 0xc),(void *)0x0);
    if (pRVar6 != (RemotePlayer *)0x0) {
      uVar1 = *(undefined1 *)(iVar4 + 0x10);
      func_0x00e97d5c(&uStack_2c,0xf);
      (*(code *)*puStack_28)(uStack_2c,uVar1);
    }
  }
  return;
}



// void PlayerChangeWeaponResponse__ProcessLogic (PlayerChangeWeaponResponse_o* __this, const MethodInfo* method);
// RVA 0x1b5cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerChangeWeaponResponse::ProcessLogic(PlayerChangeWeaponResponse *__this,void *method)

{
  byte bVar1;
  int iVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *pRVar3;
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
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00e899f0();
    return;
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    GameWorld::GetPlayer(__this_01,(void *)0x0);
    pRVar3 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->playerID,(void *)0x0);
    if (pRVar3 != (RemotePlayer *)0x0) {
      bVar1 = __this->bagIndex;
      func_0x00e97d5c(&uStack_18,0xf);
      (*(code *)*puStack_14)(uStack_18,bVar1);
    }
  }
  return;
}



