// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSClock__Update (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::Update(VSClock *__this,void *method)

{
  float extraout_r0;
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  fVar2 = __this->currentTime;
  if (__this->clockRunning != false) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    fVar2 = fVar2 + extraout_r0;
    __this->currentTime = fVar2;
  }
  fVar1 = (float)VectorSignedToFloat(__this->totalGameSeconds,(byte)(in_fpscr >> 0x16) & 3);
  if (fVar1 < fVar2) {
    __this->currentTime = fVar1;
  }
  return;
}
