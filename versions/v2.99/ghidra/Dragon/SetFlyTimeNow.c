// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__SetFlyTimeNow (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35a19c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::SetFlyTimeNow(Dragon *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyTime = extraout_r0;
  return;
}
