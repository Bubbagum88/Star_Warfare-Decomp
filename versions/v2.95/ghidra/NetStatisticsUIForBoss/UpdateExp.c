// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForBoss__UpdateExp (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x242c08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::UpdateExp(NetStatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  System_DateTime d1;
  bool bVar2;
  int iVar3;
  Rank *pRVar4;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 uVar6;
  UIMarquee *pUVar7;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  uint uVar8;
  UserState *pUVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar16;
  System_TimeSpan __this_00;
  System_DateTime SStack_60;
  System_TimeSpan SStack_54;
  System_DateTime SStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (__this->userState != (UserState *)0x0) {
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    pUVar9 = __this->userState;
    if (pUVar9 != (UserState *)0x0) {
      iVar3 = UserState::GetExp(pUVar9,(void *)0x0);
      pRVar4 = UserState::GetRank(pUVar9,iVar3,(void *)0x0);
      if (pRVar4 != (Rank *)0x0) {
        if ((uint)pRVar4->rankID == __this->curRank) {
          return true;
        }
        pUVar9 = __this->userState;
        if (pUVar9 != (UserState *)0x0) {
          iVar3 = UserState::GetExp(pUVar9,(void *)0x0);
          pRVar4 = UserState::GetRank(pUVar9,iVar3,(void *)0x0);
          if (pRVar4 != (Rank *)0x0) {
            __this->curRank = (uint)pRVar4->rankID;
            bVar2 = IsUnlockEquip(__this,method_00);
            __this->unlock = bVar2;
            return true;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141ead4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    cRam0141ead4 = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
  d1.kind = SStack_4c.kind;
  d1.ticks._ticks = SStack_4c.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_54,(void *)0x0,d1,*(System_DateTime *)(iVar3 + 0xcc),(void *)0x0);
  uStack_3c = SStack_54._ticks._4_4_;
  uStack_40 = (undefined4)SStack_54._ticks;
  iVar5 = *(int *)(iVar3 + 0xc4);
  if (iVar5 < 1) {
    return true;
  }
  if (*(char *)(iVar3 + 0xc9) == '\0') {
    __this_00._ticks._4_4_ = 0;
    __this_00._ticks._0_4_ = &uStack_40;
    System.TimeSpan::get_TotalSeconds(__this_00,method_01);
    if ((double)CONCAT44(__this_00._ticks._4_4_,extraout_r0) < 1.0) {
      return false;
    }
    iVar5 = *(int *)(iVar3 + 0xc4);
  }
  uVar8 = 9 - iVar5;
  if (*(char *)(iVar3 + 200) != '\0') {
    uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar14);
    uVar14 = CONCAT44(uVar6,uVar6);
    uVar15 = FPToFixed(uVar14,0,0,3,0x20);
    piVar1 = (int *)(iVar3 + 0x98);
    iVar10 = *piVar1;
    uVar6 = ___modsi3(*(undefined4 *)(iVar3 + 0xc0),(int)uVar15);
    iVar5 = ___divsi3(uVar6,(int)uVar15 / 10);
    if (iVar10 == 0) goto LAB_00247052;
    if (*(uint *)(iVar10 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
    if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar13 = UIMarquee::GetVelocity(pUVar7,(void *)0x0);
    uVar15 = CONCAT44(extraout_s1,fVar13);
    iVar10 = *piVar1;
    if (iVar10 == 0) goto LAB_00247052;
    if (*(uint *)(iVar10 + 0xc) <= uVar8) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar15 = CONCAT44(extraout_s1_00,uVar6);
    }
    iVar10 = *(int *)(iVar10 + uVar8 * 4 + 0x10);
    if (iVar10 != 0) {
      uVar14 = CONCAT44(iVar5,iVar5);
      uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar10 + 0x48));
    }
    uVar14 = FixedToFP(uVar14,0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
    iVar10 = *piVar1;
    if (iVar10 == 0) goto LAB_00247052;
    if (*(uint *)(iVar10 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
    if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar16 = FPToFixed(uVar14,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar7,(void *)0x0);
    iVar10 = *piVar1;
    if (iVar10 == 0) goto LAB_00247052;
    uVar14 = FixedToFP((uVar16 << 0x20) + (uVar16 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar14 <= extraout_r0_00) {
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar7,(void *)0x0);
      uVar14 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar14,2,0x20);
    }
    else {
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar7,(void *)0x0);
      iVar10 = *piVar1;
      if (iVar10 == 0) goto LAB_00247052;
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar14 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar14,2,0x20);
      UIMarquee::GetMarqueePos(pUVar7,(void *)0x0);
      uVar14 = FloatVectorAdd(uVar14,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar14 = FPToFixed(uVar14,0,0,3,0x20);
    iVar10 = *piVar1;
    if (iVar10 == 0) goto LAB_00247052;
    if ((int)uVar14 == 0) {
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar7,iVar5,(void *)0x0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar5 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar7,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar14 = FixedToFP(uVar14,0,0,0,0x20);
      fVar13 = (float)uVar14 / 10.0;
      UIMarquee::Play(pUVar7,fVar13,(float)((ulonglong)uVar14 >> 0x20),(int)-fVar13,
                      (void *)0x41200000);
    }
    *(undefined1 *)(iVar3 + 200) = 0;
  }
  iVar5 = *(int *)(iVar3 + 0x98);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar7 = *(UIMarquee **)(iVar5 + uVar8 * 4 + 0x10);
    if (pUVar7 != (UIMarquee *)0x0) {
      iVar5 = UIMarquee::GetSelection(pUVar7,(void *)0x0);
      uVar11 = *(undefined4 *)(iVar3 + 0xc0);
      iVar12 = *(int *)(iVar3 + 0xc4);
      uVar14 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)uVar14);
      uVar14 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar11,(int)uVar14);
      iVar10 = ___divsi3(uVar6,(int)uVar14 / 10);
      if (iVar5 != iVar10) {
        return false;
      }
      *(int *)(iVar3 + 0xc4) = iVar12 + -1;
      *(undefined1 *)(iVar3 + 200) = 1;
      if (0 < iVar12 + -1) {
        return false;
      }
      *(undefined4 *)(iVar3 + 0xbc) = uVar11;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_60,(void *)0x0,(void *)0x0);
      *(int *)(iVar3 + 0xd4) = SStack_60.kind;
      (((System_DateTime *)(iVar3 + 0xcc))->ticks)._ticks = SStack_60.ticks._ticks;
      return true;
    }
  }
LAB_00247052:
  uVar15 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  uVar14 = *(undefined8 *)(iVar3 + 0x68);
  *(undefined8 *)uVar15 = *(undefined8 *)(iVar3 + 0x60);
  ((undefined8 *)uVar15)[1] = uVar14;
  return SUB81(uVar15,0);
}
