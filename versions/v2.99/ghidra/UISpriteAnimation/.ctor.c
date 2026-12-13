// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteAnimation___ctor (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5181b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteAnimation::_ctor(UISpriteAnimation *__this,void *method)

{
  void *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e73169 == '\0') {
    func_0x00b9583c(0x2eb8);
    cRam00e73169 = '\x01';
  }
  __this->mFPS = 0x1e;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this->mPrefix = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  __this->mLoop = true;
  __this->mActive = true;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e63df4);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e66e08);
  __this->mSpriteNames = __this_00;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
