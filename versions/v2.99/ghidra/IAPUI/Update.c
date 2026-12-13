// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__Update (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x17b58c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Update(IAPUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  Rank *pRVar5;
  int iVar6;
  float fVar7;
  void *pvVar8;
  void *pvVar9;
  System_String *pSVar10;
  uint uVar11;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar12;
  void *pvVar13;
  UserState *pUVar14;
  UISliderIAP_UIIAPIcon *pUVar15;
  UIImage *method_01;
  int iVar16;
  NetworkManager *__this_00;
  UINumeric *pUVar17;
  UnitUI *pUVar18;
  bool bVar19;
  uint in_fpscr;
  float fVar20;
  float fVar21;
  ulonglong uVar22;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  float fStack_2c;
  
  if (cRam00e630a5 == '\0') {
    func_0x00b9583c(0x1541);
    cRam00e630a5 = '\x01';
  }
  fStack_2c = 0.0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pRVar2->vUI;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 0x16) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pUVar18 = *(UnitUI **)((int)pvVar13 + 100);
  if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34) == 1) {
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar13 = pRVar2->vUI;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 0xf) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
       (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
       *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      uVar22 = func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = pGVar4->userState;
    if (pUVar14 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pRVar5 = UserState::GetRank(pUVar14,(void *)0x0);
    if (pRVar5 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    uVar11 = (uint)__this->m_rank;
    uVar12 = (uint)pRVar5->rankID;
    if (uVar12 == uVar11) {
      uVar11 = uVar12;
    }
    else if (__this->rankiap != (UISliderIAP_UIIAPIcon *)0x0) {
      __this->m_rank = pRVar5->rankID;
      UISliderIAP.UIIAPIcon::ResetRank(__this->rankiap,pUVar18,uVar12 + 0x1d,(void *)0x0);
      uVar11 = (uint)__this->m_rank;
    }
    if ((uVar11 == 0xb) && (__this->rankiap != (UISliderIAP_UIIAPIcon *)0x0)) {
      UISliderIAP.UIIAPIcon::RestRankDes(__this->rankiap,pUVar18,0x2a,(void *)0x0);
      pUVar15 = __this->rankiap;
      if (pUVar15 == (UISliderIAP_UIIAPIcon *)0x0) {
        func_0x00bbf674();
      }
      UISliderIAP.UIIAPIcon::SetBuyBtnPress(pUVar15,pUVar18,0,8,(void *)0x0);
    }
    else if ((uVar11 < 0xb) && (__this->rankiap != (UISliderIAP_UIIAPIcon *)0x0)) {
      uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar22 = func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar14 = pGVar4->userState;
      if (pUVar14 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pvVar13 = UserState::GetRankList(pUVar14,(void *)0x0);
      bVar1 = __this->m_rank;
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar13,bVar1 + 1,_DAT_00e68e84);
      if (pvVar9 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar3 = *(undefined4 *)((int)pvVar9 + 0xc);
      if (pUVar14 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = UserState::GetExp(pUVar14,(void *)0x0);
      bVar1 = __this->m_rank;
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar13,(uint)bVar1,_DAT_00e68e84);
      if (pvVar13 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar16 = *(int *)((int)pvVar13 + 0xc);
      pUVar15 = __this->rankiap;
      if (pUVar15 == (UISliderIAP_UIIAPIcon *)0x0) {
        func_0x00bbf674();
      }
      method_01 = pUVar15->m_expBarImg;
      if (method_01 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)&pvStack_48,method_01);
      pvStack_38 = pvStack_48;
      pvStack_34 = pvStack_44;
      pvStack_30 = pvStack_40;
      fStack_2c = fStack_3c;
      fVar7 = (float)func_0x00ae9298(&pvStack_38,0);
      fVar20 = (float)VectorSignedToFloat(iVar6 - iVar16,(byte)(in_fpscr >> 0x16) & 3);
      fVar21 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      pUVar15 = __this->rankiap;
      if (pUVar15 == (UISliderIAP_UIIAPIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar15->width = (int)((fVar20 * fVar7) / fVar21);
    }
  }
  uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar22 = func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = pGVar4->networkMgrIAP;
  if (__this_00 != (NetworkManager *)0x0) {
    NetworkManager::ProcessReceivedPackets(__this_00,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar13 = (void *)(uint)*(byte *)(*(int *)(_DAT_00e651fc + 0x50) + 0x1c);
  if ((pvVar13 != (void *)0x0) && (__this_00 != (NetworkManager *)0x0)) {
    UpdatePrice(__this,pvVar13);
  }
  uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar22 = func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pGVar4->userState;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar19 = pUVar14->bPurchaseRookie != false;
  pUVar15 = (UISliderIAP_UIIAPIcon *)0x0;
  if (bVar19) {
    pUVar15 = __this->rookieiap;
  }
  if (bVar19 && pUVar15 != (UISliderIAP_UIIAPIcon *)0x0) {
    UISliderIAP.UIIAPIcon::SetBuyBtnPress(pUVar15,pUVar18,0,8,(void *)0x0);
  }
  uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar22 = func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pGVar4->userState;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar19 = pUVar14->bPurchaseSergeant != false;
  pUVar15 = (UISliderIAP_UIIAPIcon *)0x0;
  if (bVar19) {
    pUVar15 = __this->rankiap;
  }
  if (bVar19 && pUVar15 != (UISliderIAP_UIIAPIcon *)0x0) {
    UISliderIAP.UIIAPIcon::SetBuyBtnPress(pUVar15,pUVar18,0,8,(void *)0x0);
  }
  UIPanelX::Update((UIPanelX *)__this,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pRVar2->vUI;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 0x12) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pUVar18 = *(UnitUI **)((int)pvVar13 + 0x54);
  uVar22 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar22 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar22 = func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)uVar22,(void *)(uVar22 >> 0x20));
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pGVar4->userState;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = (void *)UserState::GetMithril(pUVar14,(void *)0x0);
  pGVar4 = GameApp::GetInstance(pvVar13,method_00);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = pGVar4->userState;
  if (pUVar14 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = (void *)UserState::GetCash(pUVar14,(void *)0x0);
  pUVar17 = __this->cashNum;
  pvVar9 = extraout_r1;
  if (pUVar17 != (UINumeric *)0x0) {
    pvStack_48 = pvVar8;
    pvVar9 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_48);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar9,(void *)0x0);
    pSVar10 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar10,(void *)0x0);
    UINumeric::SetNumeric(pUVar17,pUVar18,1,pSVar10,(void *)0x0);
    pvVar9 = extraout_r1_00;
  }
  pUVar17 = __this->mithrilNum;
  if (pUVar17 != (UINumeric *)0x0) {
    pvStack_48 = pvVar13;
    pvVar13 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_48);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Format((void *)0x0,_DAT_00e71038,pvVar13,(void *)0x0);
    pSVar10 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar10,(void *)0x0);
    UINumeric::SetNumeric(pUVar17,pUVar18,1,pSVar10,(void *)0x0);
    pvVar9 = extraout_r1_01;
  }
  GetPurchaseStatus(__this,pvVar9);
  return;
}
