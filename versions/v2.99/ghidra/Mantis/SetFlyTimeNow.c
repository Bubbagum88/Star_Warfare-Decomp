// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__SetFlyTimeNow (Mantis_o* __this, const MethodInfo* method);
// RVA 0x279450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::SetFlyTimeNow(Mantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyTime = extraout_r0;
  return;
}
