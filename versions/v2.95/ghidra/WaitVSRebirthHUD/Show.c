// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WaitVSRebirthHUD__Show (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x224758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::Show(WaitVSRebirthHUD *__this,void *method)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  bool bVar4;
  System_Collections_ArrayList *__this_00;
  UIImage *pUVar5;
  int iVar6;
  UINumeric *pUVar7;
  WaitVSRebirthHUD *pWVar8;
  undefined4 uVar9;
  Res2DManager *pRVar10;
  System_String *numeric;
  UIControl *__this_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  WaitVSRebirthHUD *unaff_r4;
  code *pcVar11;
  undefined4 unaff_r5;
  UnitUI *ui;
  System_String *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar12;
  System_String *unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar13;
  undefined4 unaff_r11;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined4 unaff_lr;
  undefined8 uVar16;
  undefined1 auStack_8c [128];
  
  puVar12 = auStack_8c + 0x84;
  puVar15 = auStack_8c + 0x80;
  UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
  if (__this->mBackgroundImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mBackgroundImage,true,(void *)0x0);
  }
  pUVar5 = __this->mRespawnImage;
  if (__this->mIsAutoBalanced == false) {
    if (pUVar5 != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
    }
    pUVar5 = __this->mAutoBalanceImage;
    if (pUVar5 != (UIImage *)0x0) {
      bVar4 = false;
      goto LAB_0022879a;
    }
  }
  else {
    if (pUVar5 != (UIImage *)0x0) {
      UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
    }
    pUVar5 = __this->mAutoBalanceImage;
    if (pUVar5 != (UIImage *)0x0) {
      bVar4 = true;
LAB_0022879a:
      UIControl::set_Visible((UIControl *)pUVar5,bVar4,(void *)0x0);
    }
  }
  if (__this->mCountdownNumeric != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)__this->mCountdownNumeric,true,(void *)0x0);
  }
  if (__this->mUserState == (UserState *)0x0) {
LAB_00228894:
    unaff_lr = 0x228899;
    pWVar8 = (WaitVSRebirthHUD *)func_0x00e899f0();
    goto code_r0x00228898;
  }
  iVar6 = UserState::GetMithril(__this->mUserState,(void *)0x0);
  if (iVar6 < 1) {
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
      if (__this->mReviveButton == (UIClickButton *)0x0) goto LAB_00228894;
      UIControl::set_Enable((UIControl *)__this->mReviveButton,false,(void *)0x0);
    }
    pUVar7 = __this->mRemainingTimesNumeric;
  }
  else {
    if (__this->mUsedRiviveTimes < __this->mMaxRiviveTimes) {
      if (__this->mSpendMithrilImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->mSpendMithrilImage,true,(void *)0x0);
      }
      if (__this->mUseUpImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->mUseUpImage,false,(void *)0x0);
      }
      if (__this->mReviveButton != (UIClickButton *)0x0) {
        UIControl::set_Visible((UIControl *)__this->mReviveButton,true,(void *)0x0);
        if (__this->mReviveButton == (UIClickButton *)0x0) goto LAB_00228894;
        UIControl::set_Enable((UIControl *)__this->mReviveButton,true,(void *)0x0);
      }
      pUVar7 = __this->mRemainingTimesNumeric;
      if (pUVar7 != (UINumeric *)0x0) {
        bVar4 = true;
LAB_00228878:
        UIControl::set_Visible((UIControl *)pUVar7,bVar4,(void *)0x0);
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
        if (__this->mReviveButton == (UIClickButton *)0x0) goto LAB_00228894;
        UIControl::set_Enable((UIControl *)__this->mReviveButton,false,(void *)0x0);
      }
      pUVar7 = __this->mRemainingTimesNumeric;
      if (pUVar7 != (UINumeric *)0x0) {
        bVar4 = false;
        goto LAB_00228878;
      }
    }
    pUVar7 = (UINumeric *)__this->mNoMithrilImage;
  }
  if (pUVar7 != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)pUVar7,false,(void *)0x0);
  }
  pWVar8 = __this;
  __this = unaff_r4;
  puVar12 = unaff_r7;
  puVar15 = (undefined1 *)register0x00000054;
