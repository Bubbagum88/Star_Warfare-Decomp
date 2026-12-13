// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__InitBossLevelTime (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1bfb24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::InitBossLevelTime(SatanMachine *__this,void *method)

{
  float extraout_r0;
  
  EnemyBoss::InitBossLevelTime((EnemyBoss *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastIdleTime = extraout_r0;
  return;
}
