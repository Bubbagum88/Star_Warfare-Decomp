// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusPlayerScoreHUD__Draw (VersusPlayerScoreHUD_o* __this, const MethodInfo* method);
// RVA 0x2c84f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::Draw(VersusPlayerScoreHUD *__this,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  void *extraout_r1;
  
  pUVar1 = __this->mPlayerImage;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
    method = extraout_r1;
  }
  pUVar1 = __this->mHitImage;
  if (pUVar1 != (UIImage *)0x0) {
    method = (void *)(uint)__this->mShowAimImage;
  }
  if (pUVar1 != (UIImage *)0x0 && method != (void *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  }
  pUVar2 = __this->mScoreNumeric;
  if (pUVar2 == (UINumeric *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002d855c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  return;
}
