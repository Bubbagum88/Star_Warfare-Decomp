// EnemyMoveRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyMoveRequest___ctor (EnemyMoveRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o targetPos, int16_t enemyID, int32_t targetID, bool fly, const MethodInfo* method);
// RVA 0x21df94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMoveRequest::_ctor
               (EnemyMoveRequest *__this,UnityEngine_Vector3 pos,UnityEngine_Vector3 targetPos,
               short enemyID,int targetID,bool fly,void *method)

{
  float in_stack_00000004;
  float in_stack_00000008;
  short in_stack_0000000c;
  int in_stack_00000010;
  bool in_stack_00000014;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->enemyID = in_stack_0000000c;
  __this->x = (short)(int)((float)(int)enemyID * 10.0);
  __this->y = (short)(int)((float)targetID * 10.0);
  __this->z = (short)(int)((float)(uint)fly * 10.0);
  __this->tx = (short)(int)((float)method * 10.0);
  __this->ty = (short)(int)(in_stack_00000004 * 10.0);
  __this->tz = (short)(int)(in_stack_00000008 * 10.0);
  __this->targetID = in_stack_00000010;
  __this->fly = in_stack_00000014;
  return;
}
