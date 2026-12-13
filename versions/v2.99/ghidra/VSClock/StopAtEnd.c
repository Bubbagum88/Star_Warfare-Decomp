// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSClock__StopAtEnd (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::StopAtEnd(VSClock *__this,void *method)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(__this->totalGameSeconds,(byte)(in_fpscr >> 0x16) & 3);
  __this->currentTime = fVar1;
  __this->clockRunning = false;
  return;
}
