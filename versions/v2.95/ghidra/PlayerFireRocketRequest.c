// PlayerFireRocketRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x1ac6fc

void PlayerFireRocketRequest::_ctor
               (int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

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
  undefined8 uVar7;
  
  System.Object::_ctor(param_1,0);
  uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x4120000041200000,2,0x20);
  *(undefined1 *)(param_1 + 8) = param_2;
  uVar7 = FloatVectorMult(CONCAT44(extraout_s3,param_6),0x4120000041200000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,param_5),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,param_7),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar2 = FPToFixed(uVar6,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),param_8),0x4120000041200000,2,
                          0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  *(short *)(param_1 + 10) = (short)uVar1;
  *(short *)(param_1 + 0xc) = (short)uVar3;
  *(short *)(param_1 + 0xe) = (short)uVar2;
  *(short *)(param_1 + 0x10) = (short)uVar6;
  *(short *)(param_1 + 0x12) = (short)uVar4;
  *(short *)(param_1 + 0x14) = (short)uVar5;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return;
}



// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, int32_t damage, int32_t trackingID, const MethodInfo* method);
// RVA 0x1ac794

void PlayerFireRocketRequest::_ctor
               (int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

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
  undefined8 uVar7;
  
  System.Object::_ctor(param_1,0);
  uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(extraout_s3,param_6),0x4120000041200000,2,0x20);
  *(undefined1 *)(param_1 + 8) = param_2;
  uVar5 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,param_5),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,param_7),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar2 = FPToFixed(uVar6,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),param_8),0x4120000041200000,2,
                          0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  *(short *)(param_1 + 10) = (short)uVar1;
  *(short *)(param_1 + 0xc) = (short)uVar3;
  *(short *)(param_1 + 0xe) = (short)uVar2;
  *(short *)(param_1 + 0x10) = (short)uVar6;
  *(short *)(param_1 + 0x12) = (short)uVar4;
  *(short *)(param_1 + 0x14) = (short)uVar5;
  *(undefined4 *)(param_1 + 0x18) = param_10;
  *(undefined4 *)(param_1 + 0x1c) = param_9;
  return;
}



// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, int32_t trackingID, const MethodInfo* method);
// RVA 0x1ac830

void PlayerFireRocketRequest::_ctor
               (int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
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
  undefined8 uVar7;
  
  System.Object::_ctor(param_1,0);
  uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x4120000041200000,2,0x20);
  *(undefined1 *)(param_1 + 8) = param_2;
  uVar7 = FloatVectorMult(CONCAT44(extraout_s3,param_6),0x4120000041200000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,param_5),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,param_7),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar2 = FPToFixed(uVar6,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),param_8),0x4120000041200000,2,
                          0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  *(short *)(param_1 + 10) = (short)uVar1;
  *(short *)(param_1 + 0xc) = (short)uVar3;
  *(short *)(param_1 + 0xe) = (short)uVar2;
  *(short *)(param_1 + 0x10) = (short)uVar6;
  *(short *)(param_1 + 0x12) = (short)uVar4;
  *(short *)(param_1 + 0x14) = (short)uVar5;
  *(undefined4 *)(param_1 + 0x18) = param_9;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  return;
}



// System_Byte_array* PlayerFireRocketRequest__GetBytes (PlayerFireRocketRequest_o* __this, const MethodInfo* method);
// RVA 0x1ac8cc

undefined4 PlayerFireRocketRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141dfec == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141dfec = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0x17,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x72,0);
  BytesBuffer::AddByte(iVar2,0x15,0);
  BytesBuffer::AddByte(iVar2,*(undefined1 *)(param_1 + 8),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 10),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xc),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xe),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x10),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x12),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0x14),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x18),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x1c),0);
  return *(undefined4 *)(iVar2 + 8);
}



