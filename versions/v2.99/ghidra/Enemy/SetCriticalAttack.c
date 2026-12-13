// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__SetCriticalAttack (Enemy_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x21d860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetCriticalAttack(Enemy *__this,bool criticalAttack,void *method)

{
  if (__this-><IsElite>k__BackingField != false) {
    criticalAttack = false;
  }
  __this->criticalAttacked = criticalAttack;
  return;
}
