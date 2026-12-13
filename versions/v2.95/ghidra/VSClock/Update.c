// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VSClock__Update (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::Update(VSClock *__this,void *method)

{
  undefined4 extraout_r0;
  undefined8 in_d0;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar3 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->currentTime);
  if (__this->clockRunning != false) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar3 = FloatVectorAdd(uVar3,CONCAT44(extraout_r0,extraout_r0),2);
    __this->currentTime = (float)uVar3;
    uVar2 = extraout_s1;
  }
  uVar1 = FixedToFP(CONCAT44(uVar2,__this->totalGameSeconds),0,0,0,0x20);
  if ((float)uVar1 < (float)uVar3) {
    __this->currentTime = (float)uVar1;
  }
  return;
}
