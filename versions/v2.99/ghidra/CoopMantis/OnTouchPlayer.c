// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__OnTouchPlayer (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x266f7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::OnTouchPlayer(CoopMantis *__this,void *method)

{
  float extraout_r0;
  TimerInfo *pTVar1;
  Timer *pTVar2;
  
  pTVar2 = __this->touchtimer;
  if (pTVar2 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar1 = pTVar2->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar1 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar1->lastDoTime = extraout_r0;
  return;
}
