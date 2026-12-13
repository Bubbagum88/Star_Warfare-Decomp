// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUIForBoss__CalcCash (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x268ac8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::CalcCash(StatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  void **ppvVar2;
  byte bVar3;
  System_DateTime d1;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  System_String *pSVar7;
  StatisticsUIForBoss *pSVar8;
  Rank *pRVar9;
  UserState *pUVar10;
  undefined4 extraout_r0;
  UIMarquee *pUVar11;
  float extraout_r0_00;
  StatisticsUIForBoss *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar12;
  Res2DManager *pRVar13;
  void *pvVar14;
  UIImage *__this_00;
  void *method_00;
  void *method_01;
  void *pvVar15;
  void *extraout_r1;
  void *method_02;
  undefined4 extraout_r1_00;
  void *in_r2;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  uint uVar16;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  undefined4 extraout_r2_04;
  char *pcVar17;
  Player *pPVar18;
  StatisticsUIForBoss *pSVar19;
  UserState *unaff_r6;
  UserState *pUVar20;
  StatisticsUIForBoss *pSVar21;
  UnitUI *ui;
  int iVar22;
  StatisticsUIForBoss **ppSVar23;
  char cVar24;
  float fVar25;
  undefined4 extraout_s1;
  undefined8 uVar26;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar27;
  undefined8 uVar28;
  System_TimeSpan __this_01;
  undefined1 auStack_a4 [64];
  StatisticsUIForBoss *pSStack_44;
  void *pvStack_40;
  StatisticsUIForBoss *pSStack_3c;
  Player *pPStack_38;
  UserState *pUStack_34;
  NavigationBarUI *pNStack_30;
  UIImage *pUStack_2c;
  System_DateTime SStack_28;
  
  if (cRam0141ed3c == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141ed3c = '\x01';
    in_r2 = extraout_r2;
  }
  bVar3 = __this->subState;
  if (bVar3 == 2) {
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar6 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar12 = Player::GetBossCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          unaff_r6 = (UserState *)Player::GetBounsCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar22 = Player::GetPickupCash(__this->player,(void *)0x0);
            __this->curMaxCash = (int)&unaff_r6->klass + iVar22 + iVar12 + iVar6;
            __this->bWillStop = true;
            pSVar7 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
            if (pSVar7 != (System_String *)0x0) {
              iVar6 = System.String::get_Length(pSVar7,(void *)0x0);
              __this->curMarqueeIndex = iVar6;
              PlayMarquee(__this,method_01);
              SetPickupVisible(__this,true,method_04);
              goto LAB_0026cbe2;
            }
          }
        }
      }
    }
  }
  else {
    if (bVar3 != 1) {
      if (bVar3 == 0) {
        __this->soundFreq = 0.0;
        __this->curCash = 0;
        __this->curMaxCash = 0;
        SetExpVisible(__this,true,in_r2);
      }
LAB_0026cbe2:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_28,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_28.kind;
      (__this->time).ticks._ticks = SStack_28.ticks._ticks;
      return;
    }
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar6 = Player::GetBounsCash(__this->player,(void *)0x0);
      __this->curMaxCash = iVar6;
      __this->bWillStop = true;
      pSVar7 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
      if (pSVar7 != (System_String *)0x0) {
        iVar6 = System.String::get_Length(pSVar7,(void *)0x0);
        __this->curMarqueeIndex = iVar6;
        PlayMarquee(__this,method_00);
        SetComboVisible(__this,true,method_03);
        goto LAB_0026cbe2;
      }
    }
  }
  pSVar8 = (StatisticsUIForBoss *)func_0x00e899f0();
  pUStack_2c = (UIImage *)(UpdateExp + 1);
  ppSVar23 = &pSStack_3c;
  cVar24 = '\0';
  pSStack_3c = __this;
  pPStack_38 = (Player *)&__this->curMaxCash;
  pUStack_34 = unaff_r6;
  pNStack_30 = (NavigationBarUI *)(auStack_a4 + 0x9c);
  if (pSVar8->userState != (UserState *)0x0) {
    iVar6 = UserState::GetExp(pSVar8->userState,(void *)0x0);
    if (iVar6 < pSVar8->totalExp) {
      cVar24 = '\0';
      if (pSVar8->player != (Player *)0x0) {
        iVar6 = Player::GetExp(pSVar8->player,(void *)0x0);
        uVar28 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_s1,0x3ca3d70a),2,0x20);
        uVar28 = FPToFixed(uVar28,0,0,3,0x20);
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,1,(int)uVar28,(void *)0x0);
        cVar24 = '\0';
        if (pSVar8->userState != (UserState *)0x0) {
          UserState::AddExp(pSVar8->userState,iVar6,(void *)0x0);
          goto LAB_0026cc7e;
        }
      }
    }
    else {
LAB_0026cc7e:
      cVar24 = '\0';
      if (pSVar8->userState != (UserState *)0x0) {
        iVar6 = UserState::GetExp(pSVar8->userState,(void *)0x0);
        pvVar15 = (void *)pSVar8->totalExp;
        cVar24 = SBORROW4(iVar6,(int)pvVar15);
        if ((int)pvVar15 <= iVar6) {
          if (pSVar8->userState == (UserState *)0x0) goto LAB_0026ccf4;
          UserState::SetExp(pSVar8->userState,(int)pvVar15,(void *)0x0);
          pvVar15 = extraout_r1;
        }
        CalcExp(pSVar8,pvVar15);
        unaff_r6 = pSVar8->userState;
        if (unaff_r6 != (UserState *)0x0) {
          iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
          pRVar9 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
          if (pRVar9 != (Rank *)0x0) {
            cVar24 = SBORROW4((uint)pRVar9->rankID,pSVar8->curRank);
            if ((uint)pRVar9->rankID == pSVar8->curRank) {
              return;
            }
            unaff_r6 = pSVar8->userState;
            if (unaff_r6 != (UserState *)0x0) {
              iVar6 = UserState::GetExp(unaff_r6,(void *)0x0);
              pRVar9 = UserState::GetRank(unaff_r6,iVar6,(void *)0x0);
              if (pRVar9 != (Rank *)0x0) {
                pSVar8->curRank = (uint)pRVar9->rankID;
                bVar4 = IsUnlockEquip(pSVar8,method_02);
                pSVar8->unlock = bVar4;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0026ccf4:
  pUVar10 = (UserState *)func_0x00e899f0();
  pSVar19 = (StatisticsUIForBoss *)&pNStack_30;
  if (cVar24 != '\0') {
    pvStack_40 = (void *)0x26ccf9;
    pSVar19 = (StatisticsUIForBoss *)&pSStack_44;
    ppSVar23 = (StatisticsUIForBoss **)auStack_a4;
    pSVar8 = (StatisticsUIForBoss *)0x2030;
    unaff_r6 = pUVar10;
    pSStack_44 = (StatisticsUIForBoss *)&pNStack_30;
  }
  pcVar17 = (char *)(((uint)pSVar8 & 0xffff | 0x11b0000) + 0x26cd18);
  if (*pcVar17 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    *pcVar17 = '\x01';
  }
  ppSVar23[0xf] = (StatisticsUIForBoss *)0x0;
  ppSVar23[0xe] = (StatisticsUIForBoss *)0x0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now((System_DateTime *)(ppSVar23 + 0xb),(void *)0x0,(void *)0x0);
  piVar1 = &unaff_r6->usemithrils;
  pSVar8 = (StatisticsUIForBoss *)*piVar1;
  pSVar21 = (StatisticsUIForBoss *)unaff_r6->discountstatus;
  pUVar10 = unaff_r6->discounttime;
  *ppSVar23 = ppSVar23[0xd];
  ppSVar23[1] = pSVar8;
  ppSVar23[2] = pSVar21;
  ppSVar23[3] = (StatisticsUIForBoss *)pUVar10;
  ppSVar23[4] = (StatisticsUIForBoss *)0x0;
  d1.kind = (int)*ppSVar23;
  d1.ticks._ticks = *(longlong *)(ppSVar23 + 0xb);
  System.DateTime::op_Subtraction
            ((System_TimeSpan *)(ppSVar23 + 9),(void *)0x0,d1,*(System_DateTime *)(ppSVar23 + 1),
             ppSVar23[4]);
  ppSVar23[0xf] = ppSVar23[10];
  ppSVar23[0xe] = ppSVar23[9];
  iVar6 = unaff_r6->rewardNumber;
  if (iVar6 < 1) {
    return;
  }
  if (unaff_r6->field_0xb9 == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = ppSVar23 + 0xe;
    System.TimeSpan::get_TotalSeconds(__this_01,method_05);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar6 = unaff_r6->rewardNumber;
  }
  pPVar18 = (Player *)(9 - iVar6);
  if (unaff_r6->showRewardRunningStatus != 0) {
    uVar28 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar28);
    uVar28 = CONCAT44(uVar5,uVar5);
    uVar26 = FPToFixed(uVar28,0,0,3,0x20);
    ppvVar2 = &unaff_r6->succCoopBoss;
    pUVar20 = *ppvVar2;
    pSVar8 = (StatisticsUIForBoss *)uVar26;
    uVar5 = ___modsi3(unaff_r6->rewardAdsName,pSVar8);
    pSVar21 = (StatisticsUIForBoss *)___divsi3(uVar5,(int)pSVar8 / 10);
    ppSVar23[5] = pSVar21;
    pUVar10 = unaff_r6;
    if (pUVar20 == (UserState *)0x0) goto LAB_0026d0de;
    if (pUVar20->serverVersion <= pPVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)((int)pUVar20 + (int)pPVar18 * 4 + 0x10);
    if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
    fVar25 = UIMarquee::GetVelocity(pUVar11,(void *)0x0);
    uVar26 = CONCAT44(extraout_s1_00,fVar25);
    pvVar15 = *ppvVar2;
    pSVar8 = (StatisticsUIForBoss *)0x0;
    pUVar20 = unaff_r6;
    if (pvVar15 == (void *)0x0) goto LAB_0026d0de;
    if (*(Player **)((int)pvVar15 + 0xc) <= pPVar18) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
      uVar26 = CONCAT44(extraout_s1_01,uVar5);
    }
    iVar6 = *(int *)((int)pvVar15 + (int)pPVar18 * 4 + 0x10);
    if (iVar6 != 0) {
      uVar28 = CONCAT44(ppSVar23[5],ppSVar23[5]);
      uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar6 + 0x48));
    }
    uVar28 = FixedToFP(uVar28,0,0,0,0x20);
    uVar28 = FloatVectorMult(uVar28,uVar26,2,0x20);
    pSVar8 = *ppvVar2;
    if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if (pSVar8->player <= pPVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
    if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
    uVar27 = FPToFixed(uVar28,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
    pSVar8 = *ppvVar2;
    if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    uVar28 = FixedToFP((uVar27 << 0x20) + (uVar27 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar28 <= extraout_r0_00) {
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
      uVar28 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar28,2,0x20);
    }
    else {
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::GetMarqueeMaxPos(pUVar11,(void *)0x0);
      pUVar20 = *ppvVar2;
      pSVar8 = extraout_r0_01;
      if (pUVar20 == (UserState *)0x0) goto LAB_0026d0de;
      if (pUVar20->serverVersion <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pUVar20 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar28 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar28,2,0x20);
      UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
      uVar28 = FloatVectorAdd(uVar28,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar28 = FPToFixed(uVar28,0,0,3,0x20);
    pSVar8 = *ppvVar2;
    pUVar20 = unaff_r6;
    if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
    if ((int)uVar28 == 0) {
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::SetSelection(pUVar11,(int)ppSVar23[5],(void *)0x0);
      pSVar8 = *ppvVar2;
      if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d0de;
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      UIMarquee::Stop(pUVar11,(void *)0x0);
    }
    else {
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d0de;
      uVar28 = FixedToFP(uVar28,0,0,0,0x20);
      *ppSVar23 = (StatisticsUIForBoss *)0x0;
      fVar25 = (float)uVar28 / 10.0;
      UIMarquee::Play(pUVar11,fVar25,(float)((ulonglong)uVar28 >> 0x20),(int)-fVar25,
                      (void *)0x41200000);
    }
    unaff_r6->showRewardRunningStatus = 0;
  }
  pSVar8 = unaff_r6->succCoopBoss;
  pUVar20 = unaff_r6;
  if (pSVar8 != (StatisticsUIForBoss *)0x0) {
    if (pSVar8->player <= pPVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppSVar23[5] = (StatisticsUIForBoss *)piVar1;
    pUVar11 = *(UIMarquee **)((int)pSVar8 + (int)pPVar18 * 4 + 0x10);
    if (pUVar11 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar11,(void *)0x0);
      pvVar15 = unaff_r6->rewardAdsName;
      iVar22 = unaff_r6->rewardNumber;
      uVar28 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
      uVar5 = _powf(0x41200000,(int)uVar28);
      uVar28 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
      uVar5 = ___modsi3(pvVar15,(int)uVar28);
      iVar12 = ___divsi3(uVar5,(int)uVar28 / 10);
      if (iVar6 != iVar12) {
        return;
      }
      unaff_r6->rewardNumber = iVar22 + -1;
      unaff_r6->showRewardRunningStatus = 1;
      if (0 < iVar22 + -1) {
        return;
      }
      *(void **)&unaff_r6->showRewardMsg = pvVar15;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppSVar23 + 6),(void *)0x0,(void *)0x0);
      pSVar21 = ppSVar23[5];
      pSVar8 = ppSVar23[6];
      pSVar19 = ppSVar23[7];
      pSVar21->stateMgr = (UIStateManager *)ppSVar23[8];
      pSVar21->klass = pSVar8;
      pSVar21->monitor = pSVar19;
      return;
    }
  }
LAB_0026d0de:
  pSVar21 = (StatisticsUIForBoss *)func_0x00e899f0();
  ppSVar23[-1] = (StatisticsUIForBoss *)0x26d0e3;
  ppSVar23[-2] = pSVar19;
  ppSVar23[-3] = (StatisticsUIForBoss *)pUVar20;
  ppSVar23[-4] = pSVar8;
  ppSVar23[-5] = (StatisticsUIForBoss *)pPVar18;
  ppSVar23[-6] = (StatisticsUIForBoss *)pUVar10;
  ppSVar23[-7] = (StatisticsUIForBoss *)&unaff_r6->succCoopBoss;
  ppSVar23[-8] = (StatisticsUIForBoss *)piVar1;
  if (cRam0141ed44 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3d9);
    *(undefined4 *)PTR_DAT_0127eee8 = uVar5;
    cRam0141ed44 = '\x01';
  }
  pSVar8 = (StatisticsUIForBoss *)pSVar21->curMarqueeIndex;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pUVar20 = pRVar13->vUI;
  }
  pSVar19 = pSVar21;
  if (pRVar13 == (Res2DManager *)0x0 || pUVar20 == (UserState *)0x0) {
LAB_0026d32c:
    func_0x00e899f0();
LAB_0026d330:
    pSVar21 = (StatisticsUIForBoss *)func_0x00e899f0();
    ppSVar23[-0xd] = (StatisticsUIForBoss *)(IsUnlockEquip + 1);
    ppSVar23[-0xe] = (StatisticsUIForBoss *)(ppSVar23 + -2);
    ppSVar23[-0xf] = pSVar8;
    ppSVar23[-0x10] = pSVar19;
    pSVar19 = (StatisticsUIForBoss *)0x0;
    if (pSVar21->userState != (UserState *)0x0) {
      pSVar8 = UserState::GetArmorListForUnLock(pSVar21->userState,(void *)0x0);
      pSVar19 = (StatisticsUIForBoss *)0x0;
      if ((pSVar21->userState != (UserState *)0x0) &&
         (pSVar21 = UserState::GetWeaponListForUnLock(pSVar21->userState,(void *)0x0),
         pSVar19 = pSVar21, pSVar8 != (StatisticsUIForBoss *)0x0)) {
        func_0x00e97d5c(ppSVar23 + -0x12,0x14,pSVar8);
        pSVar19 = (StatisticsUIForBoss *)(*ppSVar23[-0x11]->klass)(ppSVar23[-0x12]);
        if (0 < (int)pSVar19) {
          return;
        }
        if (pSVar21 != (StatisticsUIForBoss *)0x0) {
          func_0x00e97d5c(ppSVar23 + -0x12,0x14,pSVar21);
          (*ppSVar23[-0x11]->klass)(ppSVar23[-0x12]);
          return;
        }
      }
    }
    func_0x00e899f0(pSVar19);
    ppSVar23[-0x13] = (StatisticsUIForBoss *)(GetValue + 1);
    ppSVar23[-0x14] = (StatisticsUIForBoss *)(ppSVar23 + -0xe);
    ppSVar23[-0x15] = pSVar8;
    ppSVar23[-0x16] = pSVar21;
    uVar28 = FixedToFP(CONCAT44(extraout_r2_04,extraout_r2_04),0,0,0,0x20);
    uVar5 = _powf(0x41200000,(int)uVar28);
    uVar28 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
    uVar5 = ___modsi3(extraout_r1_00);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar5,(int)uVar28 / 10);
    return;
  }
  if (pUVar20->serverVersion < (void *)0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = (UnitUI *)pUVar20->stageState;
  pSVar19 = (StatisticsUIForBoss *)(9 - (int)pSVar8);
  pPVar18 = (Player *)0x0;
  ppSVar23[-0xb] = (StatisticsUIForBoss *)PTR_DAT_0127eee8;
  do {
    if (pSVar21->subState == 0) {
      if ((int)pSVar19 <= (int)pPVar18) {
        pvVar15 = pSVar21->marqueeNum;
        if (pvVar15 != (void *)0x0) {
          if (*(Player **)((int)pvVar15 + 0xc) <= pPVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar14 = ppSVar23[-0xb]->klass;
          if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            pvVar14 = ppSVar23[-0xb]->klass;
          }
          iVar6 = *(int *)(*(int *)((int)pvVar14 + 0x50) + 0x14);
          pSVar8 = pSVar21;
          if (iVar6 != 0) {
            if (*(Player **)(iVar6 + 0xc) <= pPVar18) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar11 = *(UIMarquee **)((int)pvVar15 + (int)pPVar18 * 4 + 0x10);
            if (pUVar11 != (UIMarquee *)0x0) {
              iVar6 = -(uint)*(byte *)((int)&pPVar18->cc + iVar6);
              uVar28 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              uVar16 = *(uint *)(*(int *)((int)ppSVar23[-0xb]->klass + 0x50) + 0x18);
              ppSVar23[-0xc] = (StatisticsUIForBoss *)0x0;
              UIMarquee::Play(pUVar11,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),
                              (int)(float)uVar28,(void *)(uVar16 ^ 0x80000000));
              pSVar8 = pSVar21->marqueeNum;
              if (pSVar8 != (StatisticsUIForBoss *)0x0) {
                pvVar15 = extraout_r2_02;
                if (pSVar8->player <= pPVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar15 = extraout_r2_03;
                }
                pUVar10 = (&pSVar8->userState)[(int)pPVar18];
                if (pUVar10 != (UserState *)0x0) {
                  pvVar15 = pUVar10->cash;
                }
                if (pUVar10 != (UserState *)0x0 && pvVar15 != (void *)0x0) {
                  func_0x00e97d5c(ppSVar23 + -10,0x1f);
                  iVar6 = (*ppSVar23[-9]->klass)(ppSVar23[-10],0);
                  if (iVar6 != 0) {
                    __this_00 = *(UIImage **)(iVar6 + 0x3c);
                    if (__this_00 != (UIImage *)0x0) goto LAB_0026d30a;
                    goto LAB_0026d330;
                  }
                }
              }
            }
          }
        }
        goto LAB_0026d32c;
      }
    }
    else if ((int)pSVar19 < (int)pPVar18) {
      pvVar15 = pSVar21->marqueeNum;
      if (pvVar15 == (void *)0x0) goto LAB_0026d32c;
      if (*(Player **)((int)pvVar15 + 0xc) <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar14 = ppSVar23[-0xb]->klass;
      if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar14 = ppSVar23[-0xb]->klass;
      }
      pSVar8 = *(StatisticsUIForBoss **)(*(int *)((int)pvVar14 + 0x50) + 0x14);
      if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)((int)pvVar15 + (int)pPVar18 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_0026d32c;
      iVar6 = -(uint)*(byte *)((int)&pPVar18->klass + (int)&pSVar8->userState);
      uVar28 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar16 = *(uint *)(*(int *)((int)ppSVar23[-0xb]->klass + 0x50) + 0x18);
      ppSVar23[-0xc] = (StatisticsUIForBoss *)0x0;
      UIMarquee::Play(pUVar11,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),(int)(float)uVar28,
                      (void *)(uVar16 ^ 0x80000000));
      pSVar8 = pSVar21->marqueeNum;
      if (pSVar8 == (StatisticsUIForBoss *)0x0) goto LAB_0026d32c;
      pvVar15 = extraout_r2_00;
      if (pSVar8->player <= pPVar18) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar15 = extraout_r2_01;
      }
      pUVar10 = (&pSVar8->userState)[(int)pPVar18];
      if (pUVar10 != (UserState *)0x0) {
        pvVar15 = pUVar10->cash;
      }
      if (pUVar10 == (UserState *)0x0 || pvVar15 == (void *)0x0) goto LAB_0026d32c;
      func_0x00e97d5c(ppSVar23 + -10,0x1f);
      iVar6 = (*ppSVar23[-9]->klass)(ppSVar23[-10],0);
      __this_00 = (UIImage *)0x0;
      if (iVar6 != 0) {
        __this_00 = *(UIImage **)(iVar6 + 0x3c);
      }
      if (iVar6 == 0 || __this_00 == (UIImage *)0x0) goto LAB_0026d32c;
LAB_0026d30a:
      ppSVar23[-0xc] = (StatisticsUIForBoss *)0x0;
      UIImage::SetTexture(__this_00,ui,1,10,ppSVar23[-0xc]);
    }
    pPVar18 = (Player *)((int)&pPVar18->klass + 1);
    if (8 < (int)pPVar18) {
      return;
    }
  } while( true );
}
