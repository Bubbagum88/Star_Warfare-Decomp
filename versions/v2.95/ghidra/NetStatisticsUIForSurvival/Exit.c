// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForSurvival__Exit (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x25439c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Exit(NetStatisticsUIForSurvival *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  float fVar1;
  NetStatisticsUIForSurvival *pNVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  int iVar7;
  NetworkManager *__this_01;
  undefined **ppuVar8;
  NetStatisticsUIForSurvival *__this_02;
  MessageBoxUI *__this_03;
  MessageBoxUI *pMVar9;
  void *pvVar10;
  Res2DManager *pRVar11;
  UIMarquee *__this_04;
  UIControl *pUVar12;
  UserState *__this_05;
  void *pvVar13;
  Armor *__this_06;
  System_String *pSVar14;
  Weapon *__this_07;
  undefined4 extraout_r0;
  UIDialog *pUVar15;
  AudioManager *__this_08;
  UIPanelX *__this_09;
  UIImage *pUVar16;
  UINumeric *pUVar17;
  MessageBoxUI *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  Player *__this_10;
  void *extraout_r2;
  void *extraout_r2_00;
  int command;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  System_String *pSVar18;
  NetStatisticsUIForSurvival *unaff_r4;
  NetStatisticsUIForSurvival *pNVar19;
  undefined *unaff_r5;
  undefined *puVar20;
  uint uVar21;
  MessageBoxUI *unaff_r6;
  UIDialog *__this_11;
  undefined1 *unaff_r7;
  undefined1 *puVar22;
  System_String *unaff_r8;
  UnitUI *ui;
  int iVar23;
  undefined4 unaff_r10;
  float *pfVar24;
  undefined4 uVar25;
  undefined4 unaff_r11;
  System_String *pSVar26;
  undefined4 uVar27;
  undefined1 *puVar28;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float fVar29;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float fVar30;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 uVar31;
  undefined4 extraout_s1_07;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar32;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  undefined1 auStackY_a4 [128];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar22 = auStackY_a4 + 0x9c;
  puVar28 = auStackY_a4 + 0x80;
  puVar20 = (undefined *)0x141ebc0;
  if (cRam0141ebc0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar5;
    cRam0141ebc0 = '\x01';
  }
  if (__this->userState == (UserState *)0x0) {
LAB_00258582:
    func_0x00e899f0();
LAB_00258586:
    unaff_lr = 0x25858b;
    pNVar19 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  }
  else {
    UserState::UnLockEquip(__this->userState,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00258582;
    UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_00258582;
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_00258582;
    GameApp::Save(pGVar6,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_00258582;
    iVar7 = Player::get_Hp(__this->player,(void *)0x0);
    if (iVar7 < 1) {
      if (__this->userState == (UserState *)0x0) goto LAB_00258582;
      UserState::AtomicDeadTimer(__this->userState,(void *)0x0);
      if (__this->userState == (UserState *)0x0) goto LAB_00258582;
      bVar3 = UserState::GetDeadTimer(__this->userState,(void *)0x0);
      if (bVar3 != 0) goto LAB_002584ba;
      puVar20 = (undefined *)UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
      pvVar10 = *(void **)PTR_DAT_0127ccd8;
      pvVar13 = extraout_r2;
      if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
        pvVar10 = (void *)func_0x00e97f1c();
        pvVar13 = extraout_r2_00;
      }
      pSVar26 = UIConstant::GetMessage(pvVar10,(int)(puVar20 + 0x13),pvVar13);
      if (pSVar26 == (System_String *)0x0) goto LAB_00258582;
      unaff_r8 = System.String::Replace
                           (pSVar26,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar20 = PTR_DAT_0127e7f0;
      unaff_r6 = __this->msgUI;
      iVar7 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar20;
      }
      if (unaff_r6 == (MessageBoxUI *)0x0) goto LAB_00258582;
      MessageBoxUI::CreateQuery
                (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar7 + 0x50) + 9),(void *)0x0);
      if (__this->msgUI != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*uStack_1c)(uStack_20);
        return;
      }
      goto LAB_00258586;
    }
