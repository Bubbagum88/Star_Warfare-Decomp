// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Dragon__GetFlyTimeDuration (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35a1bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Dragon::GetFlyTimeDuration(Dragon *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  return extraout_r0 - __this->lastFlyTime;
}
