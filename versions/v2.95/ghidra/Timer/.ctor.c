// Timer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Timer___ctor (Timer_o* __this, const MethodInfo* method);
// RVA 0x19535c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::_ctor(Timer *__this,void *method)

{
  undefined4 uVar1;
  TimerInfo *__this_00;
  
  if (cRam0141dc7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e89c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2da);
    *(undefined4 *)PTR_DAT_0127e89c = uVar1;
    method = (void *)0x1;
    cRam0141dc7c = '\x01';
  }
  __this_00 = (TimerInfo *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->info = __this_00;
  return;
}
