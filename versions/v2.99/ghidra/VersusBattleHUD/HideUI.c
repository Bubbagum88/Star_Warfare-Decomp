// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__HideUI (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c5218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::HideUI(VersusBattleHUD *__this,void *method)

{
  WaitVSRebirthHUD *pWVar1;
  UIClickButton *__this_00;
  
  BattleHUD::HideUI((BattleHUD *)__this,(void *)0x0);
  pWVar1 = __this->mVSRebirth;
  if (pWVar1 == (WaitVSRebirthHUD *)0x0) {
    return;
  }
  pWVar1->mIsAutoBalanced = false;
  if (pWVar1->mBackgroundImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mBackgroundImage,false,(void *)0x0);
  }
  if (pWVar1->mRespawnImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mRespawnImage,false,(void *)0x0);
  }
  if (pWVar1->mAutoBalanceImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mAutoBalanceImage,false,(void *)0x0);
  }
  if (pWVar1->mCountdownNumeric != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mCountdownNumeric,false,(void *)0x0);
  }
  if (pWVar1->mNoMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mNoMithrilImage,false,(void *)0x0);
  }
  if (pWVar1->mSpendMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mSpendMithrilImage,false,(void *)0x0);
  }
  if (pWVar1->mUseUpImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mUseUpImage,false,(void *)0x0);
  }
  if (pWVar1->mReviveButton != (UIClickButton *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mReviveButton,false,(void *)0x0);
    __this_00 = pWVar1->mReviveButton;
    if (__this_00 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)__this_00,false,(void *)0x0);
  }
  if (pWVar1->mRemainingTimesNumeric == (UINumeric *)0x0) {
    return;
  }
  pWVar1->mRemainingTimesNumeric->m_Visible = false;
  return;
}
