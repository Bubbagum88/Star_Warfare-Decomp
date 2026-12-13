// LLVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LLVersusBattleHUD__Close (LLVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LLVersusBattleHUD::Close(LLVersusBattleHUD *__this,void *method)

{
  VersusPlayerScoreHUD *pVVar1;
  void *method_00;
  
  BattleHUD::Close((BattleHUD *)__this,method);
  if (__this->mPlayerScore != (VersusPlayerScoreHUD *)0x0) {
    VersusPlayerScoreHUD::Destroy(__this->mPlayerScore,method_00);
  }
  pVVar1 = __this->mTopPlayerScore;
  if (pVVar1 == (VersusPlayerScoreHUD *)0x0) {
    return;
  }
  if (pVVar1->mPlayerImage != (UIImage *)0x0) {
    UIImage::Free(pVVar1->mPlayerImage,(void *)0x0);
    pVVar1->mPlayerImage = (UIImage *)0x0;
  }
  if (pVVar1->mHitImage != (UIImage *)0x0) {
    UIImage::Free(pVVar1->mHitImage,(void *)0x0);
    pVVar1->mHitImage = (UIImage *)0x0;
  }
  if (pVVar1->mScoreNumeric == (UINumeric *)0x0) {
    return;
  }
  UIImage::Free((UIImage *)pVVar1->mScoreNumeric,(void *)0x0);
  pVVar1->mScoreNumeric = (UINumeric *)0x0;
  return;
}
