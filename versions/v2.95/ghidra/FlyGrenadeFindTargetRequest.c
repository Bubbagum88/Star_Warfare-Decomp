// FlyGrenadeFindTargetRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FlyGrenadeFindTargetRequest___ctor (FlyGrenadeFindTargetRequest_o* __this, int32_t ownerId, uint8_t id, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x1ac180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeFindTargetRequest::_ctor
               (FlyGrenadeFindTargetRequest *__this,int ownerId,byte id,int targetId,
               UnityEngine_Vector3 pos,void *method)

{
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->ownerId = ownerId;
  uVar3 = FloatVectorMult(CONCAT44(extraout_s3,method),0x4120000041200000,2,0x20);
  __this->id = id;
  uVar2 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000004),0x4120000041200000,2,0x20);
  __this->targetId = targetId;
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000008),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  __this->x = (short)uVar3;
  __this->y = (short)uVar2;
  __this->z = (short)uVar1;
  return;
}



// System_Byte_array* FlyGrenadeFindTargetRequest__GetBytes (FlyGrenadeFindTargetRequest_o* __this, const MethodInfo* method);
// RVA 0x1ac1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FlyGrenadeFindTargetRequest::GetBytes(FlyGrenadeFindTargetRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141df78 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141df78 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0x11,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x9e,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0xf,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->ownerId,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->id,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->targetId,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  return __this_00->bytes;
}



