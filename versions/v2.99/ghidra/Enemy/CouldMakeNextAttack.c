// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Enemy__CouldMakeNextAttack (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21aa5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::CouldMakeNextAttack(Enemy *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return __this->attackFrequency <= extraout_r0 - __this->lastAttackTime;
}
