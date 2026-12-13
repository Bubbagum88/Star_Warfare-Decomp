// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__SetDefentTimeNow (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10874c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetDefentTimeNow(CoopMantis *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastDefentTime = extraout_r0;
  return;
}
