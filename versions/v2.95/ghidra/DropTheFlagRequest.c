// DropTheFlagRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DropTheFlagRequest___ctor (DropTheFlagRequest_o* __this, int32_t playerID, UnityEngine_Vector3_o pos, bool bGetScore, const MethodInfo* method);
// RVA 0x1ab37c

void DropTheFlagRequest::_ctor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 param_6)

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,param_5),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  *(short *)(param_1 + 0xc) = (short)uVar3;
  *(short *)(param_1 + 0xe) = (short)uVar2;
  *(short *)(param_1 + 0x10) = (short)uVar1;
  *(undefined1 *)(param_1 + 0x12) = param_6;
  return;
}



// System_Byte_array* DropTheFlagRequest__GetBytes (DropTheFlagRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab3dc

undefined4 DropTheFlagRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141df54 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df54 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0xd,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x86,0);
  BytesBuffer::AddByte(iVar2,0xb,0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 8),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xc),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xe),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x10),0);
  BytesBuffer::AddBool(iVar2,*(undefined1 *)(param_1 + 0x12),0);
  return *(undefined4 *)(iVar2 + 8);
}



