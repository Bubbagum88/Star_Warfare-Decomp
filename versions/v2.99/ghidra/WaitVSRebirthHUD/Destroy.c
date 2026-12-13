// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD__Destroy (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2cf228

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Destroy(WaitVSRebirthHUD *__this,void *method)

{
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    UIImage::Free(__this->mBackgroundImage,(void *)0x0);
    __this->mBackgroundImage = (UIImage *)0x0;
  }
  if (__this->mRespawnImage != (UIImage *)0x0) {
    UIImage::Free(__this->mRespawnImage,(void *)0x0);
    __this->mRespawnImage = (UIImage *)0x0;
  }
  if (__this->mAutoBalanceImage != (UIImage *)0x0) {
    UIImage::Free(__this->mAutoBalanceImage,(void *)0x0);
    __this->mAutoBalanceImage = (UIImage *)0x0;
  }
  if (__this->mNoMithrilImage != (UIImage *)0x0) {
    UIImage::Free(__this->mNoMithrilImage,(void *)0x0);
    __this->mNoMithrilImage = (UIImage *)0x0;
  }
  if (__this->mSpendMithrilImage != (UIImage *)0x0) {
    UIImage::Free(__this->mSpendMithrilImage,(void *)0x0);
    __this->mSpendMithrilImage = (UIImage *)0x0;
  }
  if (__this->mUseUpImage != (UIImage *)0x0) {
    UIImage::Free(__this->mUseUpImage,(void *)0x0);
    __this->mUseUpImage = (UIImage *)0x0;
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    UIImage::Free((UIImage *)__this->mCountdownNumeric,(void *)0x0);
    __this->mCountdownNumeric = (UINumeric *)0x0;
  }
  if (__this->mRemainingTimesNumeric == (UINumeric *)0x0) {
    return;
  }
  UIImage::Free((UIImage *)__this->mRemainingTimesNumeric,(void *)0x0);
  __this->mRemainingTimesNumeric = (UINumeric *)0x0;
  return;
}
