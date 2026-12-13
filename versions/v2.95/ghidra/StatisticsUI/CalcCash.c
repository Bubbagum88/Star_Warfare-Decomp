// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUI__CalcCash (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x264b98

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::CalcCash(StatisticsUI *__this,void *method)

{
  void **ppvVar1;
  void **ppvVar2;
  byte bVar3;
  System_DateTime d1;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  System_String *pSVar8;
  StatisticsUI *pSVar9;
  Rank *pRVar10;
  UserState *pUVar11;
  undefined4 extraout_r0;
  UIMarquee *pUVar12;
  float extraout_r0_00;
  StatisticsUI *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Res2DManager *pRVar13;
  void *pvVar14;
  UIImage *__this_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *pvVar15;
  void *extraout_r1;
  void *method_03;
  undefined4 extraout_r1_00;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  uint uVar16;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 extraout_r2_03;
  char *pcVar17;
  StatisticsUI *pSVar18;
  Player *pPVar19;
  UserState *unaff_r6;
  UserState *pUVar20;
  int iVar21;
  StatisticsUI *pSVar22;
  UnitUI *ui;
  int iVar23;
  StatisticsUI **ppSVar24;
  char cVar25;
  float fVar26;
  undefined4 extraout_s1;
  undefined8 uVar27;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar28;
  undefined8 uVar29;
  System_TimeSpan __this_01;
  undefined1 auStack_a4 [64];
  StatisticsUI *pSStack_44;
  void *pvStack_40;
  StatisticsUI *pSStack_3c;
  Player *pPStack_38;
  UserState *pUStack_34;
  NavigationBarUI *pNStack_30;
  UIImage *pUStack_2c;
  System_DateTime SStack_28;
  
  pPVar19 = (Player *)0x141ed08;
  if (cRam0141ed08 == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141ed08 = '\x01';
  }
  bVar3 = __this->subState;
  if (bVar3 == 2) {
    pPVar19 = (Player *)&__this->curMaxCash;
    __this->curCash = *(int *)pPVar19;
    if (__this->player != (Player *)0x0) {
      iVar6 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar7 = Player::GetBossCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          unaff_r6 = (UserState *)Player::GetBounsCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar21 = Player::GetPickupCash(__this->player,(void *)0x0);
            __this->curMaxCash = (int)&unaff_r6->klass + iVar21 + iVar7 + iVar6;
            __this->bWillStop = true;
            pSVar8 = System.Int32::ToString((int)pPVar19,(void *)0x0);
            if (pSVar8 != (System_String *)0x0) {
              iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
              __this->curMarqueeIndex = iVar6;
              PlayMarquee(__this,method_01);
              SetPickupVisible(__this,true,method_05);
              goto LAB_00268d16;
            }
          }
        }
      }
    }
  }
  else if (bVar3 == 1) {
    pPVar19 = (Player *)&__this->curMaxCash;
    __this->curCash = *(int *)pPVar19;
    if (__this->player != (Player *)0x0) {
      iVar6 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        unaff_r6 = (UserState *)Player::GetBossCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          iVar7 = Player::GetBounsCash(__this->player,(void *)0x0);
          __this->curMaxCash = (int)&unaff_r6->klass + iVar7 + iVar6;
          __this->bWillStop = true;
          pSVar8 = System.Int32::ToString((int)pPVar19,(void *)0x0);
          if (pSVar8 != (System_String *)0x0) {
            iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
            __this->curMarqueeIndex = iVar6;
            PlayMarquee(__this,method_00);
            SetComboVisible(__this,true,method_04);
            goto LAB_00268d16;
          }
        }
      }
    }
  }
  else {
    if (bVar3 != 0) {
LAB_00268d16:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_28,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_28.kind;
      (__this->time).ticks._ticks = SStack_28.ticks._ticks;
      return;
    }
    __this->soundFreq = 0.0;
    __this->curCash = 0;
    if (__this->player != (Player *)0x0) {
      pPVar19 = (Player *)Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar6 = Player::GetBossCash(__this->player,(void *)0x0);
        __this->curMaxCash = (int)&pPVar19->klass + iVar6;
        __this->bWillStop = true;
        pSVar8 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
        if (pSVar8 != (System_String *)0x0) {
          iVar6 = System.String::get_Length(pSVar8,(void *)0x0);
          __this->curMarqueeIndex = iVar6;
          PlayMarquee(__this,method_02);
          SetExpVisible(__this,true,method_06);
          goto LAB_00268d16;
        }
      }
    }
  }
  pSVar9 = (StatisticsUI *)func_0x00e899f0();
  pUStack_2c = (UIImage *)(UpdateExp + 1);
  ppSVar24 = &pSStack_3c;
  cVar25 = '\0';
  pSStack_3c = __this;
  pPStack_38 = pPVar19;
  pUStack_34 = unaff_r6;
  pNStack_30 = (NavigationBarUI *)(auStack_a4 + 0x9c);
  if (pSVar9->userState != (UserState *)0x0) {
    iVar6 = UserState::GetExp(pSVar9->userState,(void *)0x0);
    if (iVar6 < pSVar9->totalExp) {
      cVar25 = '\0';
      if (pSVar9->player != (Player *)0x0) {
        iVar6 = Player::GetExp(pSVar9->player,(void *)0x0);
        uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        uVar29 = FloatVectorMult(uVar29,CONCAT44(extraout_s1,0x3ca3d70a),2,0x20);
        uVar29 = FPToFixed(uVar29,0,0,3,0x20);
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,1,(int)uVar29,(void *)0x0);
        cVar25 = '\0';
        if (pSVar9->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar9->userState,iVar6,(void *)0x0);
          goto LAB_00268db2;
        }
      }
    }
    else {
LAB_00268db2:
      cVar25 = '\0';
      if (pSVar9->userState != (UserState *)0x0) {
        iVar6 = UserState::GetExp(pSVar9->userState,(void *)0x0);
        pvVar15 = (void *)pSVar9->totalExp;
        cVar25 = SBORROW4(iVar6,(int)pvVar15);
        if ((int)pvVar15 <= iVar6) {
          if (pSVar9->userState == (UserState *)0x0) goto LAB_00268e28;
          UserState::SetExp(pSVar9->userState,(int)pvVar15,(void *)0x0);
          pvVar15 = extraout_r1;
        }
        CalcExp(pSVar9,pvVar15);
        unaff_r6 = pSVar9->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar10 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
          if (pRVar10 != (Rank *)0x0) {
            cVar25 = SBORROW4((uint)pRVar10->rankID,pSVar9->curRank);
            if ((uint)pRVar10->rankID == pSVar9->curRank) {
              return;
            }
            unaff_r6 = pSVar9->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar10 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
              if (pRVar10 != (Rank *)0x0) {
                pSVar9->curRank = (uint)pRVar10->rankID;
                bVar4 = IsUnlockEquip(pSVar9,method_03);
                pSVar9->unlock = bVar4;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00268e28:
  pUVar11 = (UserState *)func_0x00e899f0();
  pSVar18 = (StatisticsUI *)&pNStack_30;
  if (cVar25 != '\0') {
    pvStack_40 = (void *)0x268e2d;
    pSVar18 = (StatisticsUI *)&pSStack_44;
    ppSVar24 = (StatisticsUI **)auStack_a4;
    pSVar9 = (StatisticsUI *)&UNK_00005ec8;
    unaff_r6 = pUVar11;
    pSStack_44 = (StatisticsUI *)&pNStack_30;
  }
  pcVar17 = (char *)(((uint)pSVar9 & 0xffff | 0x11b0000) + 0x268e4c);
  if (*pcVar17 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    *pcVar17 = '\x01';
  }
  ppSVar24[0xf] = (StatisticsUI *)0x0;
  ppSVar24[0xe] = (StatisticsUI *)0x0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar24 + 0xb),(void *)0x0,(void *)0x0);
  ppvVar1 = &unaff_r6->discounttime;
  pSVar9 = *ppvVar1;
  pSVar22 = (StatisticsUI *)unaff_r6->gametime;
  pUVar11 = (UserState *)unaff_r6->shownotify;
  *ppSVar24 = ppSVar24[0xd];
  ppSVar24[1] = pSVar9;
  ppSVar24[2] = pSVar22;
  ppSVar24[3] = (StatisticsUI *)pUVar11;
  ppSVar24[4] = (StatisticsUI *)0x0;
  d1.kind = (int)*ppSVar24;
  d1.ticks._ticks = *(longlong *)(ppSVar24 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar24 + 9),(void *)0x0,d1,*(System_DateTime *)(ppSVar24 + 1),
             ppSVar24[4]);
  ppSVar24[0xf] = ppSVar24[10];
  ppSVar24[0xe] = ppSVar24[9];
  iVar6 = unaff_r6->usemithrils;
  if (iVar6 < 1) {
    return;
  }
  if (*(char *)((int)&unaff_r6->discountstatus + 1) == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = ppSVar24 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_01,method_07);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar6 = unaff_r6->usemithrils;
  }
  pPVar19 = (Player *)(9 - iVar6);
  if ((char)unaff_r6->discountstatus != '\0') {
    uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar29);
    uVar29 = CONCAT44(uVar5,uVar5);
    uVar27 = FPToFixed(uVar29,0,0,3,0x20);
    ppvVar2 = &unaff_r6->succCoopBoss;
    pUVar20 = *ppvVar2;
    pSVar9 = (StatisticsUI *)uVar27;
    uVar5 = ___modsi3(*(undefined4 *)&unaff_r6->showRewardRunningStatus,pSVar9);
    pSVar22 = (StatisticsUI *)___divsi3(uVar5,(int)pSVar9 / 10);
    ppSVar24[5] = pSVar22;
    pUVar11 = unaff_r6;
    if (pUVar20 == (UserState *)0x0) goto LAB_00269212;
    if (pUVar20->serverVersion <= pPVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)((int)pUVar20 + (int)pPVar19 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
    fVar26 = UIMarquee::GetVelocity(pUVar12,(void *)0x0);
    uVar27 = CONCAT44(extraout_s1_00,fVar26);
    pvVar15 = *ppvVar2;
    pSVar9 = (StatisticsUI *)0x0;
    pUVar20 = unaff_r6;
    if (pvVar15 == (void *)0x0) goto LAB_00269212;
    if (*(Player **)((int)pvVar15 + 0xc) <= pPVar19) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      uVar27 = CONCAT44(extraout_s1_01,uVar5);
    }
    iVar6 = *(int *)((int)pvVar15 + (int)pPVar19 * 4 + 0x10);
    if (iVar6 != 0) {
      uVar29 = CONCAT44(ppSVar24[5],ppSVar24[5]);
      uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),*(undefined4 *)(iVar6 + 0x48));
    }
    uVar29 = FixedToFP(uVar29,0,0,0,0x20);
    uVar29 = FloatVectorMult(uVar29,uVar27,2,0x20);
    pSVar9 = *ppvVar2;
    if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269212;
    if (pSVar9->player <= pPVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
    uVar28 = FPToFixed(uVar29,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
    pSVar9 = *ppvVar2;
    if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269212;
    uVar29 = FixedToFP((uVar28 << 0x20) + (uVar28 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar29 <= extraout_r0_00) {
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar29,2,0x20);
    }
    else {
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::GetMarqueeMaxPos(pUVar12,(void *)0x0);
      pUVar20 = *ppvVar2;
      pSVar9 = extraout_r0_01;
      if (pUVar20 == (UserState *)0x0) goto LAB_00269212;
      if (pUVar20->serverVersion <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pUVar20 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      uVar29 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar29,2,0x20);
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar29 = FloatVectorAdd(uVar29,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar29 = FPToFixed(uVar29,0,0,3,0x20);
    pSVar9 = *ppvVar2;
    pUVar20 = unaff_r6;
    if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269212;
    if ((int)uVar29 == 0) {
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::SetSelection(pUVar12,(int)ppSVar24[5],(void *)0x0);
      pSVar9 = *ppvVar2;
      if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269212;
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      UIMarquee::Stop(pUVar12,(void *)0x0);
    }
    else {
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269212;
      uVar29 = FixedToFP(uVar29,0,0,0,0x20);
      *ppSVar24 = (StatisticsUI *)0x0;
      fVar26 = (float)uVar29 / 10.0;
      UIMarquee::Play(pUVar12,fVar26,(float)((ulonglong)uVar29 >> 0x20),(int)-fVar26,
                      (void *)0x41200000);
    }
    *(undefined1 *)&unaff_r6->discountstatus = 0;
  }
  pSVar9 = unaff_r6->succCoopBoss;
  pUVar20 = unaff_r6;
  if (pSVar9 != (StatisticsUI *)0x0) {
    if (pSVar9->player <= pPVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar24[5] = (StatisticsUI *)ppvVar1;
    pUVar12 = *(UIMarquee **)((int)pSVar9 + (int)pPVar19 * 4 + 0x10);
    if (pUVar12 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar12,(void *)0x0);
      iVar21 = *(int *)&unaff_r6->showRewardRunningStatus;
      iVar23 = unaff_r6->usemithrils;
      uVar29 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar29);
      uVar29 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(iVar21,(int)uVar29);
      iVar7 = ___divsi3(uVar5,(int)uVar29 / 10);
      if (iVar6 != iVar7) {
        return;
      }
      unaff_r6->usemithrils = iVar23 + -1;
      *(undefined1 *)&unaff_r6->discountstatus = 1;
      if (0 < iVar23 + -1) {
        return;
      }
      unaff_r6->rewardNumber = iVar21;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar24 + 6),(void *)0x0,(void *)0x0);
      pSVar22 = ppSVar24[5];
      pSVar9 = ppSVar24[6];
      pSVar18 = ppSVar24[7];
      pSVar22->stateMgr = (UIStateManager *)ppSVar24[8];
      pSVar22->klass = pSVar9;
      pSVar22->monitor = pSVar18;
      return;
    }
  }
