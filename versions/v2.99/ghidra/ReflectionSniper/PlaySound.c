// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__PlaySound (ReflectionSniper_o* __this, const MethodInfo* method);
// RVA 0x390fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::PlaySound(ReflectionSniper *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  TimerInfo *pTVar2;
  Timer *pTVar3;
  
  pTVar3 = __this->playSoundTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pTVar3 = __this->playSoundTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar2 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->lastDoTime = extraout_r0;
  return;
}
