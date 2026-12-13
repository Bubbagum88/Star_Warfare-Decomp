// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__SetCoopFlyTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x262b98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetCoopFlyTimeNow(CoopMantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastCoopFlyTime = extraout_r0;
  return;
}
