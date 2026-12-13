// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WaitVSRebirthHUD__Draw (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x224588

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Draw(WaitVSRebirthHUD *__this,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mBackgroundImage,(void *)0x0);
    if (bVar1) {
      if (__this->mBackgroundImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mRespawnImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mRespawnImage,(void *)0x0);
    if (bVar1) {
      if (__this->mRespawnImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mAutoBalanceImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mAutoBalanceImage,(void *)0x0);
    if (bVar1) {
      if (__this->mAutoBalanceImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mCountdownNumeric,(void *)0x0);
    if (bVar1) {
      if (__this->mCountdownNumeric == (UINumeric *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mNoMithrilImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mNoMithrilImage,(void *)0x0);
    if (bVar1) {
      if (__this->mNoMithrilImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mSpendMithrilImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mSpendMithrilImage,(void *)0x0);
    if (bVar1) {
      if (__this->mSpendMithrilImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mUseUpImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mUseUpImage,(void *)0x0);
    if (bVar1) {
      if (__this->mUseUpImage == (UIImage *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mReviveButton != (UIClickButton *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mReviveButton,(void *)0x0);
    if (bVar1) {
      if (__this->mReviveButton == (UIClickButton *)0x0) goto LAB_002286d8;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  if (__this->mRemainingTimesNumeric != (UINumeric *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mRemainingTimesNumeric,(void *)0x0);
    if (bVar1) {
      if (__this->mRemainingTimesNumeric == (UINumeric *)0x0) {
LAB_002286d8:
        iVar2 = func_0x00e899f0();
        if (*(UIImage **)(iVar2 + 0x3c) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x3c),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x3c) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x40) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x40),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x40) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x44) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x44),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x44) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x48) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x48),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x48) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x4c) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x4c),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x4c) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x50) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x50),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x50) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x58) != (UIImage *)0x0) {
          UIImage::Free(*(UIImage **)(iVar2 + 0x58),(void *)0x0);
          *(undefined4 *)(iVar2 + 0x58) = 0;
        }
        if (*(UIImage **)(iVar2 + 0x5c) == (UIImage *)0x0) {
          return;
        }
        UIImage::Free(*(UIImage **)(iVar2 + 0x5c),(void *)0x0);
        *(undefined4 *)(iVar2 + 0x5c) = 0;
        return;
      }
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
  }
  return;
}
