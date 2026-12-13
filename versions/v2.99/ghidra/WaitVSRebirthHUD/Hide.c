// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD__Hide (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2c5240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Hide(WaitVSRebirthHUD *__this,void *method)

{
  UIClickButton *__this_00;
  
  __this->mIsAutoBalanced = false;
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mBackgroundImage,false,(void *)0x0);
  }
  if (__this->mRespawnImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mRespawnImage,false,(void *)0x0);
  }
  if (__this->mAutoBalanceImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mAutoBalanceImage,false,(void *)0x0);
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mCountdownNumeric,false,(void *)0x0);
  }
  if (__this->mNoMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mNoMithrilImage,false,(void *)0x0);
  }
  if (__this->mSpendMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mSpendMithrilImage,false,(void *)0x0);
  }
  if (__this->mUseUpImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mUseUpImage,false,(void *)0x0);
  }
  if (__this->mReviveButton != (UIClickButton *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mReviveButton,false,(void *)0x0);
    __this_00 = __this->mReviveButton;
    if (__this_00 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
  }
  if (__this->mRemainingTimesNumeric == (UINumeric *)0x0) {
    return;
  }
  __this->mRemainingTimesNumeric->m_Visible = false;
  return;
}
