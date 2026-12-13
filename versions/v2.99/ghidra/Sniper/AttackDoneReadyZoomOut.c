// Sniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Sniper__AttackDoneReadyZoomOut (Sniper_o* __this, const MethodInfo* method);
// RVA 0x1d774c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sniper::AttackDoneReadyZoomOut(Sniper *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return 0.5 < extraout_r0 - __this->lastAttackTime;
}
