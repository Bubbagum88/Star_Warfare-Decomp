// NetStatisticsUIForCTFTDM - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForCTFTDM__Update (NetStatisticsUIForCTFTDM_o* __this, const MethodInfo* method);
// RVA 0x24d38c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForCTFTDM::Update(NetStatisticsUIForCTFTDM *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  undefined1 uVar5;
  bool bVar6;
  byte bVar7;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  SendPacketCache *__this_00;
  int iVar8;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  System_String *pSVar9;
  void *pvVar10;
  int iVar11;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  GameWorld *pGVar15;
  PlayerVSStatistics *pPVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_04;
  UserState *extraout_r0_05;
  UIStateManager *pUVar18;
  UIManager *__this_02;
  LocalPlayer *pLVar19;
  Lobby *pLVar20;
  NetworkManager *pNVar21;
  NetStatisticsUIForCTFTDM *pNVar22;
  undefined **ppuVar23;
  AudioManager *__this_03;
  UIPanelX *__this_04;
  UIImage *pUVar24;
  UINumeric *pUVar25;
  undefined *extraout_r1;
  undefined *puVar26;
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
  void *pvVar27;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForCTFTDM *pNVar28;
  NetStatisticsUIForCTFTDM *pNVar29;
  NetStatisticsUIForCTFTDM *unaff_r5;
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
  undefined1 auStackY_230 [128];
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int ***pppiStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int **ppiStack_e4;
  undefined4 uStack_e0;
  System_DateTime SStack_c8;
  float fStack_bc;
  System_TimeSpan SStack_b8;
  System_DateTime SStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  UserState *pUStack_94;
  NetStatisticsUIForCTFTDM *pNStack_90;
  NetStatisticsUIForCTFTDM *pNStack_8c;
  NetStatisticsUIForCTFTDM *pNStack_88;
  NetStatisticsUIForCTFTDM *pNStack_84;
  NetStatisticsUIForCTFTDM *pNStack_80;
  int *piStack_7c;
  code *pcStack_78;
  UIClickButton *pUStack_44;
  UIClickButton *pUStack_40;
  System_DateTime SStack_3c;
  UIClickButton *pUStack_30;
  UIClickButton *pUStack_2c;
  UIImage *pUStack_28;
  UIImage *pUStack_24;
  
  pNVar28 = (NetStatisticsUIForCTFTDM *)&cRam0141eb5c;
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
  pUStack_2c = (UIClickButton *)0x0;
  pUStack_30 = (UIClickButton *)0x0;
  bVar7 = __this->state;
  if (bVar7 == 2) {
    if (__this->isRestartedGame != false) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (UserState *)0x0;
      System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
      pNVar28 = (NetStatisticsUIForCTFTDM *)(__this->m_time).kind;
      d1.kind = SStack_3c.kind;
      d1.ticks._ticks = SStack_3c.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_44,(void *)0x0,d1,__this->m_time,(void *)0x0);
      pUStack_2c = pUStack_40;
      pUStack_30 = pUStack_44;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pNVar28 = pRVar17->vUI;
      }
      unaff_r5 = (NetStatisticsUIForCTFTDM *)SStack_3c.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pNVar28 == (NetStatisticsUIForCTFTDM *)0x0)
      goto LAB_002517d8;
      pvVar27 = extraout_r2_04;
      if (pNVar28->player == (Player *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar27 = extraout_r2_05;
      }
      unaff_r8 = pNVar28->userState;
      if (unaff_r8 != (UserState *)0x0) {
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &pUStack_30;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar27);
        puVar26 = PTR_DAT_0127ee7c;
        iVar8 = *(int *)PTR_DAT_0127ee7c;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar26;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_04),
                               **(int **)(iVar8 + 0x50),(void *)0x0);
        pUVar25 = __this->m_waitingTimeNum;
        iVar8 = **(int **)(*(int *)puVar26 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = (NetStatisticsUIForCTFTDM *)0x0;
        pSVar9 = System.Convert::ToString((void *)0x0,iVar8 - unaff_r10,(void *)0x0);
        pNVar28 = (NetStatisticsUIForCTFTDM *)0x0;
        if (pUVar25 == (UINumeric *)0x0) goto LAB_002517d8;
        UINumeric::SetNumeric(pUVar25,(UnitUI *)unaff_r8,0,pSVar9,(void *)0x0);
        pvVar27 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_30;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar27);
      pNVar28 = (NetStatisticsUIForCTFTDM *)PTR_DAT_0127ee7c;
      iVar8 = *(int *)PTR_DAT_0127ee7c;
      pvVar27 = (void *)(uint)*(byte *)(iVar8 + 0xad);
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
         (pvVar27 = *(void **)(iVar8 + 0x60), pvVar27 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)pNVar28;
        pvVar27 = extraout_r1_01;
      }
      dVar36 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFTDM **)(iVar8 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      unaff_r5 = __this_09._ticks._4_4_;
      unaff_r8 = extraout_r0_05;
      if (dVar36 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_05)) {
        RestartGame(*(NetStatisticsUIForCTFTDM **)(iVar8 + 0x50),pvVar27);
        __this->isRestartedGame = false;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar27 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar27 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar27 + 0x2c);
      unaff_r8 = (UserState *)0x0;
      do {
        if ((int)*(UserState **)((int)pvVar27 + 0xc) <= (int)unaff_r8) {
          return false;
        }
        if (*(UserState **)((int)pvVar27 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this->stateMgr == (UIStateManager *)0x0) break;
        auVar3 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar12 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pNVar28 = (NetStatisticsUIForCTFTDM *)unaff_r11[-3];
        unaff_r5 = (NetStatisticsUIForCTFTDM *)unaff_r11[-2];
        auVar2 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar6) {
          pUVar18 = __this->stateMgr;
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
  else if (bVar7 == 1) {
    func_0x00e97d5c(&pUStack_28,10,__this);
    (*pUStack_24->klass)(pUStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar13 != (GameApp *)0x0) &&
        (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 != (UserState *)0x0)) &&
       (pNVar28 = UserState::GetBattleStates(pUVar14,(void *)0x0),
       pNVar28 != (NetStatisticsUIForCTFTDM *)0x0)) {
      if (pNVar28->player < (Player *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (UserState *)
                 func_0x00239d48(pNVar28->navigationBar,*(undefined4 *)PTR_DAT_0127df5c);
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar13 != (GameApp *)0x0) &&
         (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
        bVar6 = GameWorld::get_Exit(pGVar15,(void *)0x0);
        pNVar28 = (NetStatisticsUIForCTFTDM *)(uint)bVar6;
        if ((__this->player != (Player *)0x0) &&
           (pPVar16 = Player::get_VSStatistics(__this->player,(void *)0x0),
           pPVar16 != (PlayerVSStatistics *)0x0)) {
          unaff_r5 = (NetStatisticsUIForCTFTDM *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
          if (pNVar28 == (NetStatisticsUIForCTFTDM *)0x1) {
            if (unaff_r8 != (UserState *)0x0) goto LAB_002517bc;
          }
          else if (((__this->player != (Player *)0x0) &&
                   (pPVar16 = Player::get_VSStatistics(__this->player,(void *)0x0),
                   pPVar16 != (PlayerVSStatistics *)0x0)) &&
                  (iVar8 = PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0),
                  unaff_r8 != (UserState *)0x0)) {
            unaff_r5 = (NetStatisticsUIForCTFTDM *)((int)&unaff_r5->klass + iVar8);
LAB_002517bc:
            TDMState::AddTotalScore((TDMState *)unaff_r8,(int)unaff_r5,(void *)0x0);
            __this->subState = 0;
            bVar7 = 2;
LAB_002517ca:
            __this->state = bVar7;
            return false;
          }
        }
      }
    }
  }
  else {
    if (bVar7 != 0) {
      return false;
    }
    __this->isRestartedGame = true;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
      pLVar19 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
      __this->player = (Player *)pLVar19;
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
        __this->userState = pUVar14;
        bVar7 = 1;
        goto LAB_002517ca;
      }
    }
  }
