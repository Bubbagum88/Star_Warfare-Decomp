// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForSurvival__GotoNextLevel (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x25458c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::GotoNextLevel(NetStatisticsUIForSurvival *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  undefined4 uVar5;
  GameApp *__this_01;
  NetworkManager *__this_02;
  undefined **ppuVar6;
  NetStatisticsUIForSurvival *__this_03;
  MessageBoxUI *__this_04;
  int iVar7;
  AudioManager *pAVar8;
  void *__this_05;
  int iVar9;
  Res2DManager *pRVar10;
  int iVar11;
  UIMarquee *pUVar12;
  UIControl *pUVar13;
  int iVar14;
  Armor *__this_06;
  System_String *pSVar15;
  Weapon *__this_07;
  undefined4 extraout_r0;
  UIPanelX *__this_08;
  UIImage *pUVar16;
  UINumeric *pUVar17;
  MessageBoxUI *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIDialog *pUVar18;
  Player *__this_09;
  int command;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *pvVar19;
  int *piVar20;
  uint uVar21;
  UIDialog *pUVar22;
  UnitUI *ui;
  System_String *pSVar23;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 uVar24;
  undefined4 extraout_s1_07;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar25;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141ebc4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar5;
    cRam0141ebc4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 != (GameApp *)0x0) {
    __this_02 = GameApp::GetNetworkManager(__this_01,(void *)0x0);
    if (__this_02 == (NetworkManager *)0x0) {
      if (__this->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        goto LAB_0025865a;
      }
    }
    else {
      bVar3 = NetworkManager::IsConnected(__this_02,(void *)0x0);
      if (__this->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        if (bVar3) {
          ppuVar6 = &PTR_DAT_0127ea10;
          goto LAB_00258664;
        }
LAB_0025865a:
        ppuVar6 = &PTR_DAT_0127e700;
LAB_00258664:
        UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
        return;
      }
    }
  }
  __this_03 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  pvVar19 = extraout_r3;
  wparam = extraout_s0;
  lparam = extraout_s1;
  if (cRam0141ebc8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar5;
    uVar5 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    cRam0141ebc8 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    pvVar19 = extraout_r3_00;
    wparam = extraout_s0_00;
    lparam = extraout_s1_00;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this_03,(UIControl *)control,command,wparam,lparam,pvVar19);
  if (control == (MessageBoxUI *)__this_03->skipBtn) {
    if (__this_03->subState == 5) {
      return;
    }
    __this_03->subState = 4;
    SetMonsterCashVisible(__this_03,true,method_04);
    SetPickupCashVisible(__this_03,true,method_05);
    SetBonusVisible(__this_03,true,method_06);
    SetPickupEnergyVisible(__this_03,true,method_07);
    if (__this_03->userState != (UserState *)0x0) {
      UserState::SetCash(__this_03->userState,__this_03->totalCash,(void *)0x0);
      if (__this_03->userState != (UserState *)0x0) {
        UserState::SetExp(__this_03->userState,__this_03->totalExp,(void *)0x0);
        UpdateExp(__this_03,method_02);
        bVar3 = IsUnlockEquip(__this_03,method_03);
        __this_03->unlock = bVar3;
        if (__this_03->player != (Player *)0x0) {
          iVar7 = Player::GetMonsterCash(__this_03->player,(void *)0x0);
          if (__this_03->player != (Player *)0x0) {
            iVar14 = Player::GetBounsCash(__this_03->player,(void *)0x0);
            if (__this_03->player != (Player *)0x0) {
              pvVar19 = (void *)Player::GetPickupCash(__this_03->player,(void *)0x0);
              if (__this_03->player != (Player *)0x0) {
                iVar9 = Player::GetBossCash(__this_03->player,(void *)0x0);
                __this_03->curMaxCash = (int)pvVar19 + iVar9 + iVar14 + iVar7;
                pSVar23 = System.Int32::ToString((int)&__this_03->curMaxCash,(void *)0x0);
                if (pSVar23 != (System_String *)0x0) {
                  iVar7 = System.String::get_Length(pSVar23,(void *)0x0);
                  __this_03->curMarqueeIndex = iVar7;
                  pRVar10 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar10 != (Res2DManager *)0x0) {
                    pvVar19 = pRVar10->vUI;
                  }
                  if (pRVar10 != (Res2DManager *)0x0 && pvVar19 != (void *)0x0) {
                    iVar7 = extraout_r2;
                    uVar5 = extraout_s1_01;
                    if (*(uint *)((int)pvVar19 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar7 = extraout_r2_00;
                      uVar5 = extraout_s1_02;
                    }
                    iVar9 = __this_03->curMarqueeIndex;
                    ui = *(UnitUI **)((int)pvVar19 + 0x4c);
                    iVar14 = 4;
                    do {
                      uVar21 = iVar14 - 4;
                      if ((int)uVar21 < 9 - iVar9) {
                        pvVar19 = __this_03->marqueeNum;
                        if (pvVar19 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar7 = extraout_r2_01;
                        }
                        iVar11 = *(int *)((int)pvVar19 + iVar14 * 4);
                        if (iVar11 != 0) {
                          iVar7 = *(int *)(iVar11 + 0x3c);
                        }
                        if (iVar11 == 0 || iVar7 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_40,0x1f);
                        iVar7 = (*(code *)*puStack_3c)(uStack_40,0);
                        pUVar16 = (UIImage *)0x0;
                        if (iVar7 != 0) {
                          pUVar16 = *(UIImage **)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00258fae;
                        UIImage::SetTexture(pUVar16,ui,1,0,(void *)0x0);
                        iVar7 = extraout_r2_02;
                        uVar5 = extraout_s1_03;
                      }
                      else {
                        uVar25 = FixedToFP(CONCAT44(uVar5,__this_03->curMarqueeIndex),0,0,0,0x20);
                        uVar5 = _powf((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x41200000,
                                      (int)uVar25);
                        uVar25 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
                        iVar7 = (int)uVar25;
                        uVar5 = ___modsi3(iVar7,(int)((ulonglong)uVar25 >> 0x20),
                                          __this_03->curMaxCash,iVar7);
                        iVar7 = ___divsi3(uVar5,iVar7 / 10);
                        pvVar19 = __this_03->marqueeNum;
                        if (pvVar19 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar12 = *(UIMarquee **)((int)pvVar19 + iVar14 * 4);
                        if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::SetSelection(pUVar12,iVar7,(void *)0x0);
                        pvVar19 = __this_03->marqueeNum;
                        if (pvVar19 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar12 = *(UIMarquee **)((int)pvVar19 + iVar14 * 4);
                        if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::Stop(pUVar12,(void *)0x0);
                        pvVar19 = __this_03->marqueeNum;
                        if (pvVar19 == (void *)0x0) goto LAB_00258fae;
                        iVar7 = extraout_r2_03;
                        if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar7 = extraout_r2_04;
                        }
                        iVar11 = *(int *)((int)pvVar19 + iVar14 * 4);
                        if (iVar11 != 0) {
                          iVar7 = *(int *)(iVar11 + 0x3c);
                        }
                        if (iVar11 == 0 || iVar7 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_40,0x1f);
                        iVar7 = (*(code *)*puStack_3c)(uStack_40,0);
                        pUVar16 = (UIImage *)0x0;
                        if (iVar7 != 0) {
                          pUVar16 = *(UIImage **)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00258fae;
                        UIImage::SetTexture(pUVar16,ui,1,10,(void *)0x0);
                        __this_03->curMarqueeIndex = __this_03->curMarqueeIndex + -1;
                        iVar7 = extraout_r2_05;
                        uVar5 = extraout_s1_04;
                      }
                      iVar11 = iVar14 + -3;
                      iVar14 = iVar14 + 1;
                    } while (iVar11 < 9);
                    if (__this_03->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this_03->continueBtn,true,(void *)0x0);
                      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      piVar20 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar8 != (AudioManager *)0x0) goto LAB_00258f98;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (control == (MessageBoxUI *)__this_03->continueBtn) {
      if (__this_03->subState == 5) {
LAB_00258c1c:
        Exit(__this_03,method_00);
      }
      else if (__this_03->subState == 4) {
        if (__this_03->unlock != false) {
          __this_03->subState = 5;
          SetMonsterCashVisible(__this_03,false,method_04);
          SetPickupCashVisible(__this_03,false,method_08);
          SetPickupEnergyVisible(__this_03,false,method_09);
          if (__this_03->energyTitleImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this_03->energyTitleImg,false,(void *)0x0);
            SetBonusVisible(__this_03,false,method_10);
            if (__this_03->cashImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this_03->cashImg,false,(void *)0x0);
              if (__this_03->rankingTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this_03->rankingTitleImg,false,(void *)0x0);
                if (__this_03->monsterTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this_03->monsterTitleImg,false,(void *)0x0);
                  if (__this_03->pickupTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this_03->pickupTitleImg,false,(void *)0x0)
                    ;
                    if (__this_03->bonusTitleImg != (UIImage *)0x0) {
                      UIControl::set_Visible
                                ((UIControl *)__this_03->bonusTitleImg,false,(void *)0x0);
                      pvVar19 = __this_03->rankingImg;
                      if (pvVar19 != (void *)0x0) {
                        for (uVar21 = 0; (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                            uVar21 = uVar21 + 1) {
                          if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                          if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                          UIControl::set_Visible(pUVar13,false,(void *)0x0);
                        }
                        pvVar19 = __this_03->cashMarqueeImg;
                        if (pvVar19 != (void *)0x0) {
                          for (uVar21 = 0; (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                              uVar21 = uVar21 + 1) {
                            if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                            if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                            UIControl::set_Visible(pUVar13,false,(void *)0x0);
                          }
                          pvVar19 = __this_03->marqueeNum;
                          if (pvVar19 != (void *)0x0) {
                            for (uVar21 = 0; (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                                uVar21 = uVar21 + 1) {
                              if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                              if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                              UIControl::set_Visible(pUVar13,false,(void *)0x0);
                            }
                            pvVar19 = __this_03->cashMarqueeMaskImg;
                            if (pvVar19 != (void *)0x0) {
                              for (uVar21 = 0; (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                                  uVar21 = uVar21 + 1) {
                                if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                                if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                                UIControl::set_Visible(pUVar13,false,(void *)0x0);
                              }
                              pvVar19 = __this_03->playerFlagImg;
                              if (pvVar19 != (void *)0x0) {
                                for (uVar21 = 0; puVar1 = PTR_DAT_0127c380,
                                    (int)uVar21 < (int)*(uint *)((int)pvVar19 + 0xc);
                                    uVar21 = uVar21 + 1) {
                                  if (*(uint *)((int)pvVar19 + 0xc) <= uVar21) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  pUVar13 = *(UIControl **)((int)pvVar19 + uVar21 * 4 + 0x10);
                                  if (pUVar13 == (UIControl *)0x0) goto LAB_00258fae;
                                  UIControl::set_Visible(pUVar13,false,(void *)0x0);
                                }
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                if (__this_03->userState != (UserState *)0x0) {
                                  pSVar23 = (System_String *)
                                            **(undefined4 **)(*(int *)puVar1 + 0x50);
                                  pvVar19 = UserState::GetArmorListForUnLock
                                                      (__this_03->userState,(void *)0x0);
                                  puVar2 = PTR_DAT_0127f664;
                                  if (pvVar19 != (void *)0x0) {
                                    iVar7 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_40,0x14,pvVar19);
                                      iVar14 = (*(code *)*puStack_3c)(uStack_40);
                                      if (iVar14 <= iVar7) break;
                                      func_0x00e97d5c(&uStack_40,0x1f,pvVar19);
                                      __this_06 = (Armor *)(*(code *)*puStack_3c)(uStack_40,iVar7);
                                      if (__this_06 == (Armor *)0x0) goto LAB_00258fae;
                                      pSVar15 = Armor::get_Name(__this_06,(void *)0x0);
                                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar23 = System.String::Concat
                                                          ((void *)0x0,pSVar23,pSVar15,
                                                           *(System_String **)puVar2,(void *)0x0);
                                      iVar7 = iVar7 + 1;
                                    }
                                    if ((__this_03->userState != (UserState *)0x0) &&
                                       (pvVar19 = UserState::GetWeaponListForUnLock
                                                            (__this_03->userState,(void *)0x0),
                                       pvVar19 != (void *)0x0)) {
                                      iVar7 = 0;
                                      while( true ) {
                                        func_0x00e97d5c(&uStack_40,0x14,pvVar19);
                                        iVar14 = (*(code *)*puStack_3c)(uStack_40);
                                        if (iVar14 <= iVar7) break;
                                        func_0x00e97d5c(&uStack_40,0x1f,pvVar19);
                                        __this_07 = (Weapon *)
                                                    (*(code *)*puStack_3c)(uStack_40,iVar7);
                                        if (__this_07 == (Weapon *)0x0) goto LAB_00258fae;
                                        pSVar15 = Weapon::get_Name(__this_07,(void *)0x0);
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar23 = System.String::Concat
                                                            ((void *)0x0,pSVar23,pSVar15,
                                                             *(System_String **)puVar2,(void *)0x0);
                                        iVar7 = iVar7 + 1;
                                      }
                                      uVar5 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar5);
                                      pvVar19 = (void *)func_0x00e860a0(uVar5,1);
                                      if (pvVar19 != (void *)0x0) {
                                        if (*(int *)((int)pvVar19 + 0xc) == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)((int)pvVar19 + 0x10) = 10;
                                        if (pSVar23 != (System_String *)0x0) {
                                          pSVar23 = System.String::Trim(pSVar23,pvVar19,(void *)0x0)
                                          ;
                                          puVar1 = PTR_DAT_0127ccd8;
                                          pUVar22 = __this_03->newsTxt;
                                          iVar7 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar7 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar7 + 0x60) != 0)) {
                                            pUVar18 = pUVar22;
                                            uVar5 = extraout_s0_01;
                                            uVar24 = extraout_s1_05;
                                            uVar25 = extraout_d1;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            uVar25 = CONCAT44(extraout_s3,extraout_s2);
                                            pUVar18 = __this_03->newsTxt;
                                            iVar7 = *(int *)puVar1;
                                            uVar5 = extraout_s0_02;
                                            uVar24 = extraout_s1_06;
                                          }
                                          if (pUVar18 != (UIDialog *)0x0) {
                                            iVar14 = *(int *)(*(int *)(iVar7 + 0x50) + 0x114);
                                            pvVar19 = *(void **)(*(int *)(iVar7 + 0x50) + 0x118);
                                            uStack_50._0_4_ = (pUVar18->m_textShowRect).m_XMin;
                                            uStack_50._4_4_ = (pUVar18->m_textShowRect).m_YMin;
                                            uStack_48._0_4_ = (pUVar18->m_textShowRect).m_Width;
                                            uStack_48._4_4_ = (pUVar18->m_textShowRect).m_Height;
                                            __this_00.m_YMin = (float)uVar24;
                                            __this_00.m_XMin = (float)uVar5;
                                            __this_00.m_Width = (float)(int)uVar25;
                                            __this_00.m_Height =
                                                 (float)(int)((ulonglong)uVar25 >> 0x20);
                                            UnityEngine.Rect::get_width(__this_00,&uStack_50);
                                            if (pUVar22 != (UIDialog *)0x0) {
                                              color.g = (float)extraout_r0;
                                              color.r = (float)extraout_r0;
                                              color.b = (float)(int)extraout_d1_00;
                                              color.a = (float)(int)((ulonglong)extraout_d1_00 >>
                                                                    0x20);
                                              UIDialog::SetText(pUVar22,*(System_String **)
                                                                         PTR_DAT_0127d408,pSVar23,
                                                                color,width,iVar14,pvVar19);
                                              pUVar22 = __this_03->newsTxt;
                                              if ((pUVar22 != (UIDialog *)0x0) &&
                                                 (value.m_YMin = (float)extraout_s1_07,
                                                 value.m_XMin = (float)extraout_s0_03,
                                                 value.m_Width = (float)(int)extraout_d1_01,
                                                 value.m_Height =
                                                      (float)(int)((ulonglong)extraout_d1_01 >> 0x20
                                                                  ),
                                                 UIControl::set_Rect((UIControl *)pUVar22,value,
                                                                     (void *)(pUVar22->
                                                                             m_textShowRect).m_XMin)
                                                 , __this_03->newsTxt != (UIDialog *)0x0)) {
                                                func_0x00e97d5c(&uStack_40,0xe);
                                                (*(code *)*puStack_3c)(uStack_40);
                                                if (__this_03->congratulationImg != (UIImage *)0x0)
                                                {
                                                  UIControl::set_Visible
                                                            ((UIControl *)
                                                             __this_03->congratulationImg,true,
                                                             (void *)0x0);
                                                  goto LAB_00258f68;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_00258fae;
        }
        goto LAB_00258c1c;
      }
LAB_00258f68:
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar20 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar8 != (AudioManager *)0x0) {
LAB_00258f98:
        AudioManager::PlaySound
                  (pAVar8,(System_String *)**(undefined4 **)(*piVar20 + 0x50),(void *)0x0);
        return;
      }
      goto LAB_00258fb2;
    }
    __this_04 = __this_03->msgUI;
    if (control != __this_04) {
      return;
    }
    if (__this_04 != (MessageBoxUI *)0x0) {
      bVar4 = MessageBoxUI::GetEventID(__this_04,(void *)0x0);
      puVar1 = PTR_DAT_0127e7f0;
      iVar7 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      if (bVar4 != *(byte *)(*(int *)(iVar7 + 0x50) + 9)) {
        return;
      }
      pAVar8 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar8 != (AudioManager *)0x0) &&
         (AudioManager::PlaySound
                    (pAVar8,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0),
         __this_03->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_40,0xd);
        (*(code *)*puStack_3c)(uStack_40);
        if (command != 10) {
          GotoNextLevel(__this_03,method_01);
          return;
        }
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(&uStack_40,7);
          (*(code *)*puStack_3c)(uStack_40);
          __this_05 = *(void **)PTR_DAT_0127ccd8;
          pvVar19 = extraout_r3_01;
          if (((*(byte *)((int)__this_05 + 0xad) & 1) != 0) &&
             (*(int *)((int)__this_05 + 0x60) == 0)) {
            __this_05 = (void *)func_0x00e97f1c();
            pvVar19 = extraout_r3_02;
          }
          UIConstant::GotoShopAndCustomize(__this_05,2,4,pvVar19);
          if (__this_03->userState != (UserState *)0x0) {
            __this_03->userState->bGotoIAP = true;
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_00258fae:
  func_0x00e899f0();
LAB_00258fb2:
  func_0x00e899f0();
  if (__this_09 != (Player *)0x0) {
    Player::GetBounsCash(__this_09,(void *)0x0);
    Player::GetPickupCash(__this_09,(void *)0x0);
    Player::GetMonsterCash(__this_09,(void *)0x0);
    Player::GetBossCash(__this_09,(void *)0x0);
    return;
  }
  __this_08 = (UIPanelX *)func_0x00e899f0();
  if (cRam0141ebcc == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(__this_08,(void *)0x0);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_08[1].klass = pUVar16;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_08[1].m_Rect.m_Width = (float)pUVar16;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_08[1].monitor = pUVar16;
  puVar1 = PTR_DAT_0127d3ac;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Parent = pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Id = (int)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Rect.m_XMin = (float)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Rect.m_YMin = (float)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_08[1].m_Rect.m_Height = (float)pUVar17;
  return;
}
