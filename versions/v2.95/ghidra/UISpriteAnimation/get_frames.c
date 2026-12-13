// UISpriteAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UISpriteAnimation__get_frames (UISpriteAnimation_o* __this, const MethodInfo* method);
// RVA 0x58b14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISpriteAnimation::get_frames(UISpriteAnimation *__this,void *method)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mSpriteNames == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x10);
  }
  func_0x00e97d5c(&uStack_10,0x14);
  iVar1 = (*(code *)*puStack_c)(uStack_10);
  return iVar1;
}
