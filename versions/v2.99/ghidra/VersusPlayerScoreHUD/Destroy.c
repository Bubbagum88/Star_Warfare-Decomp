// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusPlayerScoreHUD__Destroy (VersusPlayerScoreHUD_o* __this, const MethodInfo* method);
// RVA 0x2c8560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::Destroy(VersusPlayerScoreHUD *__this,void *method)

{
  if (__this->mPlayerImage != (UIImage *)0x0) {
    UIImage::Free(__this->mPlayerImage,(void *)0x0);
    __this->mPlayerImage = (UIImage *)0x0;
  }
  if (__this->mHitImage != (UIImage *)0x0) {
    UIImage::Free(__this->mHitImage,(void *)0x0);
    __this->mHitImage = (UIImage *)0x0;
  }
  if (__this->mScoreNumeric == (UINumeric *)0x0) {
    return;
  }
  UIImage::Free((UIImage *)__this->mScoreNumeric,(void *)0x0);
  __this->mScoreNumeric = (UINumeric *)0x0;
  return;
}
