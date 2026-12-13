// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD__Draw (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2cefd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Draw(WaitVSRebirthHUD *__this,void *method)

{
  bool bVar1;
  UIImage *pUVar2;
  UINumeric *pUVar3;
  UIClickButton *pUVar4;
  
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mBackgroundImage,(void *)0x0);
    if (bVar1) {
      pUVar2 = __this->mBackgroundImage;
      if (pUVar2 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
    }
  }
  if (__this->mRespawnImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mRespawnImage,(void *)0x0);
    if (bVar1) {
      pUVar2 = __this->mRespawnImage;
      if (pUVar2 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
    }
  }
  if (__this->mAutoBalanceImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mAutoBalanceImage,(void *)0x0);
    if (bVar1) {
      pUVar2 = __this->mAutoBalanceImage;
      if (pUVar2 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
    }
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mCountdownNumeric,(void *)0x0);
    if (bVar1) {
      pUVar3 = __this->mCountdownNumeric;
      if (pUVar3 == (UINumeric *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
    }
  }
  if (__this->mNoMithrilImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mNoMithrilImage,(void *)0x0);
    if (bVar1) {
      pUVar2 = __this->mNoMithrilImage;
      if (pUVar2 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
    }
  }
  if (__this->mSpendMithrilImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mSpendMithrilImage,(void *)0x0);
    if (bVar1) {
      pUVar2 = __this->mSpendMithrilImage;
      if (pUVar2 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
    }
  }
  if (__this->mUseUpImage != (UIImage *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mUseUpImage,(void *)0x0);
    if (bVar1) {
      pUVar2 = __this->mUseUpImage;
      if (pUVar2 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
    }
  }
  if (__this->mReviveButton != (UIClickButton *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->mReviveButton,(void *)0x0);
    if (bVar1) {
      pUVar4 = __this->mReviveButton;
      if (pUVar4 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar4->klass + 0xdc))(pUVar4,*(undefined4 *)((int)pUVar4->klass + 0xe0));
    }
  }
  if (__this->mRemainingTimesNumeric == (UINumeric *)0x0) {
    return;
  }
  bVar1 = UIControl::get_Visible((UIControl *)__this->mRemainingTimesNumeric,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar3 = __this->mRemainingTimesNumeric;
  if (pUVar3 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x002df220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar3->klass + 0xdc))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0xe0));
  return;
}
