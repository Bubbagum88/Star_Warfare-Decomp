// EnemyShotRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyShotRequest___ctor (EnemyShotRequest_o* __this, uint8_t enemyType, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o speed, const MethodInfo* method);
// RVA 0x1ab78c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotRequest::_ctor
               (EnemyShotRequest *__this,byte enemyType,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 speed,void *method)

{
  undefined8 uVar1;
  undefined4 in_r3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  uVar3 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  __this->enemyType = enemyType;
  uVar7 = FloatVectorMult(CONCAT44(extraout_s3,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,in_stack_00000008),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar2 = FPToFixed(uVar6,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),in_stack_0000000c),
                          0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  __this->x = (short)uVar1;
  __this->y = (short)uVar3;
  __this->z = (short)uVar2;
  __this->sx = (short)uVar6;
  __this->sy = (short)uVar4;
  __this->sz = (short)uVar5;
  return;
}



// System_Byte_array* EnemyShotRequest__GetBytes (EnemyShotRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab81c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyShotRequest::GetBytes(EnemyShotRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141df64 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141df64 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0xf,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x74,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0xd,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->enemyType,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->sx,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->sy,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->sz,(void *)0x0);
  return __this_00->bytes;
}



