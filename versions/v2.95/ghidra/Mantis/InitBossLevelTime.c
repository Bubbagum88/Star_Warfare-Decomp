// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__InitBossLevelTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::InitBossLevelTime(Mantis *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastCatchingTime = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyIdleTime = extraout_r0_01;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastGroundIdleTime = extraout_r0_02;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastLandingTime = extraout_r0_03;
  return;
}
