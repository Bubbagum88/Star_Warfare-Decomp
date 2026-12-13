// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForBoss__CalcExp (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2428d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::CalcExp(NetStatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  System_DateTime d1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  void *pvVar5;
  int iVar6;
  void *__this_00;
  System_String *pSVar7;
  NetStatisticsUIForBoss *pNVar8;
  int iVar9;
  Rank *pRVar10;
  undefined4 extraout_r0;
  UIMarquee *pUVar11;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  int iVar12;
  uint uVar13;
  void *unaff_r5;
  UserState *pUVar14;
  int unaff_r6;
  undefined4 uVar15;
  int unaff_r10;
  int iVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar20;
  System_TimeSpan __this_01;
  System_DateTime SStack_b0;
  System_TimeSpan SStack_a4;
  System_DateTime SStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  System_DateTime SStack_50;
  NetStatisticsUIForBoss *pNStack_44;
  int iStack_40;
  int iStack_3c;
  void *pvStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar12 = 0x141eac8;
  if (cRam0141eac8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141eac8 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar5 = (void *)0x0;
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar5 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->userState != (UserState *)0x0) {
      unaff_r5 = UserState::GetRankList(__this->userState,(void *)0x0);
      if ((__this->userState != (UserState *)0x0) &&
         (unaff_r6 = UserState::GetExp(__this->userState,(void *)0x0), unaff_r5 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_28,0x14,unaff_r5);
        iVar12 = (*(code *)*uStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
        iVar6 = (*(code *)*uStack_24)(uStack_28,iVar12 + -1);
        if (iVar6 != 0) {
          if (*(int *)(iVar6 + 0xc) <= unaff_r6) {
            return;
          }
          if (__this->userState != (UserState *)0x0) {
            unaff_r10 = UserState::GetExp(__this->userState,(void *)0x0);
            iVar12 = __this->curRank;
            func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
            iVar6 = (*(code *)*uStack_24)(uStack_28,iVar12);
            if (iVar6 != 0) {
              iVar16 = *(int *)(iVar6 + 0xc);
              iVar12 = __this->curRank;
              func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
              iVar6 = (*(code *)*uStack_24)(uStack_28,iVar12 + 1);
              if (iVar6 != 0) {
                unaff_r6 = *(int *)(iVar6 + 0xc);
                iVar12 = __this->curRank;
                func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
                iVar6 = (*(code *)*uStack_24)(uStack_28,iVar12);
                if (iVar6 != 0) {
                  iVar12 = *(int *)(iVar6 + 0xc);
                  __this_00 = *(void **)PTR_DAT_0127ccd8;
                  pvVar5 = extraout_r2;
                  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_00 + 0x60) == 0)) {
                    __this_00 = (void *)func_0x00e97f1c();
                    pvVar5 = extraout_r2_00;
                  }
                  pSVar7 = UIConstant::FormatNum(__this_00,unaff_r6 - iVar12,pvVar5);
                  UIConstant::FormatNum(pSVar7,unaff_r10 - iVar16,method_04);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pNVar8 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  uStack_2c = 0x246a27;
  pNStack_44 = __this;
  iStack_40 = unaff_r10;
  iStack_3c = iVar12;
  pvStack_38 = unaff_r5;
  iStack_34 = unaff_r6;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141eac4 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141eac4 = '\x01';
  }
  switch(pNVar8->subState) {
  case 0:
    pNVar8->curCash = 0;
    if (pNVar8->player != (Player *)0x0) {
      iVar12 = Player::GetBossCash(pNVar8->player,(void *)0x0);
      pNVar8->curMaxCash = iVar12;
      pNVar8->bWillStop = true;
      pSVar7 = System.Int32::ToString((int)&pNVar8->curMaxCash,(void *)0x0);
      if (pSVar7 != (System_String *)0x0) {
        iVar12 = System.String::get_Length(pSVar7,(void *)0x0);
        pNVar8->curMarqueeIndex = iVar12;
        PlayMarquee(pNVar8,method_00);
        SetBossCashVisible(pNVar8,true,method_05);
        goto LAB_00246bc2;
      }
    }
    break;
  case 1:
    pNVar8->curCash = pNVar8->curMaxCash;
    if (pNVar8->player != (Player *)0x0) {
      iVar12 = Player::GetMonsterCash(pNVar8->player,(void *)0x0);
      if (pNVar8->player != (Player *)0x0) {
        iVar6 = Player::GetBossCash(pNVar8->player,(void *)0x0);
        pNVar8->curMaxCash = iVar6 + iVar12;
        pNVar8->bWillStop = true;
        pSVar7 = System.Int32::ToString((int)&pNVar8->curMaxCash,(void *)0x0);
        if (pSVar7 != (System_String *)0x0) {
          iVar12 = System.String::get_Length(pSVar7,(void *)0x0);
          pNVar8->curMarqueeIndex = iVar12;
          PlayMarquee(pNVar8,method_01);
          SetMonsterCashVisible(pNVar8,true,method_06);
          goto LAB_00246bc2;
        }
      }
    }
    break;
  case 2:
    pNVar8->curCash = pNVar8->curMaxCash;
    if (pNVar8->player != (Player *)0x0) {
      iVar12 = Player::GetMonsterCash(pNVar8->player,(void *)0x0);
      if (pNVar8->player != (Player *)0x0) {
        iVar6 = Player::GetBossCash(pNVar8->player,(void *)0x0);
        pNVar8->curMaxCash = iVar6 + iVar12;
        pNVar8->bWillStop = false;
        pNVar8->curMarqueeIndex = 0;
        SetPickupCashVisible(pNVar8,true,method_07);
        goto LAB_00246bc2;
      }
    }
    break;
  case 3:
    pNVar8->curCash = pNVar8->curMaxCash;
    if (pNVar8->player != (Player *)0x0) {
      iVar12 = Player::GetMonsterCash(pNVar8->player,(void *)0x0);
      if (pNVar8->player != (Player *)0x0) {
        iVar6 = Player::GetBounsCash(pNVar8->player,(void *)0x0);
        if (pNVar8->player != (Player *)0x0) {
          iVar16 = Player::GetPickupCash(pNVar8->player,(void *)0x0);
          if (pNVar8->player != (Player *)0x0) {
            iVar9 = Player::GetBossCash(pNVar8->player,(void *)0x0);
            pNVar8->curMaxCash = iVar9 + iVar6 + iVar12 + iVar16;
            pNVar8->bWillStop = true;
            pSVar7 = System.Int32::ToString((int)&pNVar8->curMaxCash,(void *)0x0);
            if (pSVar7 != (System_String *)0x0) {
              iVar12 = System.String::get_Length(pSVar7,(void *)0x0);
              pNVar8->curMarqueeIndex = iVar12;
              PlayMarquee(pNVar8,method_02);
              SetBonusVisible(pNVar8,true,method_08);
              goto LAB_00246bc2;
            }
          }
        }
      }
    }
    break;
  default:
LAB_00246bc2:
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    (pNVar8->time).kind = SStack_50.kind;
    (pNVar8->time).ticks._ticks = SStack_50.ticks._ticks;
    return;
  }
  pNVar8 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  if (pNVar8->userState != (UserState *)0x0) {
    UserState::SetExp(pNVar8->userState,pNVar8->totalExp,(void *)0x0);
    pUVar14 = pNVar8->userState;
    if (pUVar14 != (UserState *)0x0) {
      iVar12 = UserState::GetExp(pUVar14,(void *)0x0);
      pRVar10 = UserState::GetRank(pUVar14,iVar12,(void *)0x0);
      if (pRVar10 != (Rank *)0x0) {
        if ((uint)pRVar10->rankID == pNVar8->curRank) {
          return;
        }
        pUVar14 = pNVar8->userState;
        if (pUVar14 != (UserState *)0x0) {
          iVar12 = UserState::GetExp(pUVar14,(void *)0x0);
          pRVar10 = UserState::GetRank(pUVar14,iVar12,(void *)0x0);
          if (pRVar10 != (Rank *)0x0) {
            pNVar8->curRank = (uint)pRVar10->rankID;
            bVar2 = IsUnlockEquip(pNVar8,method_03);
            pNVar8->unlock = bVar2;
            return;
          }
        }
      }
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141ead4 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    cRam0141ead4 = '\x01';
  }
  uStack_8c = 0;
  uStack_90 = 0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_9c,(void *)0x0,(void *)0x0);
  d1.kind = SStack_9c.kind;
  d1.ticks._ticks = SStack_9c.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_a4,(void *)0x0,d1,*(System_DateTime *)(iVar12 + 0xcc),(void *)0x0);
  uStack_8c = SStack_a4._ticks._4_4_;
  uStack_90 = (undefined4)SStack_a4._ticks;
  iVar6 = *(int *)(iVar12 + 0xc4);
  if (iVar6 < 1) {
    return;
  }
  if (*(char *)(iVar12 + 0xc9) == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_90;
    System.TimeSpan::get_TotalSeconds(__this_01,method_09);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar6 = *(int *)(iVar12 + 0xc4);
  }
  uVar13 = 9 - iVar6;
  if (*(char *)(iVar12 + 200) != '\0') {
    uVar18 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar18);
    uVar18 = CONCAT44(uVar3,uVar3);
    uVar19 = FPToFixed(uVar18,0,0,3,0x20);
    piVar1 = (int *)(iVar12 + 0x98);
    iVar16 = *piVar1;
    uVar3 = ___modsi3(*(undefined4 *)(iVar12 + 0xc0),(int)uVar19);
    iVar6 = ___divsi3(uVar3,(int)uVar19 / 10);
    if (iVar16 == 0) goto LAB_00247052;
    if (*(uint *)(iVar16 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
    if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar17 = UIMarquee::GetVelocity(pUVar11,(void *)0x0);
    uVar19 = CONCAT44(extraout_s1,fVar17);
    iVar16 = *piVar1;
    if (iVar16 == 0) goto LAB_00247052;
    if (*(uint *)(iVar16 + 0xc) <= uVar13) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar19 = CONCAT44(extraout_s1_00,uVar3);
    }
    iVar16 = *(int *)(iVar16 + uVar13 * 4 + 0x10);
    if (iVar16 != 0) {
      uVar18 = CONCAT44(iVar6,iVar6);
      uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(iVar16 + 0x48));
    }
    uVar18 = FixedToFP(uVar18,0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar18,uVar19,2,0x20);
    iVar16 = *piVar1;
    if (iVar16 == 0) goto LAB_00247052;
    if (*(uint *)(iVar16 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
    if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar20 = FPToFixed(uVar18,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
    iVar16 = *piVar1;
    if (iVar16 == 0) goto LAB_00247052;
    uVar18 = FixedToFP((uVar20 << 0x20) + (uVar20 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar18 <= extraout_r0_00) {
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
      uVar18 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar18,2,0x20);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar11,(void *)0x0);
      iVar16 = *piVar1;
      if (iVar16 == 0) goto LAB_00247052;
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar18 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar18,2,0x20);
      UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
      uVar18 = FloatVectorAdd(uVar18,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar18 = FPToFixed(uVar18,0,0,3,0x20);
    iVar16 = *piVar1;
    if (iVar16 == 0) goto LAB_00247052;
    if ((int)uVar18 == 0) {
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar11,iVar6,(void *)0x0);
      iVar6 = *piVar1;
      if (iVar6 == 0) goto LAB_00247052;
      if (*(uint *)(iVar6 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar6 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar11,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar18 = FixedToFP(uVar18,0,0,0,0x20);
      fVar17 = (float)uVar18 / 10.0;
      UIMarquee::Play(pUVar11,fVar17,(float)((ulonglong)uVar18 >> 0x20),(int)-fVar17,
                      (void *)0x41200000);
    }
    *(undefined1 *)(iVar12 + 200) = 0;
  }
  iVar6 = *(int *)(iVar12 + 0x98);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)(iVar6 + uVar13 * 4 + 0x10);
    if (pUVar11 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar11,(void *)0x0);
      uVar15 = *(undefined4 *)(iVar12 + 0xc0);
      iVar9 = *(int *)(iVar12 + 0xc4);
      uVar18 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar18);
      uVar18 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(uVar15,(int)uVar18);
      iVar16 = ___divsi3(uVar3,(int)uVar18 / 10);
      if (iVar6 != iVar16) {
        return;
      }
      *(int *)(iVar12 + 0xc4) = iVar9 + -1;
      *(undefined1 *)(iVar12 + 200) = 1;
      if (0 < iVar9 + -1) {
        return;
      }
      *(undefined4 *)(iVar12 + 0xbc) = uVar15;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_b0,(void *)0x0,(void *)0x0);
      *(int *)(iVar12 + 0xd4) = SStack_b0.kind;
      (((System_DateTime *)(iVar12 + 0xcc))->ticks)._ticks = SStack_b0.ticks._ticks;
      return;
    }
  }
LAB_00247052:
  uVar19 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar19 >> 0x20);
  uVar18 = *(undefined8 *)(iVar12 + 0x68);
  *(undefined8 *)uVar19 = *(undefined8 *)(iVar12 + 0x60);
  ((undefined8 *)uVar19)[1] = uVar18;
  return;
}
