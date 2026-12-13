// Timer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Timer__Do (Timer_o* __this, const MethodInfo* method);
// RVA 0x185b34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::Do(Timer *__this,void *method)

{
  float extraout_r0;
  TimerInfo *pTVar1;
  
  pTVar1 = __this->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar1 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar1->lastDoTime = extraout_r0;
  return;
}
