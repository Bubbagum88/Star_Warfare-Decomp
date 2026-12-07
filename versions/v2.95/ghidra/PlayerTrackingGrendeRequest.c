// PlayerTrackingGrendeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerTrackingGrendeRequest___ctor (PlayerTrackingGrendeRequest_o* __this, int32_t userID, uint8_t grenadeID, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x1ad9b0

void PlayerTrackingGrendeRequest::_ctor
               (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar1;
  undefined4 extraout_s5;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  System.Object::_ctor(param_1,0);
  uVar4 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s3,param_7),0x4120000041200000,2,0x20);
  uVar3 = FloatVectorMult(CONCAT44(extraout_s1,param_5),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44(extraout_s1,param_6),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,param_8),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar6,0,0,3,0x20);
  uVar2 = FPToFixed(uVar5,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),param_9),0x4120000041200000,2,
                          0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  *(short *)(param_1 + 8) = (short)uVar1;
  *(short *)(param_1 + 10) = (short)uVar3;
  *(short *)(param_1 + 0xc) = (short)uVar2;
  *(short *)(param_1 + 0xe) = (short)uVar6;
  *(short *)(param_1 + 0x10) = (short)uVar4;
  *(short *)(param_1 + 0x12) = (short)uVar5;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined1 *)(param_1 + 0x18) = param_3;
  return;
}



// System_Byte_array* PlayerTrackingGrendeRequest__GetBytes (PlayerTrackingGrendeRequest_o* __this, const MethodInfo* method);
// RVA 0x1ada44

undefined4 PlayerTrackingGrendeRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e020 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e020 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0x13,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x92,0);
  BytesBuffer::AddByte(iVar2,0x11,0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 8),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 10),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xc),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xe),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x10),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x12),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x14),0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 0x18),0);
  return *(undefined4 *)(iVar2 + 8);
}



