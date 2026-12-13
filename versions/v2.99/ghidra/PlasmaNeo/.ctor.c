// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlasmaNeo___ctor (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f6ea8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::_ctor(PlasmaNeo *__this,void *method)

{
  Timer *__this_00;
  void *__this_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam00e729b8 == '\0') {
    func_0x00b9583c(0x1edb);
    method = (void *)0x1;
    cRam00e729b8 = '\x01';
  }
  __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65808,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_01,_DAT_00e69194);
  __this->hitPosition = __this_01;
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
