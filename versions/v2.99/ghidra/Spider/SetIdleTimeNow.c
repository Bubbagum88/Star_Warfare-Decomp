// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__SetIdleTimeNow (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e0370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::SetIdleTimeNow(Spider *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastIdleTime = extraout_r0;
  return;
}
