// SendTransformStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SendTransformStateRequest___ctor (SendTransformStateRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o elurAngles, const MethodInfo* method);
// RVA 0x1ae594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendTransformStateRequest::_ctor
               (SendTransformStateRequest *__this,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 elurAngles,void *method)

{
  TimeManager *__this_00;
  int iVar1;
  void *__this_01;
  undefined4 uVar2;
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 in_r3;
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
  undefined4 in_stack_00000004;
  
  System.Object::_ctor(__this,(void *)0x0);
  uVar6 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(in_r2,in_r2),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar6,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s3,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar5 = FPToFixed(uVar7,0,0,3,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  __this->x = (short)uVar6;
  __this->y = (short)uVar3;
  __this->z = (short)uVar5;
  __this->angleY = (short)uVar4;
  __this_00 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (TimeManager *)0x0) {
    uVar6 = func_0x00e899f0();
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    __this_01 = (void *)uVar6;
    System.Object::_ctor(__this_01,(void *)0x0);
    uVar6 = FloatVectorMult(CONCAT44(uVar2,uVar2),0x4120000041200000,2,0x20);
    uVar5 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),0x4120000041200000,2,0x20);
    uVar7 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
    uVar6 = FPToFixed(uVar6,0,0,3,0x20);
    uVar4 = FloatVectorMult(CONCAT44(extraout_s3_00,unaff_r4),0x4120000041200000,2,0x20);
    uVar3 = FPToFixed(uVar5,0,0,3,0x20);
    uVar5 = FPToFixed(uVar7,0,0,3,0x20);
    uVar4 = FPToFixed(uVar4,0,0,3,0x20);
    *(short *)((int)__this_01 + 8) = (short)uVar6;
    *(short *)((int)__this_01 + 10) = (short)uVar3;
    *(short *)((int)__this_01 + 0xc) = (short)uVar5;
    *(short *)((int)__this_01 + 0xe) = (short)uVar4;
    *(undefined4 *)((int)__this_01 + 0x10) = unaff_r6;
    return;
  }
  iVar1 = TimeManager::get_NetworkTime(__this_00,(void *)0x0);
  __this->timeStamp = iVar1;
  return;
}



// void SendTransformStateRequest___ctor (SendTransformStateRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o elurAngles, int32_t time, const MethodInfo* method);
// RVA 0x1ae614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendTransformStateRequest::_ctor
               (SendTransformStateRequest *__this,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 elurAngles,int time,void *method)

{
  undefined4 in_r3;
  undefined4 extraout_s3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000004;
  int in_stack_0000000c;
  
  System.Object::_ctor(__this,(void *)0x0);
  uVar4 = FloatVectorMult(CONCAT44(time,time),0x4120000041200000,2,0x20);
  uVar3 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar2 = FloatVectorMult(CONCAT44(extraout_s3,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  __this->x = (short)uVar4;
  __this->y = (short)uVar1;
  __this->z = (short)uVar3;
  __this->angleY = (short)uVar2;
  __this->timeStamp = in_stack_0000000c;
  return;
}



// System_Byte_array* SendTransformStateRequest__GetBytes (SendTransformStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1ae680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SendTransformStateRequest::GetBytes(SendTransformStateRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e048 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e048 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0xe,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x66,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0xc,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->angleY,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->timeStamp,(void *)0x0);
  return __this_00->bytes;
}



