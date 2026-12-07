// PlayerOnKnockedRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerOnKnockedRequest___ctor (PlayerOnKnockedRequest_o* __this, float speed, const MethodInfo* method);
// RVA 0x1ad668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PlayerOnKnockedRequest::_ctor(int param_1,undefined4 param_2)

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  System.Object::_ctor(param_1,0);
  uVar1 = FloatVectorMult(CONCAT44(param_2,param_2),CONCAT44(extraout_s1,_UNK_001b1690),2,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  *(short *)(param_1 + 8) = (short)uVar1;
  return;
}



// System_Byte_array* PlayerOnKnockedRequest__GetBytes (PlayerOnKnockedRequest_o* __this, const MethodInfo* method);
// RVA 0x1ad694

undefined4 PlayerOnKnockedRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e014 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e014 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,4,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x79,0);
  BytesBuffer::AddByte(iVar2,2,0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 8),0);
  return *(undefined4 *)(iVar2 + 8);
}



