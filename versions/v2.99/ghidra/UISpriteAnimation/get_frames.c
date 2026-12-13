// UISpriteAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UISpriteAnimation__get_frames (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x5182a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISpriteAnimation::get_frames(UISpriteAnimation *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = (uint)bRam00e7316a;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2eb9);
    uVar1 = 0x94ae8a;
    method = (void *)0x1;
    bRam00e7316a = 1;
  }
  pvVar2 = __this->mSpriteNames;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  return *(int *)((int)pvVar2 + 0xc);
}
