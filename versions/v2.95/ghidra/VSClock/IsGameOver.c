// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool VSClock__IsGameOver (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VSClock::IsGameOver(VSClock *__this,void *method)

{
  undefined8 in_d1;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44((int)((ulonglong)in_d1 >> 0x20),__this->totalGameSeconds),0,0,0,0x20);
  return (float)uVar1 <= __this->currentTime;
}
