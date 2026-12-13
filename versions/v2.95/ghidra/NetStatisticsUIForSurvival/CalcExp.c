// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForSurvival__CalcExp (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x253944

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::CalcExp(NetStatisticsUIForSurvival *__this,void *method)

{
  System_DateTime *pSVar1;
  int *piVar2;
  byte bVar3;
  System_DateTime d1;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  Res2DManager *pRVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  System_String *pSVar12;
  NetStatisticsUIForSurvival *__this_00;
  NetStatisticsUIForSurvival *__this_01;
  Rank *pRVar13;
  undefined4 extraout_r0;
  UIMarquee *pUVar14;
  float extraout_r0_00;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UIImage *__this_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  char *pcVar15;
  uint uVar16;
  void *unaff_r5;
  UserState *pUVar17;
  int unaff_r6;
  void *pvVar18;
  undefined4 uVar19;
  int iVar20;
  UnitUI *ui;
  int iVar21;
  int iVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar26;
  System_TimeSpan __this_03;
  undefined4 uStackY_10c;
  undefined4 *puStackY_108;
  int iStackY_104;
  int iStackY_100;
  int *****pppppiStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  System_DateTime *pSStack_e4;
  int iStack_e0;
  void *pvStack_dc;
  uint uStack_d8;
  int iStack_d4;
  void *pvStack_d0;
  int ****ppppiStack_cc;
  undefined4 uStack_c8;
  System_DateTime SStack_ac;
  System_TimeSpan SStack_a0;
  System_DateTime SStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int ***pppiStack_64;
  undefined4 uStack_60;
  NetStatisticsUIForSurvival *pNStack_5c;
  int *piStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  System_DateTime SStack_4c;
  NetStatisticsUIForSurvival *pNStack_40;
  char *pcStack_3c;
  void *pvStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  pcVar15 = &cRam0141ebb0;
  if (cRam0141ebb0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ebb0 = '\x01';
  }
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar8 = (void *)0x0;
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar8 = pRVar7->vUI;
  }
  if (pRVar7 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(uint *)((int)pvVar8 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->userState != (UserState *)0x0) {
      unaff_r5 = UserState::GetRankList(__this->userState,(void *)0x0);
      if ((__this->userState != (UserState *)0x0) &&
         (unaff_r6 = UserState::GetExp(__this->userState,(void *)0x0), unaff_r5 != (void *)0x0)) {
        func_0x00e97d5c(&iStack_28,0x14,unaff_r5);
        pcVar15 = (char *)(*(code *)*puStack_24)(iStack_28);
        func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
        iVar9 = (*(code *)*puStack_24)(iStack_28,pcVar15 + -1);
        if (iVar9 != 0) {
          if (*(int *)(iVar9 + 0xc) <= unaff_r6) {
            return;
          }
          if (__this->userState != (UserState *)0x0) {
            iVar9 = UserState::GetExp(__this->userState,(void *)0x0);
            pcVar15 = (char *)__this->curRank;
            func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
            iVar10 = (*(code *)*puStack_24)(iStack_28,pcVar15);
            if (iVar10 != 0) {
              iVar22 = *(int *)(iVar10 + 0xc);
              pcVar15 = (char *)__this->curRank;
              func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
              iVar10 = (*(code *)*puStack_24)(iStack_28,pcVar15 + 1);
              if (iVar10 != 0) {
                unaff_r6 = *(int *)(iVar10 + 0xc);
                pcVar15 = (char *)__this->curRank;
                func_0x00e97d5c(&iStack_28,0x1f,unaff_r5);
                iVar10 = (*(code *)*puStack_24)(iStack_28,pcVar15);
                if (iVar10 != 0) {
                  iVar10 = *(int *)(iVar10 + 0xc);
                  pvVar11 = *(void **)PTR_DAT_0127ccd8;
                  pvVar8 = extraout_r2;
                  if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) &&
                     (*(int *)((int)pvVar11 + 0x60) == 0)) {
                    pvVar11 = (void *)func_0x00e97f1c();
                    pvVar8 = extraout_r2_00;
                  }
                  pSVar12 = UIConstant::FormatNum(pvVar11,unaff_r6 - iVar10,pvVar8);
                  UIConstant::FormatNum(pSVar12,iVar9 - iVar22,method_04);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_00 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_2c = 0x257a9b;
  pvVar8 = extraout_r2_01;
  pNStack_40 = __this;
  pcStack_3c = pcVar15;
  pvStack_38 = unaff_r5;
  iStack_34 = unaff_r6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ebac == '\0') {
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    cRam0141ebac = '\x01';
    pvVar8 = extraout_r2_02;
  }
  bVar3 = __this_00->subState;
  if (bVar3 == 3) {
    __this_00->curCash = __this_00->curMaxCash;
    if (__this_00->player != (Player *)0x0) {
      iVar9 = Player::GetMonsterCash(__this_00->player,(void *)0x0);
      if (__this_00->player != (Player *)0x0) {
        iVar10 = Player::GetBounsCash(__this_00->player,(void *)0x0);
        if (__this_00->player != (Player *)0x0) {
          iVar22 = Player::GetPickupCash(__this_00->player,(void *)0x0);
          __this_00->curMaxCash = iVar22 + iVar10 + iVar9;
          __this_00->bWillStop = true;
          pSVar12 = System.Int32::ToString((int)&__this_00->curMaxCash,(void *)0x0);
          if (pSVar12 != (System_String *)0x0) {
            iVar9 = System.String::get_Length(pSVar12,(void *)0x0);
            __this_00->curMarqueeIndex = iVar9;
            PlayMarquee(__this_00,method_01);
            SetBonusVisible(__this_00,true,method_06);
            goto LAB_00257c00;
          }
        }
      }
    }
  }
  else if (bVar3 == 2) {
    __this_00->curCash = __this_00->curMaxCash;
    SetPickupEnergyVisible(__this_00,true,pvVar8);
    if (__this_00->player != (Player *)0x0) {
      iVar9 = Player::GetMonsterCash(__this_00->player,(void *)0x0);
      if (__this_00->player != (Player *)0x0) {
        iVar10 = Player::GetPickupCash(__this_00->player,(void *)0x0);
        __this_00->curMaxCash = iVar10 + iVar9;
        __this_00->bWillStop = true;
        pSVar12 = System.Int32::ToString((int)&__this_00->curMaxCash,(void *)0x0);
        if (pSVar12 != (System_String *)0x0) {
          iVar9 = System.String::get_Length(pSVar12,(void *)0x0);
          __this_00->curMarqueeIndex = iVar9;
          PlayMarquee(__this_00,method_00);
          SetPickupCashVisible(__this_00,true,method_05);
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
      System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
      (__this_00->time).kind = SStack_4c.kind;
      (__this_00->time).ticks._ticks = SStack_4c.ticks._ticks;
      return;
    }
    __this_00->curCash = __this_00->curMaxCash;
    if (__this_00->player != (Player *)0x0) {
      iVar9 = Player::GetMonsterCash(__this_00->player,(void *)0x0);
      if (__this_00->player != (Player *)0x0) {
        iVar10 = Player::GetBossCash(__this_00->player,(void *)0x0);
        __this_00->curMaxCash = iVar10 + iVar9;
        __this_00->bWillStop = true;
        pSVar12 = System.Int32::ToString((int)&__this_00->curMaxCash,(void *)0x0);
        if (pSVar12 != (System_String *)0x0) {
          iVar9 = System.String::get_Length(pSVar12,(void *)0x0);
          __this_00->curMarqueeIndex = iVar9;
          PlayMarquee(__this_00,method_02);
          SetMonsterCashVisible(__this_00,true,method_07);
          goto LAB_00257c00;
        }
      }
    }
  }
  __this_01 = (NetStatisticsUIForSurvival *)func_0x00e899f0();
  uStack_50 = 0x257c47;
  pNStack_5c = __this_00;
  piStack_58 = &__this_00->curMaxCash;
  ppiStack_54 = &piStack_30;
  if (__this_01->userState != (UserState *)0x0) {
    UserState::SetExp(__this_01->userState,__this_01->totalExp,(void *)0x0);
    pUVar17 = __this_01->userState;
    if (pUVar17 != (UserState *)0x0) {
      iVar9 = UserState::GetExp(pUVar17,(void *)0x0);
      pRVar13 = UserState::GetRank(pUVar17,iVar9,(void *)0x0);
      if (pRVar13 != (Rank *)0x0) {
        if ((uint)pRVar13->rankID == __this_01->curRank) {
          return;
        }
        pUVar17 = __this_01->userState;
        if (pUVar17 != (UserState *)0x0) {
          iVar9 = UserState::GetExp(pUVar17,(void *)0x0);
          pRVar13 = UserState::GetRank(pUVar17,iVar9,(void *)0x0);
          if (pRVar13 != (Rank *)0x0) {
            __this_01->curRank = (uint)pRVar13->rankID;
            bVar5 = IsUnlockEquip(__this_01,method_03);
            __this_01->unlock = bVar5;
            return;
          }
        }
      }
    }
  }
  pvVar8 = (void *)func_0x00e899f0();
  uStack_60 = 0x257caf;
  pppiStack_64 = &ppiStack_54;
  if (cRam0141ebbc == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar9 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar9;
    cRam0141ebbc = '\x01';
  }
  uStack_88 = 0;
  uStack_8c = 0;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_98,(void *)0x0,(void *)0x0);
  pSVar1 = (System_DateTime *)((int)pvVar8 + 0xbc);
  pvVar11 = *(void **)((int)pvVar8 + 0xc4);
  d1.kind = SStack_98.kind;
  d1.ticks._ticks = SStack_98.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_a0,(void *)0x0,d1,*pSVar1,(void *)0x0);
  uStack_88 = SStack_a0._ticks._4_4_;
  uStack_8c = (undefined4)SStack_a0._ticks;
  iVar9 = *(int *)((int)pvVar8 + 0xb4);
  if (iVar9 < 1) {
    return;
  }
  if (*(char *)((int)pvVar8 + 0xb9) == '\x01') {
    __this_03._ticks._4_4_ = 0;
    __this_03._ticks._0_4_ = &uStack_8c;
    System.TimeSpan::get_TotalSeconds(__this_03,method_08);
    if ((double)CONCAT44(__this_03._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar9 = *(int *)((int)pvVar8 + 0xb4);
  }
  uVar16 = 9 - iVar9;
  if (*(char *)((int)pvVar8 + 0xb8) != '\0') {
    uVar24 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar24);
    uVar24 = CONCAT44(uVar6,uVar6);
    uVar25 = FPToFixed(uVar24,0,0,3,0x20);
    piVar2 = (int *)((int)pvVar8 + 0x90);
    pvVar18 = (void *)*piVar2;
    iVar9 = (int)uVar25;
    uVar6 = ___modsi3(*(undefined4 *)((int)pvVar8 + 0xb0),iVar9);
    iVar10 = ___divsi3(uVar6,iVar9 / 10);
    pvVar11 = pvVar8;
    if (pvVar18 == (void *)0x0) goto LAB_00258094;
    if (*(uint *)((int)pvVar18 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)((int)pvVar18 + uVar16 * 4 + 0x10);
    if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
    fVar23 = UIMarquee::GetVelocity(pUVar14,(void *)0x0);
    uVar25 = CONCAT44(extraout_s1,fVar23);
    iVar22 = *piVar2;
    iVar9 = 0;
    pvVar18 = pvVar8;
    if (iVar22 == 0) goto LAB_00258094;
    if (*(uint *)(iVar22 + 0xc) <= uVar16) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar25 = CONCAT44(extraout_s1_00,uVar6);
    }
    iVar9 = *(int *)(iVar22 + uVar16 * 4 + 0x10);
    if (iVar9 != 0) {
      uVar24 = CONCAT44(iVar10,iVar10);
      uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar9 + 0x48));
    }
    uVar24 = FixedToFP(uVar24,0,0,0,0x20);
    uVar24 = FloatVectorMult(uVar24,uVar25,2,0x20);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_00258094;
    if (*(uint *)(iVar9 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
    if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
    uVar26 = FPToFixed(uVar24,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
    iVar9 = *piVar2;
    if (iVar9 == 0) goto LAB_00258094;
    uVar24 = FixedToFP((uVar26 << 0x20) + (uVar26 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar24 <= extraout_r0_00) {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
      uVar24 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar24,2,0x20);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::GetMarqueeMaxPos(pUVar14,(void *)0x0);
      pvVar18 = (void *)*piVar2;
      iVar9 = extraout_r0_01;
      if (pvVar18 == (void *)0x0) goto LAB_00258094;
      if (*(uint *)((int)pvVar18 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)((int)pvVar18 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar24 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar24,2,0x20);
      UIMarquee::GetMarqueePos(pUVar14,(void *)0x0);
      uVar24 = FloatVectorAdd(uVar24,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar24 = FPToFixed(uVar24,0,0,3,0x20);
    iVar9 = *piVar2;
    pvVar18 = pvVar8;
    if (iVar9 == 0) goto LAB_00258094;
    if ((int)uVar24 == 0) {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::SetSelection(pUVar14,iVar10,(void *)0x0);
      iVar9 = *piVar2;
      if (iVar9 == 0) goto LAB_00258094;
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      UIMarquee::Stop(pUVar14,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar9 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
      if (pUVar14 == (UIMarquee *)0x0) goto LAB_00258094;
      uVar24 = FixedToFP(uVar24,0,0,0,0x20);
      fVar23 = (float)uVar24 / 10.0;
      UIMarquee::Play(pUVar14,fVar23,(float)((ulonglong)uVar24 >> 0x20),(int)-fVar23,
                      (void *)0x41200000);
    }
    *(undefined1 *)((int)pvVar8 + 0xb8) = 0;
  }
  iVar9 = *(int *)((int)pvVar8 + 0x90);
  pvVar18 = pvVar8;
  if (iVar9 != 0) {
    if (*(uint *)(iVar9 + 0xc) <= uVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar14 = *(UIMarquee **)(iVar9 + uVar16 * 4 + 0x10);
    if (pUVar14 != (UIMarquee *)0x0) {
      iVar9 = UIMarquee::GetSelection(pUVar14,(void *)0x0);
      uVar19 = *(undefined4 *)((int)pvVar8 + 0xb0);
      iVar22 = *(int *)((int)pvVar8 + 0xb4);
      uVar24 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)uVar24);
      uVar24 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar19,(int)uVar24);
      iVar10 = ___divsi3(uVar6,(int)uVar24 / 10);
      if (iVar9 != iVar10) {
        return;
      }
      *(int *)((int)pvVar8 + 0xb4) = iVar22 + -1;
      *(undefined1 *)((int)pvVar8 + 0xb8) = 1;
      if (0 < iVar22 + -1) {
        return;
      }
      *(undefined4 *)((int)pvVar8 + 0xac) = uVar19;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_ac,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar8 + 0xc4) = SStack_ac.kind;
      (pSVar1->ticks)._ticks = SStack_ac.ticks._ticks;
      return;
    }
  }
LAB_00258094:
  iVar10 = func_0x00e899f0();
  uStack_c8 = 0x258099;
  pSStack_e4 = pSVar1;
  iStack_e0 = (int)pvVar8 + 0x90;
  pvStack_dc = pvVar11;
  uStack_d8 = uVar16;
  iStack_d4 = iVar9;
  pvStack_d0 = pvVar18;
  ppppiStack_cc = &pppiStack_64;
  if (cRam0141ebb8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x3db);
    *(undefined4 *)PTR_DAT_0127ee84 = uVar6;
    cRam0141ebb8 = '\x01';
  }
  iVar9 = *(int *)(iVar10 + 0xb4);
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pvVar18 = pRVar7->vUI;
  }
  iVar22 = iVar10;
  if (pRVar7 == (Res2DManager *)0x0 || pvVar18 == (void *)0x0) {
LAB_002582e2:
    func_0x00e899f0();
LAB_002582e6:
    iVar10 = func_0x00e899f0();
    uStackY_f8 = 0x2582eb;
    pvVar8 = (void *)0x0;
    iStackY_104 = iVar22;
    iStackY_100 = iVar9;
    pppppiStackY_fc = &ppppiStack_cc;
    if (*(UserState **)(iVar10 + 0x10) != (UserState *)0x0) {
      pvVar11 = UserState::GetArmorListForUnLock(*(UserState **)(iVar10 + 0x10),(void *)0x0);
      pvVar8 = (void *)0x0;
      if ((*(UserState **)(iVar10 + 0x10) != (UserState *)0x0) &&
         (pvVar18 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar10 + 0x10),(void *)0x0),
         pvVar8 = pvVar18, pvVar11 != (void *)0x0)) {
        func_0x00e97d5c(&uStackY_10c,0x14,pvVar11);
        pvVar8 = (void *)(*(code *)*puStackY_108)(uStackY_10c);
        if (0 < (int)pvVar8) {
          return;
        }
        if (pvVar18 != (void *)0x0) {
          func_0x00e97d5c(&uStackY_10c,0x14,pvVar18);
          (*(code *)*puStackY_108)(uStackY_10c);
          return;
        }
      }
    }
    func_0x00e899f0(pvVar8);
    uVar24 = FixedToFP(CONCAT44(extraout_r2_07,extraout_r2_07),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar24);
    uVar24 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
    uVar6 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____divsi3_0128797c)(uVar6,(int)uVar24 / 10);
    return;
  }
  if (*(uint *)((int)pvVar18 + 0xc) < 0x10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar4 = PTR_DAT_0127ee84;
  ui = *(UnitUI **)((int)pvVar18 + 0x4c);
  iVar22 = 9 - iVar9;
  uVar16 = 0;
  do {
    if (*(char *)(iVar10 + 0xb9) == '\x01') {
      if (iVar22 <= (int)uVar16) {
        iVar21 = *(int *)(iVar10 + 0x90);
        if (iVar21 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar21 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)puVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        iVar20 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
        iVar9 = iVar10;
        if (iVar20 == 0) goto LAB_002582e2;
        if (*(uint *)(iVar20 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar14 = *(UIMarquee **)(iVar21 + uVar16 * 4 + 0x10);
        if (pUVar14 == (UIMarquee *)0x0) goto LAB_002582e2;
        iVar9 = -(uint)*(byte *)(iVar20 + uVar16 + 0x10);
        uVar24 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
        UIMarquee::Play(pUVar14,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),(int)(float)uVar24,
                        (void *)(*(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 8) ^ 0x80000000));
        iVar9 = *(int *)(iVar10 + 0x90);
        if (iVar9 == 0) goto LAB_002582e2;
        iVar21 = extraout_r2_05;
        if (*(uint *)(iVar9 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar21 = extraout_r2_06;
        }
        iVar20 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
        if (iVar20 != 0) {
          iVar21 = *(int *)(iVar20 + 0x3c);
        }
        if (iVar20 == 0 || iVar21 == 0) goto LAB_002582e2;
        func_0x00e97d5c(&uStack_ec,0x1f);
        iVar21 = (*(code *)*puStack_e8)(uStack_ec,0);
        if (iVar21 == 0) goto LAB_002582e2;
        __this_02 = *(UIImage **)(iVar21 + 0x3c);
        if (__this_02 == (UIImage *)0x0) goto LAB_002582e6;
LAB_002582c0:
        UIImage::SetTexture(__this_02,ui,1,10,(void *)0x0);
      }
    }
    else if (iVar22 < (int)uVar16) {
      iVar21 = *(int *)(iVar10 + 0x90);
      if (iVar21 != 0) {
        if (*(uint *)(iVar21 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)puVar4;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        iVar9 = *(int *)(*(int *)(iVar9 + 0x50) + 4);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) <= uVar16) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar14 = *(UIMarquee **)(iVar21 + uVar16 * 4 + 0x10);
          if (pUVar14 != (UIMarquee *)0x0) {
            iVar9 = -(uint)*(byte *)(iVar9 + uVar16 + 0x10);
            uVar24 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            UIMarquee::Play(pUVar14,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),
                            (int)(float)uVar24,
                            (void *)(*(uint *)(*(int *)(*(int *)puVar4 + 0x50) + 8) ^ 0x80000000));
            iVar9 = *(int *)(iVar10 + 0x90);
            if (iVar9 != 0) {
              iVar21 = extraout_r2_03;
              if (*(uint *)(iVar9 + 0xc) <= uVar16) {
                func_0x00e89b48();
                func_0x00e89944();
                iVar21 = extraout_r2_04;
              }
              iVar20 = *(int *)(iVar9 + uVar16 * 4 + 0x10);
              if (iVar20 != 0) {
                iVar21 = *(int *)(iVar20 + 0x3c);
              }
              if (iVar20 != 0 && iVar21 != 0) {
                func_0x00e97d5c(&uStack_ec,0x1f);
                iVar21 = (*(code *)*puStack_e8)(uStack_ec,0);
                __this_02 = (UIImage *)0x0;
                if (iVar21 != 0) {
                  __this_02 = *(UIImage **)(iVar21 + 0x3c);
                }
                if (iVar21 != 0 && __this_02 != (UIImage *)0x0) goto LAB_002582c0;
              }
            }
          }
        }
      }
      goto LAB_002582e2;
    }
    uVar16 = uVar16 + 1;
    if (8 < (int)uVar16) {
      return;
    }
  } while( true );
}
