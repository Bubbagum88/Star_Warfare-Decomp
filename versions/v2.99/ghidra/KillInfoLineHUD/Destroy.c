// KillInfoLineHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void KillInfoLineHUD__Destroy (KillInfoLineHUD_o* __this, const MethodInfo* method);
// RVA 0x1fc4d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KillInfoLineHUD::Destroy(KillInfoLineHUD *__this,void *method)

{
  if (__this->mKillerImage != (UIImage *)0x0) {
    UIImage::Free(__this->mKillerImage,(void *)0x0);
    __this->mKillerImage = (UIImage *)0x0;
  }
  if (__this->mWeaponImage != (UIImage *)0x0) {
    UIImage::Free(__this->mWeaponImage,(void *)0x0);
    __this->mWeaponImage = (UIImage *)0x0;
  }
  if (__this->mKilledImage == (UIImage *)0x0) {
    return;
  }
  UIImage::Free(__this->mKilledImage,(void *)0x0);
  __this->mKilledImage = (UIImage *)0x0;
  return;
}
