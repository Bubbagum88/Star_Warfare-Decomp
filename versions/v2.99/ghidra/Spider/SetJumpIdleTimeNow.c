// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__SetJumpIdleTimeNow (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e03bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::SetJumpIdleTimeNow(Spider *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastJumpIdleTime = extraout_r0;
  return;
}
