// EnemyStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o speed, const MethodInfo* method);
// RVA 0x1aba2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 speed,void *method)

{
  undefined8 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  uVar4 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  __this->enemyID = enemyID;
  uVar6 = FloatVectorMult(CONCAT44(extraout_s3,in_stack_00000008),0x4120000041200000,2,0x20);
  __this->state = state;
  uVar3 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,in_stack_0000000c),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar6,0,0,3,0x20);
  uVar2 = FPToFixed(uVar5,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),in_stack_00000010),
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



// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, int32_t targetID, const MethodInfo* method);
// RVA 0x1abac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,UnityEngine_Vector3 pos,
               int targetID,void *method)

{
  undefined8 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->enemyID = enemyID;
  uVar3 = FloatVectorMult(CONCAT44(targetID,targetID),0x4120000041200000,2,0x20);
  __this->state = state;
  uVar4 = FloatVectorMult(CONCAT44(extraout_s1,method),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FPToFixed(uVar4,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  __this->x = (short)uVar1;
  __this->y = (short)uVar3;
  __this->z = (short)uVar2;
  __this->targetID = in_stack_00000008;
  return;
}



// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, uint8_t targetPointID, const MethodInfo* method);
// RVA 0x1abb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,UnityEngine_Vector3 pos,
               byte targetPointID,void *method)

{
  undefined8 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000004;
  byte in_stack_00000008;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->enemyID = enemyID;
  uVar3 = FloatVectorMult((ulonglong)CONCAT14(targetPointID,(uint)targetPointID),0x4120000041200000,
                          2,0x20);
  __this->state = state;
  uVar4 = FloatVectorMult(CONCAT44(extraout_s1,method),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FPToFixed(uVar4,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  __this->x = (short)uVar1;
  __this->y = (short)uVar3;
  __this->z = (short)uVar2;
  __this->targetPointID = in_stack_00000008;
  return;
}



// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, int32_t stateIndex, int32_t targetID, const MethodInfo* method);
// RVA 0x1abb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,int stateIndex,int targetID,
               void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->enemyID = enemyID;
  __this->state = state;
  __this->stateIndex = stateIndex;
  __this->targetID = targetID;
  return;
}



// System_Byte_array* EnemyStateRequest__GetBytes (EnemyStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1abba8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyStateRequest::GetBytes(EnemyStateRequest *__this,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  BytesBuffer *__this_00;
  Request *__this_01;
  short s;
  uint uVar3;
  undefined1 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar4;
  undefined4 extraout_s5;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_00000000;
  
  if (cRam0141df6c == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df6c = '\x01';
  }
  switch((uint)__this->state) {
  case 1:
  case 2:
    __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(__this_00,0xb,(void *)0x0);
    if (__this_00 != (BytesBuffer *)0x0) goto code_r0x001afeaa;
    func_0x00e899f0();
  case 3:
  case 5:
    __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(__this_00,0x11,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) goto LAB_001aff08;
    BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0xf,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->sx,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->sy,(void *)0x0);
    s = __this->sz;
code_r0x001afef0:
    BytesBuffer::AddShort(__this_00,s,(void *)0x0);
    break;
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xe:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x40:
LAB_001afe8c:
    __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(__this_00,0xb,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) goto LAB_001aff08;
code_r0x001afeaa:
    BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
    BytesBuffer::AddByte(__this_00,9,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    s = __this->z;
    goto code_r0x001afef0;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x3d:
  case 0x3e:
  case 0x3f:
LAB_001afd02:
    __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(__this_00,0xf,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) goto LAB_001aff08;
    BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0xd,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
LAB_001afd72:
    BytesBuffer::AddInt(__this_00,__this->targetID,(void *)0x0);
    break;
  default:
    uVar2 = __this->state - 0x46;
    if (0x1c < uVar2) goto LAB_001afe8c;
    uVar3 = 1 << (uVar2 & 0xff);
    if ((uVar3 & 0x1f7ffc00) != 0) goto LAB_001afd02;
    if ((uVar3 & 0x3f) == 0) {
      if (uVar2 != 0x17) goto LAB_001afe8c;
      __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
      BytesBuffer::_ctor(__this_00,0xd,(void *)0x0);
      if (__this_00 == (BytesBuffer *)0x0) goto LAB_001aff08;
      BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
      BytesBuffer::AddByte(__this_00,0xb,(void *)0x0);
      BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
      BytesBuffer::AddInt(__this_00,__this->stateIndex,(void *)0x0);
      goto LAB_001afd72;
    }
    __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(__this_00,0xc,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) goto LAB_001aff08;
    BytesBuffer::AddByte(__this_00,0x6a,(void *)0x0);
    BytesBuffer::AddByte(__this_00,10,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->state,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->targetPointID,(void *)0x0);
  }
  if (__this_00 != (BytesBuffer *)0x0) {
    return __this_00->bytes;
  }
LAB_001aff08:
  uVar9 = func_0x00e899f0();
  __this_01 = (Request *)uVar9;
  Request::_ctor(__this_01,(void *)0x0);
  uVar6 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
  __this_01[1].klass = (void *)((ulonglong)uVar9 >> 0x20);
  uVar8 = FloatVectorMult(CONCAT44(extraout_s3,unaff_r7),0x4120000041200000,2,0x20);
  *(undefined1 *)&__this_01[1].monitor = extraout_r2;
  uVar9 = FloatVectorMult(CONCAT44(extraout_s1,unaff_r4),0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar6,0,0,3,0x20);
  uVar7 = FloatVectorMult(CONCAT44(extraout_s1,unaff_r5),0x4120000041200000,2,0x20);
  uVar9 = FPToFixed(uVar9,0,0,3,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s5,unaff_lr),0x4120000041200000,2,0x20);
  uVar8 = FPToFixed(uVar8,0,0,3,0x20);
  uVar5 = FPToFixed(uVar7,0,0,3,0x20);
  uVar7 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar4 >> 0x20),in_stack_00000000),
                          0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar6,0,0,3,0x20);
  uVar7 = FPToFixed(uVar7,0,0,3,0x20);
  *(short *)((int)&__this_01[1].monitor + 2) = (short)uVar4;
  *(short *)&__this_01[2].klass = (short)uVar9;
  *(short *)((int)&__this_01[2].klass + 2) = (short)uVar5;
  *(short *)&__this_01[2].monitor = (short)uVar8;
  *(short *)((int)&__this_01[2].monitor + 2) = (short)uVar6;
  *(short *)&__this_01[3].klass = (short)uVar7;
  return (void *)uVar4;
}



