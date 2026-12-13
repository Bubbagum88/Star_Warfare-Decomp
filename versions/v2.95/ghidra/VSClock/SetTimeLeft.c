// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSClock__SetTimeLeft (VSClock_o* __this, int32_t seconds, const MethodInfo* method);
// RVA 0x7d7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetTimeLeft(VSClock *__this,int seconds,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = __this->totalGameSeconds - seconds;
  uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  __this->currentTime = (float)uVar2;
  return;
}
