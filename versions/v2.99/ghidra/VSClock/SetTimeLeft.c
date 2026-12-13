// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSClock__SetTimeLeft (VSClock_o* __this, int32_t seconds, const MethodInfo* method);
// RVA 0x2caf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetTimeLeft(VSClock *__this,int seconds,void *method)

{
  uint in_fpscr;
  float fVar1;
  
  fVar1 = (float)VectorSignedToFloat(__this->totalGameSeconds - seconds,(byte)(in_fpscr >> 0x16) & 3
                                    );
  __this->currentTime = fVar1;
  return;
}
