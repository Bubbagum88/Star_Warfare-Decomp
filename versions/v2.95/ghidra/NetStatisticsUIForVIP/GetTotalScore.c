// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NetStatisticsUIForVIP__GetTotalScore (NetStatisticsUIForVIP_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x25b43c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForVIP::GetTotalScore(NetStatisticsUIForVIP *__this,Player *pl,void *method)

{
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined *puVar3;
  bool bVar4;
  char cVar5;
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
  int iVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  PlayerVSStatistics *pPVar13;
  char *pcVar14;
  undefined4 uVar15;
  UserState *pUVar16;
  char *score;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_02;
  VIPState *extraout_r0_03;
  UIManager *__this_02;
  LocalPlayer *pLVar18;
  Lobby *pLVar19;
  NetworkManager *pNVar20;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar21;
  int extraout_r0_04;
  AudioManager *__this_05;
  Timer *__this_06;
  undefined *extraout_r1;
  undefined *puVar22;
  void *method_01;
  int extraout_r1_00;
  NetStatisticsUIForVIP_UIPlayerScoreIcon *__this_07;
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
  UINumeric *__this_08;
  ReStartGameRequest *pRVar24;
  char *pcVar25;
  int iVar26;
  int *piVar27;
  int ****ppppiVar28;
  VIPState *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  char **ppcVar29;
  code *pcVar30;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  double dVar31;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  undefined8 uVar32;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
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
  System_TimeSpan SStack_e4;
  System_DateTime SStack_dc;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  VIPState *pVStack_c0;
  ReStartGameRequest *pRStack_bc;
  char *pcStack_b8;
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
  
  pcVar25 = &cRam0141ec30;
  if (cRam0141ec30 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141ec30 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) &&
      (bVar4 = GameWorld::get_Exit(pGVar12,(void *)0x0), pl != (Player *)0x0)) &&
     (pPVar13 = Player::get_VSStatistics(pl,(void *)0x0), pPVar13 != (PlayerVSStatistics *)0x0)) {
    pcVar25 = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
    if (bVar4) {
      return (int)pcVar25;
    }
    pPVar13 = Player::get_VSStatistics(pl,(void *)0x0);
    if (pPVar13 != (PlayerVSStatistics *)0x0) {
      iVar10 = PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
      return (int)(pcVar25 + iVar10);
    }
  }
  uVar32 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForVIP_UIPlayerScoreIcon *)((ulonglong)uVar32 >> 0x20);
  score = (char *)uVar32;
  iStack_18 = 0x25f4d9;
  pPStack_24 = pl;
  pcStack_20 = pcVar25;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((__this_07 != (NetStatisticsUIForVIP_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForVIP.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(score + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    iVar10 = (*(code *)*puStack_28)(uStack_2c,__this_07);
    return iVar10;
  }
  pcVar14 = (char *)func_0x00e899f0();
  uStack_30 = 0x25f509;
  pcVar25 = &cRam0141ec1c;
  ppiStack_34 = &piStack_1c;
  if (cRam0141ec1c == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x3e1);
    *(undefined4 *)PTR_DAT_0127ee8c = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141ec1c = '\x01';
  }
  uStack_58 = 0;
  uStack_5c = 0;
  cVar5 = pcVar14[0x2c];
  if (cVar5 == '\x02') {
    if (pcVar14[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r8 = (VIPState *)0x0;
      System.DateTime::get_Now(&SStack_68,(void *)0x0,(void *)0x0);
      pcVar25 = *(char **)(pcVar14 + 0x74);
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
      score = (char *)SStack_68.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pcVar25 == (char *)0x0) goto LAB_0025f954;
      pvVar23 = extraout_r2_04;
      if (*(int *)(pcVar25 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar23 = extraout_r2_05;
      }
      unaff_r8 = *(VIPState **)(pcVar25 + 0x10);
      if (unaff_r8 != (VIPState *)0x0) {
        __this_12._ticks._4_4_ = 0;
        __this_12._ticks._0_4_ = &uStack_5c;
        System.TimeSpan::get_TotalSeconds(__this_12,pvVar23);
        puVar22 = PTR_DAT_0127ee8c;
        iVar10 = *(int *)PTR_DAT_0127ee8c;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar22;
        }
        unaff_r10 = UnityEngine.Mathf::Min
                              ((void *)0x0,
                               (int)(longlong)
                                    (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_02),
                               **(int **)(iVar10 + 0x50),(void *)0x0);
        __this_08 = *(UINumeric **)(pcVar14 + 100);
        iVar10 = **(int **)(*(int *)puVar22 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        score = (char *)0x0;
        pSVar6 = System.Convert::ToString((void *)0x0,iVar10 - unaff_r10,(void *)0x0);
        pcVar25 = (char *)0x0;
        if (__this_08 == (UINumeric *)0x0) goto LAB_0025f954;
        UINumeric::SetNumeric(__this_08,(UnitUI *)unaff_r8,0,pSVar6,(void *)0x0);
        pvVar23 = extraout_r2_06;
      }
      __this_13._ticks._4_4_ = 0;
      __this_13._ticks._0_4_ = &uStack_5c;
      System.TimeSpan::get_TotalSeconds(__this_13,pvVar23);
      pcVar25 = PTR_DAT_0127ee8c;
      iVar10 = *(int *)PTR_DAT_0127ee8c;
      pvVar23 = (void *)(uint)*(byte *)(iVar10 + 0xad);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
         (pvVar23 = *(void **)(iVar10 + 0x60), pvVar23 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pcVar25;
        pvVar23 = extraout_r1_01;
      }
      dVar31 = (double)VectorSignedToFloat((*(NetStatisticsUIForVIP **)(iVar10 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      score = __this_13._ticks._4_4_;
      unaff_r8 = extraout_r0_03;
      if (dVar31 <= (double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForVIP **)(iVar10 + 0x50),pvVar23);
        pcVar14[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar23 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar23 != (void *)0x0) {
      unaff_r11 = (undefined4 *)((int)pvVar23 + 0x2c);
      unaff_r8 = (VIPState *)0x0;
      do {
        if ((int)*(VIPState **)((int)pvVar23 + 0xc) <= (int)unaff_r8) {
          return 0;
        }
        if (*(VIPState **)((int)pvVar23 + 0xc) <= unaff_r8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar14 + 8) == 0) break;
        auVar2 = *(undefined1 (*) [12])(unaff_r11 + -7);
        uVar15 = *unaff_r11;
        unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
        pcVar25 = (char *)unaff_r11[-3];
        score = (char *)unaff_r11[-2];
        auVar1 = *(undefined1 (*) [16])(unaff_r11 + -4);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar14 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar4) {
          iVar10 = *(int *)(pcVar14 + 8);
          __this_02 = (UIManager *)0x0;
          if (iVar10 != 0) {
            __this_02 = *(UIManager **)(iVar10 + 0x24);
          }
          if (iVar10 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar15;
          touch._12_16_ = auVar1;
          touch._0_12_ = auVar2;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        unaff_r11 = unaff_r11 + 8;
        unaff_r8 = (VIPState *)((int)&unaff_r8->klass + 1);
      } while( true );
    }
  }
  else if (cVar5 == '\x01') {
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
          if (*(uint *)(pcVar25 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r8 = (VIPState *)
                     func_0x00239d48(*(undefined4 *)(pcVar25 + 0x1c),*(undefined4 *)PTR_DAT_0127df94
                                    );
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
            if (pGVar12 != (GameWorld *)0x0) {
              bVar4 = GameWorld::get_Exit(pGVar12,(void *)0x0);
              pcVar25 = (char *)(uint)bVar4;
              if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                if (pPVar13 != (PlayerVSStatistics *)0x0) {
                  score = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
                  if (pcVar25 == (char *)0x1) {
                    if (unaff_r8 != (VIPState *)0x0) {
LAB_0025f938:
                      VIPState::AddTotalScore(unaff_r8,(int)score,(void *)0x0);
                      pcVar14[0x5c] = '\0';
                      cVar5 = '\x02';
LAB_0025f946:
                      pcVar14[0x2c] = cVar5;
                      return 0;
                    }
                  }
                  else if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                    pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                    if (pPVar13 != (PlayerVSStatistics *)0x0) {
                      iVar10 = PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
                      if (unaff_r8 != (VIPState *)0x0) {
                        score = score + iVar10;
                        goto LAB_0025f938;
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
    if (cVar5 != '\0') {
      return 0;
    }
    pcVar14[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 != (GameApp *)0x0) {
      pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
      if (pGVar12 != (GameWorld *)0x0) {
        pLVar18 = GameWorld::GetPlayer(pGVar12,(void *)0x0);
        *(LocalPlayer **)(pcVar14 + 0xc) = pLVar18;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          pUVar16 = GameApp::GetUserState(pGVar11,(void *)0x0);
          *(UserState **)(pcVar14 + 0x10) = pUVar16;
          cVar5 = '\x01';
          goto LAB_0025f946;
        }
      }
    }
  }
LAB_0025f954:
  func_0x00e899f0();
  uStack_a4 = 0x25f959;
  ppcVar29 = &pcStack_ac;
  pRVar24 = (ReStartGameRequest *)&cRam0141ec24;
  pcStack_ac = pcVar25;
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141ec24 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141ec24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar19 != (Lobby *)0x0) {
    bVar4 = Lobby::get_IsMasterPlayer(pLVar19,(void *)0x0);
    if (bVar4 != 1) {
      return (uint)bVar4;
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
      pcStack_ac = score;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar23 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar24,pvVar23);
      ppppiStack_b4 = (int ****)pcStack_b0;
      pcStack_b0 = (code *)pcStack_ac;
      pcStack_ac = pcVar14;
      pVStack_c0 = unaff_r8;
      pRStack_bc = (ReStartGameRequest *)unaff_r10;
      pcStack_b8 = (char *)unaff_r11;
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
      uStack_cc = 0;
      uStack_d0 = 0;
      pNVar20->packetNum = pNVar20->packetNum + 1;
      iVar26 = pNVar20->byteNum;
      iVar10 = func_0x001a2a3c(pRVar24,*(undefined4 *)puVar22);
      if (iVar10 != 0) {
        uVar15 = func_0x001a2a3c(pRVar24,*(undefined4 *)puVar22);
        func_0x00e97d5c(&uStack_c8,4,uVar15);
        iVar10 = (*(code *)*puStack_c4)(uStack_c8);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar22 = PTR_DAT_0127c1ec;
          pNVar20->byteNum = iVar26 + (uint)*(byte *)(iVar10 + 0x11) + 2;
          iVar10 = *(int *)puVar22;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_dc.kind;
          d1_00.ticks._ticks = SStack_dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_e4,(void *)0x0,d1_00,pNVar20->lastTime,(void *)0x0);
          uStack_cc = SStack_e4._ticks._4_4_;
          uStack_d0 = (undefined4)SStack_e4._ticks;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_09,method_02);
          puVar3 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0) <= 1.0) {
            return extraout_r0;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar10 = pNVar20->packetNum;
          __this_10._ticks._4_4_ = 0;
          __this_10._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_10,method_03);
          if (pGVar11 != (GameApp *)0x0) {
            uVar32 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            pGVar11->AverageSendPacket =
                 (float)uVar32 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_00);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar20->byteNum;
            __this_11._ticks._4_4_ = 0;
            __this_11._ticks._0_4_ = &uStack_d0;
            System.TimeSpan::get_TotalSeconds(__this_11,method_04);
            if (pGVar11 != (GameApp *)0x0) {
              uVar32 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar11->AverageSendByte =
                   (float)uVar32 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_01);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) {
                if (50.0 < pGVar11->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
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
          bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar22);
          uVar7 = (uint)bVar4;
          bVar4 = uVar7 != 0;
          if (!bVar4) {
            uVar7 = (uint)*(byte *)(iVar10 + 0x40);
          }
          if (bVar4 || uVar7 != 0) {
            return uVar7;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            pvVar23 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_01);
            pvVar23 = (void *)func_0x001a2a3c(pvVar23,*(undefined4 *)PTR_DAT_0127e81c);
            cVar5 = cRam0141dd74;
            pvVar8 = *(void **)(iVar10 + 0x18);
            if (pvVar8 != (void *)0x0) {
              ppppiStack_184 = (int ****)&ppppiStack_110;
              puStack_17c = auStackY_260 + 0x80;
              puStack_18c = PTR____gxx_personality_sj0_0127c070;
              puStack_188 = &UNK_0125aa84;
              puStack_180 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_1a4);
              if (cVar5 == '\0') {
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
              iVar26 = *(int *)((int)pvVar8 + 0x30);
              if (iVar26 == 0) {
                uStack_1a0 = 4;
                iVar26 = func_0x00e899f0();
                iVar10 = extraout_r2_00;
              }
              if (iVar10 == 0) {
                uStack_1a0 = 5;
                iVar26 = func_0x00e899f0();
                iVar10 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar26 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_1a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_1a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
              iVar26 = *(int *)((int)pvVar8 + 0x30);
              if (iVar26 == 0) {
                uStack_1a0 = 8;
                func_0x00e899f0();
                iVar10 = extraout_r1_00;
                iVar26 = extraout_r2_02;
              }
              uVar32 = CONCAT44(iVar10,iVar9);
              if (iVar9 == 0) {
                uStack_1a0 = 9;
                uVar32 = func_0x00e899f0();
                iVar26 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar32 >> 0x20);
              uStack_1a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar32,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar26 + 0xc),(void *)0x0);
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
  pRStack_bc = pRVar24;
  pcStack_b8 = score;
  if (cRam0141ec20 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141ec20 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    pGVar11 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar11,(void *)0x0);
  pRVar24 = pRStack_bc;
  pcVar25 = pcStack_b8;
  ppppiVar28 = ppppiStack_b4;
  pcVar30 = pcStack_b0;
  do {
    ppcVar29[-1] = (char *)pcVar30;
    ppcVar29[-2] = (char *)ppppiVar28;
    ppcVar29[-3] = pcVar14;
    ppcVar29[-4] = pcVar25;
    ppcVar29[-5] = (char *)pRVar24;
    pcVar25 = &cRam0141ec28;
    if (cRam0141ec28 == '\0') {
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
      cRam0141ec28 = '\x01';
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
          func_0x00e97d5c(ppcVar29 + -7,7);
          (**(code **)ppcVar29[-6])(ppcVar29[-7]);
LAB_0025fc4e:
          ppuVar21 = &PTR_DAT_0127e700;
LAB_0025fc58:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar21,(void *)0x0);
          return extraout_r0_04;
        }
      }
      else {
        bVar4 = NetworkManager::IsConnected(pNVar20,(void *)0x0);
        pcVar25 = (char *)(uint)bVar4;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar29 + -7,7);
          (**(code **)ppcVar29[-6])(ppcVar29[-7]);
          if (pcVar25 != (char *)0x1) goto LAB_0025fc4e;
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
                  goto LAB_0025fc58;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar29[-8] = (char *)(HandleEvent + 1);
    ppcVar29[-9] = (char *)(ppcVar29 + -2);
    ppcVar29[-10] = puVar22;
    ppcVar29[-0xb] = pcVar25;
    ppcVar29[-0xc] = (char *)__this_04;
    ppcVar29[-0xd] = (char *)unaff_r8;
    pvVar23 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141ec2c == '\0') {
      uVar15 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
      cRam0141ec2c = '\x01';
      pvVar23 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar23);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_0025fcf8:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar27 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        iVar10 = func_0x00e899f0();
        ppcVar29[-0x10] = (char *)(PopupScript::_ctor + 1);
        ppcVar29[-0x11] = (char *)(ppcVar29 + -9);
        ppcVar29[-0x12] = (char *)0x0;
        ppcVar29[-0x13] = &cRam0141ec2c;
        if (cRam0141ec34 == '\x01') {
          uVar15 = *(undefined4 *)PTR_DAT_0127ccb4;
        }
        else {
          uVar15 = func_0x00e8e7f8(0xda);
          *(undefined4 *)PTR_DAT_0127ccb4 = uVar15;
          cRam0141ec34 = '\x01';
        }
        __this_06 = (Timer *)func_0x00e919f4(uVar15);
        Timer::_ctor(__this_06,(void *)0x0);
        *(Timer **)(iVar10 + 0x18) = __this_06;
        ppcVar29[-0x10] = ppcVar29[-0x10];
        ppcVar29[-0x11] = ppcVar29[-0x11];
        ppcVar29[-0x12] = ppcVar29[-0x12];
        ppcVar29[-0x13] = ppcVar29[-0x13];
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar10 = (*pcRam014249f4)(iVar10);
        return iVar10;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return (int)__this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar27 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0025fcf8;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar27 + 0x50),(void *)0x0);
    unaff_r8 = (VIPState *)ppcVar29[-0xd];
    pRVar24 = (ReStartGameRequest *)ppcVar29[-0xc];
    pcVar25 = ppcVar29[-0xb];
    pcVar14 = ppcVar29[-10];
    ppppiVar28 = (int ****)ppcVar29[-9];
    pcVar30 = (code *)ppcVar29[-8];
    ppcVar29 = ppcVar29 + -7;
  } while( true );
}
