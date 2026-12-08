// EnemyMoveRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyMoveRequest___ctor (EnemyMoveRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o targetPos, int16_t enemyID, int32_t targetID, bool fly, const MethodInfo* method);
// RVA 0x1ab48c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMoveRequest::_ctor
               (EnemyMoveRequest *__this,UnityEngine_Vector3 pos,UnityEngine_Vector3 targetPos,
               short enemyID,int targetID,bool fly,void *method)

{
  undefined8 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s5;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  short in_stack_0000000c;
  int in_stack_00000010;
  bool in_stack_00000014;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  uVar4 = FloatVectorMult(CONCAT44((int)enemyID,(int)enemyID),0x4120000041200000,2,0x20);
  __this->enemyID = in_stack_0000000c;
  uVar3 = FloatVectorMult(CONCAT44(targetID,targetID),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,method),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar4,0,0,3,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar5 = FloatVectorMult((ulonglong)CONCAT14(fly,(uint)fly),0x4120000041200000,2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar6,0,0,3,0x20);
  uVar2 = FPToFixed(uVar5,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),in_stack_00000008),
                          0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  __this->x = (short)uVar1;
  __this->y = (short)uVar3;
  __this->z = (short)uVar2;
  __this->tx = (short)uVar6;
  __this->ty = (short)uVar4;
  __this->tz = (short)uVar5;
  __this->targetID = in_stack_00000010;
  __this->fly = in_stack_00000014;
  return;
}



// System_Byte_array* EnemyMoveRequest__GetBytes (EnemyMoveRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab52c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyMoveRequest::GetBytes(EnemyMoveRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141df58 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141df58 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0x15,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x69,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0x13,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->tx,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->ty,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->tz,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->targetID,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->fly,(void *)0x0);
  return __this_00->bytes;
}



