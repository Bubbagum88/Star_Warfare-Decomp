// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float VSClock__GetTimeLeft (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSClock::GetTimeLeft(VSClock *__this,void *method)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(__this->totalGameSeconds,(byte)(in_fpscr >> 0x16) & 3);
  return fVar1 - __this->currentTime;
}
