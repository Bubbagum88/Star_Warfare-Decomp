// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Dragon__isFlying (Dragon_o* __this, const MethodInfo* method);
// RVA 0x3609f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dragon::isFlying(Dragon *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float fVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar1 = __this->lastLandingTime;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return extraout_r0_00 - __this->lastFlyTime < extraout_r0 - fVar1;
}
