// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForSurvival__HandleEvent (NetStatisticsUIForSurvival_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x254678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::HandleEvent
               (NetStatisticsUIForSurvival *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  MessageBoxUI *__this_01;
  int iVar6;
  AudioManager *pAVar7;
  void *__this_02;
  int iVar8;
  Res2DManager *pRVar9;
  int iVar10;
  UIMarquee *pUVar11;
  UIControl *pUVar12;
  int iVar13;
  Armor *__this_03;
  System_String *pSVar14;
  Weapon *__this_04;
  undefined4 extraout_r0;
  UIPanelX *__this_05;
  UIImage *pUVar15;
  UINumeric *pUVar16;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIDialog *pUVar17;
  Player *__this_06;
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
  void *pvVar18;
  int *piVar19;
  uint uVar20;
  UIDialog *pUVar21;
  UnitUI *ui;
  System_String *pSVar22;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 uVar23;
  undefined4 extraout_s1_06;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar24;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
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
    method = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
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
    SetPickupEnergyVisible(__this,true,method_07);
    if (__this->userState != (UserState *)0x0) {
      UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
        UpdateExp(__this,method_02);
        bVar4 = IsUnlockEquip(__this,method_03);
        __this->unlock = bVar4;
        if (__this->player != (Player *)0x0) {
          iVar6 = Player::GetMonsterCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar13 = Player::GetBounsCash(__this->player,(void *)0x0);
            if (__this->player != (Player *)0x0) {
              pvVar18 = (void *)Player::GetPickupCash(__this->player,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                iVar8 = Player::GetBossCash(__this->player,(void *)0x0);
                __this->curMaxCash = (int)pvVar18 + iVar8 + iVar13 + iVar6;
                pSVar22 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
                if (pSVar22 != (System_String *)0x0) {
                  iVar6 = System.String::get_Length(pSVar22,(void *)0x0);
                  __this->curMarqueeIndex = iVar6;
                  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar9 != (Res2DManager *)0x0) {
                    pvVar18 = pRVar9->vUI;
                  }
                  if (pRVar9 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
                    iVar6 = extraout_r2;
                    uVar5 = extraout_s1_00;
                    if (*(uint *)((int)pvVar18 + 0xc) < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar6 = extraout_r2_00;
                      uVar5 = extraout_s1_01;
                    }
                    iVar8 = __this->curMarqueeIndex;
                    ui = *(UnitUI **)((int)pvVar18 + 0x4c);
                    iVar13 = 4;
                    do {
                      uVar20 = iVar13 - 4;
                      if ((int)uVar20 < 9 - iVar8) {
                        pvVar18 = __this->marqueeNum;
                        if (pvVar18 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar6 = extraout_r2_01;
                        }
                        iVar10 = *(int *)((int)pvVar18 + iVar13 * 4);
                        if (iVar10 != 0) {
                          iVar6 = *(int *)(iVar10 + 0x3c);
                        }
                        if (iVar10 == 0 || iVar6 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar6 = (*(code *)*puStack_24)(uStack_28,0);
                        pUVar15 = (UIImage *)0x0;
                        if (iVar6 != 0) {
                          pUVar15 = *(UIImage **)(iVar6 + 0x3c);
                        }
                        if (iVar6 == 0 || pUVar15 == (UIImage *)0x0) goto LAB_00258fae;
                        UIImage::SetTexture(pUVar15,ui,1,0,(void *)0x0);
                        iVar6 = extraout_r2_02;
                        uVar5 = extraout_s1_02;
                      }
                      else {
                        uVar24 = FixedToFP(CONCAT44(uVar5,__this->curMarqueeIndex),0,0,0,0x20);
                        uVar5 = _powf((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x41200000,
                                      (int)uVar24);
                        uVar24 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
                        iVar6 = (int)uVar24;
                        uVar5 = ___modsi3(iVar6,(int)((ulonglong)uVar24 >> 0x20),__this->curMaxCash,
                                          iVar6);
                        iVar6 = ___divsi3(uVar5,iVar6 / 10);
                        pvVar18 = __this->marqueeNum;
                        if (pvVar18 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar11 = *(UIMarquee **)((int)pvVar18 + iVar13 * 4);
                        if (pUVar11 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::SetSelection(pUVar11,iVar6,(void *)0x0);
                        pvVar18 = __this->marqueeNum;
                        if (pvVar18 == (void *)0x0) goto LAB_00258fae;
                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar11 = *(UIMarquee **)((int)pvVar18 + iVar13 * 4);
                        if (pUVar11 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::Stop(pUVar11,(void *)0x0);
                        pvVar18 = __this->marqueeNum;
                        if (pvVar18 == (void *)0x0) goto LAB_00258fae;
                        iVar6 = extraout_r2_03;
                        if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar6 = extraout_r2_04;
                        }
                        iVar10 = *(int *)((int)pvVar18 + iVar13 * 4);
                        if (iVar10 != 0) {
                          iVar6 = *(int *)(iVar10 + 0x3c);
                        }
                        if (iVar10 == 0 || iVar6 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(&uStack_28,0x1f);
                        iVar6 = (*(code *)*puStack_24)(uStack_28,0);
                        pUVar15 = (UIImage *)0x0;
                        if (iVar6 != 0) {
                          pUVar15 = *(UIImage **)(iVar6 + 0x3c);
                        }
                        if (iVar6 == 0 || pUVar15 == (UIImage *)0x0) goto LAB_00258fae;
                        UIImage::SetTexture(pUVar15,ui,1,10,(void *)0x0);
                        __this->curMarqueeIndex = __this->curMarqueeIndex + -1;
                        iVar6 = extraout_r2_05;
                        uVar5 = extraout_s1_03;
                      }
                      iVar10 = iVar13 + -3;
                      iVar13 = iVar13 + 1;
                    } while (iVar10 < 9);
                    if (__this->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
                      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      piVar19 = (int *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pAVar7 != (AudioManager *)0x0) goto LAB_00258f98;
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
    if ((UIClickButton *)control == __this->continueBtn) {
      if (__this->subState == 5) {
LAB_00258c1c:
        Exit(__this,method_00);
      }
      else if (__this->subState == 4) {
        if (__this->unlock != false) {
          __this->subState = 5;
          SetMonsterCashVisible(__this,false,method_04);
          SetPickupCashVisible(__this,false,method_08);
          SetPickupEnergyVisible(__this,false,method_09);
          if (__this->energyTitleImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->energyTitleImg,false,(void *)0x0);
            SetBonusVisible(__this,false,method_10);
            if (__this->cashImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this->cashImg,false,(void *)0x0);
              if (__this->rankingTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this->rankingTitleImg,false,(void *)0x0);
                if (__this->monsterTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->monsterTitleImg,false,(void *)0x0);
                  if (__this->pickupTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this->pickupTitleImg,false,(void *)0x0);
                    if (__this->bonusTitleImg != (UIImage *)0x0) {
                      UIControl::set_Visible((UIControl *)__this->bonusTitleImg,false,(void *)0x0);
                      pvVar18 = __this->rankingImg;
                      if (pvVar18 != (void *)0x0) {
                        for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                            uVar20 = uVar20 + 1) {
                          if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                          if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                          UIControl::set_Visible(pUVar12,false,(void *)0x0);
                        }
                        pvVar18 = __this->cashMarqueeImg;
                        if (pvVar18 != (void *)0x0) {
                          for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                              uVar20 = uVar20 + 1) {
                            if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                            if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                            UIControl::set_Visible(pUVar12,false,(void *)0x0);
                          }
                          pvVar18 = __this->marqueeNum;
                          if (pvVar18 != (void *)0x0) {
                            for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                                uVar20 = uVar20 + 1) {
                              if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                              if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                              UIControl::set_Visible(pUVar12,false,(void *)0x0);
                            }
                            pvVar18 = __this->cashMarqueeMaskImg;
                            if (pvVar18 != (void *)0x0) {
                              for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                                  uVar20 = uVar20 + 1) {
                                if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                                if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                                UIControl::set_Visible(pUVar12,false,(void *)0x0);
                              }
                              pvVar18 = __this->playerFlagImg;
                              if (pvVar18 != (void *)0x0) {
                                for (uVar20 = 0; puVar1 = PTR_DAT_0127c380,
                                    (int)uVar20 < (int)*(uint *)((int)pvVar18 + 0xc);
                                    uVar20 = uVar20 + 1) {
                                  if (*(uint *)((int)pvVar18 + 0xc) <= uVar20) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  pUVar12 = *(UIControl **)((int)pvVar18 + uVar20 * 4 + 0x10);
                                  if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                                  UIControl::set_Visible(pUVar12,false,(void *)0x0);
                                }
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                if (__this->userState != (UserState *)0x0) {
                                  pSVar22 = (System_String *)
                                            **(undefined4 **)(*(int *)puVar1 + 0x50);
                                  pvVar18 = UserState::GetArmorListForUnLock
                                                      (__this->userState,(void *)0x0);
                                  puVar2 = PTR_DAT_0127f664;
                                  if (pvVar18 != (void *)0x0) {
                                    iVar6 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_28,0x14,pvVar18);
                                      iVar13 = (*(code *)*puStack_24)(uStack_28);
                                      if (iVar13 <= iVar6) break;
                                      func_0x00e97d5c(&uStack_28,0x1f,pvVar18);
                                      __this_03 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar6);
                                      if (__this_03 == (Armor *)0x0) goto LAB_00258fae;
                                      pSVar14 = Armor::get_Name(__this_03,(void *)0x0);
                                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar22 = System.String::Concat
                                                          ((void *)0x0,pSVar22,pSVar14,
                                                           *(System_String **)puVar2,(void *)0x0);
                                      iVar6 = iVar6 + 1;
                                    }
                                    if ((__this->userState != (UserState *)0x0) &&
                                       (pvVar18 = UserState::GetWeaponListForUnLock
                                                            (__this->userState,(void *)0x0),
                                       pvVar18 != (void *)0x0)) {
                                      iVar6 = 0;
                                      while( true ) {
                                        func_0x00e97d5c(&uStack_28,0x14,pvVar18);
                                        iVar13 = (*(code *)*puStack_24)(uStack_28);
                                        if (iVar13 <= iVar6) break;
                                        func_0x00e97d5c(&uStack_28,0x1f,pvVar18);
                                        __this_04 = (Weapon *)
                                                    (*(code *)*puStack_24)(uStack_28,iVar6);
                                        if (__this_04 == (Weapon *)0x0) goto LAB_00258fae;
                                        pSVar14 = Weapon::get_Name(__this_04,(void *)0x0);
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar22 = System.String::Concat
                                                            ((void *)0x0,pSVar22,pSVar14,
                                                             *(System_String **)puVar2,(void *)0x0);
                                        iVar6 = iVar6 + 1;
                                      }
                                      uVar5 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar5);
                                      pvVar18 = (void *)func_0x00e860a0(uVar5,1);
                                      if (pvVar18 != (void *)0x0) {
                                        if (*(int *)((int)pvVar18 + 0xc) == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)((int)pvVar18 + 0x10) = 10;
                                        if (pSVar22 != (System_String *)0x0) {
                                          pSVar22 = System.String::Trim(pSVar22,pvVar18,(void *)0x0)
                                          ;
                                          puVar1 = PTR_DAT_0127ccd8;
                                          pUVar21 = __this->newsTxt;
                                          iVar6 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar6 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar6 + 0x60) != 0)) {
                                            pUVar17 = pUVar21;
                                            uVar5 = extraout_s0_00;
                                            uVar23 = extraout_s1_04;
                                            uVar24 = extraout_d1;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            uVar24 = CONCAT44(extraout_s3,extraout_s2);
                                            pUVar17 = __this->newsTxt;
                                            iVar6 = *(int *)puVar1;
                                            uVar5 = extraout_s0_01;
                                            uVar23 = extraout_s1_05;
                                          }
                                          if (pUVar17 != (UIDialog *)0x0) {
                                            iVar13 = *(int *)(*(int *)(iVar6 + 0x50) + 0x114);
                                            pvVar18 = *(void **)(*(int *)(iVar6 + 0x50) + 0x118);
                                            uStack_38._0_4_ = (pUVar17->m_textShowRect).m_XMin;
                                            uStack_38._4_4_ = (pUVar17->m_textShowRect).m_YMin;
                                            uStack_30._0_4_ = (pUVar17->m_textShowRect).m_Width;
                                            uStack_30._4_4_ = (pUVar17->m_textShowRect).m_Height;
                                            __this_00.m_YMin = (float)uVar23;
                                            __this_00.m_XMin = (float)uVar5;
                                            __this_00.m_Width = (float)(int)uVar24;
                                            __this_00.m_Height =
                                                 (float)(int)((ulonglong)uVar24 >> 0x20);
                                            UnityEngine.Rect::get_width(__this_00,&uStack_38);
                                            if (pUVar21 != (UIDialog *)0x0) {
                                              color.g = (float)extraout_r0;
                                              color.r = (float)extraout_r0;
                                              color.b = (float)(int)extraout_d1_00;
                                              color.a = (float)(int)((ulonglong)extraout_d1_00 >>
                                                                    0x20);
                                              UIDialog::SetText(pUVar21,*(System_String **)
                                                                         PTR_DAT_0127d408,pSVar22,
                                                                color,width,iVar13,pvVar18);
                                              pUVar21 = __this->newsTxt;
                                              if ((pUVar21 != (UIDialog *)0x0) &&
                                                 (value.m_YMin = (float)extraout_s1_06,
                                                 value.m_XMin = (float)extraout_s0_02,
                                                 value.m_Width = (float)(int)extraout_d1_01,
                                                 value.m_Height =
                                                      (float)(int)((ulonglong)extraout_d1_01 >> 0x20
                                                                  ),
                                                 UIControl::set_Rect((UIControl *)pUVar21,value,
                                                                     (void *)(pUVar21->
                                                                             m_textShowRect).m_XMin)
                                                 , __this->newsTxt != (UIDialog *)0x0)) {
                                                func_0x00e97d5c(&uStack_28,0xe);
                                                (*(code *)*puStack_24)(uStack_28);
                                                if (__this->congratulationImg != (UIImage *)0x0) {
                                                  UIControl::set_Visible
                                                            ((UIControl *)__this->congratulationImg,
                                                             true,(void *)0x0);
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
      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar19 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar7 != (AudioManager *)0x0) {
LAB_00258f98:
        AudioManager::PlaySound
                  (pAVar7,(System_String *)**(undefined4 **)(*piVar19 + 0x50),(void *)0x0);
        return;
      }
      goto LAB_00258fb2;
    }
    __this_01 = __this->msgUI;
    if ((MessageBoxUI *)control != __this_01) {
      return;
    }
    if (__this_01 != (MessageBoxUI *)0x0) {
      bVar3 = MessageBoxUI::GetEventID(__this_01,(void *)0x0);
      puVar1 = PTR_DAT_0127e7f0;
      iVar6 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (bVar3 != *(byte *)(*(int *)(iVar6 + 0x50) + 9)) {
        return;
      }
      pAVar7 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pAVar7 != (AudioManager *)0x0) &&
         (AudioManager::PlaySound
                    (pAVar7,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0),
         __this->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(&uStack_28,0xd);
        (*(code *)*puStack_24)(uStack_28);
        if (command != 10) {
          GotoNextLevel(__this,method_01);
          return;
        }
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(&uStack_28,7);
          (*(code *)*puStack_24)(uStack_28);
          __this_02 = *(void **)PTR_DAT_0127ccd8;
          pvVar18 = extraout_r3_00;
          if (((*(byte *)((int)__this_02 + 0xad) & 1) != 0) &&
             (*(int *)((int)__this_02 + 0x60) == 0)) {
            __this_02 = (void *)func_0x00e97f1c();
            pvVar18 = extraout_r3_01;
          }
          UIConstant::GotoShopAndCustomize(__this_02,2,4,pvVar18);
          if (__this->userState != (UserState *)0x0) {
            __this->userState->bGotoIAP = true;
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
  if (__this_06 != (Player *)0x0) {
    Player::GetBounsCash(__this_06,(void *)0x0);
    Player::GetPickupCash(__this_06,(void *)0x0);
    Player::GetMonsterCash(__this_06,(void *)0x0);
    Player::GetBossCash(__this_06,(void *)0x0);
    return;
  }
  __this_05 = (UIPanelX *)func_0x00e899f0();
  if (cRam0141ebcc == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar15,(void *)0x0);
  __this_05[1].klass = pUVar15;
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar15,(void *)0x0);
  __this_05[1].m_Rect.m_Width = (float)pUVar15;
  pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar15,(void *)0x0);
  __this_05[1].monitor = pUVar15;
  puVar1 = PTR_DAT_0127d3ac;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Parent = pUVar16;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Id = (int)pUVar16;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Rect.m_XMin = (float)pUVar16;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Rect.m_YMin = (float)pUVar16;
  pUVar16 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar16,(void *)0x0);
  __this_05[1].m_Rect.m_Height = (float)pUVar16;
  return;
}
