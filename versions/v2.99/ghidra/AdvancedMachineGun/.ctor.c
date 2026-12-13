// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun___ctor (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3d8304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::_ctor(AdvancedMachineGun *__this,void *method)

{
  Timer *__this_00;
  
  __this->stopped = true;
  __this->radius = 3.5;
  __this->angle = 30.0;
  if (cRam00e728ff == '\0') {
    func_0x00b9583c(0x3159,0);
    cRam00e728ff = '\x01';
  }
  __this->gunID = 1;
  __this->enegyConsume = 5;
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->playSoundTimer = __this_00;
  __this->waitForAttackAnimationStop = true;
  return;
}
