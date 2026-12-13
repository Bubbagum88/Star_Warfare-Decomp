// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Mutalisk__CouldEnterAttackState (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x431530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mutalisk::CouldEnterAttackState(Mutalisk *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  bool bVar1;
  
  Enemy::get_SqrDistanceFromPlayer((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  Enemy::get_AttackRange((Enemy *)__this,(void *)0x0);
  if (extraout_r0_00 * extraout_r0_01 <= extraout_r0) {
    bVar1 = false;
  }
  else {
    bVar1 = __this->seePlayer != false;
  }
  return bVar1;
}