LAB_00269212:
  pSVar22 = (StatisticsUI *)func_0x00e899f0();
  ppSVar24[-1] = (StatisticsUI *)0x269217;
  ppSVar24[-2] = pSVar18;
  ppSVar24[-3] = (StatisticsUI *)pUVar20;
  ppSVar24[-4] = pSVar9;
  ppSVar24[-5] = (StatisticsUI *)pPVar19;
  ppSVar24[-6] = (StatisticsUI *)pUVar11;
  ppSVar24[-7] = (StatisticsUI *)&unaff_r6->succCoopBoss;
  ppSVar24[-8] = (StatisticsUI *)ppvVar1;
  if (cRam0141ed10 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3da);
    *(undefined4 *)PTR_DAT_0127eeec = uVar5;
    cRam0141ed10 = '\x01';
  }
  pSVar9 = (StatisticsUI *)pSVar22->curMarqueeIndex;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar20 = pRVar13->vUI;
  }
  pSVar18 = pSVar22;
  if (pRVar13 == (Res2DManager *)0x0 || pUVar20 == (UserState *)0x0) {
LAB_00269460:
    func_0x00e899f0();
LAB_00269464:
    pSVar22 = (StatisticsUI *)func_0x00e899f0();
    ppSVar24[-0xd] = (StatisticsUI *)(IsUnlockEquip + 1);
    ppSVar24[-0xe] = (StatisticsUI *)(ppSVar24 + -2);
    ppSVar24[-0xf] = pSVar9;
    ppSVar24[-0x10] = pSVar18;
    pSVar18 = (StatisticsUI *)0x0;
    if (pSVar22->userState != (UserState *)0x0) {
      pSVar9 = UserState::GetArmorListForUnLock(pSVar22->userState,(void *)0x0);
      pSVar18 = (StatisticsUI *)0x0;
      if ((pSVar22->userState != (UserState *)0x0) &&
         (pSVar22 = UserState::GetWeaponListForUnLock(pSVar22->userState,(void *)0x0),
         pSVar18 = pSVar22, pSVar9 != (StatisticsUI *)0x0)) {
        func_0x00e97d5c(ppSVar24 + -0x12,0x14,pSVar9);
        pSVar18 = (StatisticsUI *)(*ppSVar24[-0x11]->klass)(ppSVar24[-0x12]);
        if (0 < (int)pSVar18) {
          return;
        }
        if (pSVar22 != (StatisticsUI *)0x0) {
          func_0x00e97d5c(ppSVar24 + -0x12,0x14,pSVar22);
          (*ppSVar24[-0x11]->klass)(ppSVar24[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar18);
    ppSVar24[-0x13] = (StatisticsUI *)(GetValue + 1);
    ppSVar24[-0x14] = (StatisticsUI *)(ppSVar24 + -0xe);
    ppSVar24[-0x15] = pSVar9;
    ppSVar24[-0x16] = pSVar22;
    uVar29 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar29);
    uVar29 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar5,(int)uVar29 / 10);
    return;
  }
  if (pUVar20->serverVersion < (void *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = (UnitUI *)pUVar20->stageState;
  pSVar18 = (StatisticsUI *)(9 - (int)pSVar9);
  pPVar19 = (Player *)0x0;
  ppSVar24[-0xb] = (StatisticsUI *)PTR_DAT_0127eeec;
  do {
    if (pSVar22->subState == 0) {
      if ((int)pSVar18 <= (int)pPVar19) {
        pvVar15 = pSVar22->marqueeNum;
        if (pvVar15 != (void *)0x0) {
          if (*(Player **)((int)pvVar15 + 0xc) <= pPVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar14 = ppSVar24[-0xb]->klass;
          if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar14 = ppSVar24[-0xb]->klass;
          }
          iVar6 = *(int *)(*(int *)((int)pvVar14 + 0x50) + 0x14);
          pSVar9 = pSVar22;
          if (iVar6 != 0) {
            if (*(Player **)(iVar6 + 0xc) <= pPVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar12 = *(UIMarquee **)((int)pvVar15 + (int)pPVar19 * 4 + 0x10);
            if (pUVar12 != (UIMarquee *)0x0) {
              iVar6 = -(uint)*(byte *)((int)&pPVar19->cc + iVar6);
              uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              uVar16 = *(uint *)(*(int *)((int)ppSVar24[-0xb]->klass + 0x50) + 0x18);
              ppSVar24[-0xc] = (StatisticsUI *)0x0;
              UIMarquee::Play(pUVar12,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                              (int)(float)uVar29,(void *)(uVar16 ^ 0x80000000));
              pSVar9 = pSVar22->marqueeNum;
              if (pSVar9 != (StatisticsUI *)0x0) {
                pvVar15 = extraout_r2_01;
                if (pSVar9->player <= pPVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar15 = extraout_r2_02;
                }
                pUVar11 = (&pSVar9->userState)[(int)pPVar19];
                if (pUVar11 != (UserState *)0x0) {
                  pvVar15 = pUVar11->cash;
                }
                if (pUVar11 != (UserState *)0x0 && pvVar15 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar24 + -10,0x1f);
                  iVar6 = (*ppSVar24[-9]->klass)(ppSVar24[-10],0);
                  if (iVar6 != 0) {
                    __this_00 = *(UIImage **)(iVar6 + 0x3c);
                    if (__this_00 != (UIImage *)0x0) goto LAB_0026943e;
                    goto LAB_00269464;
                  }
                }
              }
            }
          }
        }
        goto LAB_00269460;
      }
    }
    else if ((int)pSVar18 < (int)pPVar19) {
      pvVar15 = pSVar22->marqueeNum;
      if (pvVar15 == (void *)0x0) goto LAB_00269460;
      if (*(Player **)((int)pvVar15 + 0xc) <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar14 = ppSVar24[-0xb]->klass;
      if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar14 = ppSVar24[-0xb]->klass;
      }
      pSVar9 = *(StatisticsUI **)(*(int *)((int)pvVar14 + 0x50) + 0x14);
      if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269460;
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pvVar15 + (int)pPVar19 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00269460;
      iVar6 = -(uint)*(byte *)((int)&pPVar19->klass + (int)&pSVar9->userState);
      uVar29 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar16 = *(uint *)(*(int *)((int)ppSVar24[-0xb]->klass + 0x50) + 0x18);
      ppSVar24[-0xc] = (StatisticsUI *)0x0;
      UIMarquee::Play(pUVar12,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),(int)(float)uVar29,
                      (void *)(uVar16 ^ 0x80000000));
      pSVar9 = pSVar22->marqueeNum;
      if (pSVar9 == (StatisticsUI *)0x0) goto LAB_00269460;
      pvVar15 = extraout_r2;
      if (pSVar9->player <= pPVar19) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar15 = extraout_r2_00;
      }
      pUVar11 = (&pSVar9->userState)[(int)pPVar19];
      if (pUVar11 != (UserState *)0x0) {
        pvVar15 = pUVar11->cash;
      }
      if (pUVar11 == (UserState *)0x0 || pvVar15 == (void *)0x0) goto LAB_00269460;
      func_0x00e97d5c(ppSVar24 + -10,0x1f);
      iVar6 = (*ppSVar24[-9]->klass)(ppSVar24[-10],0);
      __this_00 = (UIImage *)0x0;
      if (iVar6 != 0) {
        __this_00 = *(UIImage **)(iVar6 + 0x3c);
      }
      if (iVar6 == 0 || __this_00 == (UIImage *)0x0) goto LAB_00269460;
LAB_0026943e:
      ppSVar24[-0xc] = (StatisticsUI *)0x0;
      UIImage::SetTexture(__this_00,ui,1,10,ppSVar24[-0xc]);
    }
    pPVar19 = (Player *)((int)&pPVar19->klass + 1);
    if (8 < (int)pPVar19) {
      return;
    }
  } while( true );
}
