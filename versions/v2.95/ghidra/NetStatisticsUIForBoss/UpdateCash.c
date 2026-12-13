// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool NetStatisticsUIForBoss__UpdateCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x242c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::UpdateCash(NetStatisticsUIForBoss *__this,void *method)

{
  void **ppvVar1;
  System_DateTime d1;
  int iVar2;
  undefined4 extraout_r0;
  undefined4 uVar3;
  UIMarquee *pUVar4;
  int iVar5;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar13;
  System_TimeSpan __this_00;
  System_DateTime SStack_50;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141ead4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar2 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar2;
    cRam0141ead4 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
  d1.kind = SStack_3c.kind;
  d1.ticks._ticks = SStack_3c.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,__this->time,(void *)0x0);
  uStack_2c = SStack_44._ticks._4_4_;
  uStack_30 = (undefined4)SStack_44._ticks;
  iVar2 = __this->curMarqueeIndex;
  if (iVar2 < 1) {
    return true;
  }
  if (__this->subState == 0) {
    __this_00._ticks._4_4_ = 0;
    __this_00._ticks._0_4_ = &uStack_30;
    System.TimeSpan::get_TotalSeconds(__this_00,method_00);
    if ((double)CONCAT44(__this_00._ticks._4_4_,extraout_r0) < 1.0) {
      return false;
    }
    iVar2 = __this->curMarqueeIndex;
  }
  uVar6 = 9 - iVar2;
  if (__this->bWillStop != false) {
    uVar11 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar11);
    uVar11 = CONCAT44(uVar3,uVar3);
    uVar12 = FPToFixed(uVar11,0,0,3,0x20);
    ppvVar1 = &__this->marqueeNum;
    pvVar7 = *ppvVar1;
    uVar3 = ___modsi3(__this->curMaxCash,(int)uVar12);
    iVar2 = ___divsi3(uVar3,(int)uVar12 / 10);
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
    if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar10 = UIMarquee::GetVelocity(pUVar4,(void *)0x0);
    uVar12 = CONCAT44(extraout_s1,fVar10);
    pvVar7 = *ppvVar1;
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar12 = CONCAT44(extraout_s1_00,uVar3);
    }
    iVar5 = *(int *)((int)pvVar7 + uVar6 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar11 = CONCAT44(iVar2,iVar2);
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(iVar5 + 0x48));
    }
    uVar11 = FixedToFP(uVar11,0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,uVar12,2,0x20);
    pvVar7 = *ppvVar1;
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
    if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar13 = FPToFixed(uVar11,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar4,(void *)0x0);
    pvVar7 = *ppvVar1;
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    uVar11 = FixedToFP((uVar13 << 0x20) + (uVar13 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar11 <= extraout_r0_00) {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar4,(void *)0x0);
      uVar11 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar11,2,0x20);
    }
    else {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar4,(void *)0x0);
      pvVar7 = *ppvVar1;
      if (pvVar7 == (void *)0x0) goto LAB_00247052;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar11,2,0x20);
      UIMarquee::GetMarqueePos(pUVar4,(void *)0x0);
      uVar11 = FloatVectorAdd(uVar11,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    pvVar7 = *ppvVar1;
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    if ((int)uVar11 == 0) {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar4,iVar2,(void *)0x0);
      pvVar7 = *ppvVar1;
      if (pvVar7 == (void *)0x0) goto LAB_00247052;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar4,(void *)0x0);
    }
    else {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar11 = FixedToFP(uVar11,0,0,0,0x20);
      fVar10 = (float)uVar11 / 10.0;
      UIMarquee::Play(pUVar4,fVar10,(float)((ulonglong)uVar11 >> 0x20),(int)-fVar10,
                      (void *)0x41200000);
    }
    __this->bWillStop = false;
  }
  pvVar7 = __this->marqueeNum;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
    if (pUVar4 != (UIMarquee *)0x0) {
      iVar2 = UIMarquee::GetSelection(pUVar4,(void *)0x0);
      iVar8 = __this->curMaxCash;
      iVar9 = __this->curMarqueeIndex;
      uVar11 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar11);
      uVar11 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(iVar8,(int)uVar11);
      iVar5 = ___divsi3(uVar3,(int)uVar11 / 10);
      if (iVar2 != iVar5) {
        return false;
      }
      __this->curMarqueeIndex = iVar9 + -1;
      __this->bWillStop = true;
      if (0 < iVar9 + -1) {
        return false;
      }
      __this->curCash = iVar8;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_50.kind;
      (__this->time).ticks._ticks = SStack_50.ticks._ticks;
      return true;
    }
  }
LAB_00247052:
  uVar12 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  uVar11 = *(undefined8 *)(iVar2 + 0x68);
  *(undefined8 *)uVar12 = *(undefined8 *)(iVar2 + 0x60);
  ((undefined8 *)uVar12)[1] = uVar11;
  return SUB81(uVar12,0);
}
