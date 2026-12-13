// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForBoss__CalcCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x242a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::CalcCash(NetStatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  System_DateTime d1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  System_String *pSVar8;
  NetStatisticsUIForBoss *__this_00;
  Rank *pRVar9;
  undefined4 extraout_r0;
  UIMarquee *pUVar10;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  uint uVar11;
  UserState *pUVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar17;
  System_TimeSpan __this_01;
  System_DateTime SStack_88;
  System_TimeSpan SStack_7c;
  System_DateTime SStack_74;
  undefined4 uStack_68;
  undefined4 uStack_64;
  System_DateTime SStack_28;
  
  if (cRam0141eac4 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141eac4 = '\x01';
  }
  switch(__this->subState) {
  case 0:
    __this->curCash = 0;
    if (__this->player != (Player *)0x0) {
      iVar4 = Player::GetBossCash(__this->player,(void *)0x0);
      __this->curMaxCash = iVar4;
      __this->bWillStop = true;
      pSVar8 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
      if (pSVar8 != (System_String *)0x0) {
        iVar4 = System.String::get_Length(pSVar8,(void *)0x0);
        __this->curMarqueeIndex = iVar4;
        PlayMarquee(__this,method_00);
        SetBossCashVisible(__this,true,method_04);
        goto LAB_00246bc2;
      }
    }
    break;
  case 1:
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar4 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetBossCash(__this->player,(void *)0x0);
        __this->curMaxCash = iVar5 + iVar4;
        __this->bWillStop = true;
        pSVar8 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
        if (pSVar8 != (System_String *)0x0) {
          iVar4 = System.String::get_Length(pSVar8,(void *)0x0);
          __this->curMarqueeIndex = iVar4;
          PlayMarquee(__this,method_01);
          SetMonsterCashVisible(__this,true,method_05);
          goto LAB_00246bc2;
        }
      }
    }
    break;
  case 2:
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar4 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetBossCash(__this->player,(void *)0x0);
        __this->curMaxCash = iVar5 + iVar4;
        __this->bWillStop = false;
        __this->curMarqueeIndex = 0;
        SetPickupCashVisible(__this,true,method_06);
        goto LAB_00246bc2;
      }
    }
    break;
  case 3:
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar4 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetBounsCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          iVar6 = Player::GetPickupCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar7 = Player::GetBossCash(__this->player,(void *)0x0);
            __this->curMaxCash = iVar7 + iVar5 + iVar4 + iVar6;
            __this->bWillStop = true;
            pSVar8 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
            if (pSVar8 != (System_String *)0x0) {
              iVar4 = System.String::get_Length(pSVar8,(void *)0x0);
              __this->curMarqueeIndex = iVar4;
              PlayMarquee(__this,method_02);
              SetBonusVisible(__this,true,method_07);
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
    System.DateTime::get_Now(&SStack_28,(void *)0x0,(void *)0x0);
    (__this->time).kind = SStack_28.kind;
    (__this->time).ticks._ticks = SStack_28.ticks._ticks;
    return;
  }
  __this_00 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  if (__this_00->userState != (UserState *)0x0) {
    UserState::SetExp(__this_00->userState,__this_00->totalExp,(void *)0x0);
    pUVar12 = __this_00->userState;
    if (pUVar12 != (UserState *)0x0) {
      iVar4 = UserState::GetExp(pUVar12,(void *)0x0);
      pRVar9 = UserState::GetRank(pUVar12,iVar4,(void *)0x0);
      if (pRVar9 != (Rank *)0x0) {
        if ((uint)pRVar9->rankID == __this_00->curRank) {
          return;
        }
        pUVar12 = __this_00->userState;
        if (pUVar12 != (UserState *)0x0) {
          iVar4 = UserState::GetExp(pUVar12,(void *)0x0);
          pRVar9 = UserState::GetRank(pUVar12,iVar4,(void *)0x0);
          if (pRVar9 != (Rank *)0x0) {
            __this_00->curRank = (uint)pRVar9->rankID;
            bVar2 = IsUnlockEquip(__this_00,method_03);
            __this_00->unlock = bVar2;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141ead4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    cRam0141ead4 = '\x01';
  }
  uStack_64 = 0;
  uStack_68 = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_74,(void *)0x0,(void *)0x0);
  d1.kind = SStack_74.kind;
  d1.ticks._ticks = SStack_74.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_7c,(void *)0x0,d1,*(System_DateTime *)(iVar4 + 0xcc),(void *)0x0);
  uStack_64 = SStack_7c._ticks._4_4_;
  uStack_68 = (undefined4)SStack_7c._ticks;
  iVar5 = *(int *)(iVar4 + 0xc4);
  if (iVar5 < 1) {
    return;
  }
  if (*(char *)(iVar4 + 0xc9) == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_68;
    System.TimeSpan::get_TotalSeconds(__this_01,method_08);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar5 = *(int *)(iVar4 + 0xc4);
  }
  uVar11 = 9 - iVar5;
  if (*(char *)(iVar4 + 200) != '\0') {
    uVar15 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar15);
    uVar15 = CONCAT44(uVar3,uVar3);
    uVar16 = FPToFixed(uVar15,0,0,3,0x20);
    piVar1 = (int *)(iVar4 + 0x98);
    iVar6 = *piVar1;
    uVar3 = ___modsi3(*(undefined4 *)(iVar4 + 0xc0),(int)uVar16);
    iVar5 = ___divsi3(uVar3,(int)uVar16 / 10);
    if (iVar6 == 0) goto LAB_00247052;
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
    if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar14 = UIMarquee::GetVelocity(pUVar10,(void *)0x0);
    uVar16 = CONCAT44(extraout_s1,fVar14);
    iVar6 = *piVar1;
    if (iVar6 == 0) goto LAB_00247052;
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar16 = CONCAT44(extraout_s1_00,uVar3);
    }
    iVar6 = *(int *)(iVar6 + uVar11 * 4 + 0x10);
    if (iVar6 != 0) {
      uVar15 = CONCAT44(iVar5,iVar5);
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar6 + 0x48));
    }
    uVar15 = FixedToFP(uVar15,0,0,0,0x20);
    uVar15 = FloatVectorMult(uVar15,uVar16,2,0x20);
    iVar6 = *piVar1;
    if (iVar6 == 0) goto LAB_00247052;
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
    if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar17 = FPToFixed(uVar15,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar10,(void *)0x0);
    iVar6 = *piVar1;
    if (iVar6 == 0) goto LAB_00247052;
    uVar15 = FixedToFP((uVar17 << 0x20) + (uVar17 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar15 <= extraout_r0_00) {
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar10,(void *)0x0);
      uVar15 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar15,2,0x20);
    }
    else {
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar10,(void *)0x0);
      iVar6 = *piVar1;
      if (iVar6 == 0) goto LAB_00247052;
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar15 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar15,2,0x20);
      UIMarquee::GetMarqueePos(pUVar10,(void *)0x0);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar15 = FPToFixed(uVar15,0,0,3,0x20);
    iVar6 = *piVar1;
    if (iVar6 == 0) goto LAB_00247052;
    if ((int)uVar15 == 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar10,iVar5,(void *)0x0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar5 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar10,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar15 = FixedToFP(uVar15,0,0,0,0x20);
      fVar14 = (float)uVar15 / 10.0;
      UIMarquee::Play(pUVar10,fVar14,(float)((ulonglong)uVar15 >> 0x20),(int)-fVar14,
                      (void *)0x41200000);
    }
    *(undefined1 *)(iVar4 + 200) = 0;
  }
  iVar5 = *(int *)(iVar4 + 0x98);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar10 = *(UIMarquee **)(iVar5 + uVar11 * 4 + 0x10);
    if (pUVar10 != (UIMarquee *)0x0) {
      iVar5 = UIMarquee::GetSelection(pUVar10,(void *)0x0);
      uVar13 = *(undefined4 *)(iVar4 + 0xc0);
      iVar7 = *(int *)(iVar4 + 0xc4);
      uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar15);
      uVar15 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(uVar13,(int)uVar15);
      iVar6 = ___divsi3(uVar3,(int)uVar15 / 10);
      if (iVar5 != iVar6) {
        return;
      }
      *(int *)(iVar4 + 0xc4) = iVar7 + -1;
      *(undefined1 *)(iVar4 + 200) = 1;
      if (0 < iVar7 + -1) {
        return;
      }
      *(undefined4 *)(iVar4 + 0xbc) = uVar13;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_88,(void *)0x0,(void *)0x0);
      *(int *)(iVar4 + 0xd4) = SStack_88.kind;
      (((System_DateTime *)(iVar4 + 0xcc))->ticks)._ticks = SStack_88.ticks._ticks;
      return;
    }
  }
LAB_00247052:
  uVar16 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uVar15 = *(undefined8 *)(iVar4 + 0x68);
  *(undefined8 *)uVar16 = *(undefined8 *)(iVar4 + 0x60);
  ((undefined8 *)uVar16)[1] = uVar15;
  return;
}
