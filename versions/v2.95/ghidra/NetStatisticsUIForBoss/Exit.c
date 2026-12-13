// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForBoss__Exit (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x243364

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Exit(NetStatisticsUIForBoss *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  bool bVar8;
  undefined4 uVar9;
  GameApp *pGVar10;
  int iVar11;
  NetworkManager *__this_00;
  undefined **ppuVar12;
  NetStatisticsUIForBoss *__this_01;
  MessageBoxUI *__this_02;
  MessageBoxUI *pMVar13;
  void *pvVar14;
  Res2DManager *pRVar15;
  UIImage *pUVar16;
  UserState *__this_03;
  NetStatisticsUIForBoss *pNVar17;
  Armor *__this_04;
  Weapon *__this_05;
  undefined4 extraout_r0;
  UIDialog *pUVar18;
  AudioManager *__this_06;
  FrUIText *pFVar19;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  System_String *extraout_r0_04;
  FrFont *pFVar20;
  undefined4 extraout_r0_05;
  UIScroller *__this_07;
  System_String *extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined1 extraout_r1;
  MessageBoxUI *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *pvVar21;
  undefined1 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  NetStatisticsUIForBoss *command;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  void *method_08;
  void *method_09;
  void *method_10;
  System_String *text;
  undefined4 uVar22;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_11;
  undefined4 uVar23;
  NetStatisticsUIForBoss *unaff_r4;
  NetStatisticsUIForBoss *pNVar24;
  undefined8 *puVar25;
  undefined *unaff_r5;
  undefined *puVar26;
  uint uVar27;
  System_String *pSVar28;
  MessageBoxUI *unaff_r6;
  UIDialog *__this_08;
  FrUIText *__this_09;
  undefined1 *unaff_r7;
  undefined1 *puVar29;
  System_String *unaff_r8;
  System_String *unaff_r10;
  UnityEngine_Rect *method_12;
  undefined4 unaff_r11;
  NetStatisticsUIForBoss *pNVar30;
  undefined1 *puVar31;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar32 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar33 [16];
  float extraout_s0_01;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_08 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_01;
  undefined1 extraout_var_15 [12];
  float width;
  float width_00;
  float left;
  float top;
  float width_01;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar36;
  undefined1 auStackY_a4 [128];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar29 = auStackY_a4 + 0x9c;
  puVar31 = auStackY_a4 + 0x80;
  puVar26 = (undefined *)0x141ead8;
  if (cRam0141ead8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
    cRam0141ead8 = '\x01';
  }
  if (__this->userState == (UserState *)0x0) {
LAB_0024755c:
    func_0x00e899f0();
LAB_00247560:
    unaff_lr = 0x247565;
    pNVar24 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  }
  else {
    UserState::UnLockEquip(__this->userState,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
    UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
    UserState::SetMithril(__this->userState,__this->totalMithril,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) goto LAB_0024755c;
    GameApp::Save(pGVar10,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_0024755c;
    iVar11 = Player::get_Hp(__this->player,(void *)0x0);
    if (iVar11 < 1) {
      if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
      UserState::AtomicDeadTimer(__this->userState,(void *)0x0);
      if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
      bVar7 = UserState::GetDeadTimer(__this->userState,(void *)0x0);
      if (bVar7 != 0) goto LAB_00247494;
      puVar26 = (undefined *)UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
      pvVar14 = *(void **)PTR_DAT_0127ccd8;
      pvVar21 = extraout_r2_00;
      if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
        pvVar14 = (void *)func_0x00e97f1c();
        pvVar21 = extraout_r2_01;
      }
      pSVar28 = UIConstant::GetMessage(pvVar14,(int)(puVar26 + 0x13),pvVar21);
      if (pSVar28 == (System_String *)0x0) goto LAB_0024755c;
      unaff_r8 = System.String::Replace
                           (pSVar28,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar26 = PTR_DAT_0127e7f0;
      unaff_r6 = __this->msgUI;
      iVar11 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar26;
      }
      if (unaff_r6 == (MessageBoxUI *)0x0) goto LAB_0024755c;
      MessageBoxUI::CreateQuery
                (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar11 + 0x50) + 9),(void *)0x0);
      if (__this->msgUI != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*uStack_1c)(uStack_20);
        return;
      }
      goto LAB_00247560;
    }
