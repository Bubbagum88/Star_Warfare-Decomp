// FlyGrenadeFindTargetRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyGrenadeFindTargetRequest___ctor (FlyGrenadeFindTargetRequest_o* __this, int32_t ownerId, uint8_t id, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x1ac180

void FlyGrenadeFindTargetRequest::_ctor
               (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  Request::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  uVar3 = FloatVectorMult(CONCAT44(extraout_s3,param_5),0x4120000041200000,2,0x20);
  *(undefined1 *)(param_1 + 0xc) = param_3;
  uVar2 = FloatVectorMult(CONCAT44(extraout_s1,param_6),0x4120000041200000,2,0x20);
  *(undefined4 *)(param_1 + 0x10) = param_4;
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,param_7),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  *(short *)(param_1 + 0x14) = (short)uVar3;
  *(short *)(param_1 + 0x16) = (short)uVar2;
  *(short *)(param_1 + 0x18) = (short)uVar1;
  return;
}



// System_Byte_array* FlyGrenadeFindTargetRequest__GetBytes (FlyGrenadeFindTargetRequest_o* __this, const MethodInfo* method);
// RVA 0x1ac1e0

undefined4 FlyGrenadeFindTargetRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141df78 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df78 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0x11,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x9e,0);
  BytesBuffer::AddByte(iVar2,0xf,0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 8),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 0xc),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x10),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x14),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x16),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x18),0);
  return *(undefined4 *)(iVar2 + 8);
}



