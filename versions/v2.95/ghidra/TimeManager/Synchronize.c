// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TimeManager__Synchronize (TimeManager_o* __this, int32_t timeValue, int16_t id, int64_t timeAtSend, const MethodInfo* method);
// RVA 0x1a3908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::Synchronize
               (TimeManager *__this,int timeValue,short id,longlong timeAtSend,void *method)

{
  System_TimeSpan SVar1;
  System_TimeSpan SVar2;
  char cVar3;
  undefined4 uVar4;
  TimeManager *pTVar5;
  Timer *method_00;
  int iVar6;
  TimerInfo *pTVar7;
  Timer *pTVar8;
  float extraout_r0;
  void *__this_00;
  float extraout_r0_00;
  void *method_01;
  void *pvVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void **extraout_r1_01;
  void **method_02;
  void **extraout_r1_02;
  void *method_03;
  void **extraout_r1_03;
  int extraout_r2;
  void *method_04;
  uint in_r3;
  void *method_05;
  void *method_06;
  undefined *puVar10;
  Timer *__this_01;
  bool bVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong extraout_d0;
  undefined4 extraout_s1;
  longlong extraout_d0_00;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  uint extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined8 uVar14;
  ulonglong extraout_d0_01;
  undefined4 extraout_s1_05;
  ulonglong extraout_d0_02;
  longlong extraout_d1;
  uint extraout_s3;
  uint extraout_s3_00;
  uint extraout_s3_01;
  uint extraout_s3_02;
  uint extraout_s3_03;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong lVar20;
  System_TimeSpan __this_02;
  System_TimeSpan __this_03;
  System_DateTime __this_04;
  System_DateTime __this_05;
  System_DateTime __this_06;
  int in_stack_ffffff70;
  void *in_stack_ffffff74;
  System_DateTime SStack_84;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  uint uStack_60;
  Timer *pTStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  Timer *pTStack_4c;
  Timer *pTStack_48;
  System_DateTime SStack_44;
  
  if (cRam0141ddfc == '\0') {
    uVar4 = func_0x00e8e7f8(10,timeValue,(int)id);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
    uVar4 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    cRam0141ddfc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pTVar5 = (TimeManager *)System.DateTime::get_Now(&SStack_44,(void *)0x0,(void *)0x0);
  lVar18 = GetCurrentTimeLong(pTVar5,method_01);
  method_00 = (Timer *)___floatdisf((uint)lVar18 - in_r3,
                                    ((int)((ulonglong)lVar18 >> 0x20) - (int)timeAtSend) -
                                    (uint)((uint)lVar18 < in_r3));
  puVar10 = PTR_DAT_0127db94;
  uVar13 = FPToFixed(CONCAT44(method_00,method_00),0,0,3,0x20);
  __this->Ping = (short)uVar13;
  iVar6 = *(int *)puVar10;
  pvVar9 = (void *)(uint)*(byte *)(iVar6 + 0xad);
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
     (pvVar9 = *(void **)(iVar6 + 0x60), pvVar9 == (void *)0x0)) {
    uVar12 = func_0x00e97f1c();
    uVar13 = (ulonglong)uVar12;
    iVar6 = *(int *)puVar10;
    pvVar9 = extraout_r1;
  }
  if (**(char **)(iVar6 + 0x50) == '\0') {
    __this->synNetworkTimeTimer = (Timer *)0x0;
  }
  else {
    __this_01 = __this->synNetworkTimeTimer;
    if (__this_01 == (Timer *)0x0) {
      uVar19 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      __this_01 = (Timer *)uVar19;
      Timer::_ctor(__this_01,(void *)((ulonglong)uVar19 >> 0x20));
      __this->synNetworkTimeTimer = __this_01;
      if (__this_01 == (Timer *)0x0) goto LAB_001a7cde;
      pTVar7 = __this_01->info;
      if (pTVar7 != (TimerInfo *)0x0) {
        pTVar7->lastDoTime = -9999.0;
        pTVar7->interval = 0.3;
        __this_01->start = true;
        __this->quickSynTimeDone = false;
        __this->synTimeCount = 0;
      }
      pvVar9 = extraout_r1_00;
      if (pTVar7 == (TimerInfo *)0x0 || __this_01 == (Timer *)0x0) goto LAB_001a7cde;
    }
    cVar3 = Timer::Ready(__this_01,pvVar9);
    bVar11 = !(bool)cVar3;
    if (bVar11) {
      cVar3 = __this->resetClock;
    }
    uVar13 = extraout_d0;
    if (bVar11 && cVar3 == '\0') goto LAB_001a7cb6;
    iVar6 = __this->synTimeCount;
    in_r3 = iVar6 + 1;
    __this->synTimeCount = in_r3;
    uVar12 = in_r3;
    if (iVar6 < 4) {
      __this_01 = __this->fivePings;
      if (__this_01 == (Timer *)0x0) goto LAB_001a7cde;
      if (*(uint *)&__this_01->start <= in_r3) {
        func_0x00e89b48();
        uVar4 = func_0x00e89944();
        uVar13 = CONCAT44(extraout_s1,uVar4);
        uVar12 = __this->synTimeCount;
      }
      method_02 = &__this_01->monitor + iVar6;
      method_02[4] = method_00;
    }
    else {
      method_02 = extraout_r1_01;
    }
    if (4 < (int)uVar12) {
      method_02 = (void **)(uint)__this->quickSynTimeDone;
      if (method_02 == (void **)0x0) {
        pTVar8 = __this->synNetworkTimeTimer;
        if (pTVar8 == (Timer *)0x0) goto LAB_001a7cde;
        pTVar7 = pTVar8->info;
        if (pTVar7 != (TimerInfo *)0x0) {
          pTVar7->lastDoTime = -9999.0;
          pTVar7->interval = 20.0;
          pTVar8->start = true;
          __this->quickSynTimeDone = true;
          pTVar8 = __this->pingSendTimer;
        }
        if (pTVar7 == (TimerInfo *)0x0 || pTVar8 == (Timer *)0x0) goto LAB_001a7cde;
        iStack_50 = timeValue;
        pTStack_4c = method_00;
        Timer::SetTimer(pTVar8,(float)uVar13,false,(void *)0x0);
        uVar19 = 0;
        fVar15 = 100000.0;
        in_r3 = 0x10;
        __this_01 = (Timer *)0x0;
        pTStack_48 = (Timer *)0x0;
        fVar16 = 0.0;
        method_00 = (Timer *)0x0;
        lVar18 = extraout_d0_00;
        lVar20 = extraout_d1;
        do {
          uVar4 = (undefined4)((ulonglong)lVar18 >> 0x20);
          pvVar9 = __this->fivePings;
          puVar10 = (undefined *)0x0;
          if (pvVar9 == (void *)0x0) goto LAB_001a7cde;
          if (*(Timer **)((int)pvVar9 + 0xc) <= __this_01) {
            func_0x00e89b48();
            func_0x00e89944();
            lVar20 = (ulonglong)extraout_s3 << 0x20;
            uVar4 = extraout_s1_00;
          }
          if (fVar16 < *(float *)((int)pvVar9 + in_r3)) {
            pvVar9 = __this->fivePings;
            puVar10 = (undefined *)0x0;
            if (pvVar9 == (void *)0x0) goto LAB_001a7cde;
            if (*(Timer **)((int)pvVar9 + 0xc) <= __this_01) {
              func_0x00e89b48();
              func_0x00e89944();
              lVar20 = (ulonglong)extraout_s3_00 << 0x20;
              uVar4 = extraout_s1_01;
            }
            fVar16 = *(float *)((int)pvVar9 + in_r3);
            method_00 = __this_01;
          }
          puVar10 = __this->fivePings;
          if (puVar10 == (undefined *)0x0) goto LAB_001a7cde;
          if (*(Timer **)(puVar10 + 0xc) <= __this_01) {
            func_0x00e89b48();
            func_0x00e89944();
            lVar20 = (ulonglong)extraout_s3_01 << 0x20;
            uVar4 = extraout_s1_02;
          }
          lVar18 = CONCAT44(uVar4,*(float *)(puVar10 + in_r3));
          if (*(float *)(puVar10 + in_r3) < fVar15) {
            puVar10 = __this->fivePings;
            if (puVar10 == (undefined *)0x0) goto LAB_001a7cde;
            if (*(Timer **)(puVar10 + 0xc) <= __this_01) {
              func_0x00e89b48();
              func_0x00e89944();
              lVar20 = (ulonglong)extraout_s3_02 << 0x20;
              lVar18 = (ulonglong)extraout_s1_03 << 0x20;
            }
            fVar15 = *(float *)(puVar10 + in_r3);
            pTStack_48 = __this_01;
          }
          __this_01 = (Timer *)((int)&__this_01->klass + 1);
          in_r3 = in_r3 + 4;
        } while ((int)__this_01 < 5);
        in_r3 = 0;
        __this_01 = (Timer *)0x10;
        pTVar8 = (Timer *)0x0;
        do {
          uVar4 = (undefined4)((ulonglong)lVar18 >> 0x20);
          if ((method_00 != pTVar8) && (pTStack_48 != pTVar8)) {
            puVar10 = __this->fivePings;
            if (puVar10 == (undefined *)0x0) goto LAB_001a7cde;
            if (*(Timer **)(puVar10 + 0xc) <= pTVar8) {
              func_0x00e89b48();
              func_0x00e89944();
              lVar20 = (ulonglong)extraout_s3_03 << 0x20;
              uVar4 = extraout_s1_04;
            }
            in_r3 = in_r3 + 1;
            lVar18 = CONCAT44(uVar4,*(undefined4 *)(puVar10 + (int)__this_01));
            uVar19 = FloatVectorAdd(uVar19,lVar18,2);
          }
          timeValue = iStack_50;
          pTVar8 = (Timer *)((int)&pTVar8->klass + 1);
          __this_01 = (Timer *)&__this_01->monitor;
        } while ((int)pTVar8 < 5);
        uVar14 = FixedToFP(CONCAT44(in_r3,in_r3),0,0,0,0x20);
        uVar19 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),(float)uVar19 / (float)uVar14);
        uVar14 = FloatVectorAdd(uVar19,CONCAT44((int)((ulonglong)lVar20 >> 0x20),0x43480000),2);
        uVar17 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
        uVar19 = FPToFixed(uVar14,0,0,3,0x20);
        uVar14 = FixedToFP(CONCAT44(iStack_50,iStack_50),0,0,0,0x20);
        __this_01 = (Timer *)uVar19;
        uVar19 = FloatVectorAdd(uVar14,uVar17,2);
        __this->lastServerTime = (float)uVar19;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->lastLocalTime = extraout_r0;
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,300,(int)__this_01,(void *)0x0);
        __this->InterplolationBackTime = iVar6;
        uVar12 = __this->synTimeCount;
        method_02 = extraout_r1_02;
        method_00 = pTStack_4c;
        uVar13 = extraout_d0_01;
      }
      if (5 < (int)uVar12) {
        uVar19 = FPToFixed(CONCAT44((int)(uVar13 >> 0x20),__this->averagePing),0,0,3,0x20);
        uVar14 = FixedToFP(CONCAT44(timeValue,timeValue),0,0,0,0x20);
        uVar19 = FixedToFP(uVar19,0,0,0,0x20);
        uVar19 = FloatVectorMult(uVar19,0x3f0000003f000000,2,0x20);
        uVar19 = FloatVectorAdd(uVar14,uVar19,2);
        __this->lastServerTime = (float)uVar19;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this->lastLocalTime = (float)__this_00;
        pTVar5 = GetInstance(__this_00,method_03);
        if (pTVar5 == (TimeManager *)0x0) goto LAB_001a7cde;
        uVar19 = FPToFixed(CONCAT44(extraout_s1_05,pTVar5->averagePing),0,0,3,0x20);
        iVar6 = UnityEngine.Mathf::Max((void *)0x0,300,(int)uVar19 + 200,(void *)0x0);
        __this->InterplolationBackTime = iVar6;
        method_02 = extraout_r1_03;
      }
    }
    if (__this->synNetworkTimeTimer == (Timer *)0x0) {
LAB_001a7cde:
      iVar6 = func_0x00e899f0();
      *(int *)(iVar6 * 2) = iVar6;
      (*(code *)method_00)();
      uStack_54 = 0x1a7ce9;
      puStack_64 = puVar10;
      uStack_60 = in_r3;
      pTStack_5c = __this_01;
      iStack_58 = (int)register0x00000054 + -8;
      if (cRam0141de00 == '\x01') {
        iVar6 = *(int *)PTR_DAT_0127c1ec;
      }
      else {
        iVar6 = func_0x00e8e7f8(10);
        *(int *)PTR_DAT_0127c1ec = iVar6;
        cRam0141de00 = '\x01';
      }
      uStack_68 = 0;
      uStack_78 = 0;
      SStack_84.ticks._ticks._4_4_ = 0;
      SStack_84.ticks._ticks._0_4_ = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      SStack_84.kind = 0;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_UtcNow
                ((System_DateTime *)((int)register0x00000054 + -0x90),(void *)0x0,(void *)0x0);
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &uStack_78;
      __this_04.kind = extraout_r2;
      __this_04.ticks._ticks = SVar1._ticks;
      lVar18 = System.DateTime::get_Ticks(__this_04,method_05);
      pvVar9 = (void *)0x0;
      __this_05.ticks._ticks._4_4_ = 0x7b2;
      __this_05.ticks._ticks._0_4_ = &SStack_84;
      __this_05.kind = 1;
      System.DateTime::_ctor(__this_05,1,0,0,0,0,in_stack_ffffff70,in_stack_ffffff74);
      SVar2._ticks._4_4_ = 0;
      SVar2._ticks._0_4_ = &SStack_84;
      __this_06.kind = __this_05.kind;
      __this_06.ticks._ticks = SVar2._ticks;
      lVar20 = System.DateTime::get_Ticks(__this_06,method_06);
      __this_02._ticks._4_4_ = (int)(lVar18 - lVar20);
      __this_02._ticks._0_4_ = &uStack_6c;
      System.TimeSpan::_ctor(__this_02,(ulonglong)(lVar18 - lVar20) >> 0x20,pvVar9);
      __this_03._ticks._4_4_ = 0;
      __this_03._ticks._0_4_ = &uStack_6c;
      System.TimeSpan::get_TotalMilliseconds(__this_03,method_04);
      ___fixdfdi();
      return;
    }
    Timer::Do(__this->synNetworkTimeTimer,method_02);
    __this->resetClock = false;
    uVar13 = extraout_d0_02;
  }
LAB_001a7cb6:
  CalculateAveragePing(__this,(float)uVar13,method_00);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->LastSynTime = extraout_r0_00;
  return;
}
