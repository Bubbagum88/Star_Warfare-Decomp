// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForBoss__HandleEvent (NetStatisticsUIForBoss_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4448e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::HandleEvent
               (NetStatisticsUIForBoss *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  byte bVar1;
  bool bVar2;
  AudioManager *pAVar3;
  int iVar4;
  int iVar5;
  Res2DManager *pRVar6;
  NetStatisticsUIForBoss *__this_00;
  NetStatisticsUIForBoss *extraout_r0;
  undefined4 uVar7;
  int iVar8;
  Armor *__this_01;
  System_String *pSVar9;
  Weapon *__this_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  UserState *pUVar10;
  UIClickButton *__this_03;
  UIStateManager *pUVar11;
  Player *pPVar12;
  void *pvVar13;
  UIImage *pUVar14;
  UIControl *pUVar15;
  UIDialog *method_11;
  uint uVar16;
  MessageBoxUI *pMVar17;
  System_String *pSVar18;
  UIMarquee *pUVar19;
  void *pvVar20;
  int iVar21;
  UnitUI *ui;
  UIDialog *pUVar22;
  float extraout_s1;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  float extraout_s4;
  float extraout_s4_00;
  float width;
  void *apvStack_60 [4];
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  
  if (cRam00e72e8d == '\0') {
    wparam = (float)func_0x00b9583c(0x1c87);
    cRam00e72e8d = '\x01';
    method = extraout_r3;
    lparam = extraout_s1;
  }
  fStack_34 = 0.0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this,control,command,wparam,lparam,method);
  if ((UIClickButton *)control == __this->skipBtn) {
    if (__this->subState == 5) {
      return;
    }
    __this->subState = 4;
    SetMonsterCashVisible(__this,true,method_04);
    SetPickupCashVisible(__this,true,method_05);
    SetBonusVisible(__this,true,method_06);
    SetBossCashVisible(__this,true,method_07);
    pUVar10 = __this->userState;
    iVar21 = __this->totalCash;
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetCash(pUVar10,iVar21,(void *)0x0);
    pUVar10 = __this->userState;
    iVar21 = __this->totalExp;
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetExp(pUVar10,iVar21,(void *)0x0);
    pUVar10 = __this->userState;
    iVar21 = __this->totalMithril;
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetMithril(pUVar10,iVar21,(void *)0x0);
    UpdateExp(__this,method_02);
    bVar2 = IsUnlockEquip(__this,method_03);
    __this->unlock = bVar2;
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar21 = Player::GetMonsterCash(pPVar12,(void *)0x0);
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Player::GetBounsCash(pPVar12,(void *)0x0);
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = Player::GetPickupCash(pPVar12,(void *)0x0);
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = Player::GetBossCash(pPVar12,(void *)0x0);
    __this->curMaxCash = iVar8 + iVar21 + iVar4 + iVar5;
    pSVar18 = (System_String *)func_0x00891a7c(&__this->curMaxCash,0);
    if (pSVar18 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar21 = System.String::get_Length(pSVar18,(void *)0x0);
    __this->curMarqueeIndex = iVar21;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    pvVar20 = extraout_r3_00;
    if (pRVar6 == (Res2DManager *)0x0) {
      func_0x00bbf674();
      pvVar20 = extraout_r3_01;
    }
    pvVar13 = pRVar6->vUI;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
      pvVar20 = extraout_r3_02;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 0x10) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
      pvVar20 = extraout_r3_03;
    }
    iVar21 = __this->curMarqueeIndex;
    ui = *(UnitUI **)((int)pvVar13 + 0x4c);
    iVar8 = 4;
    __this_00 = (NetStatisticsUIForBoss *)&DAT_00e69040;
    do {
      uVar16 = iVar8 - 4;
      if ((int)uVar16 < 9 - iVar21) {
        pvVar20 = __this->marqueeNum;
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar20 + 0xc) <= uVar16) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        iVar4 = *(int *)((int)pvVar20 + iVar8 * 4);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        pvVar20 = *(void **)(iVar4 + 0x3c);
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar20 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar20,0,_DAT_00e69040);
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = *(UIImage **)((int)pvVar20 + 0x3c);
        if (pUVar14 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::SetTexture(pUVar14,ui,1,0,(void *)0x0);
        __this_00 = extraout_r0;
        pvVar20 = extraout_r3_04;
      }
      else {
        iVar4 = GetValue(__this_00,__this->curMaxCash,__this->curMarqueeIndex,pvVar20);
        pvVar20 = __this->marqueeNum;
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar20 + 0xc) <= uVar16) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar19 = *(UIMarquee **)((int)pvVar20 + iVar8 * 4);
        if (pUVar19 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::SetSelection(pUVar19,iVar4,(void *)0x0);
        pvVar20 = __this->marqueeNum;
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar20 + 0xc) <= uVar16) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar19 = *(UIMarquee **)((int)pvVar20 + iVar8 * 4);
        if (pUVar19 == (UIMarquee *)0x0) {
          func_0x00bbf674();
        }
        UIMarquee::Stop(pUVar19,(void *)0x0);
        pvVar20 = __this->marqueeNum;
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar20 + 0xc) <= uVar16) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        iVar4 = *(int *)((int)pvVar20 + iVar8 * 4);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        pvVar20 = *(void **)(iVar4 + 0x3c);
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar20 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar20,0,_DAT_00e69040);
        if (pvVar20 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar14 = *(UIImage **)((int)pvVar20 + 0x3c);
        if (pUVar14 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UIImage::SetTexture(pUVar14,ui,1,10,(void *)0x0);
        __this_00 = (NetStatisticsUIForBoss *)(__this->curMarqueeIndex + -1);
        __this->curMarqueeIndex = (int)__this_00;
        pvVar20 = extraout_r3_05;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0xd);
    __this_03 = __this->continueBtn;
    if (__this_03 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Enable((UIControl *)__this_03,true,(void *)0x0);
    pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    goto LAB_004556d0;
  }
  if ((UIClickButton *)control != __this->continueBtn) {
    pMVar17 = __this->msgUI;
    if ((MessageBoxUI *)control != pMVar17) {
      return;
    }
    if (pMVar17 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = MessageBoxUI::GetEventID(pMVar17,(void *)0x0);
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (bVar1 != *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 9)) {
      return;
    }
    pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar18 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
    if (pAVar3 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar3,pSVar18,(void *)0x0);
    pMVar17 = __this->msgUI;
    if (pMVar17 == (MessageBoxUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pMVar17->klass + 0x11c))(pMVar17,*(undefined4 *)((int)pMVar17->klass + 0x120))
    ;
    if (command != 10) {
      GotoNextLevel(__this,method_01);
      return;
    }
    pUVar11 = __this->stateMgr;
    if (pUVar11 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar11->klass + 0xec))(pUVar11,*(undefined4 *)((int)pUVar11->klass + 0xf0));
    pUVar10 = __this->userState;
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pUVar10->bGotoIAP = true;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UIConstant::GotoShopAndCustomize((void *)0x0,2,4,(void *)0x0);
    UnityEngine.Application::LoadLevel((void *)0x0,_DAT_00e7126c,(void *)0x0);
    return;
  }
  if (__this->subState == 5) {
LAB_004550bc:
    Exit(__this,method_00);
  }
  else if (__this->subState == 4) {
    if (__this->unlock == false) goto LAB_004550bc;
    __this->subState = 5;
    SetMonsterCashVisible(__this,false,method_04);
    SetPickupCashVisible(__this,false,method_08);
    SetBossCashVisible(__this,false,method_09);
    pUVar14 = __this->bossTitleImg;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
    SetBonusVisible(__this,false,method_10);
    pUVar14 = __this->cashImg;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
    pUVar14 = __this->rankingTitleImg;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
    pUVar14 = __this->monsterTitleImg;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
    pUVar14 = __this->pickupTitleImg;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    uVar16 = 0;
    UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
    pUVar14 = __this->bonusTitleImg;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
    pvVar20 = __this->rankingImg;
    while( true ) {
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar20 + 0xc) <= (int)uVar16) break;
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar16) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar15 = *(UIControl **)((int)pvVar20 + uVar16 * 4 + 0x10);
      if (pUVar15 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar15,false,(void *)0x0);
      uVar16 = uVar16 + 1;
    }
    pvVar20 = __this->cashMarqueeImg;
    uVar16 = 0;
    while( true ) {
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar20 + 0xc) <= (int)uVar16) break;
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar16) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar15 = *(UIControl **)((int)pvVar20 + uVar16 * 4 + 0x10);
      if (pUVar15 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar15,false,(void *)0x0);
      uVar16 = uVar16 + 1;
    }
    pvVar20 = __this->marqueeNum;
    uVar16 = 0;
    while( true ) {
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar20 + 0xc) <= (int)uVar16) break;
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar16) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar15 = *(UIControl **)((int)pvVar20 + uVar16 * 4 + 0x10);
      if (pUVar15 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar15,false,(void *)0x0);
      uVar16 = uVar16 + 1;
    }
    pvVar20 = __this->cashMarqueeMaskImg;
    uVar16 = 0;
    while( true ) {
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar20 + 0xc) <= (int)uVar16) break;
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar16) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar15 = *(UIControl **)((int)pvVar20 + uVar16 * 4 + 0x10);
      if (pUVar15 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar15,false,(void *)0x0);
      uVar16 = uVar16 + 1;
    }
    pvVar20 = __this->playerFlagImg;
    uVar16 = 0;
    while( true ) {
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar20 + 0xc) <= (int)uVar16) break;
      if (*(uint *)((int)pvVar20 + 0xc) <= uVar16) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar15 = *(UIControl **)((int)pvVar20 + uVar16 * 4 + 0x10);
      if (pUVar15 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar15,false,(void *)0x0);
      uVar16 = uVar16 + 1;
    }
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar10 = __this->userState;
    pSVar18 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar20 = UserState::GetArmorListForUnLock(pUVar10,(void *)0x0);
    iVar21 = 0;
    while( true ) {
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar20,_DAT_00e68aa4)
      ;
      if (iVar8 <= iVar21) break;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar20,iVar21,_DAT_00e68a9c);
      if (__this_01 == (Armor *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = Armor::get_Name(__this_01,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar18 = System.String::Concat((void *)0x0,pSVar18,pSVar9,_DAT_00e717d0,(void *)0x0);
      iVar21 = iVar21 + 1;
    }
    pUVar10 = __this->userState;
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar20 = UserState::GetWeaponListForUnLock(pUVar10,(void *)0x0);
    iVar21 = 0;
    while( true ) {
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar20,_DAT_00e689e8)
      ;
      uVar7 = _DAT_00e635cc;
      if (iVar8 <= iVar21) break;
      if (pvVar20 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar20,iVar21,_DAT_00e689ec);
      if (__this_02 == (Weapon *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = Weapon::get_Name(__this_02,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar18 = System.String::Concat((void *)0x0,pSVar18,pSVar9,_DAT_00e717d0,(void *)0x0);
      iVar21 = iVar21 + 1;
    }
    func_0x00b89484(_DAT_00e635cc);
    pvVar20 = (void *)func_0x00bd28a4(uVar7,1);
    if (pvVar20 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar20 + 0xc) == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    *(undefined2 *)((int)pvVar20 + 0x10) = 10;
    if (pSVar18 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pSVar18 = System.String::Trim(pSVar18,pvVar20,(void *)0x0);
    pUVar22 = __this->newsTxt;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) == 0) || (*(int *)(_DAT_00e64fdc + 0x60) != 0)) {
      method_11 = pUVar22;
    }
    else {
      func_0x00ba83b8();
      method_11 = __this->newsTxt;
    }
    iVar21 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x114);
    pvVar20 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x118);
    if (method_11 == (UIDialog *)0x0) {
      func_0x00bbf674();
    }
    UIDialog::GetTextShowRect((UIDialog *)&pvStack_50,method_11);
    pvStack_40 = pvStack_50;
    pvStack_3c = pvStack_4c;
    pvStack_38 = pvStack_48;
    fStack_34 = fStack_44;
    color.r = (float)func_0x00ae9298(&pvStack_40,0);
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
    width = extraout_s4;
    if (pUVar22 == (UIDialog *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_00._0_4_;
      color.b = (float)extraout_var_00._4_4_;
      color.a = (float)extraout_var_00._8_4_;
      width = extraout_s4_00;
    }
    UIDialog::SetText(pUVar22,_DAT_00e70fd8,pSVar18,color,width,iVar21,pvVar20);
    pUVar22 = __this->newsTxt;
    if (pUVar22 == (UIDialog *)0x0) {
      func_0x00bbf674();
      UIDialog::GetTextShowRect((UIDialog *)apvStack_60,(void *)0x0);
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_01._0_4_;
      value.m_Width = (float)extraout_var_01._4_4_;
      value.m_Height = (float)extraout_var_01._8_4_;
    }
    else {
      value = UIDialog::GetTextShowRect((UIDialog *)apvStack_60,pUVar22);
    }
    UIControl::set_Rect((UIControl *)pUVar22,value,apvStack_60[0]);
    pUVar22 = __this->newsTxt;
    if (pUVar22 == (UIDialog *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar22->klass + 0x124))(pUVar22,*(undefined4 *)((int)pUVar22->klass + 0x128))
    ;
    pUVar14 = __this->congratulationImg;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar14,true,(void *)0x0);
  }
  pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (((*(byte *)(_DAT_00e650a4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650a4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
LAB_004556d0:
  pSVar18 = (System_String *)**(undefined4 **)(_DAT_00e650a4 + 0x50);
  if (pAVar3 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(pAVar3,pSVar18,(void *)0x0);
  return;
}
