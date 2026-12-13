// PlayIdleAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayIdleAnimations___ctor (PlayIdleAnimations_o* __this, const MethodInfo* method);
// RVA 0x31ab2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayIdleAnimations::_ctor(PlayIdleAnimations *__this,void *method)

{
  void *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e72a53 == '\0') {
    func_0x00b9583c(0x1f8f);
    method = (void *)0x1;
    cRam00e72a53 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65888,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e69204);
  __this->mBreaks = __this_00;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
