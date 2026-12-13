// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForVIP__Add (NetStatisticsUIForVIP_o* __this, NetStatisticsUIForVIP_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x25b4d8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::Add
               (NetStatisticsUIForVIP *__this,NetStatisticsUIForVIP_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  SendPacketCache *__this_00;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar8;
  void *pvVar9;
  int iVar10;
  void *method_00;
  System_AsyncCallback *__this_01;
  NetStatisticsUIForVIP *pNVar11;
  undefined4 uVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  GameWorld *pGVar15;
  PlayerVSStatistics *pPVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_02;
  UserState *extraout_r0_03;
  UIStateManager *pUVar18;
  UIManager *__this_02;
  LocalPlayer *pLVar19;
  Lobby *pLVar20;
  NetworkManager *pNVar21;
  undefined **ppuVar22;
  AudioManager *__this_03;
  Timer *__this_04;
  undefined *extraout_r1;
  undefined *puVar23;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r1_01;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar24;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForVIP *pNVar25;
  UINumeric *__this_05;
  NetStatisticsUIForVIP *pNVar26;
  NetStatisticsUIForVIP *pNVar27;
  int iVar28;
  int *piVar29;
  NetStatisticsUIForVIP *pNVar30;
  UserState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  NetStatisticsUIForVIP **ppNVar31;
  NetStatisticsUIForVIP *pNVar32;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar33;
  double dVar34;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  undefined1 auStackY_250 [128];
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int ****ppppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_fc;
  undefined4 uStack_f8;
  System_DateTime SStack_e0;
  float fStack_d4;
  System_TimeSpan SStack_d0;
  System_DateTime SStack_c8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  UserState *pUStack_ac;
  NetStatisticsUIForVIP *pNStack_a8;
  NetStatisticsUIForVIP *pNStack_a4;
  NetStatisticsUIForVIP *pNStack_a0;
  NetStatisticsUIForVIP *pNStack_9c;
  NetStatisticsUIForVIP *pNStack_98;
  int **ppiStack_94;
  code *pcStack_90;
  UIClickButton *pUStack_5c;
  UIClickButton *pUStack_58;
  System_DateTime SStack_54;
  UIClickButton *pUStack_48;
  UIClickButton *pUStack_44;
  UIImage *pUStack_40;
  UIImage *pUStack_3c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((playerIcon != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(playerIcon,playerIcon),
     __this->playerScore != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,playerIcon);
    return;
  }
  pNVar11 = (NetStatisticsUIForVIP *)func_0x00e899f0();
  uStack_1c = 0x25f509;
  pNVar25 = (NetStatisticsUIForVIP *)&cRam0141ec1c;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ec1c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141ec1c = '\x01';
  }
  pUStack_44 = (UIClickButton *)0x0;
  pUStack_48 = (UIClickButton *)0x0;
  bVar6 = pNVar11->state;
  if (bVar6 == 2) {
    if (pNVar11->isRestartedGame != false) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (UserState *)0x0;
      System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
      pNVar25 = (NetStatisticsUIForVIP *)(pNVar11->m_time).kind;
      d1.kind = SStack_54.kind;
      d1.ticks._ticks = SStack_54.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_5c,(void *)0x0,d1,pNVar11->m_time,(void *)0x0);
      pUStack_44 = pUStack_58;
      pUStack_48 = pUStack_5c;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pNVar25 = pRVar17->vUI;
      }
      __this = (NetStatisticsUIForVIP *)SStack_54.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pNVar25 == (NetStatisticsUIForVIP *)0x0)
      goto LAB_0025f954;
      pvVar24 = extraout_r2_04;
      if (pNVar25->player == (Player *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar24 = extraout_r2_05;
      }
      unaff_r8 = pNVar25->userState;
      if (unaff_r8 != (UserState *)0x0) {
        __this_09._ticks._4_4_ = 0;
        __this_09._ticks._0_4_ = &pUStack_48;
        System.TimeSpan::get_TotalSeconds(__this_09,pvVar24);
        puVar23 = PTR_DAT_0127ee8c;
        iVar7 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar23;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar7 + 0x50),(void *)0x0);
        __this_05 = pNVar11->m_waitingTimeNum;
        iVar7 = **(int **)(*(int *)puVar23 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this = (NetStatisticsUIForVIP *)0x0;
        pSVar8 = System.Convert::ToString((void *)0x0,iVar7 - unaff_r10,(void *)0x0);
        pNVar25 = (NetStatisticsUIForVIP *)0x0;
        if (__this_05 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(__this_05,(UnitUI *)unaff_r8,0,pSVar8,(void *)0x0);
        pvVar24 = extraout_r2_06;
      }
      __this_10._ticks._4_4_ = 0;
      __this_10._ticks._0_4_ = &pUStack_48;
      System.TimeSpan::get_TotalSeconds(__this_10,pvVar24);
      pNVar25 = (NetStatisticsUIForVIP *)PTR_DAT_0127ee8c;
      iVar7 = *(int *)PTR_DAT_0127ee8c;
      pvVar24 = (void *)(uint)*(byte *)(iVar7 + 0xad);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (pvVar24 = *(void **)(iVar7 + 0x60), pvVar24 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pNVar25;
        pvVar24 = extraout_r1_01;
      }
      dVar34 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar7 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      __this = __this_10._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar34 <= (double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar7 + 0x50),pvVar24);
        pNVar11->isRestartedGame = false;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar24 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar24 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar24 + 0x2c);
      unaff_r8 = (UserState *)0x0;
      do {
        if ((int)*(UserState **)((int)pvVar24 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(UserState **)((int)pvVar24 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pNVar11->stateMgr == (UIStateManager *)0x0) break;
        auVar3 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar12 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pNVar25 = (NetStatisticsUIForVIP *)unaff_r11[-3];
        __this = (NetStatisticsUIForVIP *)unaff_r11[-2];
        auVar2 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pNVar11->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          pUVar18 = pNVar11->stateMgr;
          __this_02 = (UIManager *)0x0;
          if (pUVar18 != (UIStateManager *)0x0) {
            __this_02 = pUVar18->m_UIManager;
          }
          if (pUVar18 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar12;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = (UserState *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (bVar6 == 1) {
    func_0x00e97d5c(&pUStack_40,10,pNVar11);
    (*pUStack_3c->klass)(pUStack_40);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar13 != (GameApp *)0x0) &&
        (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0)) &&
       (pNVar25 = UserState::GetBattleStates(pUVar14,(void *)0x0),
       pNVar25 != (NetStatisticsUIForVIP *)0x0)) {
      if (pNVar25->player < (Player *)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (UserState *)
                 func_0x00239d48(pNVar25->statisticsBGImg,*(undefined4 *)PTR_DAT_0127df94);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
        bVar5 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        pNVar25 = (NetStatisticsUIForVIP *)(uint)bVar5;
        if ((pNVar11->player != (Player *)0x0) &&
           (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
           pPVar16 != (PlayerVSStatistics *)0x0)) {
          __this = (NetStatisticsUIForVIP *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
          if (pNVar25 == (NetStatisticsUIForVIP *)0x1) {
            if (unaff_r8 != (UserState *)0x0) goto LAB_0025f938;
          }
          else if (((pNVar11->player != (Player *)0x0) &&
                   (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
                   pPVar16 != (PlayerVSStatistics *)0x0)) &&
                  (iVar7 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0),
                  unaff_r8 != (UserState *)0x0)) {
            __this = (NetStatisticsUIForVIP *)((int)&__this->klass + iVar7);
LAB_0025f938:
            VIPState::AddTotalScore((VIPState *)unaff_r8,(int)__this,(void *)0x0);
            pNVar11->subState = 0;
            bVar6 = 2;
LAB_0025f946:
            pNVar11->state = bVar6;
            return;
          }
        }
      }
    }
  }
  else {
    if (bVar6 != 0) {
      return;
    }
    pNVar11->isRestartedGame = true;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
      pLVar19 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
      pNVar11->player = (Player *)pLVar19;
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
        pNVar11->userState = pUVar14;
        bVar6 = 1;
        goto LAB_0025f946;
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  pcStack_90 = RestartGame + 1;
  ppNVar31 = &pNStack_98;
  pNVar26 = (NetStatisticsUIForVIP *)&cRam0141ec24;
  pNStack_98 = pNVar25;
  ppiStack_94 = &piStack_20;
  if (cRam0141ec24 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar20 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar20,(void *)0x0);
    if (!bVar5) {
      return;
    }
    pNVar26 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pNVar26,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar21 != (NetworkManager *)0x0)
       ) {
      pvVar24 = (void *)0x0;
      pNStack_9c = pNStack_98;
      __this_00 = pNVar21->sendPacketCache;
      pNStack_98 = __this;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar24 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pNVar26,pvVar24);
      pNStack_a0 = pNStack_9c;
      pNStack_9c = pNStack_98;
      pNStack_98 = pNVar11;
      pUStack_ac = unaff_r8;
      pNStack_a8 = (NetStatisticsUIForVIP *)unaff_r10;
      pNStack_a4 = (NetStatisticsUIForVIP *)unaff_r11;
      if (cRam0141dd30 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        uVar12 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
        uVar12 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
        uVar12 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar12;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar12;
      }
      puVar23 = PTR_DAT_0127e81c;
      uStack_b8 = 0;
      uStack_bc = 0;
      pNVar21->packetNum = pNVar21->packetNum + 1;
      iVar28 = pNVar21->byteNum;
      iVar7 = func_0x001a2a3c(pNVar26,*(undefined4 *)puVar23);
      if (iVar7 != 0) {
        uVar12 = func_0x001a2a3c(pNVar26,*(undefined4 *)puVar23);
        func_0x00e97d5c(&uStack_b4,4,uVar12);
        iVar7 = (*(code *)*puStack_b0)(uStack_b4);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar23 = PTR_DAT_0127c1ec;
          pNVar21->byteNum = iVar28 + (uint)*(byte *)(iVar7 + 0x11) + 2;
          iVar7 = *(int *)puVar23;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_c8,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_c8.kind;
          d1_00.ticks._ticks = SStack_c8.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_d0,(void *)0x0,d1_00,pNVar21->lastTime,(void *)0x0);
          uStack_b8 = SStack_d0._ticks._4_4_;
          uStack_bc = (undefined4)SStack_d0._ticks;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_06,method_02);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar7 = pNVar21->packetNum;
          __this_07._ticks._4_4_ = 0;
          __this_07._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_07,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar33 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar7 = pNVar21->byteNum;
            __this_08._ticks._4_4_ = 0;
            __this_08._ticks._0_4_ = &uStack_bc;
            System.TimeSpan::get_TotalSeconds(__this_08,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar33 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_01);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_d4 = pGVar13->AverageSendPacket;
                  pvVar24 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar24,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                }
                pNVar21->packetNum = 0;
                pNVar21->byteNum = 0;
                iVar7 = *(int *)puVar23;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_e0,(void *)0x0,(void *)0x0);
                (pNVar21->lastTime).kind = SStack_e0.kind;
                (pNVar21->lastTime).ticks._ticks = SStack_e0.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar7 = -(int)extraout_r1;
      uStack_f8 = 0x1a2943;
      puVar23 = extraout_r1;
      pppiStack_fc = &ppiStack_94;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar23 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar7 + 0x38),puVar23);
          cVar1 = bVar5;
          if (!bVar5) {
            cVar1 = *(char *)(iVar7 + 0x40);
          }
          if (bVar5 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
            pvVar24 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar7 + 0x38),method_01);
            pvVar24 = (void *)func_0x001a2a3c(pvVar24,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar9 = *(void **)(iVar7 + 0x18);
            if (pvVar9 != (void *)0x0) {
              ppppiStack_174 = &pppiStack_fc;
              puStack_16c = auStackY_250 + 0x80;
              puStack_17c = PTR____gxx_personality_sj0_0127c070;
              puStack_178 = &UNK_0125aa84;
              puStack_170 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_194);
              if (cVar1 == '\0') {
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar24 == (void *)0x0) {
                uStack_190 = 1;
                func_0x00e899f0();
              }
              uStack_190 = 2;
              func_0x00e97d5c(&uStack_1a4,4,pvVar24);
              uStack_190 = 3;
              iVar7 = (*(code *)*puStack_1a0)(uStack_1a4);
              iVar28 = *(int *)((int)pvVar9 + 0x30);
              if (iVar28 == 0) {
                uStack_190 = 4;
                iVar28 = func_0x00e899f0();
                iVar7 = extraout_r2_00;
              }
              if (iVar7 == 0) {
                uStack_190 = 5;
                iVar28 = func_0x00e899f0();
                iVar7 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar28 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_190 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_190 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,method_00,(void *)0x0);
              iVar28 = *(int *)((int)pvVar9 + 0x30);
              if (iVar28 == 0) {
                uStack_190 = 8;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
                iVar28 = extraout_r2_02;
              }
              uVar33 = CONCAT44(iVar7,iVar10);
              if (iVar10 == 0) {
                uStack_190 = 9;
                uVar33 = func_0x00e899f0();
                iVar28 = extraout_r2_03;
              }
              pvVar9 = (void *)((ulonglong)uVar33 >> 0x20);
              uStack_190 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar33,pvVar9,0,*(int *)((int)pvVar9 + 0xc),0,
                         __this_01,*(void **)(iVar28 + 0xc),(void *)0x0);
              uStack_190 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar24,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_194);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pNVar25 = (NetStatisticsUIForVIP *)func_0x00e899f0();
  pNStack_9c = (NetStatisticsUIForVIP *)(Exit + 1);
  pNStack_a0 = (NetStatisticsUIForVIP *)&ppiStack_94;
  pNStack_a8 = pNVar26;
  pNStack_a4 = __this;
  if (cRam0141ec20 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pNVar26 = pNStack_a8;
  pNVar27 = pNStack_a4;
  pNVar30 = pNStack_a0;
  pNVar32 = pNStack_9c;
  do {
    ppNVar31[-1] = pNVar32;
    ppNVar31[-2] = pNVar30;
    ppNVar31[-3] = pNVar11;
    ppNVar31[-4] = pNVar27;
    ppNVar31[-5] = pNVar26;
    pNVar11 = (NetStatisticsUIForVIP *)&cRam0141ec28;
    if (cRam0141ec28 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar12;
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
      uVar12 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar12;
      cRam0141ec28 = '\x01';
    }
    puVar23 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pNVar26 = pNVar25;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar21 == (NetworkManager *)0x0) {
        if (pNVar25->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar31 + -7,7);
          (*ppNVar31[-6]->klass)(ppNVar31[-7]);
LAB_0025fc4e:
          ppuVar22 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar22,(void *)0x0);
          return;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pNVar11 = (NetStatisticsUIForVIP *)(uint)bVar5;
        if (pNVar25->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar31 + -7,7);
          (*ppNVar31[-6]->klass)(ppNVar31[-7]);
          if (pNVar11 != (NetStatisticsUIForVIP *)0x1) goto LAB_0025fc4e;
          pNVar26 = (NetStatisticsUIForVIP *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pNVar26,(void *)0x0);
          iVar7 = *(int *)puVar23;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar21 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar21,pNVar26,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar20 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar20,false,(void *)0x0);
                pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar20 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar20,-1,(void *)0x0);
                  ppuVar22 = &PTR_DAT_0127ea10;
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    pNVar25 = (NetStatisticsUIForVIP *)func_0x00e899f0();
    ppNVar31[-8] = (NetStatisticsUIForVIP *)(HandleEvent + 1);
    ppNVar31[-9] = (NetStatisticsUIForVIP *)(ppNVar31 + -2);
    ppNVar31[-10] = (NetStatisticsUIForVIP *)puVar23;
    ppNVar31[-0xb] = pNVar11;
    ppNVar31[-0xc] = pNVar26;
    ppNVar31[-0xd] = (NetStatisticsUIForVIP *)unaff_r8;
    pvVar24 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141ec2c = '\x01';
      pvVar24 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pNVar25,(UIControl *)control,command,wparam,lparam,pvVar24);
    if (control == (NavigationBarUI *)pNVar25->continueBtn) {
LAB_0025fcf8:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        iVar7 = func_0x00e899f0();
        ppNVar31[-0x10] = (NetStatisticsUIForVIP *)(PopupScript::_ctor + 1);
        ppNVar31[-0x11] = (NetStatisticsUIForVIP *)(ppNVar31 + -9);
        ppNVar31[-0x12] = (NetStatisticsUIForVIP *)0x0;
        ppNVar31[-0x13] = (NetStatisticsUIForVIP *)&cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar12 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
          cRam0141ec34 = '\x01';
        }
        __this_04 = (Timer *)func_0x00e919f4(uVar12);
        Timer::_ctor(__this_04,(void *)0x0);
        *(Timer **)(iVar7 + 0x18) = __this_04;
        ppNVar31[-0x10] = ppNVar31[-0x10];
        ppNVar31[-0x11] = ppNVar31[-0x11];
        ppNVar31[-0x12] = ppNVar31[-0x12];
        ppNVar31[-0x13] = ppNVar31[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar7);
        return;
      }
    }
    else {
      if (control != pNVar25->navigationBar) {
        return;
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar29 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_03,(System_String *)**(undefined4 **)(*piVar29 + 0x50),(void *)0x0);
    unaff_r8 = (UserState *)ppNVar31[-0xd];
    pNVar26 = ppNVar31[-0xc];
    pNVar27 = ppNVar31[-0xb];
    pNVar11 = ppNVar31[-10];
    pNVar30 = ppNVar31[-9];
    pNVar32 = ppNVar31[-8];
    ppNVar31 = ppNVar31 + -7;
  } while( true );
}
