// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Mantis__GetLandingTimeDuration (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28c7a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::GetLandingTimeDuration(Mantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return extraout_r0 - __this->lastLandingTime;
}
