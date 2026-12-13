// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__InitBossLevelTime (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x365424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::InitBossLevelTime(Earthworm *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  
  EnemyBoss::InitBossLevelTime((EnemyBoss *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastIdleTime = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastDrillIdleTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastSuperRushTime = extraout_r0_01;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastStartRushTime = extraout_r0_02;
  return;
}
