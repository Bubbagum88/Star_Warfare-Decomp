// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool LocalPlayer__DeadAnimationCompleted (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x212488

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::DeadAnimationCompleted(LocalPlayer *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  TimerInfo *pTVar2;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 uVar4;
  Timer *pTVar5;
  TimerInfo *pTVar6;
  
  pTVar5 = __this->deadAnimationTimer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  if (pTVar5->start == false) {
    bVar1 = false;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar6 = pTVar5->info;
    pTVar2 = pTVar6;
    if (pTVar6 == (TimerInfo *)0x0) {
      func_0x00bbf674();
      pTVar2 = pTVar5->info;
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
    bVar1 = pTVar2->interval < extraout_r0 - pTVar6->lastDoTime;
  }
  return bVar1;
}
