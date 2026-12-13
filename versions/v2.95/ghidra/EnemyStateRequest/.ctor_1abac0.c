// EnemyStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
