// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForSurvival__CalcCash (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253a9c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::CalcCash(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  int *piVar2;
  byte bVar3;
  System_DateTime d1;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  System_String *pSVar9;
  NetStatisticsUIForSurvival *__this_00;
  Rank *pRVar10;
  void *pvVar11;
  undefined4 extraout_r0;
  UIMarquee *pUVar12;
  float extraout_r0_00;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Res2DManager *pRVar13;
  UIImage *__this_01;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 extraout_r1;
  void *in_r2;
  void *extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r2_04;
  uint uVar14;
  UserState *pUVar15;
  int iVar16;
  void *pvVar17;
  undefined4 uVar18;
  int iVar19;
  UnitUI *ui;
  int iVar20;
  void *pvVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar25;
  System_TimeSpan __this_02;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  int iStackY_dc;
  int iStackY_d8;
  int ****ppppiStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  System_DateTime *pSStack_bc;
  int iStack_b8;
  void *pvStack_b4;
  uint uStack_b0;
  int iStack_ac;
  void *pvStack_a8;
  int ***pppiStack_a4;
  undefined4 uStack_a0;
  System_DateTime SStack_84;
  System_TimeSpan SStack_78;
  System_DateTime SStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int **ppiStack_3c;
  undefined4 uStack_38;
  NetStatisticsUIForSurvival *pNStack_34;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  System_DateTime SStack_24;
  
  if (cRam0141ebac == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ebac = '\x01';
    in_r2 = extraout_r2;
  }
  bVar3 = __this->subState;
  if (bVar3 == 3) {
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar7 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar8 = Player::GetBounsCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          iVar16 = Player::GetPickupCash(__this->player,(void *)0x0);
          __this->curMaxCash = iVar16 + iVar8 + iVar7;
          __this->bWillStop = true;
          pSVar9 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
          if (pSVar9 != (System_String *)0x0) {
            iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
            __this->curMarqueeIndex = iVar7;
            PlayMarquee(__this,method_01);
            SetBonusVisible(__this,true,method_05);
            goto LAB_00257c00;
          }
        }
      }
    }
  }
  else if (bVar3 == 2) {
    __this->curCash = __this->curMaxCash;
    SetPickupEnergyVisible(__this,true,in_r2);
    if (__this->player != (Player *)0x0) {
      iVar7 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar8 = Player::GetPickupCash(__this->player,(void *)0x0);
        __this->curMaxCash = iVar8 + iVar7;
        __this->bWillStop = true;
        pSVar9 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
        if (pSVar9 != (System_String *)0x0) {
          iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
          __this->curMarqueeIndex = iVar7;
          PlayMarquee(__this,method_00);
          SetPickupCashVisible(__this,true,method_04);
          goto LAB_00257c00;
        }
      }
    }
  }
  else {
    if (bVar3 != 1) {
LAB_00257c00:
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_24,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_24.kind;
      (__this->time).ticks._ticks = SStack_24.ticks._ticks;
      return;
    }
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar7 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar8 = Player::GetBossCash(__this->player,(void *)0x0);
        __this->curMaxCash = iVar8 + iVar7;
        __this->bWillStop = true;
        pSVar9 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
        if (pSVar9 != (System_String *)0x0) {
          iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
          __this->curMarqueeIndex = iVar7;
          PlayMarquee(__this,method_02);
          SetMonsterCashVisible(__this,true,method_06);
          goto LAB_00257c00;
        }
      }
    }
  }
  __this_00 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_28 = 0x257c47;
  pNStack_34 = __this;
  piStack_30 = &__this->curMaxCash;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (__this_00->userState != (UserState *)0x0) {
    UserState::SetExp(__this_00->userState,__this_00->totalExp,(void *)0x0);
    pUVar15 = __this_00->userState;
    if (pUVar15 != (UserState *)0x0) {
      iVar7 = UserState::GetExp(pUVar15,(void *)0x0);
      pRVar10 = UserState::GetRank(pUVar15,iVar7,(void *)0x0);
      if (pRVar10 != (Rank *)0x0) {
        if ((uint)pRVar10->rankID == __this_00->curRank) {
          return;
        }
        pUVar15 = __this_00->userState;
        if (pUVar15 != (UserState *)0x0) {
          iVar7 = UserState::GetExp(pUVar15,(void *)0x0);
          pRVar10 = UserState::GetRank(pUVar15,iVar7,(void *)0x0);
          if (pRVar10 != (Rank *)0x0) {
            __this_00->curRank = (uint)pRVar10->rankID;
            bVar5 = IsUnlockEquip(__this_00,method_03);
            __this_00->unlock = bVar5;
            return;
          }
        }
      }
    }
  }
  pvVar11 = (void *)func_0x00e899f0();
  uStack_38 = 0x257caf;
  ppiStack_3c = &piStack_2c;
  if (cRam0141ebbc == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar7 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar7;
    cRam0141ebbc = '\x01';
  }
  uStack_60 = 0;
  uStack_64 = 0;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_70,(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)((int)pvVar11 + 0xbc);
  pvVar21 = *(void **)((int)pvVar11 + 0xc4);
  d1.kind = SStack_70.kind;
  d1.ticks._ticks = SStack_70.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_78,(void *)0x0,d1,*pSVar1,(void *)0x0);
  uStack_60 = SStack_78._ticks._4_4_;
  uStack_64 = (undefined4)SStack_78._ticks;
  iVar7 = *(int *)((int)pvVar11 + 0xb4);
  if (iVar7 < 1) {
    return;
  }
  if (*(char *)((int)pvVar11 + 0xb9) == '\x01') {
    __this_02._ticks._4_4_ = 0;
    __this_02._ticks._0_4_ = &uStack_64;
    System.TimeSpan::get_TotalSeconds(__this_02,method_07);
    if ((double)CONCAT44(__this_02._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar7 = *(int *)((int)pvVar11 + 0xb4);
  }
  uVar14 = 9 - iVar7;
  if (*(char *)((int)pvVar11 + 0xb8) != '\0') {
    uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar23);
    uVar23 = CONCAT44(uVar6,uVar6);
    uVar24 = FPToFixed(uVar23,0,0,3,0x20);
    piVar2 = (int *)((int)pvVar11 + 0x90);
    pvVar17 = (void *)*piVar2;
    iVar7 = (int)uVar24;
    uVar6 = ___modsi3(*(undefined4 *)((int)pvVar11 + 0xb0),iVar7);
    iVar8 = ___divsi3(uVar6,iVar7 / 10);
    pvVar21 = pvVar11;
    if (pvVar17 == (void *)0x0) goto LAB_00258094;
    if (*(uint *)((int)pvVar17 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)((int)pvVar17 + uVar14 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar22 = UIMarquee::GetVelocity(pUVar12,(void *)0x0);
    uVar24 = CONCAT44(extraout_s1,fVar22);
    iVar16 = *piVar2;
    iVar7 = 0;
    pvVar17 = pvVar11;
    if (iVar16 == 0) goto LAB_00258094;
    if (*(uint *)(iVar16 + 0xc) <= uVar14) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar24 = CONCAT44(extraout_s1_00,uVar6);
    }
    iVar7 = *(int *)(iVar16 + uVar14 * 4 + 0x10);
    if (iVar7 != 0) {
      uVar23 = CONCAT44(iVar8,iVar8);
      uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),*(undefined4 *)(iVar7 + 0x48));
    }
    uVar23 = FixedToFP(uVar23,0,0,0,0x20);
    uVar23 = FloatVectorMult(uVar23,uVar24,2,0x20);
    iVar7 = *piVar2;
    if (iVar7 == 0) goto LAB_00258094;
    if (*(uint *)(iVar7 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
    if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar25 = FPToFixed(uVar23,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
    iVar7 = *piVar2;
    if (iVar7 == 0) goto LAB_00258094;
    uVar23 = FixedToFP((uVar25 << 0x20) + (uVar25 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar23 <= extraout_r0_00) {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar23 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar23,2,0x20);
    }
    else {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar12,(void *)0x0);
      pvVar17 = (void *)*piVar2;
      iVar7 = extraout_r0_01;
      if (pvVar17 == (void *)0x0) goto LAB_00258094;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)((int)pvVar17 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar23 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar23,2,0x20);
      UIMarquee::GetMarqueePos(pUVar12,(void *)0x0);
      uVar23 = FloatVectorAdd(uVar23,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
    iVar7 = *piVar2;
    pvVar17 = pvVar11;
    if (iVar7 == 0) goto LAB_00258094;
    if ((int)uVar23 == 0) {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar12,iVar8,(void *)0x0);
      iVar7 = *piVar2;
      if (iVar7 == 0) goto LAB_00258094;
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar12,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar7 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
      if (pUVar12 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar23 = FixedToFP(uVar23,0,0,0,0x20);
      fVar22 = (float)uVar23 / 10.0;
      UIMarquee::Play(pUVar12,fVar22,(float)((ulonglong)uVar23 >> 0x20),(int)-fVar22,
                      (void *)0x41200000);
    }
    *(undefined1 *)((int)pvVar11 + 0xb8) = 0;
  }
  iVar7 = *(int *)((int)pvVar11 + 0x90);
  pvVar17 = pvVar11;
  if (iVar7 != 0) {
    if (*(uint *)(iVar7 + 0xc) <= uVar14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar12 = *(UIMarquee **)(iVar7 + uVar14 * 4 + 0x10);
    if (pUVar12 != (UIMarquee *)0x0) {
      iVar7 = UIMarquee::GetSelection(pUVar12,(void *)0x0);
      uVar18 = *(undefined4 *)((int)pvVar11 + 0xb0);
      iVar16 = *(int *)((int)pvVar11 + 0xb4);
      uVar23 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)uVar23);
      uVar23 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar18,(int)uVar23);
      iVar8 = ___divsi3(uVar6,(int)uVar23 / 10);
      if (iVar7 != iVar8) {
        return;
      }
      *(int *)((int)pvVar11 + 0xb4) = iVar16 + -1;
      *(undefined1 *)((int)pvVar11 + 0xb8) = 1;
      if (0 < iVar16 + -1) {
        return;
      }
      *(undefined4 *)((int)pvVar11 + 0xac) = uVar18;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_84,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar11 + 0xc4) = SStack_84.kind;
      (pSVar1->ticks)._ticks = SStack_84.ticks._ticks;
      return;
    }
  }
