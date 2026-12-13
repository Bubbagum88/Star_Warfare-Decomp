// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD___ctor (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2ce3a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::_ctor(WaitVSRebirthHUD *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  UserState *pUVar4;
  Lobby *pLVar5;
  System_String *pSVar6;
  uint uVar7;
  UIImage *pUVar8;
  void *module;
  UIClickButton *pUVar9;
  UINumeric *pUVar10;
  void *method_00;
  void *pvVar11;
  int iVar12;
  UnitUI *ui;
  float extraout_s0;
  float fVar13;
  float extraout_s0_00;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_07 [12];
  undefined1 auStack_b4 [32];
  undefined1 auStack_94 [32];
  undefined1 auStack_74 [32];
  void *apvStack_54 [4];
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  short sStack_24;
  short sStack_22;
  
  if (cRam00e728f6 == '\0') {
    func_0x00b9583c(0x3150);
    cRam00e728f6 = '\x01';
  }
  sStack_22 = 0;
  sStack_24 = 0;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar2->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar11 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar11 + 0x10);
  if (ui != (UnitUI *)0x0) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = GameApp::GetUserState(__this_00,(void *)0x0);
    __this->mMaxRiviveTimes = 0;
    __this->mUsedRiviveTimes = 0;
    __this->mUserState = pUVar4;
    __this->mUseMithril = false;
    __this->mIsAutoBalanced = false;
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Lobby::get_WinCondition(pLVar5,(void *)0x0);
    if (bVar1 == 0) {
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar11 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x9c);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar5 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      sStack_22 = Lobby::get_WinValue(pLVar5,(void *)0x0);
      pSVar6 = (System_String *)func_0x00899b50(&sStack_22,0);
    }
    else {
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar11 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x98);
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (pLVar5 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      sStack_24 = Lobby::get_WinValue(pLVar5,(void *)0x0);
      pSVar6 = (System_String *)func_0x00899b50(&sStack_24,0);
    }
    uVar7 = System.Array::IndexOf<string>((void *)0x0,pvVar11,pSVar6,_DAT_00e6742c);
    if (-1 < (int)uVar7) {
      if (((*(byte *)(_DAT_00e65dfc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65dfc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar12 = **(int **)(_DAT_00e65dfc + 0x50);
      if (iVar12 == 0) {
        func_0x00bbf674();
      }
      if ((int)uVar7 < *(int *)(iVar12 + 0xc)) {
        if (((*(byte *)(_DAT_00e65dfc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65dfc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar12 = **(int **)(_DAT_00e65dfc + 0x50);
        if (iVar12 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar12 + 0xc) <= uVar7) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        __this->mMaxRiviveTimes = *(int *)(iVar12 + uVar7 * 4 + 0x10);
      }
    }
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    __this->mBackgroundImage = pUVar8;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui,10,0,(void *)0x0);
    pUVar8 = __this->mBackgroundImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)apvStack_34,(void *)0x0);
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    else {
      value = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar8);
    }
    UIImage::set_Rect(pUVar8,value,apvStack_34[0]);
    pUVar8 = __this->mBackgroundImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar8,__this,(void *)0x0);
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    __this->mRespawnImage = pUVar8;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui,10,1,(void *)0x0);
    pUVar8 = __this->mRespawnImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)apvStack_44,(void *)0x0);
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_00._0_4_;
      value_00.m_Width = (float)extraout_var_00._4_4_;
      value_00.m_Height = (float)extraout_var_00._8_4_;
    }
    else {
      value_00 = UIImage::GetObjectRect((UIImage *)apvStack_44,pUVar8);
    }
    UIImage::set_Rect(pUVar8,value_00,apvStack_44[0]);
    pUVar8 = __this->mRespawnImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar8,__this,(void *)0x0);
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    __this->mAutoBalanceImage = pUVar8;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui,10,10,(void *)0x0);
    pUVar8 = __this->mAutoBalanceImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)apvStack_54,(void *)0x0);
      value_01.m_XMin = (float)func_0x00bbf674();
      value_01.m_YMin = (float)extraout_var_01._0_4_;
      value_01.m_Width = (float)extraout_var_01._4_4_;
      value_01.m_Height = (float)extraout_var_01._8_4_;
    }
    else {
      value_01 = UIImage::GetObjectRect((UIImage *)apvStack_54,pUVar8);
    }
    UIImage::set_Rect(pUVar8,value_01,apvStack_54[0]);
    pUVar8 = __this->mAutoBalanceImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar8,__this,(void *)0x0);
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    __this->mNoMithrilImage = pUVar8;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui,10,2,(void *)0x0);
    pUVar8 = __this->mNoMithrilImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)(auStack_74 + 0x10),(void *)0x0);
      value_02.m_XMin = (float)func_0x00bbf674();
      value_02.m_YMin = (float)extraout_var_02._0_4_;
      value_02.m_Width = (float)extraout_var_02._4_4_;
      value_02.m_Height = (float)extraout_var_02._8_4_;
    }
    else {
      value_02 = UIImage::GetObjectRect((UIImage *)(auStack_74 + 0x10),pUVar8);
    }
    UIImage::set_Rect(pUVar8,value_02,(void *)auStack_74._16_4_);
    pUVar8 = __this->mNoMithrilImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar8,__this,(void *)0x0);
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    __this->mSpendMithrilImage = pUVar8;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui,10,3,(void *)0x0);
    pUVar8 = __this->mSpendMithrilImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)auStack_74,(void *)0x0);
      value_03.m_XMin = (float)func_0x00bbf674();
      value_03.m_YMin = (float)extraout_var_03._0_4_;
      value_03.m_Width = (float)extraout_var_03._4_4_;
      value_03.m_Height = (float)extraout_var_03._8_4_;
    }
    else {
      value_03 = UIImage::GetObjectRect((UIImage *)auStack_74,pUVar8);
    }
    UIImage::set_Rect(pUVar8,value_03,(void *)auStack_74._0_4_);
    pUVar8 = __this->mSpendMithrilImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar8,__this,(void *)0x0);
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    __this->mUseUpImage = pUVar8;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui,10,4,(void *)0x0);
    pUVar8 = __this->mUseUpImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)(auStack_94 + 0x10),(void *)0x0);
      value_04.m_XMin = (float)func_0x00bbf674();
      value_04.m_YMin = (float)extraout_var_04._0_4_;
      value_04.m_Width = (float)extraout_var_04._4_4_;
      value_04.m_Height = (float)extraout_var_04._8_4_;
    }
    else {
      value_04 = UIImage::GetObjectRect((UIImage *)(auStack_94 + 0x10),pUVar8);
    }
    UIImage::set_Rect(pUVar8,value_04,(void *)auStack_94._16_4_);
    pUVar8 = __this->mUseUpImage;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar8,__this,(void *)0x0);
    uVar3 = _DAT_00e635d8;
    func_0x00b89484(_DAT_00e635d8);
    pvVar11 = (void *)func_0x00bd28a4(uVar3,2);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar7 = *(uint *)((int)pvVar11 + 0xc);
    if (uVar7 == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      uVar7 = *(uint *)((int)pvVar11 + 0xc);
    }
    *(undefined1 *)((int)pvVar11 + 0x10) = 6;
    if (uVar7 < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(undefined1 *)((int)pvVar11 + 0x11) = 7;
    uVar3 = _DAT_00e635d8;
    func_0x00b89484(_DAT_00e635d8);
    module = (void *)func_0x00bd28a4(uVar3,2);
    if (module == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar7 = *(uint *)((int)module + 0xc);
    if (uVar7 == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      uVar7 = *(uint *)((int)module + 0xc);
    }
    *(undefined1 *)((int)module + 0x10) = 5;
    if (uVar7 < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(undefined1 *)((int)module + 0x11) = 7;
    pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
    UIClickButton::_ctor(pUVar9,(void *)0x0);
    __this->mReviveButton = pUVar9;
    if (pUVar9 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,ui,10,pvVar11,(void *)0x0);
    pUVar9 = __this->mReviveButton;
    if (pUVar9 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,ui,10,module,(void *)0x0);
    pUVar9 = __this->mReviveButton;
    value_05 = UnitUI::GetModulePositionRect((UnitUI *)auStack_94,(int)ui,0,10,(void *)0x6);
    if (pUVar9 == (UIClickButton *)0x0) {
      value_05.m_XMin = (float)func_0x00bbf674();
      value_05.m_YMin = (float)extraout_var_05._0_4_;
      value_05.m_Width = (float)extraout_var_05._4_4_;
      value_05.m_Height = (float)extraout_var_05._8_4_;
    }
    UIClickButton::set_Rect(pUVar9,value_05,(void *)auStack_94._0_4_);
    pUVar9 = __this->mReviveButton;
    if (pUVar9 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar9,__this,(void *)0x0);
    pUVar10 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
    fVar13 = extraout_s0;
    UINumeric::_ctor(pUVar10,(void *)0x0);
    __this->mCountdownNumeric = pUVar10;
    if (pUVar10 == (UINumeric *)0x0) {
      fVar13 = (float)func_0x00bbf674();
    }
    UINumeric::set_AlignStyle(pUVar10,1,(void *)0x0);
    pUVar10 = __this->mCountdownNumeric;
    if (pUVar10 == (UINumeric *)0x0) {
      fVar13 = (float)func_0x00bbf674();
    }
    UINumeric::set_SpacingOffsetX(pUVar10,fVar13,(void *)0x3f800000);
    pUVar10 = __this->mCountdownNumeric;
    if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
      fVar13 = (float)func_0x00ba83b8();
    }
    pSVar6 = System.Convert::ToString((void *)0x0,fVar13,(void *)0x41300000);
    if (pUVar10 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar10,ui,1,pSVar6,(void *)0x0);
    pUVar10 = __this->mCountdownNumeric;
    value_06 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_b4 + 0x10),(int)ui,0,10,(void *)0x9)
    ;
    if (pUVar10 == (UINumeric *)0x0) {
      value_06.m_XMin = (float)func_0x00bbf674();
      value_06.m_YMin = (float)extraout_var_06._0_4_;
      value_06.m_Width = (float)extraout_var_06._4_4_;
      value_06.m_Height = (float)extraout_var_06._8_4_;
    }
    UINumeric::set_Rect(pUVar10,value_06,(void *)auStack_b4._16_4_);
    pUVar10 = __this->mCountdownNumeric;
    if (pUVar10 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar10,__this,(void *)0x0);
    pUVar10 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
    fVar13 = extraout_s0_00;
    UINumeric::_ctor(pUVar10,(void *)0x0);
    __this->mRemainingTimesNumeric = pUVar10;
    if (pUVar10 == (UINumeric *)0x0) {
      fVar13 = (float)func_0x00bbf674();
    }
    UINumeric::set_AlignStyle(pUVar10,1,(void *)0x0);
    pUVar10 = __this->mRemainingTimesNumeric;
    if (pUVar10 == (UINumeric *)0x0) {
      fVar13 = (float)func_0x00bbf674();
    }
    UINumeric::set_SpacingOffsetX(pUVar10,fVar13,(void *)0xc0c00000);
    pUVar10 = __this->mRemainingTimesNumeric;
    value_07 = UnitUI::GetModulePositionRect((UnitUI *)auStack_b4,(int)ui,0,10,(void *)0x8);
    if (pUVar10 == (UINumeric *)0x0) {
      value_07.m_XMin = (float)func_0x00bbf674();
      value_07.m_YMin = (float)extraout_var_07._0_4_;
      value_07.m_Width = (float)extraout_var_07._4_4_;
      value_07.m_Height = (float)extraout_var_07._8_4_;
    }
    UINumeric::set_Rect(pUVar10,value_07,(void *)auStack_b4._0_4_);
    pUVar10 = __this->mRemainingTimesNumeric;
    if (pUVar10 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UIControl::SetParent((UIControl *)pUVar10,__this,(void *)0x0);
    Hide(__this,method_00);
  }
  return;
}