LAB_00247494:
    pNVar24 = __this;
    __this = unaff_r4;
    puVar26 = unaff_r5;
    puVar29 = unaff_r7;
    puVar31 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar31 + -4) = unaff_lr;
  *(undefined1 **)(puVar31 + -8) = puVar29;
  *(undefined **)(puVar31 + -0xc) = puVar26;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x10) = __this;
  uVar27 = 0x141eadc;
  if (cRam0141eadc == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar9;
    uVar9 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar9;
    cRam0141eadc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    __this_00 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
    if (__this_00 == (NetworkManager *)0x0) {
      if (pNVar24->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar31 + -0x18,7);
        (*(code *)**(undefined4 **)(puVar31 + -0x14))(*(undefined4 *)(puVar31 + -0x18));
        goto LAB_00247632;
      }
    }
    else {
      bVar8 = NetworkManager::IsConnected(__this_00,(void *)0x0);
      uVar27 = (uint)bVar8;
      if (pNVar24->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar31 + -0x18,7);
        (*(code *)**(undefined4 **)(puVar31 + -0x14))(*(undefined4 *)(puVar31 + -0x18));
        if (uVar27 == 1) {
          ppuVar12 = &PTR_DAT_0127ea10;
          goto LAB_0024763c;
        }
LAB_00247632:
        ppuVar12 = &PTR_DAT_0127e700;
LAB_0024763c:
        UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar12,(void *)0x0);
        return;
      }
    }
  }
  __this_01 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  auVar32._4_12_ = extraout_var;
  auVar32._0_4_ = extraout_s0;
  *(undefined4 *)(puVar31 + -0x1c) = 0x247651;
  *(undefined1 **)(puVar31 + -0x20) = puVar31 + -8;
  *(MessageBoxUI **)(puVar31 + -0x24) = unaff_r6;
  *(uint *)(puVar31 + -0x28) = uVar27;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x2c) = pNVar24;
  *(undefined4 *)(puVar31 + -0x30) = unaff_r11;
  *(System_String **)(puVar31 + -0x34) = unaff_r10;
  *(System_String **)(puVar31 + -0x38) = unaff_r8;
  __this_08 = (UIDialog *)0x141eae0;
  pvVar21 = extraout_r3;
  if (cRam0141eae0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x284);
    unaff_r10 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    uVar9 = func_0x00e8f1d0(0x3a3);
    auVar32._4_12_ = extraout_var_00;
    auVar32._0_4_ = extraout_s0_00;
    cRam0141eae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar9;
    pvVar21 = extraout_r3_00;
  }
  *(undefined8 *)(puVar31 + -0x50) = 0;
  *(undefined8 *)(puVar31 + -0x48) = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this_01,(UIControl *)control,(int)command,auVar32._0_4_,
             auVar32._4_4_,pvVar21);
  pMVar13 = control;
  pNVar30 = __this_01;
  if (control == (MessageBoxUI *)__this_01->skipBtn) {
    if (__this_01->subState == 5) {
      return;
    }
    __this_01->subState = 4;
    SetMonsterCashVisible(__this_01,true,method_04);
    SetPickupCashVisible(__this_01,true,method_05);
    SetBonusVisible(__this_01,true,method_06);
    SetBossCashVisible(__this_01,true,method_07);
    pNVar17 = command;
    if (__this_01->userState != (UserState *)0x0) {
      UserState::SetCash(__this_01->userState,__this_01->totalCash,(void *)0x0);
      pNVar17 = command;
      if (__this_01->userState != (UserState *)0x0) {
        UserState::SetExp(__this_01->userState,__this_01->totalExp,(void *)0x0);
        pNVar17 = command;
        if (__this_01->userState != (UserState *)0x0) {
          UserState::SetMithril(__this_01->userState,__this_01->totalMithril,(void *)0x0);
          UpdateExp(__this_01,method_02);
          bVar8 = IsUnlockEquip(__this_01,method_03);
          __this_01->unlock = bVar8;
          pNVar17 = command;
          if (__this_01->player != (Player *)0x0) {
            pNVar17 = (NetStatisticsUIForBoss *)
                      Player::GetMonsterCash(__this_01->player,(void *)0x0);
            if (__this_01->player != (Player *)0x0) {
              __this_08 = (UIDialog *)Player::GetBounsCash(__this_01->player,(void *)0x0);
              if (__this_01->player != (Player *)0x0) {
                pMVar13 = (MessageBoxUI *)Player::GetPickupCash(__this_01->player,(void *)0x0);
                if (__this_01->player != (Player *)0x0) {
                  iVar11 = Player::GetBossCash(__this_01->player,(void *)0x0);
                  __this_01->curMaxCash =
                       (int)((undefined *)((int)&pNVar17->klass + (int)&__this_08->klass) +
                             (int)pMVar13 + iVar11);
                  pSVar28 = System.Int32::ToString((int)&__this_01->curMaxCash,(void *)0x0);
                  if (pSVar28 != (System_String *)0x0) {
                    iVar11 = System.String::get_Length(pSVar28,(void *)0x0);
                    __this_01->curMarqueeIndex = iVar11;
                    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar15 != (Res2DManager *)0x0) {
                      pMVar13 = pRVar15->vUI;
                    }
                    if (pRVar15 != (Res2DManager *)0x0 && pMVar13 != (MessageBoxUI *)0x0) {
                      iVar11 = extraout_r2_02;
                      if ((uint)pMVar13->m_Id < 0x10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar1._12_4_ = 0;
                        auVar1._0_12_ = extraout_var_01;
                        auVar32 = auVar1 << 0x20;
                        iVar11 = extraout_r2_03;
                      }
                      pNVar17 = *(NetStatisticsUIForBoss **)&pMVar13->m_eventID;
                      pMVar13 = (MessageBoxUI *)(9 - __this_01->curMarqueeIndex);
                      *(NetStatisticsUIForBoss **)(puVar31 + -0x54) = pNVar17;
                      pNVar30 = (NetStatisticsUIForBoss *)0x4;
                      do {
                        pNVar24 = pNVar30;
                        unaff_r10 = (System_String *)&pNVar24[-1].soundFreq;
                        if ((int)unaff_r10 < (int)pMVar13) {
                          __this_08 = __this_01->marqueeNum;
                          pNVar30 = __this_01;
                          if (__this_08 == (UIDialog *)0x0) goto LAB_00247f9a;
                          if ((undefined1 *)__this_08->m_Id <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar11 = extraout_r2_04;
                          }
                          pvVar21 = (&__this_08->klass)[(int)pNVar24];
                          if (pvVar21 != (void *)0x0) {
                            iVar11 = *(int *)((int)pvVar21 + 0x3c);
                          }
                          if (pvVar21 == (void *)0x0 || iVar11 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(puVar31 + -0x40,0x1f);
                          iVar11 = (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                             (*(undefined4 *)(puVar31 + -0x40),0);
                          auVar2._12_4_ = 0;
                          auVar2._0_12_ = extraout_var_02;
                          auVar32 = auVar2 << 0x20;
                          pUVar16 = (UIImage *)0x0;
                          if (iVar11 != 0) {
                            pUVar16 = *(UIImage **)(iVar11 + 0x3c);
                          }
                          if (iVar11 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00247f9a;
                          *(undefined4 *)(puVar31 + -0x70) = 0;
                          UIImage::SetTexture(pUVar16,(UnitUI *)pNVar17,1,0,
                                              *(void **)(puVar31 + -0x70));
                          iVar11 = extraout_r2_05;
                        }
                        else {
                          auVar33._4_12_ = auVar32._4_12_;
                          auVar33._0_4_ = __this_01->curMarqueeIndex;
                          uVar36 = FixedToFP(auVar33._0_8_,0,0,0,0x20);
                          uVar9 = _powf(0x41200000,(int)uVar36);
                          uVar36 = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
                          uVar9 = ___modsi3(__this_01->curMaxCash,(int)uVar36);
                          __this_08 = (UIDialog *)___divsi3(uVar9,(int)uVar36 / 10);
                          pNVar30 = __this_01->marqueeNum;
                          pNVar17 = __this_01;
                          if (pNVar30 == (NetStatisticsUIForBoss *)0x0) goto LAB_00247f9a;
                          if (pNVar30->player <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((&pNVar30->klass)[(int)pNVar24] == (UIMarquee *)0x0)
                          goto LAB_00247f9a;
                          UIMarquee::SetSelection
                                    ((&pNVar30->klass)[(int)pNVar24],(int)__this_08,(void *)0x0);
                          pNVar17 = *(NetStatisticsUIForBoss **)(puVar31 + -0x54);
                          __this_08 = __this_01->marqueeNum;
                          pNVar30 = __this_01;
                          if (__this_08 == (UIDialog *)0x0) goto LAB_00247f9a;
                          if ((undefined1 *)__this_08->m_Id <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((&__this_08->klass)[(int)pNVar24] == (UIMarquee *)0x0)
                          goto LAB_00247f9a;
                          UIMarquee::Stop((&__this_08->klass)[(int)pNVar24],(void *)0x0);
                          __this_08 = __this_01->marqueeNum;
                          if (__this_08 == (UIDialog *)0x0) goto LAB_00247f9a;
                          iVar11 = extraout_r2_06;
                          if ((undefined1 *)__this_08->m_Id <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar11 = extraout_r2_07;
                          }
                          pvVar21 = (&__this_08->klass)[(int)pNVar24];
                          if (pvVar21 != (void *)0x0) {
                            iVar11 = *(int *)((int)pvVar21 + 0x3c);
                          }
                          if (pvVar21 == (void *)0x0 || iVar11 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(puVar31 + -0x40,0x1f);
                          iVar11 = (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                             (*(undefined4 *)(puVar31 + -0x40),0);
                          auVar3._12_4_ = 0;
                          auVar3._0_12_ = extraout_var_03;
                          auVar32 = auVar3 << 0x20;
                          pUVar16 = (UIImage *)0x0;
                          if (iVar11 != 0) {
                            pUVar16 = *(UIImage **)(iVar11 + 0x3c);
                          }
                          if (iVar11 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00247f9a;
                          *(undefined4 *)(puVar31 + -0x70) = 0;
                          UIImage::SetTexture(pUVar16,(UnitUI *)pNVar17,1,10,
                                              *(void **)(puVar31 + -0x70));
                          __this_01->curMarqueeIndex = __this_01->curMarqueeIndex + -1;
                          iVar11 = extraout_r2_08;
                        }
                        pNVar30 = (NetStatisticsUIForBoss *)((int)&pNVar24->klass + 1);
                      } while ((int)((int)&pNVar24[-1].soundFreq + 1) < 9);
                      pNVar30 = __this_01;
                      if (__this_01->continueBtn != (UIClickButton *)0x0) {
                        UIControl::set_Enable((UIControl *)__this_01->continueBtn,true,(void *)0x0);
                        __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                        pMVar13 = (MessageBoxUI *)PTR_DAT_0127e1d0;
                        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        if (__this_06 != (AudioManager *)0x0) goto LAB_00247f84;
                        pNVar24 = (NetStatisticsUIForBoss *)0x0;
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
    __this_01 = pNVar30;
  }
  else {
    if (control != (MessageBoxUI *)__this_01->continueBtn) {
      __this_02 = __this_01->msgUI;
      if (control != __this_02) {
        return;
      }
      pNVar17 = command;
      if (__this_02 != (MessageBoxUI *)0x0) {
        bVar7 = MessageBoxUI::GetEventID(__this_02,(void *)0x0);
        puVar26 = PTR_DAT_0127e7f0;
        iVar11 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar26;
        }
        if (bVar7 != *(byte *)(*(int *)(iVar11 + 0x50) + 9)) {
          return;
        }
        pMVar13 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        __this_08 = (UIDialog *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pNVar17 = command;
        if ((pMVar13 != (MessageBoxUI *)0x0) &&
           (AudioManager::PlaySound
                      ((AudioManager *)pMVar13,
                       (System_String *)**(undefined4 **)(*(int *)__this_08 + 0x50),(void *)0x0),
           pNVar17 = command, __this_01->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(puVar31 + -0x40,0xd);
          (*(code *)**(undefined4 **)(puVar31 + -0x3c))(*(undefined4 *)(puVar31 + -0x40));
          if (command != (NetStatisticsUIForBoss *)0xa) {
            GotoNextLevel(__this_01,method_01);
            return;
          }
          pNVar17 = command;
          if (__this_01->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(puVar31 + -0x40,7);
            (*(code *)**(undefined4 **)(puVar31 + -0x3c))(*(undefined4 *)(puVar31 + -0x40));
            pNVar17 = command;
            if (__this_01->userState != (UserState *)0x0) {
              __this_01->userState->bGotoIAP = true;
              pvVar14 = *(void **)PTR_DAT_0127ccd8;
              pvVar21 = extraout_r3_01;
              if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar14 + 0x60) == 0)) {
                pvVar14 = (void *)func_0x00e97f1c();
                pvVar21 = extraout_r3_02;
              }
              UIConstant::GotoShopAndCustomize(pvVar14,2,4,pvVar21);
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_00247f9a;
    }
    pNVar17 = command;
    if (__this_01->subState == 5) {
LAB_00247c08:
      Exit(__this_01,method_00);
    }
    else if (__this_01->subState == 4) {
      if (__this_01->unlock != false) {
        __this_01->subState = 5;
        SetMonsterCashVisible(__this_01,false,method_04);
        SetPickupCashVisible(__this_01,false,method_08);
        SetBossCashVisible(__this_01,false,method_09);
        pNVar17 = command;
        if (__this_01->bossTitleImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this_01->bossTitleImg,false,(void *)0x0);
          SetBonusVisible(__this_01,false,method_10);
          pNVar17 = command;
          if (__this_01->cashImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this_01->cashImg,false,(void *)0x0);
            pNVar17 = command;
            if (__this_01->rankingTitleImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this_01->rankingTitleImg,false,(void *)0x0);
              pNVar17 = command;
              if (__this_01->monsterTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this_01->monsterTitleImg,false,(void *)0x0);
                pNVar17 = command;
                if (__this_01->pickupTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this_01->pickupTitleImg,false,(void *)0x0);
                  pNVar17 = command;
                  if (__this_01->bonusTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this_01->bonusTitleImg,false,(void *)0x0);
                    pMVar13 = __this_01->rankingImg;
                    pNVar17 = command;
                    if (pMVar13 != (MessageBoxUI *)0x0) {
                      pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                      for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                          __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                        if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((UIControl *)(&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08] ==
                            (UIControl *)0x0) goto LAB_00247f9a;
                        UIControl::set_Visible
                                  ((UIControl *)
                                   (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],false,
                                   (void *)0x0);
                      }
                      pMVar13 = __this_01->cashMarqueeImg;
                      if (pMVar13 != (MessageBoxUI *)0x0) {
                        pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                        for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                            __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                          if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UIControl *)(&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08]
                              == (UIControl *)0x0) goto LAB_00247f9a;
                          UIControl::set_Visible
                                    ((UIControl *)
                                     (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],false,
                                     (void *)0x0);
                        }
                        pMVar13 = __this_01->marqueeNum;
                        if (pMVar13 != (MessageBoxUI *)0x0) {
                          pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                          for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                              __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                            if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if ((UIControl *)
                                (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08] ==
                                (UIControl *)0x0) goto LAB_00247f9a;
                            UIControl::set_Visible
                                      ((UIControl *)
                                       (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],
                                       false,(void *)0x0);
                          }
                          pMVar13 = __this_01->cashMarqueeMaskImg;
                          if (pMVar13 != (MessageBoxUI *)0x0) {
                            pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                            for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                                __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                              if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((UIControl *)
                                  (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08] ==
                                  (UIControl *)0x0) goto LAB_00247f9a;
                              UIControl::set_Visible
                                        ((UIControl *)
                                         (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],
                                         false,(void *)0x0);
                            }
                            pMVar13 = __this_01->playerFlagImg;
                            if (pMVar13 != (MessageBoxUI *)0x0) {
                              pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                              for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                                  __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                                if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if ((UIControl *)
                                    (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08] ==
                                    (UIControl *)0x0) goto LAB_00247f9a;
                                UIControl::set_Visible
                                          ((UIControl *)
                                           (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],
                                           false,(void *)0x0);
                              }
                              *(undefined **)(puVar31 + -0x54) = PTR_DAT_0127c380;
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              __this_03 = __this_01->userState;
                              *(NetStatisticsUIForBoss **)(puVar31 + -0x58) = __this_01;
                              if (__this_03 != (UserState *)0x0) {
                                pNVar30 = (NetStatisticsUIForBoss *)
                                          **(undefined4 **)(**(int **)(puVar31 + -0x54) + 0x50);
                                pNVar17 = UserState::GetArmorListForUnLock(__this_03,(void *)0x0);
                                puVar26 = PTR_DAT_0127f664;
                                if (pNVar17 != (NetStatisticsUIForBoss *)0x0) {
                                  pMVar13 = (MessageBoxUI *)(puVar31 + -0x40);
                                  __this_08 = (UIDialog *)0x0;
                                  while( true ) {
                                    func_0x00e97d5c(pMVar13,0x14,pNVar17);
                                    iVar11 = (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                                       (*(undefined4 *)(puVar31 + -0x40));
                                    pNVar24 = (NetStatisticsUIForBoss *)puVar26;
                                    if (iVar11 <= (int)__this_08) break;
                                    func_0x00e97d5c(pMVar13,0x1f,pNVar17);
                                    __this_04 = (Armor *)(*(code *)**(undefined4 **)
                                                                     (puVar31 + -0x3c))
                                                                   (*(undefined4 *)(puVar31 + -0x40)
                                                                    ,__this_08);
                                    if (__this_04 == (Armor *)0x0) goto LAB_00247f9a;
                                    unaff_r10 = Armor::get_Name(__this_04,(void *)0x0);
                                    if (((*(byte *)(**(int **)(puVar31 + -0x54) + 0xad) & 1) != 0)
                                       && (*(int *)(**(int **)(puVar31 + -0x54) + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pSVar28 = *(System_String **)puVar26;
                                    *(undefined4 *)(puVar31 + -0x70) = 0;
                                    pNVar30 = (NetStatisticsUIForBoss *)
                                              System.String::Concat
                                                        ((void *)0x0,(System_String *)pNVar30,
                                                         unaff_r10,pSVar28,
                                                         *(void **)(puVar31 + -0x70));
                                    __this_08 = (UIDialog *)((int)&__this_08->klass + 1);
                                  }
                                  if ((*(UserState **)(*(int *)(puVar31 + -0x58) + 0x10) !=
                                       (UserState *)0x0) &&
                                     (pMVar13 = UserState::GetWeaponListForUnLock
                                                          (*(UserState **)
                                                            (*(int *)(puVar31 + -0x58) + 0x10),
                                                           (void *)0x0),
                                     pMVar13 != (MessageBoxUI *)0x0)) {
                                    unaff_r10 = (System_String *)(puVar31 + -0x40);
                                    __this_08 = (UIDialog *)0x0;
                                    while( true ) {
                                      func_0x00e97d5c(unaff_r10,0x14,pMVar13);
                                      iVar11 = (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                                         (*(undefined4 *)(puVar31 + -0x40));
                                      if (iVar11 <= (int)__this_08) break;
                                      func_0x00e97d5c(unaff_r10,0x1f,pMVar13);
                                      __this_05 = (Weapon *)
                                                  (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                                            (*(undefined4 *)(puVar31 + -0x40),
                                                             __this_08);
                                      if (__this_05 == (Weapon *)0x0) goto LAB_00247f9a;
                                      pNVar17 = (NetStatisticsUIForBoss *)
                                                Weapon::get_Name(__this_05,(void *)0x0);
                                      if (((*(byte *)(**(int **)(puVar31 + -0x54) + 0xad) & 1) != 0)
                                         && (*(int *)(**(int **)(puVar31 + -0x54) + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar28 = *(System_String **)puVar26;
                                      *(undefined4 *)(puVar31 + -0x70) = 0;
                                      pNVar30 = (NetStatisticsUIForBoss *)
                                                System.String::Concat
                                                          ((void *)0x0,(System_String *)pNVar30,
                                                           (System_String *)pNVar17,pSVar28,
                                                           *(void **)(puVar31 + -0x70));
                                      __this_08 = (UIDialog *)((int)&__this_08->klass + 1);
                                    }
                                    uVar9 = *(undefined4 *)PTR_DAT_0127c63c;
                                    func_0x00e87108(uVar9);
                                    pMVar13 = (MessageBoxUI *)func_0x00e860a0(uVar9,1);
                                    __this_10.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_10.m_Width = (float)extraout_var_04._4_4_;
                                    __this_10.m_Height = (float)extraout_var_04._8_4_;
                                    __this_10.m_XMin = extraout_s0_01;
                                    if (pMVar13 != (MessageBoxUI *)0x0) {
                                      if (pMVar13->m_Id == 0) {
                                        func_0x00e89b48();
                                        __this_10.m_XMin = (float)func_0x00e89944();
                                        __this_10.m_YMin = (float)extraout_var_05._0_4_;
                                        __this_10.m_Width = (float)extraout_var_05._4_4_;
                                        __this_10.m_Height = (float)extraout_var_05._8_4_;
                                      }
                                      *(undefined2 *)&(pMVar13->m_Rect).m_XMin = 10;
                                      if (pNVar30 != (NetStatisticsUIForBoss *)0x0) {
                                        pSVar28 = System.String::Trim((System_String *)pNVar30,
                                                                      pMVar13,(void *)0x0);
                                        pMVar13 = (MessageBoxUI *)PTR_DAT_0127ccd8;
                                        *(System_String **)(puVar31 + -0x54) = pSVar28;
                                        pNVar24 = *(NetStatisticsUIForBoss **)(puVar31 + -0x58);
                                        __this_08 = pNVar24->newsTxt;
                                        iVar11 = *(int *)PTR_DAT_0127ccd8;
                                        if (((*(byte *)(iVar11 + 0xad) & 1) == 0) ||
                                           (*(int *)(iVar11 + 0x60) != 0)) {
                                          pUVar18 = __this_08;
                                        }
                                        else {
                                          __this_10.m_XMin = (float)func_0x00e97f1c();
                                          __this_10.m_YMin = (float)extraout_var_06._0_4_;
                                          __this_10.m_Width = (float)extraout_var_06._4_4_;
                                          __this_10.m_Height = (float)extraout_var_06._8_4_;
                                          pUVar18 = pNVar24->newsTxt;
                                          iVar11 = *(int *)pMVar13;
                                        }
                                        if (pUVar18 != (UIDialog *)0x0) {
                                          iVar11 = *(int *)(iVar11 + 0x50);
                                          pNVar17 = *(NetStatisticsUIForBoss **)(iVar11 + 0x114);
                                          __this_01 = *(NetStatisticsUIForBoss **)(iVar11 + 0x118);
                                          pMVar13 = *(MessageBoxUI **)(iVar11 + 0x11c);
                                          unaff_r10 = *(System_String **)(iVar11 + 0x120);
                                          fVar4 = (pUVar18->m_textShowRect).m_YMin;
                                          fVar5 = (pUVar18->m_textShowRect).m_Width;
                                          fVar6 = (pUVar18->m_textShowRect).m_Height;
                                          *(float *)(puVar31 + -0x50) =
                                               (pUVar18->m_textShowRect).m_XMin;
                                          *(float *)(puVar31 + -0x4c) = fVar4;
                                          *(float *)(puVar31 + -0x48) = fVar5;
                                          *(float *)(puVar31 + -0x44) = fVar6;
                                          UnityEngine.Rect::get_width(__this_10,puVar31 + -0x50);
                                          pNVar30 = __this_01;
                                          if (__this_08 != (UIDialog *)0x0) {
                                            value._8_8_ = extraout_var_07._4_8_;
                                            value.m_YMin = (float)extraout_r0;
                                            value.m_XMin = (float)extraout_r0;
                                            pSVar28 = *(System_String **)PTR_DAT_0127d408;
                                            *(undefined4 *)(puVar31 + -0x60) = 1;
                                            *(undefined4 *)(puVar31 + -100) = extraout_r0;
                                            *(System_String **)(puVar31 + -0x68) = unaff_r10;
                                            *(MessageBoxUI **)(puVar31 + -0x6c) = pMVar13;
                                            *(NetStatisticsUIForBoss **)(puVar31 + -0x70) =
                                                 __this_01;
                                            UIDialog::SetText(__this_08,pSVar28,
                                                              *(System_String **)(puVar31 + -0x54),
                                                              (UnityEngine_Color)value,width,
                                                              (int)pNVar17,
                                                              *(void **)(puVar31 + -0x70));
                                            pUVar18 = pNVar24->newsTxt;
                                            if (pUVar18 != (UIDialog *)0x0) {
                                              pvVar21 = (void *)(pUVar18->m_textShowRect).m_XMin;
                                              pNVar17 = (NetStatisticsUIForBoss *)
                                                        (pUVar18->m_textShowRect).m_Height;
                                              *(NetStatisticsUIForBoss **)(puVar31 + -0x70) =
                                                   pNVar17;
                                              *(undefined4 *)(puVar31 + -0x6c) = 0;
                                              UIControl::set_Rect((UIControl *)pUVar18,value,pvVar21
                                                                 );
                                              if (pNVar24->newsTxt != (UIDialog *)0x0) {
                                                func_0x00e97d5c(puVar31 + -0x40,0xe);
                                                (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                                          (*(undefined4 *)(puVar31 + -0x40));
                                                if (pNVar24->congratulationImg != (UIImage *)0x0) {
                                                  UIControl::set_Visible
                                                            ((UIControl *)pNVar24->congratulationImg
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
        }
        goto LAB_00247f9a;
      }
      goto LAB_00247c08;
    }
LAB_00247f54:
    __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pMVar13 = (MessageBoxUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pNVar24 = (NetStatisticsUIForBoss *)0x0;
    if (__this_06 != (AudioManager *)0x0) {
LAB_00247f84:
      AudioManager::PlaySound
                (__this_06,(System_String *)**(undefined4 **)(*(int *)pMVar13 + 0x50),(void *)0x0);
      return;
    }
  }
  uVar36 = func_0x00e899f0();
  __this_09 = (FrUIText *)((ulonglong)uVar36 >> 0x20);
  pUVar18 = (UIDialog *)uVar36;
  auVar34._12_4_ = 0;
  auVar34._0_12_ = extraout_var_08;
  auVar34 = auVar34 << 0x20;
  *(undefined4 *)(puVar31 + -0x74) = 0x247fa3;
  *(undefined1 **)(puVar31 + -0x78) = puVar31 + -0x20;
  *(UIDialog **)(puVar31 + -0x7c) = __this_08;
  *(MessageBoxUI **)(puVar31 + -0x80) = pMVar13;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x84) = pNVar24;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x88) = __this_01;
  *(System_String **)(puVar31 + -0x8c) = unaff_r10;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x90) = pNVar17;
  puVar25 = (undefined8 *)((uint)(puVar31 + -0xa8) & 0xfffffff0);
  *puVar25 = unaff_d8;
  puVar25[1] = unaff_d9;
  puVar25[2] = unaff_d10;
  method_12 = &pUVar18->m_textShowRect;
  fVar4 = (pUVar18->m_textShowRect).m_YMin;
  fVar5 = (pUVar18->m_textShowRect).m_Width;
  fVar6 = (pUVar18->m_textShowRect).m_Height;
  *(float *)(puVar25 + -2) = method_12->m_XMin;
  *(float *)((int)puVar25 - 0xc) = fVar4;
  *(float *)(puVar25 + -1) = fVar5;
  *(float *)((int)puVar25 - 4) = fVar6;
  pSVar28 = text;
  if (pUVar18->m_text != (FrUIText *)0x0) {
    FrUIText::set_AlignStyle(pUVar18->m_text,*(int *)(puVar31 + -0x60),(void *)0x0);
    pFVar19 = pUVar18->m_text;
    if (pFVar19 != (FrUIText *)0x0) {
      auVar35._4_12_ = auVar34._4_12_;
      auVar35._0_4_ = *(undefined4 *)(puVar31 + -100);
      uVar9 = *(undefined4 *)(puVar31 + -0x68);
      uVar22 = *(undefined4 *)(puVar31 + -0x6c);
      uVar23 = *(undefined4 *)(puVar31 + -0x70);
      *(undefined4 *)(puVar25 + -8) = 0;
      *(undefined4 *)((int)puVar25 - 0x44) = auVar35._0_4_;
      *(undefined4 *)(puVar25 + -10) = uVar23;
      *(undefined4 *)((int)puVar25 - 0x4c) = uVar22;
      *(undefined4 *)(puVar25 + -9) = uVar9;
      color._0_8_ = auVar35._0_8_;
      color._8_8_ = auVar34._8_8_;
      FrUIText::Set(pFVar19,(System_String *)__this_09,text,color,width_00,method_11);
      if (pUVar18->m_text != (FrUIText *)0x0) {
        pSVar28 = (System_String *)0x0;
        __this_11.m_XMin = FrUIText::get_GetTextHeight(pUVar18->m_text,(void *)0x0);
        __this_11.m_YMin = (float)extraout_var_09._0_4_;
        __this_11.m_Width = (float)extraout_var_09._4_4_;
        __this_11.m_Height = (float)extraout_var_09._8_4_;
        UnityEngine.Rect::get_height(__this_11,puVar25 + -2);
        value_00._8_8_ = extraout_var_10._4_8_;
        value_00.m_YMin = extraout_r0_01;
        value_00.m_XMin = extraout_r0_01;
        if (extraout_r0_01 <= extraout_r0_00) {
          pUVar18->m_useScroller = true;
          if (*(int *)(puVar31 + -0x60) == 3) {
            if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(pUVar18->m_text,1,(void *)0x0);
          }
        }
        else {
          pUVar18->m_useScroller = false;
        }
        pFVar19 = pUVar18->m_text;
        if (pFVar19 != (FrUIText *)0x0) {
          pvVar21 = (void *)(pUVar18->m_textShowRect).m_XMin;
          *(float *)(puVar25 + -10) = (pUVar18->m_textShowRect).m_Height;
          *(undefined4 *)((int)puVar25 - 0x4c) = 0;
          FrUIText::set_Rect(pFVar19,value_00,pvVar21);
          if (pUVar18->m_useScroller == false) {
            UnityEngine.Rect::get_height(value_00,method_12);
            pSVar28 = extraout_r0_06;
            if ((pUVar18->m_text == (FrUIText *)0x0) ||
               (pFVar20 = FrUIText::get_Font(pUVar18->m_text,(void *)0x0), pFVar20 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            __this_09 = (FrUIText *)FrFont::get_CellHeight(pFVar20,(void *)0x0);
            if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar18->m_text,(void *)0x0);
            uVar36 = FixedToFP(CONCAT44(__this_09,__this_09),0,0,0,0x20);
            uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_r0_07,extraout_r0_07),2);
            UIDialog::SetScroller
                      (pUVar18,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),
                       extraout_var_15._4_4_,(void *)0x0);
            if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            UIControlVisible::ClearClip((UIControlVisible *)pUVar18->m_text,(void *)0x0);
          }
          else {
            pSVar28 = (System_String *)(puVar25 + -2);
            __this_09 = pUVar18->m_text;
            __this_12.m_XMin = UnityEngine.Rect::get_x(value_00,pSVar28);
            __this_12.m_YMin = (float)extraout_var_11._0_4_;
            __this_12.m_Width = (float)extraout_var_11._4_4_;
            __this_12.m_Height = (float)extraout_var_11._8_4_;
            __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,method_12);
            __this_13.m_YMin = (float)extraout_var_12._0_4_;
            __this_13.m_Width = (float)extraout_var_12._4_4_;
            __this_13.m_Height = (float)extraout_var_12._8_4_;
            __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,method_12);
            __this_14.m_YMin = (float)extraout_var_13._0_4_;
            __this_14.m_Width = (float)extraout_var_13._4_4_;
            __this_14.m_Height = (float)extraout_var_13._8_4_;
            uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2);
            FloatVectorSub(uVar36,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,pSVar28);
            __this_15.m_YMin = (float)extraout_var_14._0_4_;
            __this_15.m_Width = (float)extraout_var_14._4_4_;
            __this_15.m_Height = (float)extraout_var_14._8_4_;
            *(undefined4 *)((int)puVar25 - 0x4c) = 0;
            *(float *)(puVar25 + -10) = extraout_r0_00;
            *(undefined4 *)(puVar25 + -4) = 0;
            *(undefined4 *)((int)puVar25 - 0x1c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(puVar25 + -3) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)((int)puVar25 - 0x14) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UnityEngine.Rect::_ctor(__this_15,left,top,width_01,height,puVar25 + -4);
            if (__this_09 == (FrUIText *)0x0) goto LAB_002481ea;
            pvVar21 = *(void **)(puVar25 + -4);
            *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 0x14);
            *(undefined4 *)((int)puVar25 - 0x4c) = 0;
            FrUIText::set_Rect(__this_09,__this_15,pvVar21);
            UnityEngine.Rect::get_height(__this_15,method_12);
            pSVar28 = extraout_r0_04;
            if ((pUVar18->m_text == (FrUIText *)0x0) ||
               (pFVar20 = FrUIText::get_Font(pUVar18->m_text,(void *)0x0), pFVar20 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            __this_09 = (FrUIText *)FrFont::get_CellHeight(pFVar20,(void *)0x0);
            if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            pSVar28 = (System_String *)0x0;
            FrUIText::get_LineSpacing(pUVar18->m_text,(void *)0x0);
            uVar36 = FixedToFP(CONCAT44(__this_09,__this_09),0,0,0,0x20);
            value_01._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            value_01._8_8_ = FloatVectorAdd(uVar36,CONCAT44(extraout_r0_05,extraout_r0_05),2);
            UIDialog::SetScroller
                      (pUVar18,(float)value_01._0_8_,(float)((ulonglong)value_01._0_8_ >> 0x20),
                       (float)value_01._8_8_,(void *)0x0);
            __this_07 = pUVar18->m_scroller;
            if (__this_07 == (UIScroller *)0x0) goto LAB_002481ea;
            pvVar21 = *(void **)(puVar25 + -2);
            *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 4);
            *(undefined4 *)((int)puVar25 - 0x4c) = 0;
            UIControl::set_Rect((UIControl *)__this_07,value_01,pvVar21);
          }
          if (pUVar18->m_text != (FrUIText *)0x0) {
            FrUIText::get_Rect((FrUIText *)(puVar25 + -6),pUVar18->m_text);
            fVar4 = *(float *)((int)puVar25 - 0x2c);
            fVar5 = *(float *)(puVar25 + -5);
            fVar6 = *(float *)((int)puVar25 - 0x24);
            (pUVar18->m_textPos).m_XMin = (float)((FrUIText *)(puVar25 + -6))->klass;
            (pUVar18->m_textPos).m_YMin = fVar4;
            (pUVar18->m_textPos).m_Width = fVar5;
            (pUVar18->m_textPos).m_Height = fVar6;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar25 - 0x54) = 0x2481ef;
  *(undefined1 **)(puVar25 + -0xb) = puVar31 + -0x78;
  *(FrUIText **)((int)puVar25 - 0x5c) = __this_09;
  *(System_String **)(puVar25 + -0xc) = pSVar28;
  *(UIDialog **)((int)puVar25 - 100) = pUVar18;
  if (cRam0141edac == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar11 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar11;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar11 = *(int *)(iVar11 + 0x50);
  *(undefined1 *)(iVar11 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar11 + 0x2b4) = extraout_r2;
  return;
}
