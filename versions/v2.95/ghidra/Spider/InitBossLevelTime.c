// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__InitBossLevelTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x131e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::InitBossLevelTime(Spider *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastCatchingTime = extraout_r0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastIdleTime = extraout_r0_00;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastJumpIdleTime = extraout_r0_01;
  return;
}
