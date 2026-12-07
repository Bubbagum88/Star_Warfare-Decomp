// PlayerOnHitRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerOnHitRequest___ctor (PlayerOnHitRequest_o* __this, int16_t damage, bool hasPlayerID, int32_t playerID, const MethodInfo* method);
// RVA 0x1ad5a0

void PlayerOnHitRequest::_ctor(int param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4)

{
  System.Object::_ctor(param_1,0);
  *(undefined2 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 10) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  return;
}



// System_Byte_array* PlayerOnHitRequest__GetBytes (PlayerOnHitRequest_o* __this, const MethodInfo* method);
// RVA 0x1ad5c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong PlayerOnHitRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141e010 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e010 = '\x01';
  }
  iVar3 = 7;
  if (*(char *)(param_1 + 10) == '\0') {
    iVar3 = 3;
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,iVar3 + 2,0);
  if (iVar2 == 0) {
    uVar5 = func_0x00e899f0();
    uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
    System.Object::_ctor((int)uVar5,0);
    uVar4 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,_UNK_001b1690),2,0x20);
    uVar4 = FPToFixed(uVar4,0,0,3,0x20);
    *(short *)((int)uVar5 + 8) = (short)uVar4;
    return CONCAT44(extraout_r1,(int)uVar4);
  }
  BytesBuffer::AddByte(iVar2,0x6e,0);
  BytesBuffer::AddByte(iVar2,iVar3,0);
  BytesBuffer::AddBool(iVar2,*(undefined1 *)(param_1 + 10),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 8),0);
  if (*(char *)(param_1 + 10) != '\0') {
    BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0xc),0);
  }
  return (ulonglong)*(uint *)(iVar2 + 8);
}



