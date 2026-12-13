// Timer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Timer__Ready (Timer_o* __this, const MethodInfo* method);
// RVA 0x185abc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Timer::Ready(Timer *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  TimerInfo *pTVar2;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 uVar4;
  TimerInfo *pTVar5;
  
  if (__this->start == false) {
    bVar1 = false;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar5 = __this->info;
    pTVar2 = pTVar5;
    if (pTVar5 == (TimerInfo *)0x0) {
      func_0x00bbf674();
      pTVar2 = __this->info;
      if (pTVar2 == (TimerInfo *)0x0) {
        iVar3 = func_0x00bbf674();
        iVar3 = *(int *)(iVar3 + 8);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar4 = extraout_r0_00;
        if (iVar3 == 0) {
          uVar4 = func_0x00bbf674();
        }
        *(undefined4 *)(iVar3 + 8) = extraout_r0_00;
        return SUB41(uVar4,0);
      }
    }
    bVar1 = pTVar2->interval < extraout_r0 - pTVar5->lastDoTime;
  }
  return bVar1;
}
