// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NetStatisticsUIForFFA__GetTotalScore (NetStatisticsUIForFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x24fe44

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForFFA::GetTotalScore(NetStatisticsUIForFFA *__this,Player *pl,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  bool bVar5;
  SendPacketCache *__this_00;
  int extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  void *method_00;
  System_AsyncCallback *__this_01;
  int extraout_r0_02;
  int iVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  PlayerVSStatistics *pPVar13;
  char *pcVar14;
  undefined4 uVar15;
  UserState *pUVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_03;
  char *extraout_r0_04;
  UIManager *__this_02;
  LocalPlayer *pLVar18;
  Lobby *pLVar19;
  NetworkManager *pNVar20;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar21;
  int extraout_r0_05;
  AudioManager *__this_05;
  undefined *extraout_r1;
  undefined *puVar22;
  void *method_01;
  int extraout_r1_00;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *__this_06;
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
  void *pvVar23;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  UINumeric *__this_07;
  ReStartGameRequest *pRVar24;
  char *pcVar25;
  char *pcVar26;
  int iVar27;
  char *unaff_r6;
  int *piVar28;
  int ****ppppiVar29;
  UnitUI *unaff_r8;
  FFAState *unaff_r10;
  char *pcVar30;
  char **ppcVar31;
  code *pcVar32;
  char **ppcVar33;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  double dVar34;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  undefined8 uVar35;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  undefined1 auStackY_260 [128];
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int ****ppppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_110;
  undefined4 uStack_10c;
  System_DateTime SStack_f4;
  float fStack_e8;
  undefined8 uStack_e4;
  System_DateTime SStack_dc;
  undefined4 uStack_d0;
  UnitUI UStack_cc;
  int ****ppppiStack_b4;
  code *pcStack_b0;
  char *pcStack_ac;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  System_TimeSpan SStack_70;
  System_DateTime SStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  Player *pPStack_24;
  char *pcStack_20;
  int *piStack_1c;
  int iStack_18;
  
  pcVar25 = &cRam0141eb98;
  if (cRam0141eb98 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141eb98 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) {
    bVar5 = GameWorld::get_Exit(pGVar12,(void *)0x0);
    unaff_r6 = (char *)(uint)bVar5;
    if ((pl != (Player *)0x0) &&
       (pPVar13 = Player::get_VSStatistics(pl,(void *)0x0), pPVar13 != (PlayerVSStatistics *)0x0)) {
      pcVar25 = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
      if (unaff_r6 != (char *)0x0) {
        return (int)pcVar25;
      }
      pPVar13 = Player::get_VSStatistics(pl,(void *)0x0);
      if (pPVar13 != (PlayerVSStatistics *)0x0) {
        iVar10 = PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
        return (int)(pcVar25 + iVar10);
      }
    }
  }
  uVar35 = func_0x00e899f0();
  __this_06 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar35 >> 0x20);
  pcVar26 = (char *)uVar35;
  iStack_18 = 0x253ee1;
  pPStack_24 = pl;
  pcStack_20 = pcVar25;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((__this_06 != (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(__this_06,__this_06),
     *(int *)(pcVar26 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    iVar10 = (*(code *)*puStack_28)(uStack_2c,__this_06);
    return iVar10;
  }
  pcVar14 = (char *)func_0x00e899f0();
  uStack_30 = 0x253f11;
  pcVar25 = &cRam0141eb84;
  ppiStack_34 = &piStack_1c;
  if (cRam0141eb84 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar15;
    uVar15 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141eb84 = '\x01';
  }
  uStack_58 = 0;
  uStack_5c = 0;
  cVar1 = pcVar14[0x2c];
  pcVar30 = pcVar14;
  if (cVar1 == '\x02') {
    if (pcVar14[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar25 = (char *)0x0;
      System.DateTime::get_Now(&SStack_68,(void *)0x0,(void *)0x0);
      unaff_r6 = *(char **)(pcVar14 + 0x74);
      unaff_r8 = (UnitUI *)((int)register0x00000054 + -0x9c);
      d1.kind = SStack_68.kind;
      d1.ticks._ticks = SStack_68.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_70,(void *)0x0,d1,*(System_DateTime *)(pcVar14 + 0x6c),(void *)0x0);
      uStack_58 = SStack_70._ticks._4_4_;
      uStack_5c = (undefined4)SStack_70._ticks;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pcVar25 = pRVar17->vUI;
      }
      pcVar26 = (char *)SStack_68.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pcVar25 == (char *)0x0) goto LAB_002543b4;
      pvVar23 = extraout_r2_04;
      if (*(int *)(pcVar25 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar23 = extraout_r2_05;
      }
      unaff_r8 = *(UnitUI **)(pcVar25 + 0x10);
      if (unaff_r8 != (UnitUI *)0x0) {
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = &uStack_5c;
        System.TimeSpan::get_TotalSeconds(__this_11,pvVar23);
        puVar22 = PTR_DAT_0127ee80;
        iVar10 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar22;
        }
        unaff_r6 = (char *)UnityEngine.Mathf::Min
                                     ((void *)0x0,
                                      (int)(longlong)
                                           (double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_03),
                                      **(int **)(iVar10 + 0x50),(void *)0x0);
        __this_07 = *(UINumeric **)(pcVar14 + 100);
        iVar10 = **(int **)(*(int *)puVar22 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar26 = (char *)0x0;
        pSVar6 = System.Convert::ToString((void *)0x0,iVar10 - (int)unaff_r6,(void *)0x0);
        pcVar25 = (char *)0x0;
        if (__this_07 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(__this_07,unaff_r8,0,pSVar6,(void *)0x0);
        pvVar23 = extraout_r2_06;
      }
      __this_12._ticks._4_4_ = 0;
      __this_12._ticks._0_4_ = &uStack_5c;
      System.TimeSpan::get_TotalSeconds(__this_12,pvVar23);
      unaff_r6 = PTR_DAT_0127ee80;
      iVar10 = *(int *)PTR_DAT_0127ee80;
      pvVar23 = (void *)(uint)*(byte *)(iVar10 + 0xad);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
         (pvVar23 = *(void **)(iVar10 + 0x60), pvVar23 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)unaff_r6;
        pvVar23 = extraout_r1_01;
      }
      dVar34 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar10 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pcVar25 = extraout_r0_04;
      pcVar26 = __this_12._ticks._4_4_;
      if (dVar34 <= (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_04)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar10 + 0x50),pvVar23);
        pcVar14[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar23 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar23 != (void *)0x0) {
      pcVar30 = (char *)((int)pvVar23 + 0x2c);
      unaff_r10 = (FFAState *)0x0;
      do {
        if ((int)*(FFAState **)((int)pvVar23 + 0xc) <= (int)unaff_r10) {
          return 0;
        }
        if (*(FFAState **)((int)pvVar23 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar14 + 8) == 0) break;
        auVar3 = *(undefined1 (*) [12])(pcVar30 + -0x1c);
        unaff_r8 = *(UnitUI **)*(undefined1 (*) [16])(pcVar30 + -0x10);
        unaff_r6 = *(char **)(pcVar30 + -4);
        pcVar26 = *(char **)(pcVar30 + -8);
        pcVar25 = *(char **)(pcVar30 + -0xc);
        auVar2 = *(undefined1 (*) [16])(pcVar30 + -0x10);
        uVar15 = *(undefined4 *)pcVar30;
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar14 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          iVar10 = *(int *)(pcVar14 + 8);
          __this_02 = (UIManager *)0x0;
          if (iVar10 != 0) {
            __this_02 = *(UIManager **)(iVar10 + 0x24);
          }
          if (iVar10 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar15;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        pcVar30 = pcVar30 + 0x20;
        unaff_r10 = (FFAState *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&uStack_54,10,pcVar14);
    (*(code *)*puStack_50)(uStack_54);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 != (GameApp *)0x0) {
      pUVar16 = GameApp::GetUserState(pGVar11,(void *)0x0);
      if (pUVar16 != (UserState *)0x0) {
        pcVar25 = UserState::GetBattleStates(pUVar16,(void *)0x0);
        if (pcVar25 != (char *)0x0) {
          if (*(uint *)(pcVar25 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (FFAState *)
                      func_0x00239d48(*(undefined4 *)(pcVar25 + 0x18),
                                      *(undefined4 *)PTR_DAT_0127de8c);
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
            if (pGVar12 != (GameWorld *)0x0) {
              bVar5 = GameWorld::get_Exit(pGVar12,(void *)0x0);
              pcVar25 = (char *)(uint)bVar5;
              if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                if (pPVar13 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
                  if (pcVar25 == (char *)0x1) {
                    if (unaff_r10 != (FFAState *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore(unaff_r10,(int)unaff_r6,(void *)0x0);
                      pcVar14[0x5c] = '\0';
                      pcVar14[0x2c] = '\x02';
                      return 0;
                    }
                  }
                  else if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                    pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                    if (pPVar13 != (PlayerVSStatistics *)0x0) {
                      unaff_r8 = (UnitUI *)PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
                      puVar22 = PTR_DAT_0127ee80;
                      iVar10 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar10 = *(int *)puVar22;
                      }
                      pcVar25 = *(char **)(*(int *)(iVar10 + 0x50) + 4);
                      if (pcVar25 != (char *)0x0) {
                        pcVar26 = (char *)(uint)(byte)pcVar14[0x79];
                        if (*(char **)(pcVar25 + 0xc) <= pcVar26) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (FFAState *)0x0) {
                          unaff_r6 = unaff_r6 +
                                     *(int *)(pcVar25 + (int)(pcVar26 + 4) * 4) +
                                     (int)&unaff_r8->klass;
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
    if (cVar1 != '\0') {
      return 0;
    }
    pcVar14[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pcVar25 = pcVar14;
    if (pGVar11 != (GameApp *)0x0) {
      pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
      if (pGVar12 != (GameWorld *)0x0) {
        pLVar18 = GameWorld::GetPlayer(pGVar12,(void *)0x0);
        *(LocalPlayer **)(pcVar14 + 0xc) = pLVar18;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          pUVar16 = GameApp::GetUserState(pGVar11,(void *)0x0);
          *(UserState **)(pcVar14 + 0x10) = pUVar16;
          pcVar14[0x2c] = '\x01';
          return 0;
        }
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  uStack_a4 = 0x2543b9;
  ppcVar31 = &pcStack_ac;
  pRVar24 = (ReStartGameRequest *)&cRam0141eb8c;
  pcStack_ac = pcVar25;
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141eb8c == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar19 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar19,(void *)0x0);
    if (bVar5 != 1) {
      return (uint)bVar5;
    }
    pRVar24 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pRVar24,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar20 != (NetworkManager *)0x0)
       ) {
      pvVar23 = (void *)0x0;
      pcStack_b0 = (code *)pcStack_ac;
      __this_00 = pNVar20->sendPacketCache;
      pcStack_ac = pcVar26;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar23 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar24,pvVar23);
      ppppiStack_b4 = (int ****)pcStack_b0;
      pcStack_b0 = (code *)pcStack_ac;
      pcStack_ac = unaff_r6;
      UStack_cc.vFrame = (Frame *)unaff_r8;
      UStack_cc.vModule = unaff_r10;
      UStack_cc.sDibInfo = pcVar30;
      if (cRam0141dd30 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        uVar15 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        uVar15 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar15;
        uVar15 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar15;
        uVar15 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar15;
      }
      puVar22 = PTR_DAT_0127e81c;
      UStack_cc.klass = (void *)0x0;
      uStack_d0 = 0;
      pNVar20->packetNum = pNVar20->packetNum + 1;
      iVar27 = pNVar20->byteNum;
      iVar10 = func_0x001a2a3c(pRVar24,*(undefined4 *)puVar22);
      if (iVar10 != 0) {
        uVar15 = func_0x001a2a3c(pRVar24,*(undefined4 *)puVar22);
        func_0x00e97d5c(&UStack_cc.monitor,4,uVar15);
        iVar10 = (*(UStack_cc.vAnim)->klass)(UStack_cc.monitor);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar22 = PTR_DAT_0127c1ec;
          pNVar20->byteNum = iVar27 + (uint)*(byte *)(iVar10 + 0x11) + 2;
          iVar10 = *(int *)puVar22;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_dc.kind;
          d1_00.ticks._ticks = SStack_dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)&uStack_e4,(void *)0x0,d1_00,pNVar20->lastTime,(void *)0x0);
          UStack_cc.klass = uStack_e4._4_4_;
          uStack_d0 = (undefined4)uStack_e4;
          __this_08._ticks._4_4_ = 0;
          __this_08._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_08,method_02);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0) <= 1.0) {
            return extraout_r0;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar10 = pNVar20->packetNum;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_09,method_03);
          if (pGVar11 != (GameApp *)0x0) {
            uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            pGVar11->AverageSendPacket =
                 (float)uVar35 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_00);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar20->byteNum;
            __this_10._ticks._4_4_ = 0;
            __this_10._ticks._0_4_ = &uStack_d0;
            System.TimeSpan::get_TotalSeconds(__this_10,method_04);
            if (pGVar11 != (GameApp *)0x0) {
              uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar11->AverageSendByte =
                   (float)uVar35 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_01);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) {
                if (50.0 < pGVar11->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar11 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_e8 = pGVar11->AverageSendPacket;
                  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar6 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar23,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
                }
                pNVar20->packetNum = 0;
                pNVar20->byteNum = 0;
                iVar10 = *(int *)puVar22;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_f4,(void *)0x0,(void *)0x0);
                (pNVar20->lastTime).kind = SStack_f4.kind;
                (pNVar20->lastTime).ticks._ticks = SStack_f4.ticks._ticks;
                return SStack_f4.kind;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar10 = -(int)extraout_r1;
      uStack_10c = 0x1a2943;
      puVar22 = extraout_r1;
      ppppiStack_110 = &pppiStack_a8;
      if (cRam0141dd28 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        puVar22 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar10 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
          return 0;
        }
        if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar22);
          uVar7 = (uint)bVar5;
          bVar5 = uVar7 != 0;
          if (!bVar5) {
            uVar7 = (uint)*(byte *)(iVar10 + 0x40);
          }
          if (bVar5 || uVar7 != 0) {
            return uVar7;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            pvVar23 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_01);
            pvVar23 = (void *)func_0x001a2a3c(pvVar23,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar8 = *(void **)(iVar10 + 0x18);
            if (pvVar8 != (void *)0x0) {
              ppppiStack_184 = (int ****)&ppppiStack_110;
              puStack_17c = auStackY_260 + 0x80;
              puStack_18c = PTR____gxx_personality_sj0_0127c070;
              puStack_188 = &UNK_0125aa84;
              puStack_180 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_1a4);
              if (cVar1 == '\0') {
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar15;
              }
              if (pvVar23 == (void *)0x0) {
                uStack_1a0 = 1;
                func_0x00e899f0();
              }
              uStack_1a0 = 2;
              func_0x00e97d5c(&uStack_1b4,4,pvVar23);
              uStack_1a0 = 3;
              iVar10 = (*(code *)*puStack_1b0)(uStack_1b4);
              iVar27 = *(int *)((int)pvVar8 + 0x30);
              if (iVar27 == 0) {
                uStack_1a0 = 4;
                iVar27 = func_0x00e899f0();
                iVar10 = extraout_r2_00;
              }
              if (iVar10 == 0) {
                uStack_1a0 = 5;
                iVar27 = func_0x00e899f0();
                iVar10 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar27 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_1a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_1a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
              iVar27 = *(int *)((int)pvVar8 + 0x30);
              if (iVar27 == 0) {
                uStack_1a0 = 8;
                func_0x00e899f0();
                iVar10 = extraout_r1_00;
                iVar27 = extraout_r2_02;
              }
              uVar35 = CONCAT44(iVar10,iVar9);
              if (iVar9 == 0) {
                uStack_1a0 = 9;
                uVar35 = func_0x00e899f0();
                iVar27 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar35 >> 0x20);
              uStack_1a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar35,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar27 + 0xc),(void *)0x0);
              uStack_1a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar23,(void *)0x0);
              iVar10 = __Unwind_SjLj_Unregister(auStack_1a4);
              return iVar10;
            }
          }
        }
      }
      iVar10 = func_0x00e899f0();
      return iVar10;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_b0 = Exit + 1;
  ppppiStack_b4 = &pppiStack_a8;
  UStack_cc.vModule = pRVar24;
  UStack_cc.sDibInfo = pcVar26;
  if (cRam0141eb88 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    pGVar11 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar11,(void *)0x0);
  pRVar24 = UStack_cc.vModule;
  pcVar25 = UStack_cc.sDibInfo;
  ppppiVar29 = ppppiStack_b4;
  pcVar32 = pcStack_b0;
  do {
    ppcVar31[-1] = (char *)pcVar32;
    ppcVar31[-2] = (char *)ppppiVar29;
    ppcVar31[-3] = unaff_r6;
    ppcVar31[-4] = pcVar25;
    ppcVar31[-5] = (char *)pRVar24;
    pcVar25 = &cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar15 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
      uVar15 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar15;
      uVar15 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
      uVar15 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar15;
      uVar15 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar15;
      cRam0141eb90 = '\x01';
    }
    puVar22 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar11 != (GameApp *)0x0) {
      pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar20 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
LAB_002546ae:
          ppuVar21 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar21,(void *)0x0);
          return extraout_r0_05;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar20,(void *)0x0);
        pcVar25 = (char *)(uint)bVar5;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
          if (pcVar25 != (char *)0x1) goto LAB_002546ae;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar10 = *(int *)puVar22;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
            if (pNVar20 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar20,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar19 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar19,false,(void *)0x0);
                pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar19 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar19,-1,(void *)0x0);
                  ppuVar21 = &PTR_DAT_0127ea10;
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar31[-8] = (char *)(HandleEvent + 1);
    ppcVar31[-9] = (char *)(ppcVar31 + -2);
    ppcVar31[-10] = puVar22;
    ppcVar31[-0xb] = pcVar25;
    ppcVar31[-0xc] = (char *)__this_04;
    ppcVar31[-0xd] = (char *)unaff_r8;
    pvVar23 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar15 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
      cRam0141eb94 = '\x01';
      pvVar23 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar23);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_00254758:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        uVar35 = func_0x00e899f0();
        pvVar23 = (void *)uVar35;
        ppcVar31[-0x10] = (char *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppcVar31[-0x11] = (char *)(ppcVar31 + -9);
        ppcVar31[-0x12] = (char *)piVar28;
        ppcVar33 = ppcVar31 + -0x13;
        *ppcVar33 = (char *)0x0;
        ppcVar31[-0x14] = &cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar10 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar10 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar10;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppcVar31[-0x10] = ppcVar31[-0x10];
        ppcVar31[-0x11] = ppcVar31[-0x11];
        ppcVar31[-0x12] = ppcVar31[-0x12];
        *ppcVar33 = *ppcVar33;
        ppcVar31[-0x14] = ppcVar31[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar15 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar15;
          uVar15 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar15;
          cRam0141ea9c = '\x01';
        }
        pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar8,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar23 + 0x34) = pvVar8;
        System.Object::_ctor(pvVar23,(void *)0x0);
        *(int *)((int)pvVar23 + 8) = (int)((ulonglong)uVar35 >> 0x20);
        *(undefined1 *)((int)pvVar23 + 0x2c) = 0;
        return extraout_r0_02;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return (int)__this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar28 + 0x50),(void *)0x0);
    unaff_r8 = (UnitUI *)ppcVar31[-0xd];
    pRVar24 = (ReStartGameRequest *)ppcVar31[-0xc];
    pcVar25 = ppcVar31[-0xb];
    unaff_r6 = ppcVar31[-10];
    ppppiVar29 = (int ****)ppcVar31[-9];
    pcVar32 = (code *)ppcVar31[-8];
    ppcVar31 = ppcVar31 + -7;
  } while( true );
}
