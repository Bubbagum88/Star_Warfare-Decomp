// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM__Add (NetStatisticsUIForCTFTDM_o* __this, NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x24d35c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM::Add
               (NetStatisticsUIForCTFTDM *__this,
               NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *playerIcon,void *method)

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
  NetStatisticsUIForCTFTDM *pNVar11;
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
  UIPanelX *__this_04;
  UIImage *pUVar23;
  UINumeric *pUVar24;
  undefined *extraout_r1;
  undefined *puVar25;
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
  void *pvVar26;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForCTFTDM *pNVar27;
  NetStatisticsUIForCTFTDM *pNVar28;
  NetStatisticsUIForCTFTDM *pNVar29;
  int iVar30;
  int *piVar31;
  NetStatisticsUIForCTFTDM *pNVar32;
  UserState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  NetStatisticsUIForCTFTDM **ppNVar33;
  NetStatisticsUIForCTFTDM *pNVar34;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar35;
  double dVar36;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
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
  NetStatisticsUIForCTFTDM *pNStack_a8;
  NetStatisticsUIForCTFTDM *pNStack_a4;
  NetStatisticsUIForCTFTDM *pNStack_a0;
  NetStatisticsUIForCTFTDM *pNStack_9c;
  NetStatisticsUIForCTFTDM *pNStack_98;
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
  
  if ((playerIcon != (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::SetParentEx(playerIcon,playerIcon),
     __this->playerScore != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,playerIcon);
    return;
  }
  pNVar11 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  uStack_1c = 0x25138d;
  pNVar27 = (NetStatisticsUIForCTFTDM *)&cRam0141eb5c;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb5c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x253);
    *(undefined4 *)PTR_DAT_0127df5c = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x3df);
    *(undefined4 *)PTR_DAT_0127ee7c = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb5c = '\x01';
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
      pNVar27 = (NetStatisticsUIForCTFTDM *)(pNVar11->m_time).kind;
      d1.kind = SStack_54.kind;
      d1.ticks._ticks = SStack_54.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_5c,(void *)0x0,d1,pNVar11->m_time,(void *)0x0);
      pUStack_44 = pUStack_58;
      pUStack_48 = pUStack_5c;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pNVar27 = pRVar17->vUI;
      }
      __this = (NetStatisticsUIForCTFTDM *)SStack_54.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pNVar27 == (NetStatisticsUIForCTFTDM *)0x0)
      goto LAB_002517d8;
      pvVar26 = extraout_r2_04;
      if (pNVar27->player == (Player *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar26 = extraout_r2_05;
      }
      unaff_r8 = pNVar27->userState;
      if (unaff_r8 != (UserState *)0x0) {
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &pUStack_48;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar26);
        puVar25 = PTR_DAT_0127ee7c;
        iVar7 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar25;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar7 + 0x50),(void *)0x0);
        pUVar24 = pNVar11->m_waitingTimeNum;
        iVar7 = **(int **)(*(int *)puVar25 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this = (NetStatisticsUIForCTFTDM *)0x0;
        pSVar8 = System.Convert::ToString((void *)0x0,iVar7 - unaff_r10,(void *)0x0);
        pNVar27 = (NetStatisticsUIForCTFTDM *)0x0;
        if (pUVar24 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar24,(UnitUI *)unaff_r8,0,pSVar8,(void *)0x0);
        pvVar26 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_48;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar26);
      pNVar27 = (NetStatisticsUIForCTFTDM *)PTR_DAT_0127ee7c;
      iVar7 = *(int *)PTR_DAT_0127ee7c;
      pvVar26 = (void *)(uint)*(byte *)(iVar7 + 0xad);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (pvVar26 = *(void **)(iVar7 + 0x60), pvVar26 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)pNVar27;
        pvVar26 = extraout_r1_01;
      }
      dVar36 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar7 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      __this = __this_09._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar36 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar7 + 0x50),pvVar26);
        pNVar11->isRestartedGame = false;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar26 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar26 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar26 + 0x2c);
      unaff_r8 = (UserState *)0x0;
      do {
        if ((int)*(UserState **)((int)pvVar26 + 0xc) <= (int)unaff_r8) {
          return;
        }
        if (*(UserState **)((int)pvVar26 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pNVar11->stateMgr == (UIStateManager *)0x0) break;
        auVar3 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar12 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pNVar27 = (NetStatisticsUIForCTFTDM *)unaff_r11[-3];
        __this = (NetStatisticsUIForCTFTDM *)unaff_r11[-2];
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
       (pNVar27 = UserState::GetBattleStates(pUVar14,(void *)0x0),
       pNVar27 != (NetStatisticsUIForCTFTDM *)0x0)) {
      if (pNVar27->player < (Player *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (UserState *)
                 func_0x00239d48(pNVar27->navigationBar,*(undefined4 *)PTR_DAT_0127df5c);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
        bVar5 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        pNVar27 = (NetStatisticsUIForCTFTDM *)(uint)bVar5;
        if ((pNVar11->player != (Player *)0x0) &&
           (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
           pPVar16 != (PlayerVSStatistics *)0x0)) {
          __this = (NetStatisticsUIForCTFTDM *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
          if (pNVar27 == (NetStatisticsUIForCTFTDM *)0x1) {
            if (unaff_r8 != (UserState *)0x0) goto LAB_002517bc;
          }
          else if (((pNVar11->player != (Player *)0x0) &&
                   (pPVar16 = Player::get_VSStatistics(pNVar11->player,(void *)0x0),
                   pPVar16 != (PlayerVSStatistics *)0x0)) &&
                  (iVar7 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0),
                  unaff_r8 != (UserState *)0x0)) {
            __this = (NetStatisticsUIForCTFTDM *)((int)&__this->klass + iVar7);
LAB_002517bc:
            TDMState::AddTotalScore((TDMState *)unaff_r8,(int)__this,(void *)0x0);
            pNVar11->subState = 0;
            bVar6 = 2;
LAB_002517ca:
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
        goto LAB_002517ca;
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  pcStack_90 = RestartGame + 1;
  ppNVar33 = &pNStack_98;
  pNVar28 = (NetStatisticsUIForCTFTDM *)&cRam0141eb64;
  pNStack_98 = pNVar27;
  ppiStack_94 = &piStack_20;
  if (cRam0141eb64 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb64 = '\x01';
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
    pNVar28 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pNVar28,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar21 != (NetworkManager *)0x0)
       ) {
      pvVar26 = (void *)0x0;
      pNStack_9c = pNStack_98;
      __this_00 = pNVar21->sendPacketCache;
      pNStack_98 = __this;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar26 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pNVar28,pvVar26);
      pNStack_a0 = pNStack_9c;
      pNStack_9c = pNStack_98;
      pNStack_98 = pNVar11;
      pUStack_ac = unaff_r8;
      pNStack_a8 = (NetStatisticsUIForCTFTDM *)unaff_r10;
      pNStack_a4 = (NetStatisticsUIForCTFTDM *)unaff_r11;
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
      puVar25 = PTR_DAT_0127e81c;
      uStack_b8 = 0;
      uStack_bc = 0;
      pNVar21->packetNum = pNVar21->packetNum + 1;
      iVar30 = pNVar21->byteNum;
      iVar7 = func_0x001a2a3c(pNVar28,*(undefined4 *)puVar25);
      if (iVar7 != 0) {
        uVar12 = func_0x001a2a3c(pNVar28,*(undefined4 *)puVar25);
        func_0x00e97d5c(&uStack_b4,4,uVar12);
        iVar7 = (*(code *)*puStack_b0)(uStack_b4);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar25 = PTR_DAT_0127c1ec;
          pNVar21->byteNum = iVar30 + (uint)*(byte *)(iVar7 + 0x11) + 2;
          iVar7 = *(int *)puVar25;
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
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_05,method_02);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar7 = pNVar21->packetNum;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_06,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar35 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar7 = pNVar21->byteNum;
            __this_07._ticks._4_4_ = 0;
            __this_07._ticks._0_4_ = &uStack_bc;
            System.TimeSpan::get_TotalSeconds(__this_07,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar35 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar35 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_01);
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
                  pvVar26 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar26,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                }
                pNVar21->packetNum = 0;
                pNVar21->byteNum = 0;
                iVar7 = *(int *)puVar25;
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
      puVar25 = extraout_r1;
      pppiStack_fc = &ppiStack_94;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar25 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar7 + 0x38),puVar25);
          cVar1 = bVar5;
          if (!bVar5) {
            cVar1 = *(char *)(iVar7 + 0x40);
          }
          if (bVar5 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
            pvVar26 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar7 + 0x38),method_01);
            pvVar26 = (void *)func_0x001a2a3c(pvVar26,*(undefined4 *)PTR_DAT_0127e81c);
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
              if (pvVar26 == (void *)0x0) {
                uStack_190 = 1;
                func_0x00e899f0();
              }
              uStack_190 = 2;
              func_0x00e97d5c(&uStack_1a4,4,pvVar26);
              uStack_190 = 3;
              iVar7 = (*(code *)*puStack_1a0)(uStack_1a4);
              iVar30 = *(int *)((int)pvVar9 + 0x30);
              if (iVar30 == 0) {
                uStack_190 = 4;
                iVar30 = func_0x00e899f0();
                iVar7 = extraout_r2_00;
              }
              if (iVar7 == 0) {
                uStack_190 = 5;
                iVar30 = func_0x00e899f0();
                iVar7 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar30 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_190 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_190 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,method_00,(void *)0x0);
              iVar30 = *(int *)((int)pvVar9 + 0x30);
              if (iVar30 == 0) {
                uStack_190 = 8;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
                iVar30 = extraout_r2_02;
              }
              uVar35 = CONCAT44(iVar7,iVar10);
              if (iVar10 == 0) {
                uStack_190 = 9;
                uVar35 = func_0x00e899f0();
                iVar30 = extraout_r2_03;
              }
              pvVar9 = (void *)((ulonglong)uVar35 >> 0x20);
              uStack_190 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar35,pvVar9,0,*(int *)((int)pvVar9 + 0xc),0,
                         __this_01,*(void **)(iVar30 + 0xc),(void *)0x0);
              uStack_190 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar26,(void *)0x0);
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
  pNVar27 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  pNStack_9c = (NetStatisticsUIForCTFTDM *)(Exit + 1);
  pNStack_a0 = (NetStatisticsUIForCTFTDM *)&ppiStack_94;
  pNStack_a8 = pNVar28;
  pNStack_a4 = __this;
  if (cRam0141eb60 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pNVar28 = pNStack_a8;
  pNVar29 = pNStack_a4;
  pNVar32 = pNStack_a0;
  pNVar34 = pNStack_9c;
  do {
    ppNVar33[-1] = pNVar34;
    ppNVar33[-2] = pNVar32;
    ppNVar33[-3] = pNVar11;
    ppNVar33[-4] = pNVar29;
    ppNVar33[-5] = pNVar28;
    pNVar11 = (NetStatisticsUIForCTFTDM *)&cRam0141eb68;
    if (cRam0141eb68 == '\0') {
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
      cRam0141eb68 = '\x01';
    }
    puVar25 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pNVar28 = pNVar27;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar21 == (NetworkManager *)0x0) {
        if (pNVar27->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
LAB_00251ad2:
          ppuVar22 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar22,(void *)0x0);
          return;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pNVar11 = (NetStatisticsUIForCTFTDM *)(uint)bVar5;
        if (pNVar27->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
          if (pNVar11 != (NetStatisticsUIForCTFTDM *)0x1) goto LAB_00251ad2;
          pNVar28 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pNVar28,(void *)0x0);
          iVar7 = *(int *)puVar25;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar21 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar21,pNVar28,(void *)0x0);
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
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    pNVar27 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
    ppNVar33[-8] = (NetStatisticsUIForCTFTDM *)(HandleEvent + 1);
    ppNVar33[-9] = (NetStatisticsUIForCTFTDM *)(ppNVar33 + -2);
    ppNVar33[-10] = (NetStatisticsUIForCTFTDM *)puVar25;
    ppNVar33[-0xb] = pNVar11;
    ppNVar33[-0xc] = pNVar28;
    ppNVar33[-0xd] = (NetStatisticsUIForCTFTDM *)unaff_r8;
    pvVar26 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb6c = '\x01';
      pvVar26 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pNVar27,(UIControl *)control,command,wparam,lparam,pvVar26);
    if (control == (NavigationBarUI *)pNVar27->continueBtn) {
LAB_00251b7c:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar31 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        __this_04 = (UIPanelX *)func_0x00e899f0();
        ppNVar33[-0x10] =
             (NetStatisticsUIForCTFTDM *)(NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor + 1);
        ppNVar33[-0x11] = (NetStatisticsUIForCTFTDM *)(ppNVar33 + -9);
        ppNVar33[-0x12] = (NetStatisticsUIForCTFTDM *)piVar31;
        ppNVar33[-0x13] = (NetStatisticsUIForCTFTDM *)0x0;
        ppNVar33[-0x14] = (NetStatisticsUIForCTFTDM *)&cRam0141eb6c;
        if (cRam0141eb74 == '\0') {
          uVar12 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
          uVar12 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
          cRam0141eb74 = '\x01';
        }
        UIPanelX::_ctor(__this_04,(void *)0x0);
        puVar25 = PTR_DAT_0127d3a0;
        pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar23,(void *)0x0);
        __this_04[1].klass = pUVar23;
        pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar25);
        UIImage::_ctor(pUVar23,(void *)0x0);
        __this_04[1].m_Rect.m_Width = (float)pUVar23;
        pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar25);
        UIImage::_ctor(pUVar23,(void *)0x0);
        __this_04[1].monitor = pUVar23;
        puVar25 = PTR_DAT_0127d3ac;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Parent = pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar25);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Id = (int)pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar25);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Rect.m_XMin = (float)pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar25);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Rect.m_YMin = (float)pUVar24;
        pUVar24 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar25);
        UINumeric::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Rect.m_Height = (float)pUVar24;
        return;
      }
    }
    else {
      if (control != pNVar27->navigationBar) {
        return;
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar31 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00251b7c;
      }
    }
    AudioManager::PlaySound
              (__this_03,(System_String *)**(undefined4 **)(*piVar31 + 0x50),(void *)0x0);
    unaff_r8 = (UserState *)ppNVar33[-0xd];
    pNVar28 = ppNVar33[-0xc];
    pNVar29 = ppNVar33[-0xb];
    pNVar11 = ppNVar33[-10];
    pNVar32 = ppNVar33[-9];
    pNVar34 = ppNVar33[-8];
    ppNVar33 = ppNVar33 + -7;
  } while( true );
}
