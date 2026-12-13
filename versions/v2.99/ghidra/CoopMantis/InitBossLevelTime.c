// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__InitBossLevelTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x262d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::InitBossLevelTime(CoopMantis *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  
  Mantis::InitBossLevelTime((Mantis *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastCoopIdleTime = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastDefentTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastCoopFlyTime = extraout_r0_01;
  return;
}
