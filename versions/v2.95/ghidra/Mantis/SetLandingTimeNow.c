// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__SetLandingTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124ef4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetLandingTimeNow(Mantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastLandingTime = extraout_r0;
  return;
}
