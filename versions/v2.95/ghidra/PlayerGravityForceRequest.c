// PlayerGravityForceRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerGravityForceRequest___ctor (PlayerGravityForceRequest_o* __this, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x1ac9a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceRequest::_ctor
               (PlayerGravityForceRequest *__this,int targetId,UnityEngine_Vector3 pos,void *method)

{
  undefined4 in_r3;
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->targetId = targetId;
  uVar3 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x4120000041200000,2,0x20);
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  __this->x = (short)uVar3;
  __this->y = (short)uVar2;
  __this->z = (short)uVar1;
  return;
}



// System_Byte_array* PlayerGravityForceRequest__GetBytes (PlayerGravityForceRequest_o* __this, const MethodInfo* method);
// RVA 0x1aca04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerGravityForceRequest::GetBytes(PlayerGravityForceRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141dff0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141dff0 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0xc,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0xa0,(void *)0x0);
  BytesBuffer::AddByte(__this_00,10,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->targetId,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  return __this_00->bytes;
}



