// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__SetFlyIdleTimeNow (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35a104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::SetFlyIdleTimeNow(Dragon *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastFlyIdleTime = extraout_r0;
  return;
}