code_r0x00228898:
  *(undefined4 *)(puVar15 + -4) = unaff_lr;
  *(undefined1 **)(puVar15 + -8) = puVar12;
  *(System_String **)(puVar15 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar15 + -0x10) = unaff_r5;
  *(WaitVSRebirthHUD **)(puVar15 + -0x14) = __this;
  *(undefined4 *)(puVar15 + -0x18) = unaff_r10;
  *(System_String **)(puVar15 + -0x1c) = unaff_r8;
  ui = (UnitUI *)0x141e7cc;
  if (cRam0141e7cc == '\0') {
    unaff_r6 = (System_String *)0x1;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141e7cc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  *(undefined4 *)(puVar15 + -0x20) = 0;
  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar10 != (Res2DManager *)0x0) {
    ui = pRVar10->vUI;
  }
  if (pRVar10 != (Res2DManager *)0x0 && ui != (UnitUI *)0x0) {
    if (ui->vFrame < (Frame *)0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = (UnitUI *)ui[3].vFrame;
    if (ui == (UnitUI *)0x0) {
      return;
    }
    if (pWVar8->mUserState != (UserState *)0x0) {
      iVar6 = UserState::GetMithril(pWVar8->mUserState,(void *)0x0);
      if (iVar6 < 1) {
        return;
      }
      unaff_r6 = (System_String *)&pWVar8->mMaxRiviveTimes;
      if (*(int *)unaff_r6 <= pWVar8->mUsedRiviveTimes) {
        return;
      }
      if (pWVar8->mUserState != (UserState *)0x0) {
        unaff_r10 = 0;
        iVar6 = UserState::GetMithril(pWVar8->mUserState,(void *)0x0);
        iVar6 = UnityEngine.Mathf::Min
                          ((void *)0x0,iVar6,pWVar8->mMaxRiviveTimes - pWVar8->mUsedRiviveTimes,
                           (void *)0x0);
        *(int *)(puVar15 + -0x20) = iVar6;
        unaff_r8 = System.Int32::ToString((int)(puVar15 + -0x20),(void *)0x0);
        unaff_r6 = System.Int32::ToString((int)unaff_r6,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        *(undefined4 *)(puVar15 + -0x24) = 0;
        numeric = System.String::Concat
                            ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c93c,unaff_r6,
                             *(void **)(puVar15 + -0x24));
        pUVar7 = pWVar8->mRemainingTimesNumeric;
        if (pUVar7 != (UINumeric *)0x0) {
          *(undefined4 *)(puVar15 + -0x24) = 0;
          UINumeric::SetNumeric(pUVar7,ui,0,numeric,*(void **)(puVar15 + -0x24));
          return;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar6 = (int)uVar16;
  *(undefined4 *)(puVar15 + -0x28) = 0x2289b7;
  *(undefined1 **)(puVar15 + -0x2c) = puVar15 + -8;
  *(System_String **)(puVar15 + -0x30) = unaff_r6;
  *(UnitUI **)(puVar15 + -0x34) = ui;
  *(WaitVSRebirthHUD **)(puVar15 + -0x38) = pWVar8;
  *(undefined4 *)(puVar15 + -0x3c) = unaff_r11;
  *(undefined4 *)(puVar15 + -0x40) = unaff_r10;
  *(System_String **)(puVar15 + -0x44) = unaff_r8;
  if ((*(UIControl **)(iVar6 + 0x54) != (UIControl *)0x0) &&
     (bVar4 = UIControl::get_Enable(*(UIControl **)(iVar6 + 0x54),(void *)0x0), bVar4)) {
    if (*(int *)(iVar6 + 0x54) == 0) {
      __this_01 = (UIControl *)func_0x00e899f0();
      *(undefined4 *)(puVar15 + -0x68) = 0x228a25;
      *(undefined1 **)(puVar15 + -0x6c) = puVar15 + -0x2c;
      *(undefined4 *)(puVar15 + -0x70) = uVar9;
      *(undefined4 *)(puVar15 + -0x74) = extraout_r2;
      *(int *)(puVar15 + -0x78) = iVar6;
      if (cRam0141e7d0 == '\x01') {
        iVar6 = *(int *)PTR_DAT_0127c648;
      }
      else {
        iVar6 = func_0x00e8e7f8(0x61);
        *(int *)PTR_DAT_0127c648 = iVar6;
        cRam0141e7d0 = '\x01';
      }
      *(float *)(puVar15 + -0x88) = 0.0;
      *(undefined4 *)(puVar15 + -0x84) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar15 + -0x80) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar15 + -0x7c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(puVar15 + -0x98) = 0;
      *(undefined4 *)(puVar15 + -0x94) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *(undefined4 *)(puVar15 + -0x90) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      *(undefined4 *)(puVar15 + -0x8c) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      __this_01[1].m_Rect.m_YMin = 1.0;
      if ((*(byte *)(iVar6 + 0xac) & 1) == 0) {
        *(undefined4 *)(puVar15 + -0x88) = 0;
      }
      else {
        _memset(puVar15 + -0x88,0,*(int *)(iVar6 + 0x78) + -8);
      }
      fVar1 = *(float *)(puVar15 + -0x84);
      uVar9 = *(undefined4 *)(puVar15 + -0x80);
      fVar2 = *(float *)(puVar15 + -0x7c);
      __this_01[1].m_Rect.m_Width = *(float *)(puVar15 + -0x88);
      __this_01[1].m_Rect.m_Height = fVar1;
      __this_01[1].m_Visible = (bool)(char)uVar9;
      __this_01[1].m_Enable = (bool)(char)((uint)uVar9 >> 8);
      __this_01[1].m_Clip = (bool)(char)((uint)uVar9 >> 0x10);
      __this_01[1].field_0x23 = (char)((uint)uVar9 >> 0x18);
      __this_01[1].m_ClipRect.m_XMin = fVar2;
      if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
        *(undefined4 *)(puVar15 + -0x98) = 0;
      }
      else {
        _memset(puVar15 + -0x98,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
      }
      fVar1 = *(float *)(puVar15 + -0x94);
      fVar2 = *(float *)(puVar15 + -0x90);
      pvVar3 = *(void **)(puVar15 + -0x8c);
      __this_01[1].m_ClipRect.m_YMin = *(float *)(puVar15 + -0x98);
      __this_01[1].m_ClipRect.m_Width = fVar1;
      __this_01[1].m_ClipRect.m_Height = fVar2;
      __this_01[2].klass = pvVar3;
      *(undefined4 *)(puVar15 + -0x68) = *(undefined4 *)(puVar15 + -0x68);
      *(undefined4 *)(puVar15 + -0x6c) = *(undefined4 *)(puVar15 + -0x6c);
      *(undefined4 *)(puVar15 + -0x70) = *(undefined4 *)(puVar15 + -0x74);
      *(int *)(puVar15 + -0x74) = *(int *)(puVar15 + -0x78);
      if (cRam0141c68c == '\x01') {
        uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar9 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar9;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar9);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    uVar13 = *(undefined4 *)(puVar15 + -0x20);
    uVar14 = *(undefined4 *)(puVar15 + -0x24);
    func_0x00e97d5c(puVar15 + -0x4c,8);
    pcVar11 = (code *)**(undefined4 **)(puVar15 + -0x48);
    *(undefined4 *)(puVar15 + -100) = uVar14;
    *(undefined4 *)(puVar15 + -0x60) = uVar13;
    *(undefined4 *)(puVar15 + -0x5c) = *(undefined4 *)(puVar15 + -0x1c);
    *(undefined4 *)(puVar15 + -0x58) = *(undefined4 *)(puVar15 + -0x18);
    *(undefined4 *)(puVar15 + -0x54) = *(undefined4 *)(puVar15 + -0x14);
    *(undefined4 **)(puVar15 + -0x50) = *(undefined4 **)(puVar15 + -0x48);
    (*pcVar11)(*(undefined4 *)(puVar15 + -0x4c),uVar9,extraout_r2,extraout_r3);
  }
  return;
}
