// AdvancedSword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedSword___ctor (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0x3e1dd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::_ctor(AdvancedSword *__this,void *method)

{
  Timer *__this_00;
  undefined8 uVar1;
  
  __this->blurFlySpeed = 30.0;
  __this->windRnd = 100;
  if (cRam00e722b7 == '\0') {
    func_0x00b9583c(0x28bb,0);
    cRam00e722b7 = '\x01';
  }
  uVar1 = func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor((Timer *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->swordTimer = (Timer *)uVar1;
  __this->attackPhase = -1;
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
