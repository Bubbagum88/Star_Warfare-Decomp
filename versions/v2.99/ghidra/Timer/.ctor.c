// Timer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Timer___ctor (Timer_o* __this, const MethodInfo* method);
// RVA 0x17d85c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::_ctor(Timer *__this,void *method)

{
  TimerInfo *__this_00;
  
  if (cRam00e722fb == '\0') {
    func_0x00b9583c(0x298f);
    method = (void *)0x1;
    cRam00e722fb = '\x01';
  }
  __this_00 = (TimerInfo *)func_0x00bcd2dc(_DAT_00e65bac,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->info = __this_00;
  return;
}
