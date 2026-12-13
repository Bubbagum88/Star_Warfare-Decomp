// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NetStatisticsUIForCTFFFA__GetTotalScore (NetStatisticsUIForCTFFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x249bbc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForCTFFFA::GetTotalScore
              (NetStatisticsUIForCTFFFA *__this,Player *pl,void *method)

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
  int iVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  PlayerVSStatistics *pPVar13;
  char *pcVar14;
  undefined4 uVar15;
  UserState *pUVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_02;
  char *extraout_r0_03;
  UIManager *__this_02;
  LocalPlayer *pLVar18;
  Lobby *pLVar19;
  NetworkManager *pNVar20;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar21;
  int extraout_r0_04;
  AudioManager *__this_05;
  UIPanelX *__this_06;
  UIImage *pUVar22;
  UINumeric *pUVar23;
  int extraout_r0_05;
  undefined *extraout_r1;
  undefined *puVar24;
  void *method_01;
  int extraout_r1_00;
  NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *__this_07;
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
  void *pvVar25;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  ReStartGameRequest *pRVar26;
  char *pcVar27;
  char *pcVar28;
  int iVar29;
  char *unaff_r6;
  int *piVar30;
  int ****ppppiVar31;
  UnitUI *unaff_r8;
  FFAState *unaff_r10;
  char *pcVar32;
  char **ppcVar33;
  code *pcVar34;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  double dVar35;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  undefined8 uVar36;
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
  
  pcVar27 = &cRam0141eb3c;
  if (cRam0141eb3c == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141eb3c = '\x01';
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
      pcVar27 = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
      if (unaff_r6 != (char *)0x0) {
        return (int)pcVar27;
      }
      pPVar13 = Player::get_VSStatistics(pl,(void *)0x0);
      if (pPVar13 != (PlayerVSStatistics *)0x0) {
        iVar10 = PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
        return (int)(pcVar27 + iVar10);
      }
    }
  }
  uVar36 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)((ulonglong)uVar36 >> 0x20);
  pcVar28 = (char *)uVar36;
  iStack_18 = 0x24dc59;
  pPStack_24 = pl;
  pcStack_20 = pcVar27;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((__this_07 != (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     *(int *)(pcVar28 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    iVar10 = (*(code *)*puStack_28)(uStack_2c,__this_07);
    return iVar10;
  }
  pcVar14 = (char *)func_0x00e899f0();
  uStack_30 = 0x24dc89;
  pcVar27 = &cRam0141eb28;
  ppiStack_34 = &piStack_1c;
  if (cRam0141eb28 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar15;
    uVar15 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141eb28 = '\x01';
  }
  uStack_58 = 0;
  uStack_5c = 0;
  cVar1 = pcVar14[0x2c];
  pcVar32 = pcVar14;
  if (cVar1 == '\x02') {
    if (pcVar14[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar27 = (char *)0x0;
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
        pcVar27 = pRVar17->vUI;
      }
      pcVar28 = (char *)SStack_68.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pcVar27 == (char *)0x0) goto LAB_0024e12c;
      pvVar25 = extraout_r2_04;
      if (*(int *)(pcVar27 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r2_05;
      }
      unaff_r8 = *(UnitUI **)(pcVar27 + 0x10);
      if (unaff_r8 != (UnitUI *)0x0) {
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = &uStack_5c;
        System.TimeSpan::get_TotalSeconds(__this_11,pvVar25);
        puVar24 = PTR_DAT_0127ee78;
        iVar10 = *(int *)PTR_DAT_0127ee78;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar24;
        }
        unaff_r6 = (char *)UnityEngine.Mathf::Min
                                     ((void *)0x0,
                                      (int)(longlong)
                                           (double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_02),
                                      **(int **)(iVar10 + 0x50),(void *)0x0);
        pUVar23 = *(UINumeric **)(pcVar14 + 100);
        iVar10 = **(int **)(*(int *)puVar24 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar28 = (char *)0x0;
        pSVar6 = System.Convert::ToString((void *)0x0,iVar10 - (int)unaff_r6,(void *)0x0);
        pcVar27 = (char *)0x0;
        if (pUVar23 == (UINumeric *)0x0) goto LAB_0024e12c;
        UINumeric::SetNumeric(pUVar23,unaff_r8,0,pSVar6,(void *)0x0);
        pvVar25 = extraout_r2_06;
      }
      __this_12._ticks._4_4_ = 0;
      __this_12._ticks._0_4_ = &uStack_5c;
      System.TimeSpan::get_TotalSeconds(__this_12,pvVar25);
      unaff_r6 = PTR_DAT_0127ee78;
      iVar10 = *(int *)PTR_DAT_0127ee78;
      pvVar25 = (void *)(uint)*(byte *)(iVar10 + 0xad);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
         (pvVar25 = *(void **)(iVar10 + 0x60), pvVar25 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)unaff_r6;
        pvVar25 = extraout_r1_01;
      }
      dVar35 = (double)VectorSignedToFloat((*(NetStatisticsUIForCTFFFA **)(iVar10 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pcVar27 = extraout_r0_03;
      pcVar28 = __this_12._ticks._4_4_;
      if (dVar35 <= (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForCTFFFA **)(iVar10 + 0x50),pvVar25);
        pcVar14[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar25 != (void *)0x0) {
      pcVar32 = (char *)((int)pvVar25 + 0x2c);
      unaff_r10 = (FFAState *)0x0;
      do {
        if ((int)*(FFAState **)((int)pvVar25 + 0xc) <= (int)unaff_r10) {
          return 0;
        }
        if (*(FFAState **)((int)pvVar25 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar14 + 8) == 0) break;
        auVar3 = *(undefined1 (*) [12])(pcVar32 + -0x1c);
        unaff_r8 = *(UnitUI **)*(undefined1 (*) [16])(pcVar32 + -0x10);
        unaff_r6 = *(char **)(pcVar32 + -4);
        pcVar28 = *(char **)(pcVar32 + -8);
        pcVar27 = *(char **)(pcVar32 + -0xc);
        auVar2 = *(undefined1 (*) [16])(pcVar32 + -0x10);
        uVar15 = *(undefined4 *)pcVar32;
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
        pcVar32 = pcVar32 + 0x20;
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
        pcVar27 = UserState::GetBattleStates(pUVar16,(void *)0x0);
        if (pcVar27 != (char *)0x0) {
          if (*(uint *)(pcVar27 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (FFAState *)
                      func_0x00239d48(*(undefined4 *)(pcVar27 + 0x18),
                                      *(undefined4 *)PTR_DAT_0127de8c);
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
            if (pGVar12 != (GameWorld *)0x0) {
              bVar5 = GameWorld::get_Exit(pGVar12,(void *)0x0);
              pcVar27 = (char *)(uint)bVar5;
              if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                if (pPVar13 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
                  if (pcVar27 == (char *)0x1) {
                    if (unaff_r10 != (FFAState *)0x0) {
LAB_0024e110:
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
                      puVar24 = PTR_DAT_0127ee78;
                      iVar10 = *(int *)PTR_DAT_0127ee78;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar10 = *(int *)puVar24;
                      }
                      pcVar27 = *(char **)(*(int *)(iVar10 + 0x50) + 4);
                      if (pcVar27 != (char *)0x0) {
                        pcVar28 = (char *)(uint)(byte)pcVar14[0x79];
                        if (*(char **)(pcVar27 + 0xc) <= pcVar28) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (FFAState *)0x0) {
                          unaff_r6 = unaff_r6 +
                                     *(int *)(pcVar27 + (int)(pcVar28 + 4) * 4) +
                                     (int)&unaff_r8->klass;
                          goto LAB_0024e110;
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
    pcVar27 = pcVar14;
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
LAB_0024e12c:
  func_0x00e899f0();
  uStack_a4 = 0x24e131;
  ppcVar33 = &pcStack_ac;
  pRVar26 = (ReStartGameRequest *)&cRam0141eb30;
  pcStack_ac = pcVar27;
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141eb30 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141eb30 = '\x01';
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
    pRVar26 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pRVar26,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar20 != (NetworkManager *)0x0)
       ) {
      pvVar25 = (void *)0x0;
      pcStack_b0 = (code *)pcStack_ac;
      __this_00 = pNVar20->sendPacketCache;
      pcStack_ac = pcVar28;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar25 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar26,pvVar25);
      ppppiStack_b4 = (int ****)pcStack_b0;
      pcStack_b0 = (code *)pcStack_ac;
      pcStack_ac = unaff_r6;
      UStack_cc.vFrame = (Frame *)unaff_r8;
      UStack_cc.vModule = unaff_r10;
      UStack_cc.sDibInfo = pcVar32;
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
      puVar24 = PTR_DAT_0127e81c;
      UStack_cc.klass = (void *)0x0;
      uStack_d0 = 0;
      pNVar20->packetNum = pNVar20->packetNum + 1;
      iVar29 = pNVar20->byteNum;
      iVar10 = func_0x001a2a3c(pRVar26,*(undefined4 *)puVar24);
      if (iVar10 != 0) {
        uVar15 = func_0x001a2a3c(pRVar26,*(undefined4 *)puVar24);
        func_0x00e97d5c(&UStack_cc.monitor,4,uVar15);
        iVar10 = (*(UStack_cc.vAnim)->klass)(UStack_cc.monitor);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar24 = PTR_DAT_0127c1ec;
          pNVar20->byteNum = iVar29 + (uint)*(byte *)(iVar10 + 0x11) + 2;
          iVar10 = *(int *)puVar24;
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
            uVar36 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            pGVar11->AverageSendPacket =
                 (float)uVar36 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_00);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar20->byteNum;
            __this_10._ticks._4_4_ = 0;
            __this_10._ticks._0_4_ = &uStack_d0;
            System.TimeSpan::get_TotalSeconds(__this_10,method_04);
            if (pGVar11 != (GameApp *)0x0) {
              uVar36 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar11->AverageSendByte =
                   (float)uVar36 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_01);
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
                  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar6 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar25,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
                }
                pNVar20->packetNum = 0;
                pNVar20->byteNum = 0;
                iVar10 = *(int *)puVar24;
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
      puVar24 = extraout_r1;
      ppppiStack_110 = &pppiStack_a8;
      if (cRam0141dd28 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        puVar24 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar10 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
          return 0;
        }
        if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar24);
          uVar7 = (uint)bVar5;
          bVar5 = uVar7 != 0;
          if (!bVar5) {
            uVar7 = (uint)*(byte *)(iVar10 + 0x40);
          }
          if (bVar5 || uVar7 != 0) {
            return uVar7;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            pvVar25 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_01);
            pvVar25 = (void *)func_0x001a2a3c(pvVar25,*(undefined4 *)PTR_DAT_0127e81c);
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
              if (pvVar25 == (void *)0x0) {
                uStack_1a0 = 1;
                func_0x00e899f0();
              }
              uStack_1a0 = 2;
              func_0x00e97d5c(&uStack_1b4,4,pvVar25);
              uStack_1a0 = 3;
              iVar10 = (*(code *)*puStack_1b0)(uStack_1b4);
              iVar29 = *(int *)((int)pvVar8 + 0x30);
              if (iVar29 == 0) {
                uStack_1a0 = 4;
                iVar29 = func_0x00e899f0();
                iVar10 = extraout_r2_00;
              }
              if (iVar10 == 0) {
                uStack_1a0 = 5;
                iVar29 = func_0x00e899f0();
                iVar10 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar29 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_1a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_1a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
              iVar29 = *(int *)((int)pvVar8 + 0x30);
              if (iVar29 == 0) {
                uStack_1a0 = 8;
                func_0x00e899f0();
                iVar10 = extraout_r1_00;
                iVar29 = extraout_r2_02;
              }
              uVar36 = CONCAT44(iVar10,iVar9);
              if (iVar9 == 0) {
                uStack_1a0 = 9;
                uVar36 = func_0x00e899f0();
                iVar29 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar36 >> 0x20);
              uStack_1a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar36,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar29 + 0xc),(void *)0x0);
              uStack_1a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar25,(void *)0x0);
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
  UStack_cc.vModule = pRVar26;
  UStack_cc.sDibInfo = pcVar28;
  if (cRam0141eb2c == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141eb2c = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    pGVar11 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar11,(void *)0x0);
  pRVar26 = UStack_cc.vModule;
  pcVar27 = UStack_cc.sDibInfo;
  ppppiVar31 = ppppiStack_b4;
  pcVar34 = pcStack_b0;
  do {
    ppcVar33[-1] = (char *)pcVar34;
    ppcVar33[-2] = (char *)ppppiVar31;
    ppcVar33[-3] = unaff_r6;
    ppcVar33[-4] = pcVar27;
    ppcVar33[-5] = (char *)pRVar26;
    pcVar27 = &cRam0141eb34;
    if (cRam0141eb34 == '\0') {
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
      cRam0141eb34 = '\x01';
    }
    puVar24 = PTR_DAT_0127cb14;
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
          func_0x00e97d5c(ppcVar33 + -7,7);
          (**(code **)ppcVar33[-6])(ppcVar33[-7]);
LAB_0024e426:
          ppuVar21 = &PTR_DAT_0127e700;
LAB_0024e430:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar21,(void *)0x0);
          return extraout_r0_04;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar20,(void *)0x0);
        pcVar27 = (char *)(uint)bVar5;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar33 + -7,7);
          (**(code **)ppcVar33[-6])(ppcVar33[-7]);
          if (pcVar27 != (char *)0x1) goto LAB_0024e426;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar10 = *(int *)puVar24;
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
                  goto LAB_0024e430;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar33[-8] = (char *)(HandleEvent + 1);
    ppcVar33[-9] = (char *)(ppcVar33 + -2);
    ppcVar33[-10] = puVar24;
    ppcVar33[-0xb] = pcVar27;
    ppcVar33[-0xc] = (char *)__this_04;
    ppcVar33[-0xd] = (char *)unaff_r8;
    pvVar25 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb38 == '\0') {
      uVar15 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
      cRam0141eb38 = '\x01';
      pvVar25 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar25);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_0024e4d0:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar30 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        __this_06 = (UIPanelX *)func_0x00e899f0();
        ppcVar33[-0x10] = (char *)(NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::_ctor + 1);
        ppcVar33[-0x11] = (char *)(ppcVar33 + -9);
        ppcVar33[-0x12] = (char *)piVar30;
        ppcVar33[-0x13] = (char *)0x0;
        ppcVar33[-0x14] = &cRam0141eb38;
        if (cRam0141eb40 == '\0') {
          uVar15 = func_0x00e8e7f8(0x147);
          *(undefined4 *)PTR_DAT_0127d3a0 = uVar15;
          uVar15 = func_0x00e8e7f8(0x392);
          *(undefined4 *)PTR_DAT_0127d3ac = uVar15;
          cRam0141eb40 = '\x01';
        }
        UIPanelX::_ctor(__this_06,(void *)0x0);
        puVar24 = PTR_DAT_0127d3a0;
        pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar22,(void *)0x0);
        __this_06[1].klass = pUVar22;
        pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar24);
        UIImage::_ctor(pUVar22,(void *)0x0);
        __this_06[1].m_Rect.m_Width = (float)pUVar22;
        pUVar22 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar24);
        UIImage::_ctor(pUVar22,(void *)0x0);
        __this_06[1].monitor = pUVar22;
        puVar24 = PTR_DAT_0127d3ac;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Parent = pUVar23;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar24);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Id = (int)pUVar23;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar24);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Rect.m_XMin = (float)pUVar23;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar24);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Rect.m_YMin = (float)pUVar23;
        pUVar23 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar24);
        UINumeric::_ctor(pUVar23,(void *)0x0);
        __this_06[1].m_Rect.m_Height = (float)pUVar23;
        return extraout_r0_05;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return (int)__this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar30 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_0024e4d0;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar30 + 0x50),(void *)0x0);
    unaff_r8 = (UnitUI *)ppcVar33[-0xd];
    pRVar26 = (ReStartGameRequest *)ppcVar33[-0xc];
    pcVar27 = ppcVar33[-0xb];
    unaff_r6 = ppcVar33[-10];
    ppppiVar31 = (int ****)ppcVar33[-9];
    pcVar34 = (code *)ppcVar33[-8];
    ppcVar33 = ppcVar33 + -7;
  } while( true );
}
