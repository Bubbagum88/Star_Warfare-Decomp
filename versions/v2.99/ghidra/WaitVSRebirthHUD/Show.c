// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD__Show (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2cf318

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Show(WaitVSRebirthHUD *__this,void *method)

{
  UIImage *pUVar1;
  int iVar2;
  UINumeric *pUVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  System_String *str2;
  bool bVar7;
  void *pvVar8;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  UserState *pUVar9;
  UIClickButton *pUVar10;
  void *pvVar11;
  UnitUI *ui;
  int iVar12;
  int iVar13;
  int aiStack_24 [3];
  
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mBackgroundImage,true,(void *)0x0);
  }
  pUVar1 = __this->mRespawnImage;
  pvVar8 = (void *)(uint)__this->mIsAutoBalanced;
  if (pvVar8 == (void *)0x0) {
    if (pUVar1 != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)pUVar1,true,(void *)0x0);
      pvVar8 = extraout_r1_00;
    }
    pUVar1 = __this->mAutoBalanceImage;
    if (pUVar1 != (UIImage *)0x0) {
      bVar7 = false;
      goto LAB_002df3a0;
    }
  }
  else {
    if (pUVar1 != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)pUVar1,false,(void *)0x0);
      pvVar8 = extraout_r1;
    }
    pUVar1 = __this->mAutoBalanceImage;
    if (pUVar1 != (UIImage *)0x0) {
      bVar7 = true;
LAB_002df3a0:
      UIControl::set_Visible((UIControl *)pUVar1,bVar7,(void *)0x0);
      pvVar8 = extraout_r1_01;
    }
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mCountdownNumeric,true,(void *)0x0);
    pvVar8 = extraout_r1_02;
  }
  pUVar9 = __this->mUserState;
  if (pUVar9 == (UserState *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r1_03;
  }
  iVar2 = UserState::GetMithril(pUVar9,pvVar8);
  if (iVar2 < 1) {
    if (__this->mNoMithrilImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mNoMithrilImage,true,(void *)0x0);
    }
    if (__this->mSpendMithrilImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mSpendMithrilImage,false,(void *)0x0);
    }
    if (__this->mUseUpImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mUseUpImage,false,(void *)0x0);
    }
    if (__this->mReviveButton != (UIClickButton *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mReviveButton,false,(void *)0x0);
      pUVar10 = __this->mReviveButton;
      if (pUVar10 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar10,false,(void *)0x0);
    }
    pUVar3 = __this->mRemainingTimesNumeric;
    goto LAB_002df578;
  }
  if (__this->mUsedRiviveTimes < __this->mMaxRiviveTimes) {
    if (__this->mSpendMithrilImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mSpendMithrilImage,true,(void *)0x0);
    }
    if (__this->mUseUpImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mUseUpImage,false,(void *)0x0);
    }
    if (__this->mReviveButton != (UIClickButton *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mReviveButton,true,(void *)0x0);
      pUVar10 = __this->mReviveButton;
      if (pUVar10 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar10,true,(void *)0x0);
    }
    pUVar3 = __this->mRemainingTimesNumeric;
    if (pUVar3 != (UINumeric *)0x0) {
      bVar7 = true;
LAB_002df56c:
      UIControl::set_Visible((UIControl *)pUVar3,bVar7,(void *)0x0);
    }
  }
  else {
    if (__this->mUseUpImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mUseUpImage,true,(void *)0x0);
    }
    if (__this->mSpendMithrilImage != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mSpendMithrilImage,false,(void *)0x0);
    }
    if (__this->mReviveButton != (UIClickButton *)0x0) {
      UIControl::set_Visible((UIControl *)__this->mReviveButton,false,(void *)0x0);
      pUVar10 = __this->mReviveButton;
      if (pUVar10 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar10,false,(void *)0x0);
    }
    pUVar3 = __this->mRemainingTimesNumeric;
    if (pUVar3 != (UINumeric *)0x0) {
      bVar7 = false;
      goto LAB_002df56c;
    }
  }
  pUVar3 = (UINumeric *)__this->mNoMithrilImage;
LAB_002df578:
  if (pUVar3 != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)pUVar3,false,(void *)0x0);
  }
  if (cRam00e728f8 == '\0') {
    func_0x00b9583c(0x3152);
    cRam00e728f8 = '\x01';
  }
  aiStack_24[0] = 0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar8 = extraout_r1_04;
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r1_05;
  }
  pvVar11 = pRVar4->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r1_06;
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 0x12) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    pvVar8 = extraout_r1_07;
  }
  ui = *(UnitUI **)((int)pvVar11 + 0x54);
  if (ui != (UnitUI *)0x0) {
    pUVar9 = __this->mUserState;
    if (pUVar9 == (UserState *)0x0) {
      func_0x00bbf674();
      pvVar8 = extraout_r1_08;
    }
    iVar2 = UserState::GetMithril(pUVar9,pvVar8);
    if (0 < iVar2) {
      pvVar8 = (void *)__this->mUsedRiviveTimes;
      if ((int)pvVar8 < __this->mMaxRiviveTimes) {
        pUVar9 = __this->mUserState;
        if (pUVar9 == (UserState *)0x0) {
          func_0x00bbf674();
          pvVar8 = extraout_r1_09;
        }
        iVar2 = UserState::GetMithril(pUVar9,pvVar8);
        iVar13 = __this->mMaxRiviveTimes;
        iVar12 = __this->mUsedRiviveTimes;
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        aiStack_24[0] = UnityEngine.Mathf::Min((void *)0x0,iVar2,iVar13 - iVar12,(void *)0x0);
        pSVar6 = (System_String *)func_0x00891a7c(aiStack_24,0);
        str2 = (System_String *)func_0x00891a7c(&__this->mMaxRiviveTimes,0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e6c5c8,str2,(void *)0x0);
        pUVar3 = __this->mRemainingTimesNumeric;
        if (pUVar3 == (UINumeric *)0x0) {
          func_0x00bbf674();
        }
        UINumeric::SetNumeric(pUVar3,ui,0,pSVar6,(void *)0x0);
      }
    }
  }
  return;
}
