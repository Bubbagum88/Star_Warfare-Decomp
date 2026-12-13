// AdvancedMachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedMachineGun___ctor (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0xa29b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::_ctor(AdvancedMachineGun *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  __this->stopped = true;
  __this->radius = 3.5;
  __this->angle = 30.0;
  if (cRam0141cc3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda,0);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141cc3c = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->playSoundTimer = __this_00;
  __this->waitForAttackAnimationStop = true;
  return;
}
