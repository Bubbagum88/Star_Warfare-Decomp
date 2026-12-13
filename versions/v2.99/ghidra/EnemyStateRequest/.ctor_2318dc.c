// EnemyStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, int32_t stateIndex, int32_t targetID, const MethodInfo* method);
// RVA 0x2318dc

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
