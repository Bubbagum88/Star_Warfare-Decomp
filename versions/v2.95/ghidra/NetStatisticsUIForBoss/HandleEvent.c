// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForBoss__HandleEvent (NetStatisticsUIForBoss_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x243650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::HandleEvent
               (NetStatisticsUIForBoss *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  bool bVar7;
  undefined4 uVar8;
  MessageBoxUI *__this_00;
  int iVar9;
  AudioManager *pAVar10;
  void *__this_01;
  int iVar11;
  Res2DManager *pRVar12;
  int iVar13;
  UIImage *pUVar14;
  UIMarquee *pUVar15;
  UIControl *pUVar16;
  int iVar17;
  Armor *__this_02;
  System_String *pSVar18;
  Weapon *__this_03;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  FrFont *pFVar19;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined1 extraout_r1;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIDialog *pUVar20;
  undefined1 extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  void *method_08;
  void *method_09;
  void *method_10;
  System_String *text;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_11;
  void *pvVar21;
  int *piVar22;
  uint uVar23;
  UIDialog *pUVar24;
  FrUIText *__this_04;
  UnitUI *ui;
  UnityEngine_Rect *method_12;
  System_String *pSVar25;
  undefined8 in_d1;
  undefined1 auVar26 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  float extraout_s0_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_07 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_10;
  UnityEngine_Rect value_01;
  undefined1 extraout_var_14 [12];
  float width;
  float width_00;
  float left;
  float top;
  float width_01;
  float height;
  undefined8 uVar30;
  void *pvStackY_c0;
  void *pvStackY_bc;
  void *pvStackY_b8;
  float fStackY_b4;
  void *pvStackY_b0;
  float fStackY_ac;
  float fStackY_a8;
  float fStackY_a4;
  void *pvStackY_a0;
  float fStackY_9c;
  float fStackY_98;
  float fStackY_94;
  undefined4 uStack_4c;
  int iStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  auVar26._4_4_ = lparam;
  auVar26._0_4_ = wparam;
  auVar26._8_8_ = in_d1;
  if (cRam0141eae0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3a3);
    auVar26._4_12_ = extraout_var;
    auVar26._0_4_ = extraout_s0;
    cRam0141eae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar8;
    method = extraout_r3;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this,control,command,auVar26._0_4_,auVar26._4_4_,method);
  if ((UIClickButton *)control == __this->skipBtn) {
    if (__this->subState == 5) {
      return;
    }
    __this->subState = 4;
    SetMonsterCashVisible(__this,true,method_04);
    SetPickupCashVisible(__this,true,method_05);
    SetBonusVisible(__this,true,method_06);
    SetBossCashVisible(__this,true,method_07);
    if (__this->userState != (UserState *)0x0) {
      UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::SetMithril(__this->userState,__this->totalMithril,(void *)0x0);
          UpdateExp(__this,method_02);
          bVar7 = IsUnlockEquip(__this,method_03);
          __this->unlock = bVar7;
          if (__this->player != (Player *)0x0) {
            iVar9 = Player::GetMonsterCash(__this->player,(void *)0x0);
            if (__this->player != (Player *)0x0) {
              iVar17 = Player::GetBounsCash(__this->player,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                pvVar21 = (void *)Player::GetPickupCash(__this->player,(void *)0x0);
                if (__this->player != (Player *)0x0) {
                  iVar11 = Player::GetBossCash(__this->player,(void *)0x0);
                  __this->curMaxCash = (int)pvVar21 + iVar11 + iVar17 + iVar9;
                  pSVar25 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
                  if (pSVar25 != (System_String *)0x0) {
                    iVar9 = System.String::get_Length(pSVar25,(void *)0x0);
                    __this->curMarqueeIndex = iVar9;
                    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar12 != (Res2DManager *)0x0) {
                      pvVar21 = pRVar12->vUI;
                    }
                    if (pRVar12 != (Res2DManager *)0x0 && pvVar21 != (void *)0x0) {
                      iVar9 = extraout_r2_00;
                      if (*(uint *)((int)pvVar21 + 0xc) < 0x10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar1._12_4_ = 0;
                        auVar1._0_12_ = extraout_var_00;
                        auVar26 = auVar1 << 0x20;
                        iVar9 = extraout_r2_01;
                      }
                      iVar11 = __this->curMarqueeIndex;
                      ui = *(UnitUI **)((int)pvVar21 + 0x4c);
                      iVar17 = 4;
                      do {
                        uVar23 = iVar17 - 4;
                        if ((int)uVar23 < 9 - iVar11) {
                          pvVar21 = __this->marqueeNum;
                          if (pvVar21 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar9 = extraout_r2_02;
                          }
                          iVar13 = *(int *)((int)pvVar21 + iVar17 * 4);
                          if (iVar13 != 0) {
                            iVar9 = *(int *)(iVar13 + 0x3c);
                          }
                          if (iVar13 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_28,0x1f);
                          iVar9 = (*(code *)*puStack_24)(uStack_28,0);
                          auVar2._12_4_ = 0;
                          auVar2._0_12_ = extraout_var_01;
                          auVar26 = auVar2 << 0x20;
                          pUVar14 = (UIImage *)0x0;
                          if (iVar9 != 0) {
                            pUVar14 = *(UIImage **)(iVar9 + 0x3c);
                          }
                          if (iVar9 == 0 || pUVar14 == (UIImage *)0x0) goto LAB_00247f9a;
                          UIImage::SetTexture(pUVar14,ui,1,0,(void *)0x0);
                          iVar9 = extraout_r2_03;
                        }
                        else {
                          auVar27._4_12_ = auVar26._4_12_;
                          auVar27._0_4_ = __this->curMarqueeIndex;
                          uVar30 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
                          uVar8 = _powf(0x41200000,(int)uVar30);
                          uVar30 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
                          uVar8 = ___modsi3(__this->curMaxCash,(int)uVar30);
                          iVar9 = ___divsi3(uVar8,(int)uVar30 / 10);
                          pvVar21 = __this->marqueeNum;
                          if (pvVar21 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar15 = *(UIMarquee **)((int)pvVar21 + iVar17 * 4);
                          if (pUVar15 == (UIMarquee *)0x0) goto LAB_00247f9a;
                          UIMarquee::SetSelection(pUVar15,iVar9,(void *)0x0);
                          pvVar21 = __this->marqueeNum;
                          if (pvVar21 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar15 = *(UIMarquee **)((int)pvVar21 + iVar17 * 4);
                          if (pUVar15 == (UIMarquee *)0x0) goto LAB_00247f9a;
                          UIMarquee::Stop(pUVar15,(void *)0x0);
                          pvVar21 = __this->marqueeNum;
                          if (pvVar21 == (void *)0x0) goto LAB_00247f9a;
                          iVar9 = extraout_r2_04;
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar9 = extraout_r2_05;
                          }
                          iVar13 = *(int *)((int)pvVar21 + iVar17 * 4);
                          if (iVar13 != 0) {
                            iVar9 = *(int *)(iVar13 + 0x3c);
                          }
                          if (iVar13 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_28,0x1f);
                          iVar9 = (*(code *)*puStack_24)(uStack_28,0);
                          auVar3._12_4_ = 0;
                          auVar3._0_12_ = extraout_var_02;
                          auVar26 = auVar3 << 0x20;
                          pUVar14 = (UIImage *)0x0;
                          if (iVar9 != 0) {
                            pUVar14 = *(UIImage **)(iVar9 + 0x3c);
                          }
                          if (iVar9 == 0 || pUVar14 == (UIImage *)0x0) goto LAB_00247f9a;
                          UIImage::SetTexture(pUVar14,ui,1,10,(void *)0x0);
                          __this->curMarqueeIndex = __this->curMarqueeIndex + -1;
                          iVar9 = extraout_r2_06;
                        }
                        iVar13 = iVar17 + -3;
                        iVar17 = iVar17 + 1;
                      } while (iVar13 < 9);
                      if (__this->continueBtn != (UIClickButton *)0x0) {
                        UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
                        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                        piVar22 = (int *)PTR_DAT_0127e1d0;
                        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        if (pAVar10 != (AudioManager *)0x0) goto LAB_00247f84;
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
LAB_00247f9a:
    func_0x00e899f0();
  }
  else {
    if ((UIClickButton *)control != __this->continueBtn) {
      __this_00 = __this->msgUI;
      if ((MessageBoxUI *)control != __this_00) {
        return;
      }
      if (__this_00 != (MessageBoxUI *)0x0) {
        bVar6 = MessageBoxUI::GetEventID(__this_00,(void *)0x0);
        puVar4 = PTR_DAT_0127e7f0;
        iVar9 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        if (bVar6 != *(byte *)(*(int *)(iVar9 + 0x50) + 9)) {
          return;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar10 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar10,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), __this->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*puStack_24)(uStack_28);
          if (command != 10) {
            GotoNextLevel(__this,method_01);
            return;
          }
          if (__this->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(&uStack_28,7);
            (*(code *)*puStack_24)(uStack_28);
            if (__this->userState != (UserState *)0x0) {
              __this->userState->bGotoIAP = true;
              __this_01 = *(void **)PTR_DAT_0127ccd8;
              pvVar21 = extraout_r3_00;
              if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
                 (*(int *)((int)__this_01 + 0x60) == 0)) {
                __this_01 = (void *)func_0x00e97f1c();
                pvVar21 = extraout_r3_01;
              }
              UIConstant::GotoShopAndCustomize(__this_01,2,4,pvVar21);
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_00247f9a;
    }
    if (__this->subState == 5) {
LAB_00247c08:
      Exit(__this,method_00);
    }
    else if (__this->subState == 4) {
      if (__this->unlock != false) {
        __this->subState = 5;
        SetMonsterCashVisible(__this,false,method_04);
        SetPickupCashVisible(__this,false,method_08);
        SetBossCashVisible(__this,false,method_09);
        if (__this->bossTitleImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->bossTitleImg,false,(void *)0x0);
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
                    pvVar21 = __this->rankingImg;
                    if (pvVar21 != (void *)0x0) {
                      for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                          uVar23 = uVar23 + 1) {
                        if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                        if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                        UIControl::set_Visible(pUVar16,false,(void *)0x0);
                      }
                      pvVar21 = __this->cashMarqueeImg;
                      if (pvVar21 != (void *)0x0) {
                        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                            uVar23 = uVar23 + 1) {
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                          if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                          UIControl::set_Visible(pUVar16,false,(void *)0x0);
                        }
                        pvVar21 = __this->marqueeNum;
                        if (pvVar21 != (void *)0x0) {
                          for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                              uVar23 = uVar23 + 1) {
                            if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                            if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                            UIControl::set_Visible(pUVar16,false,(void *)0x0);
                          }
                          pvVar21 = __this->cashMarqueeMaskImg;
                          if (pvVar21 != (void *)0x0) {
                            for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                                uVar23 = uVar23 + 1) {
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                              if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                              UIControl::set_Visible(pUVar16,false,(void *)0x0);
                            }
                            pvVar21 = __this->playerFlagImg;
                            if (pvVar21 != (void *)0x0) {
                              for (uVar23 = 0; puVar4 = PTR_DAT_0127c380,
                                  (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                                  uVar23 = uVar23 + 1) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                                if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                                UIControl::set_Visible(pUVar16,false,(void *)0x0);
                              }
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              if (__this->userState != (UserState *)0x0) {
                                pSVar25 = (System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50);
                                pvVar21 = UserState::GetArmorListForUnLock
                                                    (__this->userState,(void *)0x0);
                                puVar5 = PTR_DAT_0127f664;
                                if (pvVar21 != (void *)0x0) {
                                  iVar9 = 0;
                                  while( true ) {
                                    func_0x00e97d5c(&uStack_28,0x14,pvVar21);
                                    iVar17 = (*(code *)*puStack_24)(uStack_28);
                                    if (iVar17 <= iVar9) break;
                                    func_0x00e97d5c(&uStack_28,0x1f,pvVar21);
                                    __this_02 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar9);
                                    if (__this_02 == (Armor *)0x0) goto LAB_00247f9a;
                                    pSVar18 = Armor::get_Name(__this_02,(void *)0x0);
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pSVar25 = System.String::Concat
                                                        ((void *)0x0,pSVar25,pSVar18,
                                                         *(System_String **)puVar5,(void *)0x0);
                                    iVar9 = iVar9 + 1;
                                  }
                                  if ((__this->userState != (UserState *)0x0) &&
                                     (pvVar21 = UserState::GetWeaponListForUnLock
                                                          (__this->userState,(void *)0x0),
                                     pvVar21 != (void *)0x0)) {
                                    iVar9 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_28,0x14,pvVar21);
                                      iVar17 = (*(code *)*puStack_24)(uStack_28);
                                      if (iVar17 <= iVar9) break;
                                      func_0x00e97d5c(&uStack_28,0x1f,pvVar21);
                                      __this_03 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar9);
                                      if (__this_03 == (Weapon *)0x0) goto LAB_00247f9a;
                                      pSVar18 = Weapon::get_Name(__this_03,(void *)0x0);
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar25 = System.String::Concat
                                                          ((void *)0x0,pSVar25,pSVar18,
                                                           *(System_String **)puVar5,(void *)0x0);
                                      iVar9 = iVar9 + 1;
                                    }
                                    uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
                                    func_0x00e87108(uVar8);
                                    pvVar21 = (void *)func_0x00e860a0(uVar8,1);
                                    __this_05.m_YMin = (float)extraout_var_03._0_4_;
                                    __this_05.m_Width = (float)extraout_var_03._4_4_;
                                    __this_05.m_Height = (float)extraout_var_03._8_4_;
                                    __this_05.m_XMin = extraout_s0_00;
                                    if (pvVar21 != (void *)0x0) {
                                      if (*(int *)((int)pvVar21 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        __this_05.m_XMin = (float)func_0x00e89944();
                                        __this_05.m_YMin = (float)extraout_var_04._0_4_;
                                        __this_05.m_Width = (float)extraout_var_04._4_4_;
                                        __this_05.m_Height = (float)extraout_var_04._8_4_;
                                      }
                                      *(undefined2 *)((int)pvVar21 + 0x10) = 10;
                                      if (pSVar25 != (System_String *)0x0) {
                                        pSVar25 = System.String::Trim(pSVar25,pvVar21,(void *)0x0);
                                        puVar4 = PTR_DAT_0127ccd8;
                                        pUVar24 = __this->newsTxt;
                                        iVar9 = *(int *)PTR_DAT_0127ccd8;
                                        if (((*(byte *)(iVar9 + 0xad) & 1) == 0) ||
                                           (*(int *)(iVar9 + 0x60) != 0)) {
                                          pUVar20 = pUVar24;
                                        }
                                        else {
                                          __this_05.m_XMin = (float)func_0x00e97f1c();
                                          __this_05.m_YMin = (float)extraout_var_05._0_4_;
                                          __this_05.m_Width = (float)extraout_var_05._4_4_;
                                          __this_05.m_Height = (float)extraout_var_05._8_4_;
                                          pUVar20 = __this->newsTxt;
                                          iVar9 = *(int *)puVar4;
                                        }
                                        if (pUVar20 != (UIDialog *)0x0) {
                                          iVar17 = *(int *)(*(int *)(iVar9 + 0x50) + 0x114);
                                          pvVar21 = *(void **)(*(int *)(iVar9 + 0x50) + 0x118);
                                          uStack_38._0_4_ = (pUVar20->m_textShowRect).m_XMin;
                                          uStack_38._4_4_ = (pUVar20->m_textShowRect).m_YMin;
                                          uStack_30._0_4_ = (pUVar20->m_textShowRect).m_Width;
                                          uStack_30._4_4_ = (pUVar20->m_textShowRect).m_Height;
                                          UnityEngine.Rect::get_width(__this_05,&uStack_38);
                                          if (pUVar24 != (UIDialog *)0x0) {
                                            value._8_8_ = extraout_var_06._4_8_;
                                            value.m_YMin = (float)extraout_r0;
                                            value.m_XMin = (float)extraout_r0;
                                            iStack_48 = 1;
                                            UIDialog::SetText(pUVar24,*(System_String **)
                                                                       PTR_DAT_0127d408,pSVar25,
                                                              (UnityEngine_Color)value,width,iVar17,
                                                              pvVar21);
                                            pUVar24 = __this->newsTxt;
                                            uStack_4c = extraout_r0;
                                            if ((pUVar24 != (UIDialog *)0x0) &&
                                               (UIControl::set_Rect((UIControl *)pUVar24,value,
                                                                    (void *)(pUVar24->m_textShowRect
                                                                            ).m_XMin),
                                               __this->newsTxt != (UIDialog *)0x0)) {
                                              func_0x00e97d5c(&uStack_28,0xe);
                                              (*(code *)*puStack_24)(uStack_28);
                                              if (__this->congratulationImg != (UIImage *)0x0) {
                                                UIControl::set_Visible
                                                          ((UIControl *)__this->congratulationImg,
                                                           true,(void *)0x0);
                                                goto LAB_00247f54;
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
        goto LAB_00247f9a;
      }
      goto LAB_00247c08;
    }
LAB_00247f54:
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    piVar22 = (int *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar10 != (AudioManager *)0x0) {
LAB_00247f84:
      AudioManager::PlaySound
                (pAVar10,(System_String *)**(undefined4 **)(*piVar22 + 0x50),(void *)0x0);
      return;
    }
  }
  uVar30 = func_0x00e899f0();
  pUVar24 = (UIDialog *)uVar30;
  auVar28._12_4_ = 0;
  auVar28._0_12_ = extraout_var_07;
  auVar28 = auVar28 << 0x20;
  method_12 = &pUVar24->m_textShowRect;
  pvStackY_a0 = (void *)method_12->m_XMin;
  fStackY_9c = (pUVar24->m_textShowRect).m_YMin;
  fStackY_98 = (pUVar24->m_textShowRect).m_Width;
  fStackY_94 = (pUVar24->m_textShowRect).m_Height;
  if (pUVar24->m_text != (FrUIText *)0x0) {
    FrUIText::set_AlignStyle(pUVar24->m_text,iStack_48,(void *)0x0);
    if (pUVar24->m_text != (FrUIText *)0x0) {
      auVar29._4_12_ = auVar28._4_12_;
      auVar29._0_4_ = uStack_4c;
      color._0_8_ = auVar29._0_8_;
      color._8_8_ = auVar28._8_8_;
      FrUIText::Set(pUVar24->m_text,(System_String *)((ulonglong)uVar30 >> 0x20),text,color,width_00
                    ,method_11);
      if (pUVar24->m_text != (FrUIText *)0x0) {
        __this_06.m_XMin = FrUIText::get_GetTextHeight(pUVar24->m_text,(void *)0x0);
        __this_06.m_YMin = (float)extraout_var_08._0_4_;
        __this_06.m_Width = (float)extraout_var_08._4_4_;
        __this_06.m_Height = (float)extraout_var_08._8_4_;
        UnityEngine.Rect::get_height(__this_06,&pvStackY_a0);
        value_00._8_8_ = extraout_var_09._4_8_;
        value_00.m_YMin = extraout_r0_01;
        value_00.m_XMin = extraout_r0_01;
        if (extraout_r0_01 <= extraout_r0_00) {
          pUVar24->m_useScroller = true;
          if (iStack_48 == 3) {
            if (pUVar24->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(pUVar24->m_text,1,(void *)0x0);
          }
        }
        else {
          pUVar24->m_useScroller = false;
        }
        if (pUVar24->m_text != (FrUIText *)0x0) {
          FrUIText::set_Rect(pUVar24->m_text,value_00,(void *)(pUVar24->m_textShowRect).m_XMin);
          if (pUVar24->m_useScroller == false) {
            UnityEngine.Rect::get_height(value_00,method_12);
            if ((pUVar24->m_text == (FrUIText *)0x0) ||
               (pFVar19 = FrUIText::get_Font(pUVar24->m_text,(void *)0x0), pFVar19 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            iVar9 = FrFont::get_CellHeight(pFVar19,(void *)0x0);
            if (pUVar24->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar24->m_text,(void *)0x0);
            uVar30 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            uVar30 = FloatVectorAdd(uVar30,CONCAT44(extraout_r0_06,extraout_r0_06),2);
            UIDialog::SetScroller
                      (pUVar24,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),
                       extraout_var_14._4_4_,(void *)0x0);
            if (pUVar24->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            UIControlVisible::ClearClip((UIControlVisible *)pUVar24->m_text,(void *)0x0);
          }
          else {
            __this_04 = pUVar24->m_text;
            __this_07.m_XMin = UnityEngine.Rect::get_x(value_00,&pvStackY_a0);
            __this_07.m_YMin = (float)extraout_var_10._0_4_;
            __this_07.m_Width = (float)extraout_var_10._4_4_;
            __this_07.m_Height = (float)extraout_var_10._8_4_;
            __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,method_12);
            __this_08.m_YMin = (float)extraout_var_11._0_4_;
            __this_08.m_Width = (float)extraout_var_11._4_4_;
            __this_08.m_Height = (float)extraout_var_11._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,method_12);
            __this_09.m_YMin = (float)extraout_var_12._0_4_;
            __this_09.m_Width = (float)extraout_var_12._4_4_;
            __this_09.m_Height = (float)extraout_var_12._8_4_;
            uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2);
            FloatVectorSub(uVar30,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&pvStackY_a0);
            __this_10.m_YMin = (float)extraout_var_13._0_4_;
            __this_10.m_Width = (float)extraout_var_13._4_4_;
            __this_10.m_Height = (float)extraout_var_13._8_4_;
            fStackY_ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStackY_a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStackY_a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            pvStackY_b0 = (void *)0x0;
            UnityEngine.Rect::_ctor(__this_10,left,top,width_01,height,&pvStackY_b0);
            if (__this_04 == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_Rect(__this_04,__this_10,pvStackY_b0);
            UnityEngine.Rect::get_height(__this_10,method_12);
            if ((pUVar24->m_text == (FrUIText *)0x0) ||
               (pFVar19 = FrUIText::get_Font(pUVar24->m_text,(void *)0x0), pFVar19 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            iVar9 = FrFont::get_CellHeight(pFVar19,(void *)0x0);
            if (pUVar24->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar24->m_text,(void *)0x0);
            uVar30 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            value_01._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            value_01._8_8_ = FloatVectorAdd(uVar30,CONCAT44(extraout_r0_05,extraout_r0_05),2);
            UIDialog::SetScroller
                      (pUVar24,(float)value_01._0_8_,(float)((ulonglong)value_01._0_8_ >> 0x20),
                       (float)value_01._8_8_,(void *)0x0);
            if (pUVar24->m_scroller == (UIScroller *)0x0) goto LAB_002481ea;
            UIControl::set_Rect((UIControl *)pUVar24->m_scroller,value_01,pvStackY_a0);
          }
          if (pUVar24->m_text != (FrUIText *)0x0) {
            FrUIText::get_Rect((FrUIText *)&pvStackY_c0,pUVar24->m_text);
            (pUVar24->m_textPos).m_XMin = (float)pvStackY_c0;
            (pUVar24->m_textPos).m_YMin = (float)pvStackY_bc;
            (pUVar24->m_textPos).m_Width = (float)pvStackY_b8;
            (pUVar24->m_textPos).m_Height = fStackY_b4;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  if (cRam0141edac == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar9;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar9 = *(int *)(iVar9 + 0x50);
  *(undefined1 *)(iVar9 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar9 + 0x2b4) = extraout_r2;
  return;
}
