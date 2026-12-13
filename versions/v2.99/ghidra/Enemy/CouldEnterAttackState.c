// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__CouldEnterAttackState (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::CouldEnterAttackState(Enemy *__this,void *method)

{
  float extraout_r0;
  
  get_SqrDistanceFromPlayer(__this,method);
  return extraout_r0 < __this->attackRange * __this->attackRange;
}
