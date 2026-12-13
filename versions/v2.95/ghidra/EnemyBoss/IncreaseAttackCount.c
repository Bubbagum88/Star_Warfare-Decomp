// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemyBoss__IncreaseAttackCount (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x11d3ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::IncreaseAttackCount(EnemyBoss *__this,void *method)

{
  __this->attackCount = __this->attackCount + 1;
  return;
}
