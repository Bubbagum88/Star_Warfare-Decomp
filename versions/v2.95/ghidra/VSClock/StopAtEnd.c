// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSClock__StopAtEnd (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::StopAtEnd(VSClock *__this,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->totalGameSeconds),0,0,0,0x20);
  __this->currentTime = (float)uVar1;
  __this->clockRunning = false;
  return;
}