LAB_002517d8:
  func_0x00e899f0();
  pcStack_78 = RestartGame + 1;
  ppNVar33 = &pNStack_80;
  pNVar29 = (NetStatisticsUIForCTFTDM *)&cRam0141eb64;
  pNStack_80 = pNVar28;
  piStack_7c = (int *)((int)register0x00000054 + -8);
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
    bVar6 = Lobby::get_IsMasterPlayer(pLVar20,(void *)0x0);
    if (!bVar6) {
      return false;
    }
    pNVar29 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pNVar29,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar21 != (NetworkManager *)0x0)
       ) {
      pvVar27 = (void *)0x0;
      pNStack_84 = pNStack_80;
      __this_00 = pNVar21->sendPacketCache;
      pNStack_80 = unaff_r5;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar27 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pNVar29,pvVar27);
      pNStack_88 = pNStack_84;
      pNStack_84 = pNStack_80;
      pNStack_80 = __this;
      pUStack_94 = unaff_r8;
      pNStack_90 = (NetStatisticsUIForCTFTDM *)unaff_r10;
      pNStack_8c = (NetStatisticsUIForCTFTDM *)unaff_r11;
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
      puVar26 = PTR_DAT_0127e81c;
      uStack_a0 = 0;
      uStack_a4 = 0;
      pNVar21->packetNum = pNVar21->packetNum + 1;
      iVar30 = pNVar21->byteNum;
      iVar8 = func_0x001a2a3c(pNVar29,*(undefined4 *)puVar26);
      if (iVar8 != 0) {
        uVar12 = func_0x001a2a3c(pNVar29,*(undefined4 *)puVar26);
        func_0x00e97d5c(&uStack_9c,4,uVar12);
        iVar8 = (*(code *)*puStack_98)(uStack_9c);
        if (iVar8 != 0) {
          if (*(uint *)(iVar8 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar26 = PTR_DAT_0127c1ec;
          pNVar21->byteNum = iVar30 + (uint)*(byte *)(iVar8 + 0x11) + 2;
          iVar8 = *(int *)puVar26;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_b0,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_b0.kind;
          d1_00.ticks._ticks = SStack_b0.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_b8,(void *)0x0,d1_00,pNVar21->lastTime,(void *)0x0);
          uStack_a0 = SStack_b8._ticks._4_4_;
          uStack_a4 = (undefined4)SStack_b8._ticks;
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_05,method_02);
          puVar4 = PTR_DAT_0127cb14;
          iVar8 = extraout_r0_01;
          if ((float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_01) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar8,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar8 = pNVar21->packetNum;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_06,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar35 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar35 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar8 = pNVar21->byteNum;
            __this_07._ticks._4_4_ = 0;
            __this_07._ticks._0_4_ = &uStack_a4;
            System.TimeSpan::get_TotalSeconds(__this_07,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar35 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar35 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_bc = pGVar13->AverageSendPacket;
                  pvVar27 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_bc);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar9 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar27,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
                }
                pNVar21->packetNum = 0;
                pNVar21->byteNum = 0;
                iVar8 = *(int *)puVar26;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_c8,(void *)0x0,(void *)0x0);
                (pNVar21->lastTime).kind = SStack_c8.kind;
                (pNVar21->lastTime).ticks._ticks = SStack_c8.ticks._ticks;
                iVar8 = SStack_c8.kind;
                goto LAB_001a2936;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar8 = -(int)extraout_r1;
      uStack_e0 = 0x1a2943;
      puVar26 = extraout_r1;
      ppiStack_e4 = &piStack_7c;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar26 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar8 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar8 + 0x38),puVar26);
          cVar1 = bVar6;
          if (!bVar6) {
            cVar1 = *(char *)(iVar8 + 0x40);
          }
          if (bVar6 || cVar1 != '\0') {
            return (bool)cVar1;
          }
          if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
            pvVar27 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar8 + 0x38),method_01);
            pvVar27 = (void *)func_0x001a2a3c(pvVar27,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar10 = *(void **)(iVar8 + 0x18);
            if (pvVar10 != (void *)0x0) {
              pppiStack_154 = &ppiStack_e4;
              puStack_14c = auStackY_230 + 0x80;
              puStack_15c = PTR____gxx_personality_sj0_0127c070;
              puStack_158 = &UNK_0125aa84;
              puStack_150 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_174);
              if (cVar1 == '\0') {
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_170 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar27 == (void *)0x0) {
                uStack_170 = 1;
                func_0x00e899f0();
              }
              uStack_170 = 2;
              func_0x00e97d5c(&uStack_184,4,pvVar27);
              uStack_170 = 3;
              iVar8 = (*(code *)*puStack_180)(uStack_184);
              iVar30 = *(int *)((int)pvVar10 + 0x30);
              if (iVar30 == 0) {
                uStack_170 = 4;
                iVar30 = func_0x00e899f0();
                iVar8 = extraout_r2_00;
              }
              if (iVar8 == 0) {
                uStack_170 = 5;
                iVar30 = func_0x00e899f0();
                iVar8 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar30 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_170 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_170 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar10,method_00,(void *)0x0);
              iVar30 = *(int *)((int)pvVar10 + 0x30);
              if (iVar30 == 0) {
                uStack_170 = 8;
                func_0x00e899f0();
                iVar8 = extraout_r1_00;
                iVar30 = extraout_r2_02;
              }
              uVar35 = CONCAT44(iVar8,iVar11);
              if (iVar11 == 0) {
                uStack_170 = 9;
                uVar35 = func_0x00e899f0();
                iVar30 = extraout_r2_03;
              }
              pvVar10 = (void *)((ulonglong)uVar35 >> 0x20);
              uStack_170 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar35,pvVar10,0,*(int *)((int)pvVar10 + 0xc),
                         0,__this_01,*(void **)(iVar30 + 0xc),(void *)0x0);
              uStack_170 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar27,(void *)0x0);
              uVar5 = __Unwind_SjLj_Unregister(auStack_174);
              return (bool)uVar5;
            }
          }
        }
      }
      uVar5 = func_0x00e899f0();
      return (bool)uVar5;
    }
  }
  pNVar28 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
  pNStack_84 = (NetStatisticsUIForCTFTDM *)(Exit + 1);
  pNStack_88 = (NetStatisticsUIForCTFTDM *)&piStack_7c;
  pNStack_90 = pNVar29;
  pNStack_8c = unaff_r5;
  if (cRam0141eb60 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141eb60 = '\x01';
  }
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pNVar29 = pNStack_90;
  pNVar22 = pNStack_8c;
  pNVar32 = pNStack_88;
  pNVar34 = pNStack_84;
  do {
    ppNVar33[-1] = pNVar34;
    ppNVar33[-2] = pNVar32;
    ppNVar33[-3] = __this;
    ppNVar33[-4] = pNVar22;
    ppNVar33[-5] = pNVar29;
    pNVar29 = (NetStatisticsUIForCTFTDM *)&cRam0141eb68;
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
    puVar26 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pNVar22 = pNVar28;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar21 == (NetworkManager *)0x0) {
        if (pNVar28->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
LAB_00251ad2:
          ppuVar23 = &PTR_DAT_0127e700;
LAB_00251adc:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar23,(void *)0x0);
          return (bool)extraout_r0;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pNVar29 = (NetStatisticsUIForCTFTDM *)(uint)bVar6;
        if (pNVar28->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppNVar33 + -7,7);
          (*ppNVar33[-6]->klass)(ppNVar33[-7]);
          if (pNVar29 != (NetStatisticsUIForCTFTDM *)0x1) goto LAB_00251ad2;
          pNVar22 = (NetStatisticsUIForCTFTDM *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pNVar22,(void *)0x0);
          iVar8 = *(int *)puVar26;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar21 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar21,pNVar22,(void *)0x0);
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
                  ppuVar23 = &PTR_DAT_0127ea10;
                  goto LAB_00251adc;
                }
              }
            }
          }
        }
      }
    }
    pNVar28 = (NetStatisticsUIForCTFTDM *)func_0x00e899f0();
    ppNVar33[-8] = (NetStatisticsUIForCTFTDM *)(HandleEvent + 1);
    ppNVar33[-9] = (NetStatisticsUIForCTFTDM *)(ppNVar33 + -2);
    ppNVar33[-10] = (NetStatisticsUIForCTFTDM *)puVar26;
    ppNVar33[-0xb] = pNVar29;
    ppNVar33[-0xc] = pNVar22;
    ppNVar33[-0xd] = (NetStatisticsUIForCTFTDM *)unaff_r8;
    pvVar27 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb6c == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb6c = '\x01';
      pvVar27 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pNVar28,(UIControl *)control,command,wparam,lparam,pvVar27);
    if (control == (NavigationBarUI *)pNVar28->continueBtn) {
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
        puVar26 = PTR_DAT_0127d3a0;
        pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar24,(void *)0x0);
        __this_04[1].klass = pUVar24;
        pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar26);
        UIImage::_ctor(pUVar24,(void *)0x0);
        __this_04[1].m_Rect.m_Width = (float)pUVar24;
        pUVar24 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar26);
        UIImage::_ctor(pUVar24,(void *)0x0);
        __this_04[1].monitor = pUVar24;
        puVar26 = PTR_DAT_0127d3ac;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Parent = pUVar25;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar26);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Id = (int)pUVar25;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar26);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Rect.m_XMin = (float)pUVar25;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar26);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Rect.m_YMin = (float)pUVar25;
        pUVar25 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar26);
        UINumeric::_ctor(pUVar25,(void *)0x0);
        __this_04[1].m_Rect.m_Height = (float)pUVar25;
        return (bool)extraout_r0_00;
      }
    }
    else {
      if (control != pNVar28->navigationBar) {
        return SUB41(pNVar28->navigationBar,0);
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
    pNVar29 = ppNVar33[-0xc];
    pNVar22 = ppNVar33[-0xb];
    __this = ppNVar33[-10];
    pNVar32 = ppNVar33[-9];
    pNVar34 = ppNVar33[-8];
    ppNVar33 = ppNVar33 + -7;
  } while( true );
}
