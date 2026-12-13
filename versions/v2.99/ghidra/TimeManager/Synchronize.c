// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeManager__Synchronize (TimeManager_o* __this, int32_t timeValue, int16_t id, int64_t timeAtSend, const MethodInfo* method);
// RVA 0x1896a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::Synchronize
               (TimeManager *__this,int timeValue,short id,longlong timeAtSend,void *method)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  TimeManager *pTVar4;
  void *method_00;
  Timer *pTVar5;
  undefined4 uVar6;
  float extraout_r0;
  void *__this_00;
  float extraout_r0_00;
  void *method_01;
  void *pvVar7;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_02;
  void *extraout_r1_06;
  void *extraout_r1_07;
  uint uVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  uint in_fpscr;
  float extraout_s0;
  float fVar15;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar16;
  float extraout_s0_03;
  float fVar17;
  float fVar18;
  longlong lVar19;
  undefined8 uVar20;
  System_DateTime SStack_50;
  
  if (cRam00e722f6 == '\0') {
    func_0x00b9583c(0x298d,timeValue,(int)id);
    cRam00e722f6 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pTVar4 = (TimeManager *)System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
  lVar19 = GetCurrentTimeLong(pTVar4,method_01);
  iVar12 = (uint)lVar19 - (uint)timeAtSend;
  method_00 = (void *)func_0x00112258(iVar12,(int)((ulonglong)lVar19 >> 0x20) -
                                             (timeAtSend._4_4_ +
                                             (uint)((uint)lVar19 < (uint)timeAtSend)));
  __this->Ping = (short)iVar12;
  pvVar7 = (void *)(uint)*(byte *)(_DAT_00e65348 + 0xb2);
  fVar15 = extraout_s0;
  if (((*(byte *)(_DAT_00e65348 + 0xb2) & 1) != 0) &&
     (pvVar7 = *(void **)(_DAT_00e65348 + 0x60), pvVar7 == (void *)0x0)) {
    fVar15 = (float)func_0x00ba83b8();
    pvVar7 = extraout_r1;
  }
  if (**(char **)(_DAT_00e65348 + 0x50) == '\0') {
    __this->synNetworkTimeTimer = (Timer *)0x0;
    goto LAB_00199b7c;
  }
  pTVar5 = __this->synNetworkTimeTimer;
  if (pTVar5 == (Timer *)0x0) {
    uVar20 = func_0x00bcd2dc(_DAT_00e65008);
    pTVar5 = (Timer *)uVar20;
    Timer::_ctor(pTVar5,(void *)((ulonglong)uVar20 >> 0x20));
    __this->synNetworkTimeTimer = pTVar5;
    fVar15 = extraout_s0_00;
    if (pTVar5 == (Timer *)0x0) {
      fVar15 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar5,fVar15,true,(void *)0x1);
    __this->quickSynTimeDone = false;
    __this->synTimeCount = 0;
    pTVar5 = __this->synNetworkTimeTimer;
    pvVar7 = extraout_r1_00;
    if (pTVar5 == (Timer *)0x0) {
      func_0x00bbf674();
      pTVar5 = (Timer *)0x0;
      pvVar7 = extraout_r1_01;
    }
  }
  cVar3 = Timer::Ready(pTVar5,pvVar7);
  bVar14 = !(bool)cVar3;
  if (bVar14) {
    cVar3 = __this->resetClock;
  }
  fVar15 = extraout_s0_01;
  if (bVar14 && cVar3 == '\0') goto LAB_00199b7c;
  uVar8 = __this->synTimeCount + 1;
  __this->synTimeCount = uVar8;
  pvVar7 = extraout_r1_02;
  if ((int)uVar8 < 5) {
    pvVar9 = __this->fivePings;
    if (pvVar9 == (void *)0x0) {
      fVar15 = (float)func_0x00bbf674();
      pvVar7 = extraout_r1_03;
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar8) {
      uVar6 = func_0x00bc04b4();
      fVar15 = (float)func_0x00bbf534(uVar6,0);
      pvVar7 = extraout_r1_04;
    }
    *(void **)((int)pvVar9 + uVar8 * 4 + 0x10) = method_00;
    uVar8 = __this->synTimeCount;
    if (4 < (int)uVar8) goto LAB_0019985c;
  }
  else {
LAB_0019985c:
    if (__this->quickSynTimeDone == false) {
      pTVar5 = __this->synNetworkTimeTimer;
      if (pTVar5 == (Timer *)0x0) {
        fVar15 = (float)func_0x00bbf674();
      }
      Timer::SetTimer(pTVar5,fVar15,false,(void *)0x1);
      __this->quickSynTimeDone = true;
      pTVar5 = __this->pingSendTimer;
      fVar15 = extraout_s0_02;
      if (pTVar5 == (Timer *)0x0) {
        fVar15 = (float)func_0x00bbf674();
      }
      uVar8 = 0;
      Timer::SetTimer(pTVar5,fVar15,false,(void *)0x0);
      fVar17 = 0.0;
      iVar12 = 0x10;
      fVar18 = 100000.0;
      uVar13 = 0;
      uVar10 = 0;
      fVar15 = fVar17;
      do {
        pvVar7 = __this->fivePings;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        fVar16 = *(float *)((int)pvVar7 + iVar12);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar16 < fVar15) << 0x1f |
                (uint)(fVar16 == fVar15) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar16) || NAN(fVar15)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          pvVar7 = __this->fivePings;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar15 = *(float *)((int)pvVar7 + iVar12);
          uVar8 = uVar10;
        }
        pvVar7 = __this->fivePings;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        in_fpscr = in_fpscr & 0xfffffff;
        if (*(float *)((int)pvVar7 + iVar12) < fVar18) {
          pvVar7 = __this->fivePings;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          fVar18 = *(float *)((int)pvVar7 + iVar12);
          uVar13 = uVar10;
        }
        uVar10 = uVar10 + 1;
        iVar12 = iVar12 + 4;
      } while (uVar10 != 5);
      iVar12 = 0;
      iVar11 = 0x10;
      uVar10 = 0;
      do {
        if (uVar8 != uVar10 && uVar13 != uVar10) {
          pvVar7 = __this->fivePings;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
            uVar6 = func_0x00bc04b4();
            func_0x00bbf534(uVar6,0);
          }
          iVar12 = iVar12 + 1;
          fVar17 = fVar17 + *(float *)((int)pvVar7 + iVar11);
        }
        uVar10 = uVar10 + 1;
        iVar11 = iVar11 + 4;
      } while (uVar10 != 5);
      fVar15 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat(timeValue,(byte)(in_fpscr >> 0x16) & 3);
      __this->lastServerTime = fVar18 + (fVar17 / fVar15) * 0.5;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastLocalTime = extraout_r0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar12 = UnityEngine.Mathf::Max((void *)0x0,300,(int)(fVar17 / fVar15 + 200.0),(void *)0x0);
      __this->InterplolationBackTime = iVar12;
      uVar8 = __this->synTimeCount;
      pvVar7 = extraout_r1_05;
    }
    if (5 < (int)uVar8) {
      fVar15 = (float)VectorSignedToFloat((int)__this->averagePing,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = (float)VectorSignedToFloat(timeValue,(byte)(in_fpscr >> 0x16) & 3);
      __this->lastServerTime = fVar17 + fVar15 * 0.5;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this->lastLocalTime = (float)__this_00;
      pTVar4 = GetInstance(__this_00,method_02);
      if (pTVar4 == (TimeManager *)0x0) {
        func_0x00bbf674();
      }
      fVar15 = pTVar4->averagePing;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar12 = UnityEngine.Mathf::Max((void *)0x0,300,(int)fVar15 + 200,(void *)0x0);
      __this->InterplolationBackTime = iVar12;
      pvVar7 = extraout_r1_06;
    }
  }
  pTVar5 = __this->synNetworkTimeTimer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674();
    pvVar7 = extraout_r1_07;
  }
  Timer::Do(pTVar5,pvVar7);
  __this->resetClock = false;
  fVar15 = extraout_s0_03;
LAB_00199b7c:
  CalculateAveragePing(__this,fVar15,method_00);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->LastSynTime = extraout_r0_00;
  return;
}
