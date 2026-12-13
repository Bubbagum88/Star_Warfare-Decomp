// Timer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Timer__SetTimer (Timer_o* __this, float interval, bool doAtStart, const MethodInfo* method);
// RVA 0x17dd34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::SetTimer(Timer *__this,float interval,bool doAtStart,void *method)

{
  float extraout_r0;
  TimerInfo *pTVar1;
  
  pTVar1 = __this->info;
  if (method == (void *)0x1) {
    if (pTVar1 == (TimerInfo *)0x0) {
      interval = (float)func_0x00bbf674();
    }
    pTVar1->lastDoTime = -9999.0;
  }
  else {
    interval = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar1 == (TimerInfo *)0x0) {
      interval = (float)func_0x00bbf674();
    }
    pTVar1->lastDoTime = extraout_r0;
  }
  pTVar1 = __this->info;
  if (pTVar1 == (TimerInfo *)0x0) {
    func_0x00bbf674(interval);
  }
  pTVar1->interval = (float)(uint)doAtStart;
  __this->start = true;
  return;
}
