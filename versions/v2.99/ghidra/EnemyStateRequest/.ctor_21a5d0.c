// EnemyStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, int32_t targetID, const MethodInfo* method);
// RVA 0x21a5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,UnityEngine_Vector3 pos,
               int targetID,void *method)

{
  float in_stack_00000004;
  int in_stack_00000008;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->enemyID = enemyID;
  __this->state = state;
  __this->x = (short)(int)((float)targetID * 10.0);
  __this->y = (short)(int)((float)method * 10.0);
  __this->z = (short)(int)(in_stack_00000004 * 10.0);
  __this->targetID = in_stack_00000008;
  return;
}
