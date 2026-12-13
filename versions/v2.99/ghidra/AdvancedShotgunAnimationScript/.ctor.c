// AdvancedShotgunAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotgunAnimationScript___ctor (AdvancedShotgunAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e1be4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotgunAnimationScript::_ctor(AdvancedShotgunAnimationScript *__this,void *method)

{
  Timer *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e72cb7 == '\0') {
    func_0x00b9583c(0x85);
    method = (void *)0x1;
    cRam00e72cb7 = '\x01';
  }
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->aniTimer = __this_00;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
