// EnemySpawnRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
