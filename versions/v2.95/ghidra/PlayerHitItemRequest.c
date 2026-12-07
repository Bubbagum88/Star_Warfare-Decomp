// PlayerHitItemRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerHitItemRequest___ctor (PlayerHitItemRequest_o* __this, int16_t damage, int32_t itemID, bool criticalDamage, uint8_t weaponType, const MethodInfo* method);
// RVA 0x1acaa8

undefined4
PlayerHitItemRequest::_ctor
          (int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141dff4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141dff4 = '\x01';
  }
  System.Object::_ctor(param_1,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) &&
      (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 != 0)) &&
     (iVar2 = Player::GetWeapon(iVar2,0), iVar2 != 0)) {
    func_0x00e97d5c(&uStack_30,6);
    (*(code *)*puStack_2c)(uStack_30);
    iVar2 = GameApp::GetInstance(0,0);
    if (((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) &&
       (iVar2 = GameWorld::GetPlayer(iVar2,0), iVar2 != 0)) {
      fVar3 = (float)Player::GetAttackItemAssist(iVar2,0);
      if (fVar3 <= 0.0) {
        uVar5 = 0x3f8000003f800000;
      }
      else {
        uVar1 = Player::GetAttackItemAssist(iVar2,0);
        uVar5 = FloatVectorAdd(CONCAT44(uVar1,uVar1),0x3f8000003f800000,2);
      }
      Player::IsPowerUp(iVar2,0,0);
      uVar5 = FloatVectorMult(uVar5,0x3fc000003fc00000,2,0x20);
      uVar6 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
      uVar5 = FloatVectorMult(uVar6,uVar5,2,0x20);
      uVar5 = FPToFixed(uVar5,0,0,3,0x20);
      *(short *)(param_1 + 8) = (short)uVar5;
      *(undefined4 *)(param_1 + 0xc) = param_3;
      *(undefined1 *)(param_1 + 0x10) = param_4;
      *(undefined1 *)(param_1 + 0x11) = param_5;
      return (int)uVar5;
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141dff8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141dff8 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar4,8,0);
  if (iVar4 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar4,0x99,0);
  BytesBuffer::AddByte(iVar4,6,0);
  BytesBuffer::AddShort(iVar4,(int)*(short *)(iVar2 + 8),0);
  BytesBuffer::AddShort(iVar4,(int)*(short *)(iVar2 + 0xc),0);
  BytesBuffer::AddBool(iVar4,*(undefined1 *)(iVar2 + 0x10),0);
  BytesBuffer::AddByte(iVar4,*(undefined1 *)(iVar2 + 0x11),0);
  return *(undefined4 *)(iVar4 + 8);
}



// System_Byte_array* PlayerHitItemRequest__GetBytes (PlayerHitItemRequest_o* __this, const MethodInfo* method);
// RVA 0x1acbe4

undefined4 PlayerHitItemRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141dff8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141dff8 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,8,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x99,0);
  BytesBuffer::AddByte(iVar2,6,0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 8),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xc),0);
  BytesBuffer::AddBool(iVar2,*(undefined1 *)(param_1 + 0x10),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 0x11),0);
  return *(undefined4 *)(iVar2 + 8);
}



