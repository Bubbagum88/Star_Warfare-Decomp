// SendTransformStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SendTransformStateRequest___ctor (SendTransformStateRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o elurAngles, const MethodInfo* method);
// RVA 0x1ae594

void SendTransformStateRequest::_ctor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  System.Object::_ctor(param_1,0);
  uVar6 = FloatVectorMult(CONCAT44(param_2,param_2),0x4120000041200000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(param_3,param_3),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar6,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s3,param_6),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar5 = FPToFixed(uVar7,0,0,3,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  *(short *)(param_1 + 8) = (short)uVar6;
  *(short *)(param_1 + 10) = (short)uVar3;
  *(short *)(param_1 + 0xc) = (short)uVar5;
  *(short *)(param_1 + 0xe) = (short)uVar4;
  iVar1 = TimeManager::GetInstance(0,0);
  if (iVar1 == 0) {
    uVar6 = func_0x00e899f0();
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar1 = (int)uVar6;
    System.Object::_ctor(iVar1,0);
    uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x4120000041200000,2,0x20);
    uVar5 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),0x4120000041200000,2,0x20);
    uVar7 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    uVar4 = FloatVectorMult(CONCAT44(extraout_s3_00,unaff_r4),0x4120000041200000,2,0x20);
    uVar3 = FPToFixed(uVar5,0,0,3,0x20);
    uVar5 = FPToFixed(uVar7,0,0,3,0x20);
    uVar4 = FPToFixed(uVar4,0,0,3,0x20);
    *(short *)(iVar1 + 8) = (short)uVar6;
    *(short *)(iVar1 + 10) = (short)uVar3;
    *(short *)(iVar1 + 0xc) = (short)uVar5;
    *(short *)(iVar1 + 0xe) = (short)uVar4;
    *(undefined4 *)(iVar1 + 0x10) = unaff_r6;
    return;
  }
  uVar2 = TimeManager::get_NetworkTime(iVar1,0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}



// void SendTransformStateRequest___ctor (SendTransformStateRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o elurAngles, int32_t time, const MethodInfo* method);
// RVA 0x1ae614

void SendTransformStateRequest::_ctor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 extraout_s3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  System.Object::_ctor(param_1,0);
  uVar4 = FloatVectorMult(CONCAT44(param_2,param_2),0x4120000041200000,2,0x20);
  uVar3 = FloatVectorMult(CONCAT44(param_3,param_3),0x4120000041200000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar2 = FloatVectorMult(CONCAT44(extraout_s3,param_6),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  *(short *)(param_1 + 8) = (short)uVar4;
  *(short *)(param_1 + 10) = (short)uVar1;
  *(short *)(param_1 + 0xc) = (short)uVar3;
  *(short *)(param_1 + 0xe) = (short)uVar2;
  *(undefined4 *)(param_1 + 0x10) = param_8;
  return;
}



// System_Byte_array* SendTransformStateRequest__GetBytes (SendTransformStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1ae680

undefined4 SendTransformStateRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e048 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e048 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(iVar2,0xe,0);
  if (iVar2 == 0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(iVar2,0x66,0);
  BytesBuffer::AddByte(iVar2,0xc,0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 8),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 10),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xc),0);
  BytesBuffer::AddShort(iVar2,(int)*(short *)(param_1 + 0xe),0);
  BytesBuffer::AddInt(iVar2,*(undefined4 *)(param_1 + 0x10),0);
  return *(undefined4 *)(iVar2 + 8);
}



