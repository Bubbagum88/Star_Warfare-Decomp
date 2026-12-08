// EnemySpawnRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemySpawnRequest___ctor (EnemySpawnRequest_o* __this, int32_t enemyType, UnityEngine_Vector3_o pos, int16_t round, uint8_t index, bool elite, bool fromGrave, const MethodInfo* method);
// RVA 0x1ab8e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnRequest::_ctor
               (EnemySpawnRequest *__this,int enemyType,UnityEngine_Vector3 pos,short round,
               byte index,bool elite,bool fromGrave,void *method)

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined3 in_stack_00000001;
  undefined3 in_stack_00000005;
  bool in_stack_0000000c;
  bool in_stack_00000010;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  uVar3 = FloatVectorMult(CONCAT44((int)round,(int)round),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult((ulonglong)CONCAT14(index,(uint)index),0x4120000041200000,2,0x20);
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,_elite),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  __this->x = (short)uVar3;
  __this->y = (short)uVar2;
  __this->z = (short)uVar1;
  __this->eType = (byte)enemyType;
  __this->round = (short)_fromGrave;
  __this->index = (byte)method;
  __this->elite = in_stack_0000000c;
  __this->fromGrave = in_stack_00000010;
  return;
}



// System_Byte_array* EnemySpawnRequest__GetBytes (EnemySpawnRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemySpawnRequest::GetBytes(EnemySpawnRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141df68 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141df68 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0xe,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x68,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0xc,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->eType,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->round,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->index,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->elite,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->fromGrave,(void *)0x0);
  return __this_00->bytes;
}



