// EnemyStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o speed, const MethodInfo* method);
// RVA 0x2317b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateRequest::_ctor
               (EnemyStateRequest *__this,short enemyID,byte state,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 speed,void *method)

{
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->enemyID = enemyID;
  __this->state = state;
  __this->x = (short)(int)((float)method * 10.0);
  __this->y = (short)(int)(in_stack_00000000 * 10.0);
  __this->z = (short)(int)(in_stack_00000004 * 10.0);
  __this->sx = (short)(int)(in_stack_00000008 * 10.0);
  __this->sy = (short)(int)(in_stack_0000000c * 10.0);
  __this->sz = (short)(int)(in_stack_00000010 * 10.0);
  return;
}
