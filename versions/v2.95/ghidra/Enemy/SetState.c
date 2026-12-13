// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__SetState (Enemy_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x10d560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetState(Enemy *__this,EnemyState *newState,void *method)

{
  __this->state = newState;
  return;
}
