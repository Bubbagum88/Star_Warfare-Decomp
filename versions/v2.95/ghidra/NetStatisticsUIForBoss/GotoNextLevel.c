// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForBoss__GotoNextLevel (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x243564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::GotoNextLevel(NetStatisticsUIForBoss *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  GameApp *__this_00;
  NetworkManager *__this_01;
  undefined **ppuVar9;
  NetStatisticsUIForBoss *__this_02;
  MessageBoxUI *__this_03;
  int iVar10;
  AudioManager *pAVar11;
  void *__this_04;
  int iVar12;
  Res2DManager *pRVar13;
  int iVar14;
  UIImage *pUVar15;
  UIMarquee *pUVar16;
  UIControl *pUVar17;
  int iVar18;
  Armor *__this_05;
  System_String *pSVar19;
  Weapon *__this_06;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  FrFont *pFVar20;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined1 extraout_r1;
  MessageBoxUI *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIDialog *pUVar21;
  undefined1 extraout_r2;
  int command;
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
  void *extraout_r3_02;
  void *method_11;
  void *pvVar22;
  int *piVar23;
  uint uVar24;
  UIDialog *pUVar25;
  FrUIText *__this_07;
  UnitUI *ui;
  UnityEngine_Rect *method_12;
  System_String *pSVar26;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  float extraout_s0_01;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_08 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value_01;
  undefined1 extraout_var_15 [12];
  float width;
  float width_00;
  float left;
  float top;
  float width_01;
  float height;
  undefined8 uVar31;
  void *pvStackY_e0;
  void *pvStackY_dc;
  void *pvStackY_d8;
  float fStackY_d4;
  void *pvStackY_d0;
  float fStackY_cc;
  float fStackY_c8;
  float fStackY_c4;
  void *pvStackY_c0;
  float fStackY_bc;
  float fStackY_b8;
  float fStackY_b4;
  undefined4 uStack_64;
  int iStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141eadc == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar8;
    cRam0141eadc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
    if (__this_01 == (NetworkManager *)0x0) {
      if (__this->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        goto LAB_00247632;
      }
    }
    else {
      bVar6 = NetworkManager::IsConnected(__this_01,(void *)0x0);
      if (__this->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        if (bVar6) {
          ppuVar9 = &PTR_DAT_0127ea10;
          goto LAB_0024763c;
        }
LAB_00247632:
        ppuVar9 = &PTR_DAT_0127e700;
LAB_0024763c:
        UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar9,(void *)0x0);
        return;
      }
    }
  }
  __this_02 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  auVar27._4_12_ = extraout_var;
  auVar27._0_4_ = extraout_s0;
  pvVar22 = extraout_r3;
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
    auVar27._4_12_ = extraout_var_00;
    auVar27._0_4_ = extraout_s0_00;
    cRam0141eae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar8;
    pvVar22 = extraout_r3_00;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this_02,(UIControl *)control,command,auVar27._0_4_,
             auVar27._4_4_,pvVar22);
  if (control == (MessageBoxUI *)__this_02->skipBtn) {
    if (__this_02->subState == 5) {
      return;
    }
    __this_02->subState = 4;
    SetMonsterCashVisible(__this_02,true,method_04);
    SetPickupCashVisible(__this_02,true,method_05);
    SetBonusVisible(__this_02,true,method_06);
    SetBossCashVisible(__this_02,true,method_07);
    if (__this_02->userState != (UserState *)0x0) {
      UserState::SetCash(__this_02->userState,__this_02->totalCash,(void *)0x0);
      if (__this_02->userState != (UserState *)0x0) {
        UserState::SetExp(__this_02->userState,__this_02->totalExp,(void *)0x0);
        if (__this_02->userState != (UserState *)0x0) {
          UserState::SetMithril(__this_02->userState,__this_02->totalMithril,(void *)0x0);
          UpdateExp(__this_02,method_02);
          bVar6 = IsUnlockEquip(__this_02,method_03);
          __this_02->unlock = bVar6;
          if (__this_02->player != (Player *)0x0) {
            iVar10 = Player::GetMonsterCash(__this_02->player,(void *)0x0);
            if (__this_02->player != (Player *)0x0) {
              iVar18 = Player::GetBounsCash(__this_02->player,(void *)0x0);
              if (__this_02->player != (Player *)0x0) {
                pvVar22 = (void *)Player::GetPickupCash(__this_02->player,(void *)0x0);
                if (__this_02->player != (Player *)0x0) {
                  iVar12 = Player::GetBossCash(__this_02->player,(void *)0x0);
                  __this_02->curMaxCash = (int)pvVar22 + iVar12 + iVar18 + iVar10;
                  pSVar26 = System.Int32::ToString((int)&__this_02->curMaxCash,(void *)0x0);
                  if (pSVar26 != (System_String *)0x0) {
                    iVar10 = System.String::get_Length(pSVar26,(void *)0x0);
                    __this_02->curMarqueeIndex = iVar10;
                    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar13 != (Res2DManager *)0x0) {
                      pvVar22 = pRVar13->vUI;
                    }
                    if (pRVar13 != (Res2DManager *)0x0 && pvVar22 != (void *)0x0) {
                      iVar10 = extraout_r2_00;
                      if (*(uint *)((int)pvVar22 + 0xc) < 0x10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar1._12_4_ = 0;
                        auVar1._0_12_ = extraout_var_01;
                        auVar27 = auVar1 << 0x20;
                        iVar10 = extraout_r2_01;
                      }
                      iVar12 = __this_02->curMarqueeIndex;
                      ui = *(UnitUI **)((int)pvVar22 + 0x4c);
                      iVar18 = 4;
                      do {
                        uVar24 = iVar18 - 4;
                        if ((int)uVar24 < 9 - iVar12) {
                          pvVar22 = __this_02->marqueeNum;
                          if (pvVar22 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar10 = extraout_r2_02;
                          }
                          iVar14 = *(int *)((int)pvVar22 + iVar18 * 4);
                          if (iVar14 != 0) {
                            iVar10 = *(int *)(iVar14 + 0x3c);
                          }
                          if (iVar14 == 0 || iVar10 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_40,0x1f);
                          iVar10 = (*(code *)*puStack_3c)(uStack_40,0);
                          auVar2._12_4_ = 0;
                          auVar2._0_12_ = extraout_var_02;
                          auVar27 = auVar2 << 0x20;
                          pUVar15 = (UIImage *)0x0;
                          if (iVar10 != 0) {
                            pUVar15 = *(UIImage **)(iVar10 + 0x3c);
                          }
                          if (iVar10 == 0 || pUVar15 == (UIImage *)0x0) goto LAB_00247f9a;
                          UIImage::SetTexture(pUVar15,ui,1,0,(void *)0x0);
                          iVar10 = extraout_r2_03;
                        }
                        else {
                          auVar28._4_12_ = auVar27._4_12_;
                          auVar28._0_4_ = __this_02->curMarqueeIndex;
                          uVar31 = FixedToFP(auVar28._0_8_,0,0,0,0x20);
                          uVar8 = _powf(0x41200000,(int)uVar31);
                          uVar31 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
                          uVar8 = ___modsi3(__this_02->curMaxCash,(int)uVar31);
                          iVar10 = ___divsi3(uVar8,(int)uVar31 / 10);
                          pvVar22 = __this_02->marqueeNum;
                          if (pvVar22 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar16 = *(UIMarquee **)((int)pvVar22 + iVar18 * 4);
                          if (pUVar16 == (UIMarquee *)0x0) goto LAB_00247f9a;
                          UIMarquee::SetSelection(pUVar16,iVar10,(void *)0x0);
                          pvVar22 = __this_02->marqueeNum;
                          if (pvVar22 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar16 = *(UIMarquee **)((int)pvVar22 + iVar18 * 4);
                          if (pUVar16 == (UIMarquee *)0x0) goto LAB_00247f9a;
                          UIMarquee::Stop(pUVar16,(void *)0x0);
                          pvVar22 = __this_02->marqueeNum;
                          if (pvVar22 == (void *)0x0) goto LAB_00247f9a;
                          iVar10 = extraout_r2_04;
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar10 = extraout_r2_05;
                          }
                          iVar14 = *(int *)((int)pvVar22 + iVar18 * 4);
                          if (iVar14 != 0) {
                            iVar10 = *(int *)(iVar14 + 0x3c);
                          }
                          if (iVar14 == 0 || iVar10 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_40,0x1f);
                          iVar10 = (*(code *)*puStack_3c)(uStack_40,0);
                          auVar3._12_4_ = 0;
                          auVar3._0_12_ = extraout_var_03;
                          auVar27 = auVar3 << 0x20;
                          pUVar15 = (UIImage *)0x0;
                          if (iVar10 != 0) {
                            pUVar15 = *(UIImage **)(iVar10 + 0x3c);
                          }
                          if (iVar10 == 0 || pUVar15 == (UIImage *)0x0) goto LAB_00247f9a;
                          UIImage::SetTexture(pUVar15,ui,1,10,(void *)0x0);
                          __this_02->curMarqueeIndex = __this_02->curMarqueeIndex + -1;
                          iVar10 = extraout_r2_06;
                        }
                        iVar14 = iVar18 + -3;
                        iVar18 = iVar18 + 1;
                      } while (iVar14 < 9);
                      if (__this_02->continueBtn != (UIClickButton *)0x0) {
                        UIControl::set_Enable((UIControl *)__this_02->continueBtn,true,(void *)0x0);
                        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                        piVar23 = (int *)PTR_DAT_0127e1d0;
                        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        if (pAVar11 != (AudioManager *)0x0) goto LAB_00247f84;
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
    if (control != (MessageBoxUI *)__this_02->continueBtn) {
      __this_03 = __this_02->msgUI;
      if (control != __this_03) {
        return;
      }
      if (__this_03 != (MessageBoxUI *)0x0) {
        bVar7 = MessageBoxUI::GetEventID(__this_03,(void *)0x0);
        puVar4 = PTR_DAT_0127e7f0;
        iVar10 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        if (bVar7 != *(byte *)(*(int *)(iVar10 + 0x50) + 9)) {
          return;
        }
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar11 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar11,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), __this_02->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_40,0xd);
          (*(code *)*puStack_3c)(uStack_40);
          if (command != 10) {
            GotoNextLevel(__this_02,method_01);
            return;
          }
          if (__this_02->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(&uStack_40,7);
            (*(code *)*puStack_3c)(uStack_40);
            if (__this_02->userState != (UserState *)0x0) {
              __this_02->userState->bGotoIAP = true;
              __this_04 = *(void **)PTR_DAT_0127ccd8;
              pvVar22 = extraout_r3_01;
              if (((*(byte *)((int)__this_04 + 0xad) & 1) != 0) &&
                 (*(int *)((int)__this_04 + 0x60) == 0)) {
                __this_04 = (void *)func_0x00e97f1c();
                pvVar22 = extraout_r3_02;
              }
              UIConstant::GotoShopAndCustomize(__this_04,2,4,pvVar22);
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_00247f9a;
    }
    if (__this_02->subState == 5) {
LAB_00247c08:
      Exit(__this_02,method_00);
    }
    else if (__this_02->subState == 4) {
      if (__this_02->unlock != false) {
        __this_02->subState = 5;
        SetMonsterCashVisible(__this_02,false,method_04);
        SetPickupCashVisible(__this_02,false,method_08);
        SetBossCashVisible(__this_02,false,method_09);
        if (__this_02->bossTitleImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this_02->bossTitleImg,false,(void *)0x0);
          SetBonusVisible(__this_02,false,method_10);
          if (__this_02->cashImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this_02->cashImg,false,(void *)0x0);
            if (__this_02->rankingTitleImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this_02->rankingTitleImg,false,(void *)0x0);
              if (__this_02->monsterTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this_02->monsterTitleImg,false,(void *)0x0);
                if (__this_02->pickupTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this_02->pickupTitleImg,false,(void *)0x0);
                  if (__this_02->bonusTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this_02->bonusTitleImg,false,(void *)0x0);
                    pvVar22 = __this_02->rankingImg;
                    if (pvVar22 != (void *)0x0) {
                      for (uVar24 = 0; (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                          uVar24 = uVar24 + 1) {
                        if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                        if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                        UIControl::set_Visible(pUVar17,false,(void *)0x0);
                      }
                      pvVar22 = __this_02->cashMarqueeImg;
                      if (pvVar22 != (void *)0x0) {
                        for (uVar24 = 0; (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                            uVar24 = uVar24 + 1) {
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                          if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                          UIControl::set_Visible(pUVar17,false,(void *)0x0);
                        }
                        pvVar22 = __this_02->marqueeNum;
                        if (pvVar22 != (void *)0x0) {
                          for (uVar24 = 0; (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                              uVar24 = uVar24 + 1) {
                            if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                            if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                            UIControl::set_Visible(pUVar17,false,(void *)0x0);
                          }
                          pvVar22 = __this_02->cashMarqueeMaskImg;
                          if (pvVar22 != (void *)0x0) {
                            for (uVar24 = 0; (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                                uVar24 = uVar24 + 1) {
                              if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                              if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                              UIControl::set_Visible(pUVar17,false,(void *)0x0);
                            }
                            pvVar22 = __this_02->playerFlagImg;
                            if (pvVar22 != (void *)0x0) {
                              for (uVar24 = 0; puVar4 = PTR_DAT_0127c380,
                                  (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                                  uVar24 = uVar24 + 1) {
                                if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                                if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                                UIControl::set_Visible(pUVar17,false,(void *)0x0);
                              }
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              if (__this_02->userState != (UserState *)0x0) {
                                pSVar26 = (System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50);
                                pvVar22 = UserState::GetArmorListForUnLock
                                                    (__this_02->userState,(void *)0x0);
                                puVar5 = PTR_DAT_0127f664;
                                if (pvVar22 != (void *)0x0) {
                                  iVar10 = 0;
                                  while( true ) {
                                    func_0x00e97d5c(&uStack_40,0x14,pvVar22);
                                    iVar18 = (*(code *)*puStack_3c)(uStack_40);
                                    if (iVar18 <= iVar10) break;
                                    func_0x00e97d5c(&uStack_40,0x1f,pvVar22);
                                    __this_05 = (Armor *)(*(code *)*puStack_3c)(uStack_40,iVar10);
                                    if (__this_05 == (Armor *)0x0) goto LAB_00247f9a;
                                    pSVar19 = Armor::get_Name(__this_05,(void *)0x0);
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pSVar26 = System.String::Concat
                                                        ((void *)0x0,pSVar26,pSVar19,
                                                         *(System_String **)puVar5,(void *)0x0);
                                    iVar10 = iVar10 + 1;
                                  }
                                  if ((__this_02->userState != (UserState *)0x0) &&
                                     (pvVar22 = UserState::GetWeaponListForUnLock
                                                          (__this_02->userState,(void *)0x0),
                                     pvVar22 != (void *)0x0)) {
                                    iVar10 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_40,0x14,pvVar22);
                                      iVar18 = (*(code *)*puStack_3c)(uStack_40);
                                      if (iVar18 <= iVar10) break;
                                      func_0x00e97d5c(&uStack_40,0x1f,pvVar22);
                                      __this_06 = (Weapon *)(*(code *)*puStack_3c)(uStack_40,iVar10)
                                      ;
                                      if (__this_06 == (Weapon *)0x0) goto LAB_00247f9a;
                                      pSVar19 = Weapon::get_Name(__this_06,(void *)0x0);
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar26 = System.String::Concat
                                                          ((void *)0x0,pSVar26,pSVar19,
                                                           *(System_String **)puVar5,(void *)0x0);
                                      iVar10 = iVar10 + 1;
                                    }
                                    uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
                                    func_0x00e87108(uVar8);
                                    pvVar22 = (void *)func_0x00e860a0(uVar8,1);
                                    __this_08.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_08.m_Width = (float)extraout_var_04._4_4_;
                                    __this_08.m_Height = (float)extraout_var_04._8_4_;
                                    __this_08.m_XMin = extraout_s0_01;
                                    if (pvVar22 != (void *)0x0) {
                                      if (*(int *)((int)pvVar22 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        __this_08.m_XMin = (float)func_0x00e89944();
                                        __this_08.m_YMin = (float)extraout_var_05._0_4_;
                                        __this_08.m_Width = (float)extraout_var_05._4_4_;
                                        __this_08.m_Height = (float)extraout_var_05._8_4_;
                                      }
                                      *(undefined2 *)((int)pvVar22 + 0x10) = 10;
                                      if (pSVar26 != (System_String *)0x0) {
                                        pSVar26 = System.String::Trim(pSVar26,pvVar22,(void *)0x0);
                                        puVar4 = PTR_DAT_0127ccd8;
                                        pUVar25 = __this_02->newsTxt;
                                        iVar10 = *(int *)PTR_DAT_0127ccd8;
                                        if (((*(byte *)(iVar10 + 0xad) & 1) == 0) ||
                                           (*(int *)(iVar10 + 0x60) != 0)) {
                                          pUVar21 = pUVar25;
                                        }
                                        else {
                                          __this_08.m_XMin = (float)func_0x00e97f1c();
                                          __this_08.m_YMin = (float)extraout_var_06._0_4_;
                                          __this_08.m_Width = (float)extraout_var_06._4_4_;
                                          __this_08.m_Height = (float)extraout_var_06._8_4_;
                                          pUVar21 = __this_02->newsTxt;
                                          iVar10 = *(int *)puVar4;
                                        }
                                        if (pUVar21 != (UIDialog *)0x0) {
                                          iVar18 = *(int *)(*(int *)(iVar10 + 0x50) + 0x114);
                                          pvVar22 = *(void **)(*(int *)(iVar10 + 0x50) + 0x118);
                                          uStack_50._0_4_ = (pUVar21->m_textShowRect).m_XMin;
                                          uStack_50._4_4_ = (pUVar21->m_textShowRect).m_YMin;
                                          uStack_48._0_4_ = (pUVar21->m_textShowRect).m_Width;
                                          uStack_48._4_4_ = (pUVar21->m_textShowRect).m_Height;
                                          UnityEngine.Rect::get_width(__this_08,&uStack_50);
                                          if (pUVar25 != (UIDialog *)0x0) {
                                            value._8_8_ = extraout_var_07._4_8_;
                                            value.m_YMin = (float)extraout_r0;
                                            value.m_XMin = (float)extraout_r0;
                                            iStack_60 = 1;
                                            UIDialog::SetText(pUVar25,*(System_String **)
                                                                       PTR_DAT_0127d408,pSVar26,
                                                              (UnityEngine_Color)value,width,iVar18,
                                                              pvVar22);
                                            pUVar25 = __this_02->newsTxt;
                                            uStack_64 = extraout_r0;
                                            if ((pUVar25 != (UIDialog *)0x0) &&
                                               (UIControl::set_Rect((UIControl *)pUVar25,value,
                                                                    (void *)(pUVar25->m_textShowRect
                                                                            ).m_XMin),
                                               __this_02->newsTxt != (UIDialog *)0x0)) {
                                              func_0x00e97d5c(&uStack_40,0xe);
                                              (*(code *)*puStack_3c)(uStack_40);
                                              if (__this_02->congratulationImg != (UIImage *)0x0) {
                                                UIControl::set_Visible
                                                          ((UIControl *)__this_02->congratulationImg
                                                           ,true,(void *)0x0);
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
    pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    piVar23 = (int *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar11 != (AudioManager *)0x0) {
LAB_00247f84:
      AudioManager::PlaySound
                (pAVar11,(System_String *)**(undefined4 **)(*piVar23 + 0x50),(void *)0x0);
      return;
    }
  }
  uVar31 = func_0x00e899f0();
  pUVar25 = (UIDialog *)uVar31;
  auVar29._12_4_ = 0;
  auVar29._0_12_ = extraout_var_08;
  auVar29 = auVar29 << 0x20;
  method_12 = &pUVar25->m_textShowRect;
  pvStackY_c0 = (void *)method_12->m_XMin;
  fStackY_bc = (pUVar25->m_textShowRect).m_YMin;
  fStackY_b8 = (pUVar25->m_textShowRect).m_Width;
  fStackY_b4 = (pUVar25->m_textShowRect).m_Height;
  if (pUVar25->m_text != (FrUIText *)0x0) {
    FrUIText::set_AlignStyle(pUVar25->m_text,iStack_60,(void *)0x0);
    if (pUVar25->m_text != (FrUIText *)0x0) {
      auVar30._4_12_ = auVar29._4_12_;
      auVar30._0_4_ = uStack_64;
      color._0_8_ = auVar30._0_8_;
      color._8_8_ = auVar29._8_8_;
      FrUIText::Set(pUVar25->m_text,(System_String *)((ulonglong)uVar31 >> 0x20),text,color,width_00
                    ,method_11);
      if (pUVar25->m_text != (FrUIText *)0x0) {
        __this_09.m_XMin = FrUIText::get_GetTextHeight(pUVar25->m_text,(void *)0x0);
        __this_09.m_YMin = (float)extraout_var_09._0_4_;
        __this_09.m_Width = (float)extraout_var_09._4_4_;
        __this_09.m_Height = (float)extraout_var_09._8_4_;
        UnityEngine.Rect::get_height(__this_09,&pvStackY_c0);
        value_00._8_8_ = extraout_var_10._4_8_;
        value_00.m_YMin = extraout_r0_01;
        value_00.m_XMin = extraout_r0_01;
        if (extraout_r0_01 <= extraout_r0_00) {
          pUVar25->m_useScroller = true;
          if (iStack_60 == 3) {
            if (pUVar25->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(pUVar25->m_text,1,(void *)0x0);
          }
        }
        else {
          pUVar25->m_useScroller = false;
        }
        if (pUVar25->m_text != (FrUIText *)0x0) {
          FrUIText::set_Rect(pUVar25->m_text,value_00,(void *)(pUVar25->m_textShowRect).m_XMin);
          if (pUVar25->m_useScroller == false) {
            UnityEngine.Rect::get_height(value_00,method_12);
            if ((pUVar25->m_text == (FrUIText *)0x0) ||
               (pFVar20 = FrUIText::get_Font(pUVar25->m_text,(void *)0x0), pFVar20 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            iVar10 = FrFont::get_CellHeight(pFVar20,(void *)0x0);
            if (pUVar25->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar25->m_text,(void *)0x0);
            uVar31 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            uVar31 = FloatVectorAdd(uVar31,CONCAT44(extraout_r0_06,extraout_r0_06),2);
            UIDialog::SetScroller
                      (pUVar25,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                       extraout_var_15._4_4_,(void *)0x0);
            if (pUVar25->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            UIControlVisible::ClearClip((UIControlVisible *)pUVar25->m_text,(void *)0x0);
          }
          else {
            __this_07 = pUVar25->m_text;
            __this_10.m_XMin = UnityEngine.Rect::get_x(value_00,&pvStackY_c0);
            __this_10.m_YMin = (float)extraout_var_11._0_4_;
            __this_10.m_Width = (float)extraout_var_11._4_4_;
            __this_10.m_Height = (float)extraout_var_11._8_4_;
            __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,method_12);
            __this_11.m_YMin = (float)extraout_var_12._0_4_;
            __this_11.m_Width = (float)extraout_var_12._4_4_;
            __this_11.m_Height = (float)extraout_var_12._8_4_;
            __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,method_12);
            __this_12.m_YMin = (float)extraout_var_13._0_4_;
            __this_12.m_Width = (float)extraout_var_13._4_4_;
            __this_12.m_Height = (float)extraout_var_13._8_4_;
            uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2);
            FloatVectorSub(uVar31,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&pvStackY_c0);
            __this_13.m_YMin = (float)extraout_var_14._0_4_;
            __this_13.m_Width = (float)extraout_var_14._4_4_;
            __this_13.m_Height = (float)extraout_var_14._8_4_;
            fStackY_cc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStackY_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStackY_c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            pvStackY_d0 = (void *)0x0;
            UnityEngine.Rect::_ctor(__this_13,left,top,width_01,height,&pvStackY_d0);
            if (__this_07 == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_Rect(__this_07,__this_13,pvStackY_d0);
            UnityEngine.Rect::get_height(__this_13,method_12);
            if ((pUVar25->m_text == (FrUIText *)0x0) ||
               (pFVar20 = FrUIText::get_Font(pUVar25->m_text,(void *)0x0), pFVar20 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            iVar10 = FrFont::get_CellHeight(pFVar20,(void *)0x0);
            if (pUVar25->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar25->m_text,(void *)0x0);
            uVar31 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            value_01._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            value_01._8_8_ = FloatVectorAdd(uVar31,CONCAT44(extraout_r0_05,extraout_r0_05),2);
            UIDialog::SetScroller
                      (pUVar25,(float)value_01._0_8_,(float)((ulonglong)value_01._0_8_ >> 0x20),
                       (float)value_01._8_8_,(void *)0x0);
            if (pUVar25->m_scroller == (UIScroller *)0x0) goto LAB_002481ea;
            UIControl::set_Rect((UIControl *)pUVar25->m_scroller,value_01,pvStackY_c0);
          }
          if (pUVar25->m_text != (FrUIText *)0x0) {
            FrUIText::get_Rect((FrUIText *)&pvStackY_e0,pUVar25->m_text);
            (pUVar25->m_textPos).m_XMin = (float)pvStackY_e0;
            (pUVar25->m_textPos).m_YMin = (float)pvStackY_dc;
            (pUVar25->m_textPos).m_Width = (float)pvStackY_d8;
            (pUVar25->m_textPos).m_Height = fStackY_d4;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  if (cRam0141edac == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar10 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar10;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  *(undefined1 *)(iVar10 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar10 + 0x2b4) = extraout_r2;
  return;
}
