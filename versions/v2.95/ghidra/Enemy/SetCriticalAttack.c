// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__SetCriticalAttack (Enemy_o* __this, bool criticalAttack, const MethodInfo* method);
// RVA 0x119d5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetCriticalAttack(Enemy *__this,bool criticalAttack,void *method)

{
  if (__this-><IsElite>k__BackingField != false) {
    criticalAttack = false;
  }
  __this->criticalAttacked = criticalAttack;
  return;
}