LAB_002584ba:
    pNVar19 = __this;
    __this = unaff_r4;
    puVar20 = unaff_r5;
    puVar22 = unaff_r7;
    puVar28 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar28 + -4) = unaff_lr;
  *(undefined1 **)(puVar28 + -8) = puVar22;
  *(undefined **)(puVar28 + -0xc) = puVar20;
  *(NetStatisticsUIForSurvival **)(puVar28 + -0x10) = __this;
  uVar21 = 0x141ebc4;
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
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    __this_01 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (__this_01 == (NetworkManager *)0x0) {
      if (pNVar19->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar28 + -0x18,7);
        (*(code *)**(undefined4 **)(puVar28 + -0x14))(*(undefined4 *)(puVar28 + -0x18));
        goto LAB_0025865a;
      }
    }
    else {
      bVar4 = NetworkManager::IsConnected(__this_01,(void *)0x0);
      uVar21 = (uint)bVar4;
      if (pNVar19->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar28 + -0x18,7);
        (*(code *)**(undefined4 **)(puVar28 + -0x14))(*(undefined4 *)(puVar28 + -0x18));
        if (uVar21 == 1) {
          ppuVar8 = &PTR_DAT_0127ea10;
          goto LAB_00258664;
        }
LAB_0025865a:
        ppuVar8 = &PTR_DAT_0127e700;
LAB_00258664:
        UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
        return;
      }
    }
  }
  __this_02 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x1c) = 0x258679;
  *(undefined1 **)(puVar28 + -0x20) = puVar28 + -8;
  *(MessageBoxUI **)(puVar28 + -0x24) = unaff_r6;
  *(uint *)(puVar28 + -0x28) = uVar21;
  *(NetStatisticsUIForSurvival **)(puVar28 + -0x2c) = pNVar19;
  *(undefined4 *)(puVar28 + -0x30) = unaff_r11;
  *(undefined4 *)(puVar28 + -0x34) = unaff_r10;
  *(System_String **)(puVar28 + -0x38) = unaff_r8;
  __this_11 = (UIDialog *)0x141ebc8;
  pvVar13 = extraout_r3;
  fVar29 = extraout_s0;
  fVar30 = extraout_s1;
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
    pvVar13 = extraout_r3_00;
    fVar29 = extraout_s0_00;
    fVar30 = extraout_s1_00;
  }
  *(undefined8 *)(puVar28 + -0x50) = 0;
  *(undefined8 *)(puVar28 + -0x48) = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this_02,(UIControl *)control,command,fVar29,fVar30,pvVar13);
  pMVar9 = control;
  if (control == (MessageBoxUI *)__this_02->skipBtn) {
    if (__this_02->subState == 5) {
      return;
    }
    __this_02->subState = 4;
    SetMonsterCashVisible(__this_02,true,method_04);
    SetPickupCashVisible(__this_02,true,method_05);
    SetBonusVisible(__this_02,true,method_06);
    SetPickupEnergyVisible(__this_02,true,method_07);
    if (__this_02->userState != (UserState *)0x0) {
      UserState::SetCash(__this_02->userState,__this_02->totalCash,(void *)0x0);
      if (__this_02->userState != (UserState *)0x0) {
        UserState::SetExp(__this_02->userState,__this_02->totalExp,(void *)0x0);
        UpdateExp(__this_02,method_02);
        bVar4 = IsUnlockEquip(__this_02,method_03);
        __this_02->unlock = bVar4;
        if (__this_02->player != (Player *)0x0) {
          iVar7 = Player::GetMonsterCash(__this_02->player,(void *)0x0);
          if (__this_02->player != (Player *)0x0) {
            __this_11 = (UIDialog *)Player::GetBounsCash(__this_02->player,(void *)0x0);
            if (__this_02->player != (Player *)0x0) {
              pMVar9 = (MessageBoxUI *)Player::GetPickupCash(__this_02->player,(void *)0x0);
              if (__this_02->player != (Player *)0x0) {
                iVar23 = Player::GetBossCash(__this_02->player,(void *)0x0);
                __this_02->curMaxCash =
                     (int)((undefined *)((int)&__this_11->klass + iVar7) + (int)pMVar9 + iVar23);
                pSVar26 = System.Int32::ToString((int)&__this_02->curMaxCash,(void *)0x0);
                if (pSVar26 != (System_String *)0x0) {
                  iVar7 = System.String::get_Length(pSVar26,(void *)0x0);
                  __this_02->curMarqueeIndex = iVar7;
                  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar11 != (Res2DManager *)0x0) {
                    pMVar9 = pRVar11->vUI;
                  }
                  if (pRVar11 != (Res2DManager *)0x0 && pMVar9 != (MessageBoxUI *)0x0) {
                    iVar7 = extraout_r2_01;
                    uVar5 = extraout_s1_01;
                    if ((uint)pMVar9->m_Id < 0x10) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      iVar7 = extraout_r2_02;
                      uVar5 = extraout_s1_02;
                    }
                    ui = *(UnitUI **)&pMVar9->m_eventID;
                    pMVar9 = (MessageBoxUI *)(9 - __this_02->curMarqueeIndex);
                    *(UnitUI **)(puVar28 + -0x54) = ui;
                    pNVar2 = (NetStatisticsUIForSurvival *)0x4;
                    do {
                      pNVar19 = pNVar2;
                      pfVar24 = &pNVar19[-1].soundFreq;
                      if ((int)pfVar24 < (int)pMVar9) {
                        __this_11 = __this_02->marqueeNum;
                        if (__this_11 == (UIDialog *)0x0) goto LAB_00258fae;
                        if ((undefined1 *)__this_11->m_Id <= pfVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar7 = extraout_r2_03;
                        }
                        pvVar13 = (&__this_11->klass)[(int)pNVar19];
                        if (pvVar13 != (void *)0x0) {
                          iVar7 = *(int *)((int)pvVar13 + 0x3c);
                        }
                        if (pvVar13 == (void *)0x0 || iVar7 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(puVar28 + -0x40,0x1f);
                        iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                          (*(undefined4 *)(puVar28 + -0x40),0);
                        pUVar16 = (UIImage *)0x0;
                        if (iVar7 != 0) {
                          pUVar16 = *(UIImage **)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00258fae;
                        *(undefined4 *)(puVar28 + -0x70) = 0;
                        UIImage::SetTexture(pUVar16,ui,1,0,*(void **)(puVar28 + -0x70));
                        iVar7 = extraout_r2_04;
                        uVar5 = extraout_s1_03;
                      }
                      else {
                        uVar32 = FixedToFP(CONCAT44(uVar5,__this_02->curMarqueeIndex),0,0,0,0x20);
                        uVar5 = _powf((int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0x41200000,
                                      (int)uVar32);
                        uVar32 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
                        iVar7 = (int)uVar32;
                        uVar5 = ___modsi3(iVar7,(int)((ulonglong)uVar32 >> 0x20),
                                          __this_02->curMaxCash,iVar7);
                        __this_11 = (UIDialog *)___divsi3(uVar5,iVar7 / 10);
                        pvVar13 = __this_02->marqueeNum;
                        if (pvVar13 == (void *)0x0) goto LAB_00258fae;
                        if (*(undefined1 **)((int)pvVar13 + 0xc) <= pfVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_04 = *(UIMarquee **)((int)pvVar13 + (int)pNVar19 * 4);
                        if (__this_04 == (UIMarquee *)0x0) goto LAB_00258fae;
                        UIMarquee::SetSelection(__this_04,(int)__this_11,(void *)0x0);
                        ui = *(UnitUI **)(puVar28 + -0x54);
                        __this_11 = __this_02->marqueeNum;
                        if (__this_11 == (UIDialog *)0x0) goto LAB_00258fae;
                        if ((undefined1 *)__this_11->m_Id <= pfVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((&__this_11->klass)[(int)pNVar19] == (UIMarquee *)0x0)
                        goto LAB_00258fae;
                        UIMarquee::Stop((&__this_11->klass)[(int)pNVar19],(void *)0x0);
                        __this_11 = __this_02->marqueeNum;
                        if (__this_11 == (UIDialog *)0x0) goto LAB_00258fae;
                        iVar7 = extraout_r2_05;
                        if ((undefined1 *)__this_11->m_Id <= pfVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                          iVar7 = extraout_r2_06;
                        }
                        pvVar13 = (&__this_11->klass)[(int)pNVar19];
                        if (pvVar13 != (void *)0x0) {
                          iVar7 = *(int *)((int)pvVar13 + 0x3c);
                        }
                        if (pvVar13 == (void *)0x0 || iVar7 == 0) goto LAB_00258fae;
                        func_0x00e97d5c(puVar28 + -0x40,0x1f);
                        iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                          (*(undefined4 *)(puVar28 + -0x40),0);
                        pUVar16 = (UIImage *)0x0;
                        if (iVar7 != 0) {
                          pUVar16 = *(UIImage **)(iVar7 + 0x3c);
                        }
                        if (iVar7 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00258fae;
                        *(undefined4 *)(puVar28 + -0x70) = 0;
                        UIImage::SetTexture(pUVar16,ui,1,10,*(void **)(puVar28 + -0x70));
                        __this_02->curMarqueeIndex = __this_02->curMarqueeIndex + -1;
                        iVar7 = extraout_r2_07;
                        uVar5 = extraout_s1_04;
                      }
                      pNVar2 = (NetStatisticsUIForSurvival *)((int)&pNVar19->klass + 1);
                    } while ((int)((int)&pNVar19[-1].soundFreq + 1) < 9);
                    if (__this_02->continueBtn != (UIClickButton *)0x0) {
                      UIControl::set_Enable((UIControl *)__this_02->continueBtn,true,(void *)0x0);
                      __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      pMVar9 = (MessageBoxUI *)PTR_DAT_0127e1d0;
                      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (__this_08 != (AudioManager *)0x0) goto LAB_00258f98;
                      pNVar19 = (NetStatisticsUIForSurvival *)0x0;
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
    if (control == (MessageBoxUI *)__this_02->continueBtn) {
      if (__this_02->subState == 5) {
LAB_00258c1c:
        Exit(__this_02,method_00);
      }
      else if (__this_02->subState == 4) {
        if (__this_02->unlock != false) {
          __this_02->subState = 5;
          SetMonsterCashVisible(__this_02,false,method_04);
          SetPickupCashVisible(__this_02,false,method_08);
          SetPickupEnergyVisible(__this_02,false,method_09);
          if (__this_02->energyTitleImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this_02->energyTitleImg,false,(void *)0x0);
            SetBonusVisible(__this_02,false,method_10);
            if (__this_02->cashImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this_02->cashImg,false,(void *)0x0);
              if (__this_02->rankingTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this_02->rankingTitleImg,false,(void *)0x0);
                if (__this_02->monsterTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this_02->monsterTitleImg,false,(void *)0x0);
                  if (__this_02->pickupTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this_02->pickupTitleImg,false,(void *)0x0)
                    ;
                    if (__this_02->bonusTitleImg != (UIImage *)0x0) {
                      UIControl::set_Visible
                                ((UIControl *)__this_02->bonusTitleImg,false,(void *)0x0);
                      pMVar9 = __this_02->rankingImg;
                      if (pMVar9 != (MessageBoxUI *)0x0) {
                        for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                            __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                          if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                          if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                          UIControl::set_Visible(pUVar12,false,(void *)0x0);
                        }
                        pMVar9 = __this_02->cashMarqueeImg;
                        if (pMVar9 != (MessageBoxUI *)0x0) {
                          for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                              __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                            if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                            if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                            UIControl::set_Visible(pUVar12,false,(void *)0x0);
                          }
                          pMVar9 = __this_02->marqueeNum;
                          if (pMVar9 != (MessageBoxUI *)0x0) {
                            for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                                __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                              if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                              if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                              UIControl::set_Visible(pUVar12,false,(void *)0x0);
                            }
                            pMVar9 = __this_02->cashMarqueeMaskImg;
                            if (pMVar9 != (MessageBoxUI *)0x0) {
                              for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                                  __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                                if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                                if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                                UIControl::set_Visible(pUVar12,false,(void *)0x0);
                              }
                              pMVar9 = __this_02->playerFlagImg;
                              if (pMVar9 != (MessageBoxUI *)0x0) {
                                for (__this_11 = (UIDialog *)0x0; (int)__this_11 < pMVar9->m_Id;
                                    __this_11 = (UIDialog *)((int)&__this_11->klass + 1)) {
                                  if ((UIDialog *)pMVar9->m_Id <= __this_11) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  pUVar12 = (UIControl *)(&(pMVar9->m_Rect).m_XMin)[(int)__this_11];
                                  if (pUVar12 == (UIControl *)0x0) goto LAB_00258fae;
                                  UIControl::set_Visible(pUVar12,false,(void *)0x0);
                                }
                                *(undefined **)(puVar28 + -0x54) = PTR_DAT_0127c380;
                                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                __this_05 = __this_02->userState;
                                *(NetStatisticsUIForSurvival **)(puVar28 + -0x58) = __this_02;
                                if (__this_05 != (UserState *)0x0) {
                                  pSVar26 = (System_String *)
                                            **(undefined4 **)(**(int **)(puVar28 + -0x54) + 0x50);
                                  pvVar13 = UserState::GetArmorListForUnLock(__this_05,(void *)0x0);
                                  puVar20 = PTR_DAT_0127f664;
                                  if (pvVar13 != (void *)0x0) {
                                    pMVar9 = (MessageBoxUI *)(puVar28 + -0x40);
                                    __this_11 = (UIDialog *)0x0;
                                    while( true ) {
                                      func_0x00e97d5c(pMVar9,0x14,pvVar13);
                                      iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                                        (*(undefined4 *)(puVar28 + -0x40));
                                      pNVar19 = (NetStatisticsUIForSurvival *)puVar20;
                                      if (iVar7 <= (int)__this_11) break;
                                      func_0x00e97d5c(pMVar9,0x1f,pvVar13);
                                      __this_06 = (Armor *)(*(code *)**(undefined4 **)
                                                                       (puVar28 + -0x3c))
                                                                     (*(undefined4 *)
                                                                       (puVar28 + -0x40),__this_11);
                                      if (__this_06 == (Armor *)0x0) goto LAB_00258fae;
                                      pSVar14 = Armor::get_Name(__this_06,(void *)0x0);
                                      if (((*(byte *)(**(int **)(puVar28 + -0x54) + 0xad) & 1) != 0)
                                         && (*(int *)(**(int **)(puVar28 + -0x54) + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar18 = *(System_String **)puVar20;
                                      *(undefined4 *)(puVar28 + -0x70) = 0;
                                      pSVar26 = System.String::Concat
                                                          ((void *)0x0,pSVar26,pSVar14,pSVar18,
                                                           *(void **)(puVar28 + -0x70));
                                      __this_11 = (UIDialog *)((int)&__this_11->klass + 1);
                                    }
                                    if ((*(UserState **)(*(int *)(puVar28 + -0x58) + 0x10) !=
                                         (UserState *)0x0) &&
                                       (pMVar9 = UserState::GetWeaponListForUnLock
                                                           (*(UserState **)
                                                             (*(int *)(puVar28 + -0x58) + 0x10),
                                                            (void *)0x0),
                                       pMVar9 != (MessageBoxUI *)0x0)) {
                                      __this_11 = (UIDialog *)0x0;
                                      while( true ) {
                                        func_0x00e97d5c(puVar28 + -0x40,0x14,pMVar9);
                                        iVar7 = (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                                          (*(undefined4 *)(puVar28 + -0x40));
                                        if (iVar7 <= (int)__this_11) break;
                                        func_0x00e97d5c(puVar28 + -0x40,0x1f,pMVar9);
                                        __this_07 = (Weapon *)
                                                    (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                                              (*(undefined4 *)(puVar28 + -0x40),
                                                               __this_11);
                                        if (__this_07 == (Weapon *)0x0) goto LAB_00258fae;
                                        pSVar14 = Weapon::get_Name(__this_07,(void *)0x0);
                                        if (((*(byte *)(**(int **)(puVar28 + -0x54) + 0xad) & 1) !=
                                             0) && (*(int *)(**(int **)(puVar28 + -0x54) + 0x60) ==
                                                    0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar18 = *(System_String **)puVar20;
                                        *(undefined4 *)(puVar28 + -0x70) = 0;
                                        pSVar26 = System.String::Concat
                                                            ((void *)0x0,pSVar26,pSVar14,pSVar18,
                                                             *(void **)(puVar28 + -0x70));
                                        __this_11 = (UIDialog *)((int)&__this_11->klass + 1);
                                      }
                                      uVar5 = *(undefined4 *)PTR_DAT_0127c63c;
                                      func_0x00e87108(uVar5);
                                      pMVar9 = (MessageBoxUI *)func_0x00e860a0(uVar5,1);
                                      if (pMVar9 != (MessageBoxUI *)0x0) {
                                        if (pMVar9->m_Id == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        *(undefined2 *)&(pMVar9->m_Rect).m_XMin = 10;
                                        if (pSVar26 != (System_String *)0x0) {
                                          pSVar26 = System.String::Trim(pSVar26,pMVar9,(void *)0x0);
                                          pMVar9 = (MessageBoxUI *)PTR_DAT_0127ccd8;
                                          *(System_String **)(puVar28 + -0x54) = pSVar26;
                                          pNVar19 = *(NetStatisticsUIForSurvival **)
                                                     (puVar28 + -0x58);
                                          __this_11 = pNVar19->newsTxt;
                                          iVar7 = *(int *)PTR_DAT_0127ccd8;
                                          if (((*(byte *)(iVar7 + 0xad) & 1) == 0) ||
                                             (*(int *)(iVar7 + 0x60) != 0)) {
                                            pUVar15 = __this_11;
                                            uVar5 = extraout_s0_01;
                                            uVar31 = extraout_s1_05;
                                            uVar32 = extraout_d1;
                                          }
                                          else {
                                            func_0x00e97f1c();
                                            uVar32 = CONCAT44(extraout_s3,extraout_s2);
                                            pUVar15 = pNVar19->newsTxt;
                                            iVar7 = *(int *)pMVar9;
                                            uVar5 = extraout_s0_02;
                                            uVar31 = extraout_s1_06;
                                          }
                                          if (pUVar15 != (UIDialog *)0x0) {
                                            iVar7 = *(int *)(iVar7 + 0x50);
                                            iVar23 = *(int *)(iVar7 + 0x114);
                                            uVar27 = *(undefined4 *)(iVar7 + 0x118);
                                            pMVar9 = *(MessageBoxUI **)(iVar7 + 0x11c);
                                            uVar25 = *(undefined4 *)(iVar7 + 0x120);
                                            fVar29 = (pUVar15->m_textShowRect).m_YMin;
                                            fVar30 = (pUVar15->m_textShowRect).m_Width;
                                            fVar1 = (pUVar15->m_textShowRect).m_Height;
                                            *(float *)(puVar28 + -0x50) =
                                                 (pUVar15->m_textShowRect).m_XMin;
                                            *(float *)(puVar28 + -0x4c) = fVar29;
                                            *(float *)(puVar28 + -0x48) = fVar30;
                                            *(float *)(puVar28 + -0x44) = fVar1;
                                            __this_00.m_YMin = (float)uVar31;
                                            __this_00.m_XMin = (float)uVar5;
                                            __this_00.m_Width = (float)(int)uVar32;
                                            __this_00.m_Height =
                                                 (float)(int)((ulonglong)uVar32 >> 0x20);
                                            UnityEngine.Rect::get_width(__this_00,puVar28 + -0x50);
                                            if (__this_11 != (UIDialog *)0x0) {
                                              pSVar26 = *(System_String **)PTR_DAT_0127d408;
                                              *(undefined4 *)(puVar28 + -0x60) = 1;
                                              *(undefined4 *)(puVar28 + -100) = extraout_r0;
                                              *(undefined4 *)(puVar28 + -0x68) = uVar25;
                                              *(MessageBoxUI **)(puVar28 + -0x6c) = pMVar9;
                                              *(undefined4 *)(puVar28 + -0x70) = uVar27;
                                              color.g = (float)extraout_r0;
                                              color.r = (float)extraout_r0;
                                              color.b = (float)(int)extraout_d1_00;
                                              color.a = (float)(int)((ulonglong)extraout_d1_00 >>
                                                                    0x20);
                                              UIDialog::SetText(__this_11,pSVar26,
                                                                *(System_String **)(puVar28 + -0x54)
                                                                ,color,width,iVar23,
                                                                *(void **)(puVar28 + -0x70));
                                              pUVar15 = pNVar19->newsTxt;
                                              if (pUVar15 != (UIDialog *)0x0) {
                                                pvVar13 = (void *)(pUVar15->m_textShowRect).m_XMin;
                                                *(float *)(puVar28 + -0x70) =
                                                     (pUVar15->m_textShowRect).m_Height;
                                                *(undefined4 *)(puVar28 + -0x6c) = 0;
                                                value.m_YMin = (float)extraout_s1_07;
                                                value.m_XMin = (float)extraout_s0_03;
                                                value.m_Width = (float)(int)extraout_d1_01;
                                                value.m_Height =
                                                     (float)(int)((ulonglong)extraout_d1_01 >> 0x20)
                                                ;
                                                UIControl::set_Rect((UIControl *)pUVar15,value,
                                                                    pvVar13);
                                                if (pNVar19->newsTxt != (UIDialog *)0x0) {
                                                  func_0x00e97d5c(puVar28 + -0x40,0xe);
                                                  (*(code *)**(undefined4 **)(puVar28 + -0x3c))
                                                            (*(undefined4 *)(puVar28 + -0x40));
                                                  if (pNVar19->congratulationImg != (UIImage *)0x0)
                                                  {
                                                    UIControl::set_Visible
                                                              ((UIControl *)
                                                               pNVar19->congratulationImg,true,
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
          }
          goto LAB_00258fae;
        }
        goto LAB_00258c1c;
      }
LAB_00258f68:
      __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      pMVar9 = (MessageBoxUI *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pNVar19 = (NetStatisticsUIForSurvival *)0x0;
      if (__this_08 != (AudioManager *)0x0) {
LAB_00258f98:
        AudioManager::PlaySound
                  (__this_08,(System_String *)**(undefined4 **)(*(int *)pMVar9 + 0x50),(void *)0x0);
        return;
      }
      goto LAB_00258fb2;
    }
    __this_03 = __this_02->msgUI;
    if (control != __this_03) {
      return;
    }
    if (__this_03 != (MessageBoxUI *)0x0) {
      bVar3 = MessageBoxUI::GetEventID(__this_03,(void *)0x0);
      puVar20 = PTR_DAT_0127e7f0;
      iVar7 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar20;
      }
      if (bVar3 != *(byte *)(*(int *)(iVar7 + 0x50) + 9)) {
        return;
      }
      pMVar9 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      __this_11 = (UIDialog *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pMVar9 != (MessageBoxUI *)0x0) &&
         (AudioManager::PlaySound
                    ((AudioManager *)pMVar9,
                     (System_String *)**(undefined4 **)(*(int *)__this_11 + 0x50),(void *)0x0),
         __this_02->msgUI != (MessageBoxUI *)0x0)) {
        func_0x00e97d5c(puVar28 + -0x40,0xd);
        (*(code *)**(undefined4 **)(puVar28 + -0x3c))(*(undefined4 *)(puVar28 + -0x40));
        if (command != 10) {
          GotoNextLevel(__this_02,method_01);
          return;
        }
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(puVar28 + -0x40,7);
          (*(code *)**(undefined4 **)(puVar28 + -0x3c))(*(undefined4 *)(puVar28 + -0x40));
          pvVar10 = *(void **)PTR_DAT_0127ccd8;
          pvVar13 = extraout_r3_01;
          if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) && (*(int *)((int)pvVar10 + 0x60) == 0)) {
            pvVar10 = (void *)func_0x00e97f1c();
            pvVar13 = extraout_r3_02;
          }
          UIConstant::GotoShopAndCustomize(pvVar10,2,4,pvVar13);
          if (__this_02->userState != (UserState *)0x0) {
            __this_02->userState->bGotoIAP = true;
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
  *(undefined4 *)(puVar28 + -0x74) = 0x258fb7;
  *(undefined1 **)(puVar28 + -0x78) = puVar28 + -0x20;
  *(MessageBoxUI **)(puVar28 + -0x7c) = pMVar9;
  *(NetStatisticsUIForSurvival **)(puVar28 + -0x80) = pNVar19;
  if (__this_10 != (Player *)0x0) {
    Player::GetBounsCash(__this_10,(void *)0x0);
    Player::GetPickupCash(__this_10,(void *)0x0);
    Player::GetMonsterCash(__this_10,(void *)0x0);
    Player::GetBossCash(__this_10,(void *)0x0);
    return;
  }
  __this_09 = (UIPanelX *)func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x84) = 0x258fef;
  *(undefined1 **)(puVar28 + -0x88) = puVar28 + -0x78;
  *(UIDialog **)(puVar28 + -0x8c) = __this_11;
  *(MessageBoxUI **)(puVar28 + -0x90) = pMVar9;
  *(undefined4 *)(puVar28 + -0x94) = 0;
  if (cRam0141ebcc == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
    cRam0141ebcc = '\x01';
  }
  UIPanelX::_ctor(__this_09,(void *)0x0);
  puVar20 = PTR_DAT_0127d3a0;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_09[1].klass = pUVar16;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar20);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_09[1].m_Rect.m_Width = (float)pUVar16;
  pUVar16 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar20);
  UIImage::_ctor(pUVar16,(void *)0x0);
  __this_09[1].monitor = pUVar16;
  puVar20 = PTR_DAT_0127d3ac;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Parent = pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar20);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Id = (int)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar20);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Rect.m_XMin = (float)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar20);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Rect.m_YMin = (float)pUVar17;
  pUVar17 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar20);
  UINumeric::_ctor(pUVar17,(void *)0x0);
  __this_09[1].m_Rect.m_Height = (float)pUVar17;
  return;
}
