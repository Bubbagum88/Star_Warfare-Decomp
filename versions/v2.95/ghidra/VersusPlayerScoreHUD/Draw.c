// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusPlayerScoreHUD__Draw (VersusPlayerScoreHUD_o* __this, const MethodInfo* method);
// RVA 0x223d0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::Draw(VersusPlayerScoreHUD *__this,void *method)

{
  VersusPlayerScoreHUD *pVVar1;
  bool bVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pVVar1 = __this;
  if (__this->mPlayerImage != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    pVVar1 = (VersusPlayerScoreHUD *)(*(code *)*puStack_10)(uStack_14);
  }
  bVar2 = __this->mHitImage != (UIImage *)0x0;
  if (bVar2) {
    pVVar1 = (VersusPlayerScoreHUD *)(uint)__this->mShowAimImage;
  }
  if (bVar2 && pVVar1 != (VersusPlayerScoreHUD *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->mScoreNumeric != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}
