// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__InitBossLevelTime (Dragon_o* __this, const MethodInfo* method);
// RVA 0x359d8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::InitBossLevelTime(Dragon *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  
  EnemyBoss::InitBossLevelTime((EnemyBoss *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyTime = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyIdleTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastGroundIdleTime = extraout_r0_01;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastLandingTime = extraout_r0_02;
  return;
}
