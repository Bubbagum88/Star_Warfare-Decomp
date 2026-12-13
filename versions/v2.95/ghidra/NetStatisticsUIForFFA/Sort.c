// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForFFA__Sort (NetStatisticsUIForFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x24fcb0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForFFA::Sort(NetStatisticsUIForFFA *__this,Player *pl,void *method)

{
  uint uVar1;
  char cVar2;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined1 extraout_r0;
  bool bVar11;
  undefined1 uVar12;
  undefined1 extraout_r0_00;
  SendPacketCache *__this_00;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  System_String *pSVar13;
  void *pvVar14;
  int iVar15;
  void *method_00;
  System_AsyncCallback *__this_01;
  NetStatisticsUIForFFA *pNVar16;
  int iVar17;
  GameApp *pGVar18;
  GameWorld *pGVar19;
  PlayerVSStatistics *pPVar20;
  FFAState *pFVar21;
  undefined4 uVar22;
  UserState *pUVar23;
  Res2DManager *pRVar24;
  undefined4 extraout_r0_04;
  FFAState *extraout_r0_05;
  UIManager *__this_02;
  LocalPlayer *pLVar25;
  Lobby *pLVar26;
  NetworkManager *pNVar27;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar28;
  AudioManager *__this_05;
  undefined *extraout_r1;
  undefined *puVar29;
  void *method_01;
  int extraout_r1_00;
  Player *__this_06;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *__this_07;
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
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar30;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  FFAState *unaff_r4;
  FFAState *pFVar31;
  UINumeric *__this_08;
  FFAState *unaff_r5;
  code *pcVar32;
  char *pcVar33;
  FFAState *pFVar34;
  int iVar35;
  FFAState *unaff_r6;
  int *piVar36;
  FFAState *unaff_r10;
  FFAState **ppFVar37;
  FFAState *pFVar38;
  FFAState **ppFVar39;
  uint in_fpscr;
  uint uVar40;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar41;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  float fVar42;
  undefined8 unaff_d8;
  double dVar43;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  undefined1 auStackY_290 [128];
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  float ******ppppppfStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  undefined8 uStack_1a0;
  float *****pppppfStack_140;
  undefined4 uStack_13c;
  System_DateTime SStack_124;
  float fStack_118;
  System_TimeSpan SStack_114;
  System_DateTime SStack_10c;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  Player *pPStack_f0;
  FFAState *pFStack_ec;
  FFAState *pFStack_e8;
  FFAState *pFStack_e4;
  FFAState *pFStack_e0;
  FFAState *pFStack_dc;
  float ****ppppfStack_d8;
  code *pcStack_d4;
  void *pvStack_a0;
  Timer *pTStack_9c;
  System_DateTime SStack_98;
  void *pvStack_8c;
  Timer *pTStack_88;
  PlayerSkill *pPStack_84;
  undefined4 *puStack_80;
  Player *pPStack_7c;
  FFAState *pFStack_78;
  NetStatisticsUIForFFA *pNStack_74;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *pNStack_70;
  FFAState *pFStack_6c;
  FFAState *pFStack_68;
  float ***pppfStack_64;
  code *pcStack_60;
  UnityEngine_GameObject *pUStack_5c;
  undefined4 *puStack_58;
  Player *pPStack_54;
  char *pcStack_50;
  float **ppfStack_4c;
  int iStack_48;
  FFAState *pFStack_44;
  FFAState *pFStack_40;
  FFAState *pFStack_3c;
  float *pfStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    pNVar16 = (NetStatisticsUIForFFA *)(*(code *)*puStack_2c)(iStack_30);
    if (pNVar16 == (NetStatisticsUIForFFA *)0x0) {
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,pl);
        return true;
      }
    }
    else {
      iVar17 = GetTotalScore(pNVar16,pl,method_05);
      unaff_d8 = CONCAT44(iVar17,iVar17);
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r6 = (FFAState *)(*(code *)*puStack_2c)(iStack_30);
        if (__this->players != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          pNVar16 = (NetStatisticsUIForFFA *)(*(code *)*puStack_2c)(iStack_30,0);
          iVar17 = GetTotalScore(pNVar16,(Player *)pNVar16,method_06);
          if (__this->players != (void *)0x0) {
            unaff_d8 = FixedToFP(unaff_d8,0,0,0,0x20);
            uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            fVar42 = (float)unaff_d8;
            uVar1 = in_fpscr & 0xfffffff | (uint)(fVar42 < (float)uVar41) << 0x1f;
            uVar40 = uVar1 | (uint)(NAN(fVar42) || NAN((float)uVar41)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar40 >> 0x1c) & 1)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              (*(code *)*puStack_2c)(iStack_30,0,pl);
              return true;
            }
            unaff_r10 = (FFAState *)((int)&unaff_r6[-1].score + 3);
            func_0x00e97d5c(&iStack_30,0x1f);
            pNVar16 = (NetStatisticsUIForFFA *)(*(code *)*puStack_2c)(iStack_30,unaff_r10);
            iVar17 = GetTotalScore(pNVar16,(Player *)pNVar16,method_07);
            uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            uVar1 = uVar40 & 0xfffffff | (uint)(fVar42 == (float)uVar41) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar41 <= fVar42) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                pcVar32 = (code *)*puStack_2c;
                goto LAB_00253e2c;
              }
            }
            else {
              if ((int)unaff_r10 < 2) {
                unaff_r6 = (FFAState *)0x0;
              }
              else {
                unaff_r5 = (FFAState *)0x0;
                unaff_r4 = unaff_r10;
                do {
                  if (__this->players == (void *)0x0) goto LAB_00253e3e;
                  unaff_r6 = (FFAState *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&iStack_30,0x1f);
                  pNVar16 = (NetStatisticsUIForFFA *)(*(code *)*puStack_2c)(iStack_30,unaff_r6);
                  iVar17 = GetTotalScore(pNVar16,(Player *)pNVar16,method_08);
                  uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar42 == (float)uVar41) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar41 <= fVar42) {
                    unaff_r4 = unaff_r6;
                  }
                  else {
                    unaff_r5 = unaff_r6;
                  }
                  unaff_r10 = (FFAState *)((int)&unaff_r5->klass + (int)unaff_r4);
                  unaff_r6 = unaff_r5;
                } while (1 < (int)unaff_r4 - (int)unaff_r5);
              }
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                unaff_r6 = (FFAState *)((int)&unaff_r6->klass + 1);
                pcVar32 = (code *)*puStack_2c;