LAB_00258094:
  iVar8 = func_0x00e899f0();
  uStack_a0 = 0x258099;
  pSStack_bc = pSVar1;
  iStack_b8 = (int)pvVar11 + 0x90;
  pvStack_b4 = pvVar21;
  uStack_b0 = uVar14;
  iStack_ac = iVar7;
  pvStack_a8 = pvVar17;
  pppiStack_a4 = &ppiStack_3c;
  if (cRam0141ebb8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar6;
    cRam0141ebb8 = '\x01';
  }
  iVar7 = *(int *)(iVar8 + 0xb4);
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 != (Res2DManager *)0x0) {
    pvVar17 = pRVar13->vUI;
  }
  iVar16 = iVar8;
  if (pRVar13 == (Res2DManager *)0x0 || pvVar17 == (void *)0x0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar8 = func_0x00e899f0();
    uStackY_d0 = 0x2582eb;
    pvVar11 = (void *)0x0;
    iStackY_dc = iVar16;
    iStackY_d8 = iVar7;
    ppppiStackY_d4 = &pppiStack_a4;
    if (*(UserState **)(iVar8 + 0x10) != (UserState *)0x0) {
      pvVar21 = UserState::GetArmorListForUnLock(*(UserState **)(iVar8 + 0x10),(void *)0x0);
      pvVar11 = (void *)0x0;
      if ((*(UserState **)(iVar8 + 0x10) != (UserState *)0x0) &&
         (pvVar17 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar8 + 0x10),(void *)0x0),
         pvVar11 = pvVar17, pvVar21 != (void *)0x0)) {
        func_0x00e97d5c(&uStackY_e4,0x14,pvVar21);
        pvVar11 = (void *)(*(code *)*puStackY_e0)(uStackY_e4);
        if (0 < (int)pvVar11) {
          return;
        }
        if (pvVar17 != (void *)0x0) {
          func_0x00e97d5c(&uStackY_e4,0x14,pvVar17);
          (*(code *)*puStackY_e0)(uStackY_e4);
          return;
        }
      }
    }
    func_0x00e899f0(pvVar11);
    uVar23 = FixedToFP(CONCAT44(extraout_r2_04,extraout_r2_04),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar23);
    uVar23 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar6,(int)uVar23 / 10);
    return;
  }
  if (*(uint *)((int)pvVar17 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar4 = PTR_DAT_0127ee84;
  ui = *(UnitUI **)((int)pvVar17 + 0x4c);
  iVar16 = 9 - iVar7;
  uVar14 = 0;
  do {
    if (*(char *)(iVar8 + 0xb9) == '\x01') {
      if (iVar16 <= (int)uVar14) {
        iVar20 = *(int *)(iVar8 + 0x90);
        if (iVar20 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar20 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)puVar4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar19 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
        iVar7 = iVar8;
        if (iVar19 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar19 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar12 = *(UIMarquee **)(iVar20 + uVar14 * 4 + 0x10);
        if (pUVar12 == (UIMarquee *)0x0) goto LAB_002582e2;
        iVar7 = -(uint)*(byte *)(iVar19 + uVar14 + 0x10);
        uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        UIMarquee::Play(pUVar12,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),(int)(float)uVar23,
                        (void *)(*(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 8) ^ 0x80000000));
        iVar7 = *(int *)(iVar8 + 0x90);
        if (iVar7 == 0) goto LAB_002582e2;
        iVar20 = extraout_r2_02;
        if (*(uint *)(iVar7 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar20 = extraout_r2_03;
        }
        iVar19 = *(int *)(iVar7 + uVar14 * 4 + 0x10);
        if (iVar19 != 0) {
          iVar20 = *(int *)(iVar19 + 0x3c);
        }
        if (iVar19 == 0 || iVar20 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_c4,0x1f);
        iVar20 = (*(code *)*puStack_c0)(uStack_c4,0);
        if (iVar20 == 0) goto LAB_002582e2;
        __this_01 = *(UIImage **)(iVar20 + 0x3c);
        if (__this_01 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
        UIImage::SetTexture(__this_01,ui,1,10,(void *)0x0);
      }
    }
    else if (iVar16 < (int)uVar14) {
      iVar20 = *(int *)(iVar8 + 0x90);
      if (iVar20 != 0) {
        if (*(uint *)(iVar20 + 0xc) <= uVar14) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar7 = *(int *)puVar4;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar4;
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 4);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar12 = *(UIMarquee **)(iVar20 + uVar14 * 4 + 0x10);
          if (pUVar12 != (UIMarquee *)0x0) {
            iVar7 = -(uint)*(byte *)(iVar7 + uVar14 + 0x10);
            uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            UIMarquee::Play(pUVar12,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),
                            (int)(float)uVar23,
                            (void *)(*(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 8) ^ 0x80000000));
            iVar7 = *(int *)(iVar8 + 0x90);
            if (iVar7 != 0) {
              iVar20 = extraout_r2_00;
              if (*(uint *)(iVar7 + 0xc) <= uVar14) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar20 = extraout_r2_01;
              }
              iVar19 = *(int *)(iVar7 + uVar14 * 4 + 0x10);
              if (iVar19 != 0) {
                iVar20 = *(int *)(iVar19 + 0x3c);
              }
              if (iVar19 != 0 && iVar20 != 0) {
                func_0x00e97d5c(&uStack_c4,0x1f);
                iVar20 = (*(code *)*puStack_c0)(uStack_c4,0);
                __this_01 = (UIImage *)0x0;
                if (iVar20 != 0) {
                  __this_01 = *(UIImage **)(iVar20 + 0x3c);
                }
                if (iVar20 != 0 && __this_01 != (UIImage *)0x0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar14 = uVar14 + 1;
    if (8 < (int)uVar14) {
      return;
    }
  } while( true );
}
