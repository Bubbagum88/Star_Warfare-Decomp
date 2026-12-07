// EnemyOnHitRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyOnHitRequest___ctor (EnemyOnHitRequest_o* __this, int16_t enemyID, int16_t damage, uint8_t weaponType, bool criticalAttack, int32_t weaponid, const MethodInfo* method);
// RVA 0x1ab60c

undefined4
EnemyOnHitRequest::_ctor
          (int param_1,undefined2 param_2,undefined4 param_3,int param_4,undefined1 param_5,
          int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (cRam0141df5c == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141df5c = '\x01';
  }
  Request::_ctor(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) ||
     (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 == 0)) {
    iVar2 = func_0x00e899f0();
    *(undefined4 *)(param_4 + 100) = 0x141df5c;
    iStack_28 = (int)&uStack_30 + 2;
    uStack_24 = 0x1af6dd;
    uStack_30 = param_4;
    iStack_2c = param_1;
    if (cRam0141df60 == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
    }
    else {
      uVar1 = func_0x00e8e7f8(0x2de);
      *(undefined4 *)PTR_DAT_0127e77c = uVar1;
      cRam0141df60 = '\x01';
    }
    iVar3 = func_0x00e919f4(uVar1);
    BytesBuffer::_ctor(iVar3,9,0);
    if (iVar3 == 0) {
      func_0x00e899f0();
    }
    BytesBuffer::AddByte(iVar3,0x6c,0);
    BytesBuffer::AddByte(iVar3,7,0);
    BytesBuffer::AddShort(iVar3,(int)*(short *)(iVar2 + 8),0);
    BytesBuffer::AddShort(iVar3,(int)*(short *)(iVar2 + 10),0);
    BytesBuffer::AddByte(iVar3,*(undefined1 *)(iVar2 + 0xc),0);
    BytesBuffer::AddBool(iVar3,*(undefined1 *)(iVar2 + 0xd),0);
    BytesBuffer::AddBool(iVar3,*(undefined1 *)(iVar2 + 0xe),0);
    return *(undefined4 *)(iVar3 + 8);
  }
  iVar2 = Player::IsPowerUp(iVar2,4,0);
  if (iVar2 == 1) {
    uVar4 = FixedToFP(CONCAT44(param_3,param_3),0,0,0,0x20);
    uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1,uRam001af6dc),2,0x20);
    uVar4 = FPToFixed(uVar4,0,0,3,0x20);
    param_3 = (undefined4)uVar4;
  }
  else if (param_4 != 0x16) {
    uVar1 = 0;
    goto LAB_001af6bc;
  }
  uVar1 = 1;
LAB_001af6bc:
  *(char *)(param_1 + 0xe) = (char)uVar1;
  *(undefined2 *)(param_1 + 8) = param_2;
  *(short *)(param_1 + 10) = (short)param_3;
  if (param_6 == 0x26) {
    param_4 = 0x26;
  }
  *(char *)(param_1 + 0xc) = (char)param_4;
  *(undefined1 *)(param_1 + 0xd) = param_5;
  return uVar1;
}



// System_Byte_array* EnemyOnHitRequest__GetBytes (EnemyOnHitRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab6e0

undefined4 EnemyOnHitRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141df60 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df60 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,9,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x6c,0);
  BytesBuffer::AddByte(iVar2,7,0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 8),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 10),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 0xc),0);
  BytesBuffer::AddBool(iVar2,*(undefined1 *)(param_1 + 0xd),0);
  BytesBuffer::AddBool(iVar2,*(undefined1 *)(param_1 + 0xe),0);
  return *(undefined4 *)(iVar2 + 8);
}