LAB_00253e2c:
                (*pcVar32)(iStack_30,unaff_r6,pl);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_00253e3e:
  func_0x00e899f0();
  uStack_34._0_1_ = true;
  uStack_34._1_3_ = 0x253e;
  pcVar33 = &cRam0141eb98;
  pFStack_44 = unaff_r4;
  pFStack_40 = unaff_r5;
  pFStack_3c = unaff_r6;
  pfStack_38 = (float *)((int)register0x00000054 + -8);
  if (cRam0141eb98 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141eb98 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 != (GameApp *)0x0) &&
     (pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0), pGVar19 != (GameWorld *)0x0)) {
    bVar11 = GameWorld::get_Exit(pGVar19,(void *)0x0);
    unaff_r6 = (FFAState *)(uint)bVar11;
    if ((__this_06 != (Player *)0x0) &&
       (pPVar20 = Player::get_VSStatistics(__this_06,(void *)0x0),
       pPVar20 != (PlayerVSStatistics *)0x0)) {
      pcVar33 = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
      if (unaff_r6 != (FFAState *)0x0) {
LAB_00253ed8:
        return SUB41(pcVar33,0);
      }
      pPVar20 = Player::get_VSStatistics(__this_06,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        iVar17 = PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
        pcVar33 = pcVar33 + iVar17;
        goto LAB_00253ed8;
      }
    }
  }
  uVar41 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
  pFVar34 = (FFAState *)uVar41;
  iStack_48 = 0x253ee1;
  pPStack_54 = __this_06;
  pcStack_50 = pcVar33;
  ppfStack_4c = &pfStack_38;
  if ((__this_07 != (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     pFVar34[3].loses != 0)) {
    func_0x00e97d5c(&pUStack_5c,0x16);
    uVar12 = (*(code *)*puStack_58)(pUStack_5c,__this_07);
    return (bool)uVar12;
  }
  pFVar21 = (FFAState *)func_0x00e899f0();
  pcStack_60 = Update + 1;
  pFVar31 = (FFAState *)&cRam0141eb84;
  pPStack_7c = pl;
  pFStack_78 = unaff_r10;
  pNStack_74 = __this;
  pFStack_68 = unaff_r6;
  pppfStack_64 = &ppfStack_4c;
  if (cRam0141eb84 == '\0') {
    pNStack_70 = __this_07;
    pFStack_6c = pFVar34;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar22;
    uVar22 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar22;
    uVar22 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar22;
    uVar22 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar22;
    uVar22 = func_0x00e8e7f8(0x182);
    uVar41 = CONCAT44(pNStack_70,pFStack_6c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar22;
    cRam0141eb84 = '\x01';
  }
  pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
  pFStack_6c = (FFAState *)uVar41;
  pTStack_88 = (Timer *)0x0;
  pvStack_8c = (void *)0x0;
  cVar2 = (char)pFVar21[1].wins;
  pFVar38 = pFVar21;
  if (cVar2 == '\x02') {
    if ((char)pFVar21[4].maxKills != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar41 = CONCAT44(pNStack_70,pFStack_6c);
      }
      pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
      pFStack_6c = (FFAState *)uVar41;
      pFVar31 = (FFAState *)0x0;
      System.DateTime::get_Now(&SStack_98,(void *)0x0,(void *)0x0);
      unaff_r6 = pFVar21[4].monitor;
      pl = (Player *)((int)register0x00000054 + -0xcc);
      d1.kind = SStack_98.kind;
      d1.ticks._ticks = SStack_98.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pvStack_a0,(void *)0x0,d1,*(System_DateTime *)&pFVar21[3].score
                 ,(void *)0x0);
      pTStack_88 = pTStack_9c;
      pvStack_8c = pvStack_a0;
      pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar24 != (Res2DManager *)0x0) {
        pFVar31 = pRVar24->vUI;
      }
      pFVar34 = (FFAState *)SStack_98.kind;
      if (pRVar24 == (Res2DManager *)0x0 || pFVar31 == (FFAState *)0x0) goto LAB_002543b4;
      pvVar30 = extraout_r2_04;
      if (pFVar31->maxTotalKills == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar30 = extraout_r2_05;
      }
      pl = (Player *)pFVar31->wins;
      if (pl != (Player *)0x0) {
        __this_12._ticks._4_4_ = 0;
        __this_12._ticks._0_4_ = &pvStack_8c;
        System.TimeSpan::get_TotalSeconds(__this_12,pvVar30);
        puVar29 = PTR_DAT_0127ee80;
        iVar17 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)puVar29;
        }
        unaff_r6 = (FFAState *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_04)
                              ,**(int **)(iVar17 + 0x50),(void *)0x0);
        __this_08 = (UINumeric *)pFVar21[3].wins;
        iVar17 = **(int **)(*(int *)puVar29 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pFVar34 = (FFAState *)0x0;
        pSVar13 = System.Convert::ToString((void *)0x0,iVar17 - (int)unaff_r6,(void *)0x0);
        pFVar31 = (FFAState *)0x0;
        if (__this_08 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(__this_08,(UnitUI *)pl,0,pSVar13,(void *)0x0);
        pvVar30 = extraout_r2_06;
      }
      __this_13._ticks._4_4_ = 0;
      __this_13._ticks._0_4_ = &pvStack_8c;
      System.TimeSpan::get_TotalSeconds(__this_13,pvVar30);
      unaff_r6 = (FFAState *)PTR_DAT_0127ee80;
      iVar17 = *(int *)PTR_DAT_0127ee80;
      pvVar30 = (void *)(uint)*(byte *)(iVar17 + 0xad);
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
         (pvVar30 = *(void **)(iVar17 + 0x60), pvVar30 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)unaff_r6;
        pvVar30 = extraout_r1_01;
      }
      uVar41 = CONCAT44(pNStack_70,pFStack_6c);
      dVar43 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar17 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pFVar31 = extraout_r0_05;
      pFVar34 = __this_13._ticks._4_4_;
      if (dVar43 <= (double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_05)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar17 + 0x50),pvVar30);
        uVar41 = CONCAT44(pNStack_70,pFStack_6c);
        *(undefined1 *)&pFVar21[4].maxKills = 0;
      }
    }
    pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
    pFStack_6c = (FFAState *)uVar41;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar41 = CONCAT44(pNStack_70,pFStack_6c);
    }
    pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
    pFStack_6c = (FFAState *)uVar41;
    pvVar30 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar30 != (void *)0x0) {
      pFVar38 = (FFAState *)((int)pvVar30 + 0x2c);
      unaff_r10 = (FFAState *)0x0;
      do {
        if ((int)*(FFAState **)((int)pvVar30 + 0xc) <= (int)unaff_r10) {
          return false;
        }
        if (*(FFAState **)((int)pvVar30 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pFVar21->maxKills == 0) break;
        uVar7 = pFVar38[-0xffffffff00000001].klass;
        uVar8 = pFVar38[-0xffffffff00000001].monitor;
        uVar9 = pFVar38[-0xffffffff00000001].maxKills;
        touch.position.y = (float)uVar9;
        touch.position.x = (float)uVar8;
        touch.fingerId = uVar7;
        pl = (Player *)pFVar38[-1].maxTotalKills;
        unaff_r6 = (FFAState *)pFVar38[-1].score;
        pFVar34 = (FFAState *)pFVar38[-1].loses;
        pFVar31 = (FFAState *)pFVar38[-1].wins;
        uVar3 = pFVar38[-0xffffffff00000001].maxTotalKills;
        uVar4 = pFVar38[-0xffffffff00000001].wins;
        uVar5 = pFVar38[-0xffffffff00000001].loses;
        uVar6 = pFVar38[-0xffffffff00000001].score;
        touch.tapCount = uVar6;
        touch.deltaTime = (float)uVar5;
        touch.deltaPosition.y = (float)uVar4;
        touch.deltaPosition.x = (float)uVar3;
        pvVar14 = pFVar38->klass;
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,*(UnityEngine_Object **)(pFVar21->maxKills + 0x24),
                            (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar11) {
          iVar17 = pFVar21->maxKills;
          __this_02 = (UIManager *)0x0;
          if (iVar17 != 0) {
            __this_02 = *(UIManager **)(iVar17 + 0x24);
          }
          if (iVar17 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar14;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        pFVar38 = (FFAState *)&pFVar38[1].monitor;
        unaff_r10 = (FFAState *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar2 == '\x01') {
    func_0x00e97d5c(&pPStack_84,10,pFVar21);
    (*(code *)*puStack_80)(pPStack_84);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 != (GameApp *)0x0) {
      pUVar23 = GameApp::GetUserState(pGVar18,(void *)0x0);
      if (pUVar23 != (UserState *)0x0) {
        pFVar31 = UserState::GetBattleStates(pUVar23,(void *)0x0);
        if (pFVar31 != (FFAState *)0x0) {
          if ((uint)pFVar31->maxTotalKills < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (FFAState *)func_0x00239d48(pFVar31->score,*(undefined4 *)PTR_DAT_0127de8c);
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 != (GameApp *)0x0) {
            pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
            if (pGVar19 != (GameWorld *)0x0) {
              bVar11 = GameWorld::get_Exit(pGVar19,(void *)0x0);
              pFVar31 = (FFAState *)(uint)bVar11;
              if ((Player *)pFVar21->maxTotalKills != (Player *)0x0) {
                pPVar20 = Player::get_VSStatistics((Player *)pFVar21->maxTotalKills,(void *)0x0);
                if (pPVar20 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (FFAState *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
                  if (pFVar31 == (FFAState *)0x1) {
                    if (unaff_r10 != (FFAState *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore(unaff_r10,(int)unaff_r6,(void *)0x0);
                      *(undefined1 *)&pFVar21[3].maxKills = 0;
                      *(undefined1 *)&pFVar21[1].wins = 2;
                      return false;
                    }
                  }
                  else if ((Player *)pFVar21->maxTotalKills != (Player *)0x0) {
                    pPVar20 = Player::get_VSStatistics((Player *)pFVar21->maxTotalKills,(void *)0x0)
                    ;
                    if (pPVar20 != (PlayerVSStatistics *)0x0) {
                      pl = (Player *)PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
                      puVar29 = PTR_DAT_0127ee80;
                      iVar17 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar17 = *(int *)puVar29;
                      }
                      pFVar31 = *(FFAState **)(*(int *)(iVar17 + 0x50) + 4);
                      if (pFVar31 != (FFAState *)0x0) {
                        pFVar34 = (FFAState *)(uint)*(byte *)((int)&pFVar21[4].maxKills + 1);
                        if ((FFAState *)pFVar31->maxTotalKills <= pFVar34) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (FFAState *)0x0) {
                          unaff_r6 = (FFAState *)
                                     ((undefined *)((int)&pl->klass + (int)unaff_r6) +
                                     (int)(&pFVar31->klass)[(int)&pFVar34->monitor]);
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
    if (cVar2 != '\0') {
      return false;
    }
    *(undefined1 *)&pFVar21[4].maxKills = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar41 = CONCAT44(pNStack_70,pFStack_6c);
    }
    pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
    pFStack_6c = (FFAState *)uVar41;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pFVar31 = pFVar21;
    if (pGVar18 != (GameApp *)0x0) {
      pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
      if (pGVar19 != (GameWorld *)0x0) {
        pLVar25 = GameWorld::GetPlayer(pGVar19,(void *)0x0);
        pFVar21->maxTotalKills = (int)pLVar25;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          pUVar23 = GameApp::GetUserState(pGVar18,(void *)0x0);
          pFVar21->wins = (int)pUVar23;
          *(undefined1 *)&pFVar21[1].wins = 1;
          return false;
        }
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  pcStack_d4 = RestartGame + 1;
  ppFVar37 = &pFStack_dc;
  pFVar21 = (FFAState *)&cRam0141eb8c;
  pFStack_dc = pFVar31;
  ppppfStack_d8 = &pppfStack_64;
  if (cRam0141eb8c == '\0') {
    uVar22 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar22;
    uVar22 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar22;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar26 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar26 != (Lobby *)0x0) {
    bVar11 = Lobby::get_IsMasterPlayer(pLVar26,(void *)0x0);
    if (!bVar11) {
      return false;
    }
    pFVar21 = (FFAState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pFVar21,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pNVar27 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar27 != (NetworkManager *)0x0)
       ) {
      pvVar30 = (void *)0x0;
      pFStack_e0 = pFStack_dc;
      __this_00 = pNVar27->sendPacketCache;
      pFStack_dc = pFVar34;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar30 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pFVar21,pvVar30);
      pFStack_e4 = pFStack_e0;
      pFStack_e0 = pFStack_dc;
      pFStack_dc = unaff_r6;
      pPStack_f0 = pl;
      pFStack_ec = unaff_r10;
      pFStack_e8 = pFVar38;
      if (cRam0141dd30 == '\0') {
        uVar22 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar22;
        uVar22 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar22;
        uVar22 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
        uVar22 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar22;
        uVar22 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar22;
        uVar22 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar22;
      }
      puVar29 = PTR_DAT_0127e81c;
      uStack_fc = 0;
      uStack_100 = 0;
      pNVar27->packetNum = pNVar27->packetNum + 1;
      iVar35 = pNVar27->byteNum;
      iVar17 = func_0x001a2a3c(pFVar21,*(undefined4 *)puVar29);
      if (iVar17 != 0) {
        uVar22 = func_0x001a2a3c(pFVar21,*(undefined4 *)puVar29);
        func_0x00e97d5c(&uStack_f8,4,uVar22);
        iVar17 = (*(code *)*puStack_f4)(uStack_f8);
        if (iVar17 != 0) {
          if (*(uint *)(iVar17 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar29 = PTR_DAT_0127c1ec;
          pNVar27->byteNum = iVar35 + (uint)*(byte *)(iVar17 + 0x11) + 2;
          iVar17 = *(int *)puVar29;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_10c,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_10c.kind;
          d1_00.ticks._ticks = SStack_10c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_114,(void *)0x0,d1_00,pNVar27->lastTime,(void *)0x0);
          uStack_fc = SStack_114._ticks._4_4_;
          uStack_100 = (undefined4)SStack_114._ticks;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_100;
          System.TimeSpan::get_TotalSeconds(__this_09,method_02);
          puVar10 = PTR_DAT_0127cb14;
          iVar17 = extraout_r0_01;
          if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_01) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar17,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar17 = pNVar27->packetNum;
          __this_10._ticks._4_4_ = 0;
          __this_10._ticks._0_4_ = &uStack_100;
          System.TimeSpan::get_TotalSeconds(__this_10,method_03);
          if (pGVar18 != (GameApp *)0x0) {
            uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            pGVar18->AverageSendPacket =
                 (float)uVar41 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_02);
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar17 = pNVar27->byteNum;
            __this_11._ticks._4_4_ = 0;
            __this_11._ticks._0_4_ = &uStack_100;
            System.TimeSpan::get_TotalSeconds(__this_11,method_04);
            if (pGVar18 != (GameApp *)0x0) {
              uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
              pGVar18->AverageSendByte =
                   (float)uVar41 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_03);
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar18 != (GameApp *)0x0) {
                if (50.0 < pGVar18->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar18 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_118 = pGVar18->AverageSendPacket;
                  pvVar30 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_118);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar30,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                }
                pNVar27->packetNum = 0;
                pNVar27->byteNum = 0;
                iVar17 = *(int *)puVar29;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_124,(void *)0x0,(void *)0x0);
                (pNVar27->lastTime).kind = SStack_124.kind;
                (pNVar27->lastTime).ticks._ticks = SStack_124.ticks._ticks;
                iVar17 = SStack_124.kind;
                goto LAB_001a2936;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_13c = 0x1a2943;
      puVar29 = extraout_r1;
      pppppfStack_140 = &ppppfStack_d8;
      if (cRam0141dd28 == '\0') {
        uVar22 = func_0x00e8e7f8(0x2f2);
        puVar29 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar22;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar17 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
          bVar11 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar29);
          cVar2 = bVar11;
          if (!bVar11) {
            cVar2 = *(char *)(iVar17 + 0x40);
          }
          if (bVar11 || cVar2 != '\0') {
            return (bool)cVar2;
          }
          if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
            pvVar30 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_01);
            pvVar30 = (void *)func_0x001a2a3c(pvVar30,*(undefined4 *)PTR_DAT_0127e81c);
            cVar2 = cRam0141dd74;
            pvVar14 = *(void **)(iVar17 + 0x18);
            if (pvVar14 != (void *)0x0) {
              ppppppfStack_1b4 = &pppppfStack_140;
              puStack_1ac = auStackY_290 + 0x80;
              puStack_1bc = PTR____gxx_personality_sj0_0127c070;
              puStack_1b8 = &UNK_0125aa84;
              puStack_1b0 = &UNK_001a2d6d;
              uStack_1a0 = unaff_d8;
              __Unwind_SjLj_Register(auStack_1d4);
              if (cVar2 == '\0') {
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar22;
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar22;
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar22;
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar22;
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar22;
              }
              if (pvVar30 == (void *)0x0) {
                uStack_1d0 = 1;
                func_0x00e899f0();
              }
              uStack_1d0 = 2;
              func_0x00e97d5c(&uStack_1e4,4,pvVar30);
              uStack_1d0 = 3;
              iVar17 = (*(code *)*puStack_1e0)(uStack_1e4);
              iVar35 = *(int *)((int)pvVar14 + 0x30);
              if (iVar35 == 0) {
                uStack_1d0 = 4;
                iVar35 = func_0x00e899f0();
                iVar17 = extraout_r2_00;
              }
              if (iVar17 == 0) {
                uStack_1d0 = 5;
                iVar35 = func_0x00e899f0();
                iVar17 = extraout_r2_01;
              }
              iVar15 = *(int *)(iVar35 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_1d0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_1d0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar14,method_00,(void *)0x0);
              iVar35 = *(int *)((int)pvVar14 + 0x30);
              if (iVar35 == 0) {
                uStack_1d0 = 8;
                func_0x00e899f0();
                iVar17 = extraout_r1_00;
                iVar35 = extraout_r2_02;
              }
              uVar41 = CONCAT44(iVar17,iVar15);
              if (iVar15 == 0) {
                uStack_1d0 = 9;
                uVar41 = func_0x00e899f0();
                iVar35 = extraout_r2_03;
              }
              pvVar14 = (void *)((ulonglong)uVar41 >> 0x20);
              uStack_1d0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar41,pvVar14,0,*(int *)((int)pvVar14 + 0xc),
                         0,__this_01,*(void **)(iVar35 + 0xc),(void *)0x0);
              uStack_1d0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar30,(void *)0x0);
              uVar12 = __Unwind_SjLj_Unregister(auStack_1d4);
              return (bool)uVar12;
            }
          }
        }
      }
      uVar12 = func_0x00e899f0();
      return (bool)uVar12;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pFStack_e0 = (FFAState *)(Exit + 1);
  pFStack_e4 = (FFAState *)&ppppfStack_d8;
  pFStack_ec = pFVar21;
  pFStack_e8 = pFVar34;
  if (cRam0141eb88 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 == (GameApp *)0x0) {
    pGVar18 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar18,(void *)0x0);
  pFVar34 = pFStack_ec;
  pFVar31 = pFStack_e8;
  pFVar21 = pFStack_e4;
  pFVar38 = pFStack_e0;
  do {
    ppFVar37[-1] = pFVar38;
    ppFVar37[-2] = pFVar21;
    ppFVar37[-3] = unaff_r6;
    ppFVar37[-4] = pFVar31;
    ppFVar37[-5] = pFVar34;
    pFVar34 = (FFAState *)&cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar22 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
      uVar22 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar22;
      uVar22 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar22;
      uVar22 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar22;
      uVar22 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar22;
      cRam0141eb90 = '\x01';
    }
    puVar29 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar18 != (GameApp *)0x0) {
      pNVar27 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
      if (pNVar27 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppFVar37 + -7,7);
          (*ppFVar37[-6]->klass)(ppFVar37[-7]);
LAB_002546ae:
          ppuVar28 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar28,(void *)0x0);
          return (bool)extraout_r0_00;
        }
      }
      else {
        bVar11 = NetworkManager::IsConnected(pNVar27,(void *)0x0);
        pFVar34 = (FFAState *)(uint)bVar11;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppFVar37 + -7,7);
          (*ppFVar37[-6]->klass)(ppFVar37[-7]);
          if (pFVar34 != (FFAState *)0x1) goto LAB_002546ae;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar17 = *(int *)puVar29;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 != (GameApp *)0x0) {
            pNVar27 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
            if (pNVar27 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar27,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar26 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar26 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar26,false,(void *)0x0);
                pLVar26 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar26 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar26,-1,(void *)0x0);
                  ppuVar28 = &PTR_DAT_0127ea10;
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppFVar37[-8] = (FFAState *)(HandleEvent + 1);
    ppFVar37[-9] = (FFAState *)(ppFVar37 + -2);
    ppFVar37[-10] = (FFAState *)puVar29;
    ppFVar37[-0xb] = pFVar34;
    ppFVar37[-0xc] = (FFAState *)__this_04;
    ppFVar37[-0xd] = (FFAState *)pl;
    pvVar30 = extraout_r3;
    fVar42 = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar22 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar22;
      cRam0141eb94 = '\x01';
      pvVar30 = extraout_r3_00;
      fVar42 = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,fVar42,lparam,pvVar30);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_00254758:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar36 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        uVar41 = func_0x00e899f0();
        pvVar30 = (void *)uVar41;
        ppFVar37[-0x10] = (FFAState *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppFVar37[-0x11] = (FFAState *)(ppFVar37 + -9);
        ppFVar37[-0x12] = (FFAState *)piVar36;
        ppFVar39 = ppFVar37 + -0x13;
        *ppFVar39 = (FFAState *)0x0;
        ppFVar37[-0x14] = (FFAState *)&cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar17 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar17 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar17;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppFVar37[-0x10] = ppFVar37[-0x10];
        ppFVar37[-0x11] = ppFVar37[-0x11];
        ppFVar37[-0x12] = ppFVar37[-0x12];
        *ppFVar39 = *ppFVar39;
        ppFVar37[-0x14] = ppFVar37[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar22 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar22;
          uVar22 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar22;
          cRam0141ea9c = '\x01';
        }
        pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar30 + 0x34) = pvVar14;
        System.Object::_ctor(pvVar30,(void *)0x0);
        *(int *)((int)pvVar30 + 8) = (int)((ulonglong)uVar41 >> 0x20);
        *(undefined1 *)((int)pvVar30 + 0x2c) = 0;
        return (bool)extraout_r0;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return SUB41(__this_03->navigationBar,0);
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar36 = (int *)PTR_DAT_0127e1d0;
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
              (__this_05,(System_String *)**(undefined4 **)(*piVar36 + 0x50),(void *)0x0);
    pl = (Player *)ppFVar37[-0xd];
    pFVar34 = ppFVar37[-0xc];
    pFVar31 = ppFVar37[-0xb];
    unaff_r6 = ppFVar37[-10];
    pFVar21 = ppFVar37[-9];
    pFVar38 = ppFVar37[-8];
    ppFVar37 = ppFVar37 + -7;
  } while( true );
}
