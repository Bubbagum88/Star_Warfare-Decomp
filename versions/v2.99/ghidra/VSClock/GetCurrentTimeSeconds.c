// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t VSClock__GetCurrentTimeSeconds (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2c5e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int VSClock::GetCurrentTimeSeconds(VSClock *__this,void *method)

{
  int iVar1;
  
  iVar1 = (int)__this->currentTime + 1;
  if (__this->currentTime < 0.5) {
    iVar1 = 0;
  }
  return iVar1;
}
