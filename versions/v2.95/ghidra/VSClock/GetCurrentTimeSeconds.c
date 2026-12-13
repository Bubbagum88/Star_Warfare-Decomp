// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t VSClock__GetCurrentTimeSeconds (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d7d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int VSClock::GetCurrentTimeSeconds(VSClock *__this,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FPToFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->currentTime),0,0,3,0x20);
  return (int)uVar1 + 1;
}
