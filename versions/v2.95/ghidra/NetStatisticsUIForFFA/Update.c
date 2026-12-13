// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForFFA__Update (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x24ff10

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForFFA::Update(NetStatisticsUIForFFA *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  char cVar2;
  byte bVar3;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined1 uVar7;
  undefined1 extraout_r0;
  bool bVar8;
  undefined1 extraout_r0_00;
  SendPacketCache *__this_00;
  int iVar9;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  System_String *pSVar10;
  void *pvVar11;
  int iVar12;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  GameWorld *pGVar16;
  PlayerVSStatistics *pPVar17;
  Res2DManager *pRVar18;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  UIStateManager *pUVar19;
  UIManager *__this_02;
  LocalPlayer *pLVar20;
  Lobby *pLVar21;
  NetworkManager *pNVar22;
  Player *pPVar23;
  undefined **ppuVar24;
  AudioManager *__this_03;
  undefined *extraout_r1;
  undefined *puVar25;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r1_01;
  UserState *control;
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
  Player *pPVar27;
  UINumeric *__this_04;
  Player *pPVar28;
  Player *unaff_r5;
  int iVar29;
  Player *unaff_r6;
  int *piVar30;
  Player *pPVar31;
  UserState *unaff_r8;
  FFAState *unaff_r10;
  NetStatisticsUIForFFA *pNVar32;
  Player **ppPVar33;
  Player *pPVar34;
  Player **ppPVar35;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar36;
  double dVar37;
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
  Player *pPStack_90;
  Player *pPStack_8c;
  Player *pPStack_88;
  Player *pPStack_84;
  Player *pPStack_80;
  int *piStack_7c;
  code *pcStack_78;
  UnityEngine_GameObject *pUStack_44;
  UnityEngine_Transform *pUStack_40;
  System_DateTime SStack_3c;
  UnityEngine_GameObject *pUStack_30;
  UnityEngine_Transform *pUStack_2c;
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Transform *pUStack_24;
  
  pPVar27 = (Player *)&cRam0141eb84;
  if (cRam0141eb84 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar13;
    uVar13 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
    uVar13 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar13;
    cRam0141eb84 = '\x01';
  }
  pUStack_2c = (UnityEngine_Transform *)0x0;
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  bVar3 = __this->state;
  pNVar32 = __this;
  if (bVar3 == 2) {
    if (__this->isRestartedGame != false) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pPVar27 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
      unaff_r6 = (Player *)(__this->m_time).kind;
      unaff_r8 = (UserState *)((int)register0x00000054 + -0x70);
      d1.kind = SStack_3c.kind;
      d1.ticks._ticks = SStack_3c.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_44,(void *)0x0,d1,__this->m_time,(void *)0x0);
      pUStack_2c = pUStack_40;
      pUStack_30 = pUStack_44;
      pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar18 != (Res2DManager *)0x0) {
        pPVar27 = pRVar18->vUI;
      }
      unaff_r5 = (Player *)SStack_3c.kind;
      if (pRVar18 == (Res2DManager *)0x0 || pPVar27 == (Player *)0x0) goto LAB_002543b4;
      pvVar26 = extraout_r2_04;
      if ((Player *)pPVar27->playerTransform == (Player *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar26 = extraout_r2_05;
      }
      unaff_r8 = (UserState *)pPVar27->cc;
      if (unaff_r8 != (UserState *)0x0) {
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &pUStack_30;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar26);
        puVar25 = PTR_DAT_0127ee80;
        iVar9 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar25;
        }
        unaff_r6 = (Player *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_04)
                              ,**(int **)(iVar9 + 0x50),(void *)0x0);
        __this_04 = __this->m_waitingTimeNum;
        iVar9 = **(int **)(*(int *)puVar25 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = (Player *)0x0;
        pSVar10 = System.Convert::ToString((void *)0x0,iVar9 - (int)unaff_r6,(void *)0x0);
        pPVar27 = (Player *)0x0;
        if (__this_04 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(__this_04,(UnitUI *)unaff_r8,0,pSVar10,(void *)0x0);
        pvVar26 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_30;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar26);
      unaff_r6 = (Player *)PTR_DAT_0127ee80;
      iVar9 = *(int *)PTR_DAT_0127ee80;
      pvVar26 = (void *)(uint)*(byte *)(iVar9 + 0xad);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
         (pvVar26 = *(void **)(iVar9 + 0x60), pvVar26 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)unaff_r6;
        pvVar26 = extraout_r1_01;
      }
      dVar37 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar9 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pPVar27 = extraout_r0_05;
      unaff_r5 = __this_09._ticks._4_4_;
      if (dVar37 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_05)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar9 + 0x50),pvVar26);
        __this->isRestartedGame = false;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar26 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar26 != (void *)0x0) {
      pNVar32 = (NetStatisticsUIForFFA *)((int)pvVar26 + 0x2c);
      unaff_r10 = (FFAState *)0x0;
      do {
        if ((int)*(FFAState **)((int)pvVar26 + 0xc) <= (int)unaff_r10) {
          return false;
        }
        if (*(FFAState **)((int)pvVar26 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this->stateMgr == (UIStateManager *)0x0) break;
        auVar5 = *(undefined1 (*) [12])&pNVar32[-1].field_0x5e;
        pauVar1 = (undefined1 (*) [16])((int)&pNVar32[-1].playerScore + 2);
        unaff_r8 = *(UserState **)*pauVar1;
        unaff_r6 = *(Player **)((int)&pNVar32[-1].m_time.kind + 2);
        unaff_r5 = *(Player **)((int)&pNVar32[-1].m_time.ticks._ticks + 6);
        pPVar27 = *(Player **)((int)&pNVar32[-1].m_time.ticks._ticks + 2);
        auVar4 = *pauVar1;
        pvVar11 = pNVar32->klass;
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar8) {
          pUVar19 = __this->stateMgr;
          __this_02 = (UIManager *)0x0;
          if (pUVar19 != (UIStateManager *)0x0) {
            __this_02 = pUVar19->m_UIManager;
          }
          if (pUVar19 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar11;
          touch._12_16_ = auVar4;
          touch._0_12_ = auVar5;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        pNVar32 = (NetStatisticsUIForFFA *)&pNVar32->shadowImg;
        unaff_r10 = (FFAState *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (bVar3 == 1) {
    func_0x00e97d5c(&pUStack_28,10,__this);
    (*pUStack_24->klass)(pUStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 != (GameApp *)0x0) {
      pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
      if (pUVar15 != (UserState *)0x0) {
        pPVar27 = UserState::GetBattleStates(pUVar15,(void *)0x0);
        if (pPVar27 != (Player *)0x0) {
          if ((Player *)pPVar27->playerTransform < (Player *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (FFAState *)
                      func_0x00239d48(*(UIImage **)&pPVar27->seatID,*(undefined4 *)PTR_DAT_0127de8c)
          ;
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pGVar16 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
            if (pGVar16 != (GameWorld *)0x0) {
              bVar8 = GameWorld::get_Exit(pGVar16,(void *)0x0);
              pPVar27 = (Player *)(uint)bVar8;
              if (__this->player != (Player *)0x0) {
                pPVar17 = Player::get_VSStatistics(__this->player,(void *)0x0);
                if (pPVar17 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (Player *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
                  if (pPVar27 == (Player *)0x1) {
                    if (unaff_r10 != (FFAState *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore(unaff_r10,(int)unaff_r6,(void *)0x0);
                      __this->subState = 0;
                      __this->state = 2;
                      return false;
                    }
                  }
                  else if (__this->player != (Player *)0x0) {
                    pPVar17 = Player::get_VSStatistics(__this->player,(void *)0x0);
                    if (pPVar17 != (PlayerVSStatistics *)0x0) {
                      unaff_r8 = (UserState *)PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
                      puVar25 = PTR_DAT_0127ee80;
                      iVar9 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar9 = *(int *)puVar25;
                      }
                      pPVar27 = *(Player **)(*(int *)(iVar9 + 0x50) + 4);
                      if (pPVar27 != (Player *)0x0) {
                        unaff_r5 = (Player *)(uint)__this->rankId;
                        if ((Player *)pPVar27->playerTransform <= unaff_r5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (FFAState *)0x0) {
                          unaff_r6 = (Player *)
                                     ((int)&unaff_r8->klass +
                                     (int)((int)&unaff_r6->klass +
                                          (int)(&pPVar27->cc)[(int)unaff_r5]));
                          goto LAB_00254398;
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
  else {
    if (bVar3 != 0) {
      return false;
    }
    __this->isRestartedGame = true;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar27 = (Player *)__this;
    if ((pGVar14 != (GameApp *)0x0) &&
       (pGVar16 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar16 != (GameWorld *)0x0)) {
      pLVar20 = GameWorld::GetPlayer(pGVar16,(void *)0x0);
      __this->player = (Player *)pLVar20;
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
        __this->userState = pUVar15;
        __this->state = 1;
        return false;
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  pcStack_78 = RestartGame + 1;
  ppPVar33 = &pPStack_80;
  pPVar28 = (Player *)&cRam0141eb8c;
  pPStack_80 = pPVar27;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb8c == '\0') {
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar21 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(pLVar21,(void *)0x0);
    if (!bVar8) {
      return false;
    }
    pPVar28 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pPVar28,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (pNVar22 = GameApp::GetNetworkManager(pGVar14,(void *)0x0), pNVar22 != (NetworkManager *)0x0)
       ) {
      pvVar26 = (void *)0x0;
      pPStack_84 = pPStack_80;
      __this_00 = pNVar22->sendPacketCache;
      pPStack_80 = unaff_r5;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar26 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pPVar28,pvVar26);
      pPStack_88 = pPStack_84;
      pPStack_84 = pPStack_80;
      pPStack_80 = unaff_r6;
      pUStack_94 = unaff_r8;
      pPStack_90 = (Player *)unaff_r10;
      pPStack_8c = (Player *)pNVar32;
      if (cRam0141dd30 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        uVar13 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
        uVar13 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
        uVar13 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar13;
        uVar13 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar13;
        uVar13 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar13;
      }
      puVar25 = PTR_DAT_0127e81c;
      uStack_a0 = 0;
      uStack_a4 = 0;
      pNVar22->packetNum = pNVar22->packetNum + 1;
      iVar29 = pNVar22->byteNum;
      iVar9 = func_0x001a2a3c(pPVar28,*(undefined4 *)puVar25);
      if (iVar9 != 0) {
        uVar13 = func_0x001a2a3c(pPVar28,*(undefined4 *)puVar25);
        func_0x00e97d5c(&uStack_9c,4,uVar13);
        iVar9 = (*(code *)*puStack_98)(uStack_9c);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar25 = PTR_DAT_0127c1ec;
          pNVar22->byteNum = iVar29 + (uint)*(byte *)(iVar9 + 0x11) + 2;
          iVar9 = *(int *)puVar25;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_b0,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_b0.kind;
          d1_00.ticks._ticks = SStack_b0.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_b8,(void *)0x0,d1_00,pNVar22->lastTime,(void *)0x0);
          uStack_a0 = SStack_b8._ticks._4_4_;
          uStack_a4 = (undefined4)SStack_b8._ticks;
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_05,method_02);
          puVar6 = PTR_DAT_0127cb14;
          iVar9 = extraout_r0_01;
          if ((float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_01) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar9,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar9 = pNVar22->packetNum;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_06,method_03);
          if (pGVar14 != (GameApp *)0x0) {
            uVar36 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            pGVar14->AverageSendPacket =
                 (float)uVar36 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02);
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar9 = pNVar22->byteNum;
            __this_07._ticks._4_4_ = 0;
            __this_07._ticks._0_4_ = &uStack_a4;
            System.TimeSpan::get_TotalSeconds(__this_07,method_04);
            if (pGVar14 != (GameApp *)0x0) {
              uVar36 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              pGVar14->AverageSendByte =
                   (float)uVar36 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) {
                if (50.0 < pGVar14->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_bc = pGVar14->AverageSendPacket;
                  pvVar26 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_bc);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar10 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar26,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
                }
                pNVar22->packetNum = 0;
                pNVar22->byteNum = 0;
                iVar9 = *(int *)puVar25;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_c8,(void *)0x0,(void *)0x0);
                (pNVar22->lastTime).kind = SStack_c8.kind;
                (pNVar22->lastTime).ticks._ticks = SStack_c8.ticks._ticks;
                iVar9 = SStack_c8.kind;
                goto LAB_001a2936;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar9 = -(int)extraout_r1;
      uStack_e0 = 0x1a2943;
      puVar25 = extraout_r1;
      ppiStack_e4 = &piStack_7c;
      if (cRam0141dd28 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        puVar25 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar9 + 0x38) != (SendPacketCache *)0x0) {
          bVar8 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar9 + 0x38),puVar25);
          cVar2 = bVar8;
          if (!bVar8) {
            cVar2 = *(char *)(iVar9 + 0x40);
          }
          if (bVar8 || cVar2 != '\0') {
            return (bool)cVar2;
          }
          if (*(SendPacketCache **)(iVar9 + 0x38) != (SendPacketCache *)0x0) {
            pvVar26 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar9 + 0x38),method_01);
            pvVar26 = (void *)func_0x001a2a3c(pvVar26,*(undefined4 *)PTR_DAT_0127e81c);
            cVar2 = cRam0141dd74;
            pvVar11 = *(void **)(iVar9 + 0x18);
            if (pvVar11 != (void *)0x0) {
              pppiStack_154 = &ppiStack_e4;
              puStack_14c = auStackY_230 + 0x80;
              puStack_15c = PTR____gxx_personality_sj0_0127c070;
              puStack_158 = &UNK_0125aa84;
              puStack_150 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_174);
              if (cVar2 == '\0') {
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar13;
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar13;
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar13;
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar13;
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar13;
              }
              if (pvVar26 == (void *)0x0) {
                uStack_170 = 1;
                func_0x00e899f0();
              }
              uStack_170 = 2;
              func_0x00e97d5c(&uStack_184,4,pvVar26);
              uStack_170 = 3;
              iVar9 = (*(code *)*puStack_180)(uStack_184);
              iVar29 = *(int *)((int)pvVar11 + 0x30);
              if (iVar29 == 0) {
                uStack_170 = 4;
                iVar29 = func_0x00e899f0();
                iVar9 = extraout_r2_00;
              }
              if (iVar9 == 0) {
                uStack_170 = 5;
                iVar29 = func_0x00e899f0();
                iVar9 = extraout_r2_01;
              }
              iVar12 = *(int *)(iVar29 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_170 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_170 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar11,method_00,(void *)0x0);
              iVar29 = *(int *)((int)pvVar11 + 0x30);
              if (iVar29 == 0) {
                uStack_170 = 8;
                func_0x00e899f0();
                iVar9 = extraout_r1_00;
                iVar29 = extraout_r2_02;
              }
              uVar36 = CONCAT44(iVar9,iVar12);
              if (iVar12 == 0) {
                uStack_170 = 9;
                uVar36 = func_0x00e899f0();
                iVar29 = extraout_r2_03;
              }
              pvVar11 = (void *)((ulonglong)uVar36 >> 0x20);
              uStack_170 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar36,pvVar11,0,*(int *)((int)pvVar11 + 0xc),
                         0,__this_01,*(void **)(iVar29 + 0xc),(void *)0x0);
              uStack_170 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar26,(void *)0x0);
              uVar7 = __Unwind_SjLj_Unregister(auStack_174);
              return (bool)uVar7;
            }
          }
        }
      }
      uVar7 = func_0x00e899f0();
      return (bool)uVar7;
    }
  }
  pPVar27 = (Player *)func_0x00e899f0();
  pPStack_84 = (Player *)(Exit + 1);
  pPStack_88 = (Player *)&piStack_7c;
  pPStack_90 = pPVar28;
  pPStack_8c = unaff_r5;
  if (cRam0141eb88 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 == (GameApp *)0x0) {
    pGVar14 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar14,(void *)0x0);
  pPVar28 = pPStack_90;
  pPVar23 = pPStack_8c;
  pPVar31 = pPStack_88;
  pPVar34 = pPStack_84;
  do {
    ppPVar33[-1] = pPVar34;
    ppPVar33[-2] = pPVar31;
    ppPVar33[-3] = unaff_r6;
    ppPVar33[-4] = pPVar23;
    ppPVar33[-5] = pPVar28;
    pPVar28 = (Player *)&cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar13 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
      uVar13 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar13;
      uVar13 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
      uVar13 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar13;
      uVar13 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar13;
      cRam0141eb90 = '\x01';
    }
    puVar25 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar23 = pPVar27;
    if (pGVar14 != (GameApp *)0x0) {
      pNVar22 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar22 == (NetworkManager *)0x0) {
        if ((UIStateManager *)pPVar27->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar33 + -7,7);
          (*ppPVar33[-6]->klass)(ppPVar33[-7]);
LAB_002546ae:
          ppuVar24 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar24,(void *)0x0);
          return (bool)extraout_r0_00;
        }
      }
      else {
        bVar8 = NetworkManager::IsConnected(pNVar22,(void *)0x0);
        pPVar28 = (Player *)(uint)bVar8;
        if ((UIStateManager *)pPVar27->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar33 + -7,7);
          (*ppPVar33[-6]->klass)(ppPVar33[-7]);
          if (pPVar28 != (Player *)0x1) goto LAB_002546ae;
          pPVar23 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pPVar23,(void *)0x0);
          iVar9 = *(int *)puVar25;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pNVar22 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
            if (pNVar22 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar22,pPVar23,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar21 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar21,false,(void *)0x0);
                pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar21 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar21,-1,(void *)0x0);
                  ppuVar24 = &PTR_DAT_0127ea10;
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    pPVar27 = (Player *)func_0x00e899f0();
    ppPVar33[-8] = (Player *)(HandleEvent + 1);
    ppPVar33[-9] = (Player *)(ppPVar33 + -2);
    ppPVar33[-10] = (Player *)puVar25;
    ppPVar33[-0xb] = pPVar28;
    ppPVar33[-0xc] = pPVar23;
    ppPVar33[-0xd] = (Player *)unaff_r8;
    pvVar26 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar13 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
      cRam0141eb94 = '\x01';
      pvVar26 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pPVar27,(UIControl *)control,command,wparam,lparam,pvVar26);
    if (control == pPVar27->userState) {
LAB_00254758:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar30 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        uVar36 = func_0x00e899f0();
        pvVar26 = (void *)uVar36;
        ppPVar33[-0x10] = (Player *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppPVar33[-0x11] = (Player *)(ppPVar33 + -9);
        ppPVar33[-0x12] = (Player *)piVar30;
        ppPVar35 = ppPVar33 + -0x13;
        *ppPVar35 = (Player *)0x0;
        ppPVar33[-0x14] = (Player *)&cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar9 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar9 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar9;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppPVar33[-0x10] = ppPVar33[-0x10];
        ppPVar33[-0x11] = ppPVar33[-0x11];
        ppPVar33[-0x12] = ppPVar33[-0x12];
        *ppPVar35 = *ppPVar35;
        ppPVar33[-0x14] = ppPVar33[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar13 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar13;
          uVar13 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar13;
          cRam0141ea9c = '\x01';
        }
        pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar26 + 0x34) = pvVar11;
        System.Object::_ctor(pvVar26,(void *)0x0);
        *(int *)((int)pvVar26 + 8) = (int)((ulonglong)uVar36 >> 0x20);
        *(undefined1 *)((int)pvVar26 + 0x2c) = 0;
        return (bool)extraout_r0;
      }
    }
    else {
      if (control != (UserState *)pPVar27->userID) {
        return SUB41((UserState *)pPVar27->userID,0);
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar30 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_03,(System_String *)**(undefined4 **)(*piVar30 + 0x50),(void *)0x0);
    unaff_r8 = (UserState *)ppPVar33[-0xd];
    pPVar28 = ppPVar33[-0xc];
    pPVar23 = ppPVar33[-0xb];
    unaff_r6 = ppPVar33[-10];
    pPVar31 = ppPVar33[-9];
    pPVar34 = ppPVar33[-8];
    ppPVar33 = ppPVar33 + -7;
  } while( true );
}
