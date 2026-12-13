// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sword___ctor (Sword_o* __this, const MethodInfo* method);
// RVA 0x17d7dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::_ctor(Sword *__this,void *method)

{
  Timer *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined8 uVar1;
  
  if (cRam00e722b7 == '\0') {
    func_0x00b9583c(0x28bb);
    method = (void *)0x1;
    cRam00e722b7 = '\x01';
  }
  uVar1 = func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor((Timer *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  __this->swordTimer = (Timer *)uVar1;
  __this->attackPhase = -1;
  if (cRam00e728ff == '\0') {
    func_0x00b9583c(0x3159,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5);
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
