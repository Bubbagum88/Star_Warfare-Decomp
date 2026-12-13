// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__SetCoopIdleTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x108704

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetCoopIdleTimeNow(CoopMantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastCoopIdleTime = extraout_r0;
  return;
}
