// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForFFA__Add (NetStatisticsUIForFFA_o* __this, NetStatisticsUIForFFA_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x24fee0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Add
               (NetStatisticsUIForFFA *__this,NetStatisticsUIForFFA_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 *puVar4;
  undefined *puVar5;
  bool bVar6;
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
  Player *pPVar11;
  undefined4 uVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  GameWorld *pGVar15;
  PlayerVSStatistics *pPVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_02;
  Player *extraout_r0_03;
  UnityEngine_GameObject *pUVar18;
  UIManager *__this_02;
  LocalPlayer *pLVar19;
  Lobby *pLVar20;
  NetworkManager *pNVar21;
  Player *pPVar22;
  undefined **ppuVar23;
  AudioManager *__this_03;
  undefined *extraout_r1;
  undefined *puVar24;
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
  void *pvVar25;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  Player *pPVar26;
  UINumeric *__this_04;
  int iVar27;
  Player *unaff_r6;
  int *piVar28;
  Player *pPVar29;
  UnitUI *unaff_r8;
  FFAState *unaff_r10;
  Player **ppPVar30;
  Player *pPVar31;
  Player **ppPVar32;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar33;
  double dVar34;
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
  undefined8 uStack_d0;
  System_DateTime SStack_c8;
  undefined4 uStack_bc;
  UnitUI UStack_b8;
  Player *pPStack_a0;
  Player *pPStack_9c;
  Player *pPStack_98;
  int **ppiStack_94;
  code *pcStack_90;
  UIClickButton *pUStack_5c;
  UnityEngine_Transform *pUStack_58;
  System_DateTime SStack_54;
  UIClickButton *pUStack_48;
  UnityEngine_Transform *pUStack_44;
  UIImage *pUStack_40;
  UnityEngine_Transform *pUStack_3c;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((playerIcon != (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(playerIcon,playerIcon),
     __this->playerScore != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,playerIcon);
    return;
  }
  pPVar11 = (Player *)func_0x00e899f0();
  iStack_1c = 0x253f11;
  pPVar26 = (Player *)&cRam0141eb84;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb84 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar12;
    uVar12 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb84 = '\x01';
  }
  pUStack_44 = (UnityEngine_Transform *)0x0;
  pUStack_48 = (UIClickButton *)0x0;
  cVar1 = *(char *)&pPVar11->speed;
  pPVar22 = pPVar11;
  if (cVar1 == '\x02') {
    if ((char)pPVar11->bonusCash != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pPVar26 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
      unaff_r6 = (Player *)pPVar11->monsterCash;
      unaff_r8 = (UnitUI *)((int)register0x00000054 + -0x88);
      d1.kind = SStack_54.kind;
      d1.ticks._ticks = SStack_54.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_5c,(void *)0x0,d1,
                 *(System_DateTime *)&pPVar11->powerCDTimer,(void *)0x0);
      pUStack_44 = pUStack_58;
      pUStack_48 = pUStack_5c;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pPVar26 = pRVar17->vUI;
      }
      __this = (NetStatisticsUIForFFA *)SStack_54.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pPVar26 == (Player *)0x0) goto LAB_002543b4;
      pvVar25 = extraout_r2_04;
      if (pPVar26->playerTransform == (UnityEngine_Transform *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r2_05;
      }
      unaff_r8 = (UnitUI *)pPVar26->cc;
      if (unaff_r8 != (UnitUI *)0x0) {
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &pUStack_48;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar25);
        puVar24 = PTR_DAT_0127ee80;
        iVar7 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar24;
        }
        unaff_r6 = (Player *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_02)
                              ,**(int **)(iVar7 + 0x50),(void *)0x0);
        __this_04 = pPVar11->powerObj;
        iVar7 = **(int **)(*(int *)puVar24 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this = (NetStatisticsUIForFFA *)0x0;
        pSVar8 = System.Convert::ToString((void *)0x0,iVar7 - (int)unaff_r6,(void *)0x0);
        pPVar26 = (Player *)0x0;
        if (__this_04 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(__this_04,unaff_r8,0,pSVar8,(void *)0x0);
        pvVar25 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_48;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar25);
      unaff_r6 = (Player *)PTR_DAT_0127ee80;
      iVar7 = *(int *)PTR_DAT_0127ee80;
      pvVar25 = (void *)(uint)*(byte *)(iVar7 + 0xad);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (pvVar25 = *(void **)(iVar7 + 0x60), pvVar25 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r6;
        pvVar25 = extraout_r1_01;
      }
      dVar34 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar7 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pPVar26 = extraout_r0_03;
      __this = (NetStatisticsUIForFFA *)__this_09._ticks._4_4_;
      if (dVar34 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar7 + 0x50),pvVar25);
        *(undefined1 *)&pPVar11->bonusCash = 0;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar25 != (void *)0x0) {
      pPVar22 = (Player *)((int)pvVar25 + 0x2c);
      unaff_r10 = (FFAState *)0x0;
      do {
        if ((int)*(FFAState **)((int)pvVar25 + 0xc) <= (int)unaff_r10) {
          return;
        }
        if (*(FFAState **)((int)pvVar25 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pPVar11->playerObj == (UnityEngine_GameObject *)0x0) break;
        auVar3 = *(undefined1 (*) [12])((int)&pPVar22[-1].<AngleV>k__BackingField + 1);
        puVar4 = (undefined1 *)((int)&pPVar22[-1].<Team>k__BackingField + 1);
        unaff_r8 = *(UnitUI **)puVar4;
        unaff_r6 = *(Player **)((int)&pPVar22[-1].<LastAttackTimeShared>k__BackingField + 1);
        __this = *(NetStatisticsUIForFFA **)((int)&pPVar22[-1].<SlowEffect>k__BackingField + 1);
        pPVar26 = *(Player **)((int)&pPVar22[-1].<VSStatistics>k__BackingField + 1);
        auVar2 = *(undefined1 (*) [16])puVar4;
        pvVar9 = pPVar22->klass;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pPVar11->playerObj[2].monitor,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar6) {
          pUVar18 = pPVar11->playerObj;
          __this_02 = (UIManager *)0x0;
          if (pUVar18 != (UnityEngine_GameObject *)0x0) {
            __this_02 = pUVar18[2].monitor;
          }
          if (pUVar18 == (UnityEngine_GameObject *)0x0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar9;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        pPVar22 = (Player *)&pPVar22->weaponList;
        unaff_r10 = (FFAState *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&pUStack_40,10,pPVar11);
    (*pUStack_3c->klass)(pUStack_40);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 != (GameApp *)0x0) {
      pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
      if (pUVar14 != (UserState *)0x0) {
        pPVar26 = UserState::GetBattleStates(pUVar14,(void *)0x0);
        if (pPVar26 != (Player *)0x0) {
          if (pPVar26->playerTransform < (UnityEngine_Transform *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (FFAState *)
                      func_0x00239d48(*(undefined4 *)&pPVar26->seatID,
                                      *(undefined4 *)PTR_DAT_0127de8c);
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
            if (pGVar15 != (GameWorld *)0x0) {
              bVar6 = GameWorld::get_Exit(pGVar15,(void *)0x0);
              pPVar26 = (Player *)(uint)bVar6;
              if ((Player *)pPVar11->playerTransform != (Player *)0x0) {
                pPVar16 = Player::get_VSStatistics((Player *)pPVar11->playerTransform,(void *)0x0);
                if (pPVar16 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (Player *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
                  if (pPVar26 == (Player *)0x1) {
                    if (unaff_r10 != (FFAState *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore(unaff_r10,(int)unaff_r6,(void *)0x0);
                      *(undefined1 *)&pPVar11->mArms = 0;
                      *(undefined1 *)&pPVar11->speed = 2;
                      return;
                    }
                  }
                  else if ((Player *)pPVar11->playerTransform != (Player *)0x0) {
                    pPVar16 = Player::get_VSStatistics
                                        ((Player *)pPVar11->playerTransform,(void *)0x0);
                    if (pPVar16 != (PlayerVSStatistics *)0x0) {
                      unaff_r8 = (UnitUI *)PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
                      puVar24 = PTR_DAT_0127ee80;
                      iVar7 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar7 = *(int *)puVar24;
                      }
                      pPVar26 = *(Player **)(*(int *)(iVar7 + 0x50) + 4);
                      if (pPVar26 != (Player *)0x0) {
                        __this = (NetStatisticsUIForFFA *)
                                 (uint)(byte)*(undefined1 *)((int)&pPVar11->bonusCash + 1);
                        if ((Player *)pPVar26->playerTransform <= __this) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (FFAState *)0x0) {
                          unaff_r6 = (Player *)
                                     ((int)&unaff_r8->klass +
                                     (int)((int)&unaff_r6->klass +
                                          (int)(&pPVar26->klass)[(int)&((Player *)__this)->monitor])
                                     );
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
      return;
    }
    *(undefined1 *)&pPVar11->bonusCash = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar26 = pPVar11;
    if ((pGVar13 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
      pLVar19 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
      pPVar11->playerTransform = (UnityEngine_Transform *)pLVar19;
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
        pPVar11->cc = (UnityEngine_CharacterController *)pUVar14;
        *(undefined1 *)&pPVar11->speed = 1;
        return;
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  pcStack_90 = RestartGame + 1;
  ppPVar30 = &pPStack_98;
  pPVar11 = (Player *)&cRam0141eb8c;
  pPStack_98 = pPVar26;
  ppiStack_94 = &piStack_20;
  if (cRam0141eb8c == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar20 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar20,(void *)0x0);
    if (!bVar6) {
      return;
    }
    pPVar11 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pPVar11,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar21 != (NetworkManager *)0x0)
       ) {
      pvVar25 = (void *)0x0;
      pPStack_9c = pPStack_98;
      __this_00 = pNVar21->sendPacketCache;
      pPStack_98 = (Player *)__this;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar25 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pPVar11,pvVar25);
      pPStack_a0 = pPStack_9c;
      pPStack_9c = pPStack_98;
      pPStack_98 = unaff_r6;
      UStack_b8.vFrame = (Frame *)unaff_r8;
      UStack_b8.vModule = unaff_r10;
      UStack_b8.sDibInfo = pPVar22;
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
      puVar24 = PTR_DAT_0127e81c;
      UStack_b8.klass = (void *)0x0;
      uStack_bc = 0;
      pNVar21->packetNum = pNVar21->packetNum + 1;
      iVar27 = pNVar21->byteNum;
      iVar7 = func_0x001a2a3c(pPVar11,*(undefined4 *)puVar24);
      if (iVar7 != 0) {
        uVar12 = func_0x001a2a3c(pPVar11,*(undefined4 *)puVar24);
        func_0x00e97d5c(&UStack_b8.monitor,4,uVar12);
        iVar7 = (*(UStack_b8.vAnim)->klass)(UStack_b8.monitor);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar24 = PTR_DAT_0127c1ec;
          pNVar21->byteNum = iVar27 + (uint)*(byte *)(iVar7 + 0x11) + 2;
          iVar7 = *(int *)puVar24;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_c8,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_c8.kind;
          d1_00.ticks._ticks = SStack_c8.ticks._ticks;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)&uStack_d0,(void *)0x0,d1_00,pNVar21->lastTime,(void *)0x0);
          UStack_b8.klass = uStack_d0._4_4_;
          uStack_bc = (undefined4)uStack_d0;
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_05,method_02);
          puVar5 = PTR_DAT_0127cb14;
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
            uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar33 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar7 = pNVar21->byteNum;
            __this_07._ticks._4_4_ = 0;
            __this_07._ticks._0_4_ = &uStack_bc;
            System.TimeSpan::get_TotalSeconds(__this_07,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar33 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_01);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_d4 = pGVar13->AverageSendPacket;
                  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar25,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                }
                pNVar21->packetNum = 0;
                pNVar21->byteNum = 0;
                iVar7 = *(int *)puVar24;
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
      puVar24 = extraout_r1;
      pppiStack_fc = &ppiStack_94;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar24 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar7 + 0x38),puVar24);
          cVar1 = bVar6;
          if (!bVar6) {
            cVar1 = *(char *)(iVar7 + 0x40);
          }
          if (bVar6 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
            pvVar25 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar7 + 0x38),method_01);
            pvVar25 = (void *)func_0x001a2a3c(pvVar25,*(undefined4 *)PTR_DAT_0127e81c);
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
              if (pvVar25 == (void *)0x0) {
                uStack_190 = 1;
                func_0x00e899f0();
              }
              uStack_190 = 2;
              func_0x00e97d5c(&uStack_1a4,4,pvVar25);
              uStack_190 = 3;
              iVar7 = (*(code *)*puStack_1a0)(uStack_1a4);
              iVar27 = *(int *)((int)pvVar9 + 0x30);
              if (iVar27 == 0) {
                uStack_190 = 4;
                iVar27 = func_0x00e899f0();
                iVar7 = extraout_r2_00;
              }
              if (iVar7 == 0) {
                uStack_190 = 5;
                iVar27 = func_0x00e899f0();
                iVar7 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar27 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_190 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_190 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,method_00,(void *)0x0);
              iVar27 = *(int *)((int)pvVar9 + 0x30);
              if (iVar27 == 0) {
                uStack_190 = 8;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
                iVar27 = extraout_r2_02;
              }
              uVar33 = CONCAT44(iVar7,iVar10);
              if (iVar10 == 0) {
                uStack_190 = 9;
                uVar33 = func_0x00e899f0();
                iVar27 = extraout_r2_03;
              }
              pvVar9 = (void *)((ulonglong)uVar33 >> 0x20);
              uStack_190 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar33,pvVar9,0,*(int *)((int)pvVar9 + 0xc),0,
                         __this_01,*(void **)(iVar27 + 0xc),(void *)0x0);
              uStack_190 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar25,(void *)0x0);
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
  pPVar26 = (Player *)func_0x00e899f0();
  pPStack_9c = (Player *)(Exit + 1);
  pPStack_a0 = (Player *)&ppiStack_94;
  UStack_b8.vModule = pPVar11;
  UStack_b8.sDibInfo = __this;
  if (cRam0141eb88 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pPVar11 = UStack_b8.vModule;
  pPVar22 = UStack_b8.sDibInfo;
  pPVar29 = pPStack_a0;
  pPVar31 = pPStack_9c;
  do {
    ppPVar30[-1] = pPVar31;
    ppPVar30[-2] = pPVar29;
    ppPVar30[-3] = unaff_r6;
    ppPVar30[-4] = pPVar22;
    ppPVar30[-5] = pPVar11;
    pPVar11 = (Player *)&cRam0141eb90;
    if (cRam0141eb90 == '\0') {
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
      cRam0141eb90 = '\x01';
    }
    puVar24 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar22 = pPVar26;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar21 == (NetworkManager *)0x0) {
        if ((UIStateManager *)pPVar26->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar30 + -7,7);
          (*ppPVar30[-6]->klass)(ppPVar30[-7]);
LAB_002546ae:
          ppuVar23 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar23,(void *)0x0);
          return;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pPVar11 = (Player *)(uint)bVar6;
        if ((UIStateManager *)pPVar26->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar30 + -7,7);
          (*ppPVar30[-6]->klass)(ppPVar30[-7]);
          if (pPVar11 != (Player *)0x1) goto LAB_002546ae;
          pPVar22 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pPVar22,(void *)0x0);
          iVar7 = *(int *)puVar24;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar21 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar21,pPVar22,(void *)0x0);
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
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    pPVar26 = (Player *)func_0x00e899f0();
    ppPVar30[-8] = (Player *)(HandleEvent + 1);
    ppPVar30[-9] = (Player *)(ppPVar30 + -2);
    ppPVar30[-10] = (Player *)puVar24;
    ppPVar30[-0xb] = pPVar11;
    ppPVar30[-0xc] = pPVar22;
    ppPVar30[-0xd] = (Player *)unaff_r8;
    pvVar25 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb94 = '\x01';
      pvVar25 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pPVar26,(UIControl *)control,command,wparam,lparam,pvVar25);
    if (control == pPVar26->userState) {
LAB_00254758:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        uVar33 = func_0x00e899f0();
        pvVar25 = (void *)uVar33;
        ppPVar30[-0x10] = (Player *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppPVar30[-0x11] = (Player *)(ppPVar30 + -9);
        ppPVar30[-0x12] = (Player *)piVar28;
        ppPVar32 = ppPVar30 + -0x13;
        *ppPVar32 = (Player *)0x0;
        ppPVar30[-0x14] = (Player *)&cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar7 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar7;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppPVar30[-0x10] = ppPVar30[-0x10];
        ppPVar30[-0x11] = ppPVar30[-0x11];
        ppPVar30[-0x12] = ppPVar30[-0x12];
        *ppPVar32 = *ppPVar32;
        ppPVar30[-0x14] = ppPVar30[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar12 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar12;
          uVar12 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar12;
          cRam0141ea9c = '\x01';
        }
        pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar25 + 0x34) = pvVar9;
        System.Object::_ctor(pvVar25,(void *)0x0);
        *(int *)((int)pvVar25 + 8) = (int)((ulonglong)uVar33 >> 0x20);
        *(undefined1 *)((int)pvVar25 + 0x2c) = 0;
        return;
      }
    }
    else {
      if (control != (UserState *)pPVar26->userID) {
        return;
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e1d0;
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
              (__this_03,(System_String *)**(undefined4 **)(*piVar28 + 0x50),(void *)0x0);
    unaff_r8 = (UnitUI *)ppPVar30[-0xd];
    pPVar11 = ppPVar30[-0xc];
    pPVar22 = ppPVar30[-0xb];
    unaff_r6 = ppPVar30[-10];
    pPVar29 = ppPVar30[-9];
    pPVar31 = ppPVar30[-8];
    ppPVar30 = ppPVar30 + -7;
  } while( true );
}
