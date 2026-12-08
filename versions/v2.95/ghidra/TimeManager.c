// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// TimeManager_o* TimeManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1a349c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TimeManager * TimeManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  TimeManager *pTVar3;
  undefined8 uVar4;
  
  if (cRam0141ddf4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e890;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x309);
    *(int *)PTR_DAT_0127e890 = iVar2;
    cRam0141ddf4 = '\x01';
  }
  pTVar3 = (TimeManager *)**(undefined4 **)(iVar2 + 0x50);
  if (pTVar3 == (TimeManager *)0x0) {
    uVar4 = func_0x00e919f4();
    _ctor((TimeManager *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
    puVar1 = PTR_DAT_0127e890;
    **(undefined4 **)(*(int *)PTR_DAT_0127e890 + 0x50) = (TimeManager *)uVar4;
    pTVar3 = (TimeManager *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  }
  return pTVar3;
}



// void TimeManager__Init (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3508

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::Init(TimeManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar3;
  Timer *pTVar4;
  TimerInfo *pTVar5;
  TimerInfo *pTVar6;
  undefined4 uVar7;
  int iVar8;
  float fVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  
  if (cRam0141ddf8 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127cc94;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xb7);
    method = (void *)((ulonglong)uVar10 >> 0x20);
    uVar7 = (undefined4)uVar10;
    *(undefined4 *)PTR_DAT_0127cc94 = uVar7;
    cRam0141ddf8 = '\x01';
  }
  iVar8 = __this->averagePingCount;
  func_0x00e87108(uVar7,method);
  pvVar3 = (void *)func_0x00e860a0(uVar7,iVar8);
  __this->pingValues = pvVar3;
  uVar7 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar7);
  pvVar3 = (void *)func_0x00e860a0(uVar7,5);
  uVar10 = 0;
  __this->fivePings = pvVar3;
  __this->pingCount = 0;
  __this->pingValueIndex = 0;
  __this->running = true;
  __this->mSendTimes = 0;
  __this->mReceiveTimes = 0;
  __this->synNetworkTimeTimer = (Timer *)0x0;
  pTVar4 = __this->pingSendTimer;
  if (pTVar4 == (Timer *)0x0) {
    pTVar4 = (Timer *)func_0x00e899f0();
  }
  pTVar5 = pTVar4->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar6 = (TimerInfo *)0x0;
  if (pTVar5 != (TimerInfo *)0x0) {
    pTVar5->lastDoTime = extraout_r0;
    pTVar6 = pTVar4->info;
  }
  if (pTVar5 != (TimerInfo *)0x0 && pTVar6 != (TimerInfo *)0x0) {
    pTVar6->interval = 0.3;
    pTVar4->start = true;
    return;
  }
  iVar8 = func_0x00e899f0();
  iVar8 = *(int *)(iVar8 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 8) = extraout_r0_00;
    return;
  }
  iVar8 = func_0x00e899f0();
  if (*(char *)(iVar8 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar8 = *(int *)(iVar8 + 8);
    if (iVar8 == 0) {
      iVar8 = func_0x00e899f0();
      if (*(int *)(iVar8 + 8) != 0) {
        return;
      }
      iVar8 = func_0x00e899f0(0);
      if (*(char *)(iVar8 + 0xc) == '\0') {
        return;
      }
      fVar9 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar8 = *(int *)(iVar8 + 8);
      if (iVar8 != 0) {
        uVar10 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar9 = *(float *)(iVar8 + 8);
      }
      FloatVectorSub(uVar10,CONCAT44(extraout_s1_00,fVar9),2,0x20);
      if (iVar8 != 0) {
        return;
      }
      iVar8 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar7 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar7;
        uVar7 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar7;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar8 + 0x10) = 1;
      *(undefined1 *)(iVar8 + 0x11) = 1;
      *(undefined4 *)(iVar8 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar8 + 0x18) = 1;
      *(undefined1 *)(iVar8 + 0x19) = 1;
      *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar8);
      return;
    }
    uVar10 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1,*(undefined4 *)(iVar8 + 8)),2,0x20);
    if (*(float *)(iVar8 + 0xc) < (float)uVar10) {
      return;
    }
  }
  return;
}



// void TimeManager__setPeriod (TimeManager_o* __this, float period, const MethodInfo* method);
// RVA 0x1a35ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::setPeriod(TimeManager *__this,float period,void *method)

{
  __this->mPeriod = (float)method;
  return;
}



// bool TimeManager__Loop (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a35e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::Loop(TimeManager *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect position;
  undefined8 uVar1;
  undefined *puVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined1 extraout_r0;
  int iVar5;
  SynQueue *pSVar6;
  undefined4 uVar7;
  TimeManager *pTVar8;
  GameApp *pGVar9;
  NetworkManager *pNVar10;
  TimeManager *__this_01;
  undefined4 extraout_r0_00;
  void *__this_02;
  void *arg0;
  int iVar11;
  System_String *pSVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  Connection *__this_03;
  Request *__this_04;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 uVar13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar14;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar15;
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  longlong lVar16;
  undefined1 auStack_100 [4];
  int iStack_fc;
  void *pvStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  undefined *puStack_d8;
  int ***pppiStack_d4;
  undefined *puStack_d0;
  undefined1 *puStack_cc;
  int **ppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  System_String *pSStack_54;
  undefined4 uStack_50;
  short asStack_4c [2];
  System_String *pSStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  TimeManager *pTStack_38;
  Request *pRStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  System_DateTime SStack_28;
  
  __this_04 = (Request *)0x141de08;
  if (cRam0141de08 == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141de08 = '\x01';
  }
  if (__this->pingSendTimer == (Timer *)0x0) goto LAB_001a775e;
  bVar4 = Timer::Ready(__this->pingSendTimer,method);
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pTVar8 = (TimeManager *)System.DateTime::get_Now(&SStack_28,(void *)0x0,(void *)0x0);
    lVar16 = GetCurrentTimeLong(pTVar8,method_01);
    __this_04 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
    Request::_ctor(__this_04,(void *)0x0);
    *(undefined1 *)&__this_04[1].klass = 0;
    *(longlong *)&__this_04[1].monitor = lVar16;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar10 == (NetworkManager *)0x0))
    goto LAB_001a775e;
    NetworkManager::SendRequest(pNVar10,__this_04,method_06);
    CheckVSBattleEnds(__this_01,method_02);
    if (__this->pingSendTimer == (Timer *)0x0) goto LAB_001a775e;
    Timer::Do(__this->pingSendTimer,method_03);
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s1,__this->LastSynTime),2,0x20);
  if (30.0 < (float)uVar1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c((float)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x41f00000,0x41f00000);
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
LAB_001a775e:
      func_0x00e899f0();
      uStack_2c = 0x1a7763;
      uVar7 = extraout_s0;
      uVar13 = extraout_s1_00;
      uVar14 = extraout_s2;
      fVar15 = extraout_s3;
      left = extraout_s4;
      top = extraout_s5;
      width = extraout_s6;
      height = extraout_s7;
      pTStack_38 = __this;
      pRStack_34 = __this_04;
      piStack_30 = (int *)(asStack_4c + 0x22);
      if (cRam0141ddec == '\0') {
        uVar7 = func_0x00e8e7f8(300);
        *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8e7f8(0x33);
        cRam0141ddec = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar7;
        uVar7 = extraout_s0_00;
        uVar13 = extraout_s1_01;
        uVar14 = extraout_s2_00;
        fVar15 = extraout_s3_00;
        left = extraout_s4_00;
        top = extraout_s5_00;
        width = extraout_s6_00;
        height = extraout_s7_00;
      }
      pvStack_44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pSStack_48 = (System_String *)0x0;
      uStack_58 = 0x42c80000;
      pSStack_54 = (System_String *)0x0;
      __this_00.m_YMin = (float)uVar13;
      __this_00.m_XMin = (float)uVar7;
      __this_00.m_Width = (float)uVar14;
      __this_00.m_Height = fVar15;
      UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&pSStack_48);
      pTVar8 = GetInstance(__this_02,method_05);
      if (pTVar8 != (TimeManager *)0x0) {
        asStack_4c[0] = pTVar8->Ping;
        arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_4c);
        puVar2 = PTR_DAT_0127c380;
        iVar11 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar2;
        }
        pSVar12 = System.String::Concat
                            ((void *)0x0,arg0,(void *)**(undefined4 **)(iVar11 + 0x50),(void *)0x0);
        uVar7 = extraout_s0_01;
        uVar13 = extraout_s1_02;
        uVar14 = extraout_s2_01;
        fVar15 = extraout_s3_01;
        if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar7 = extraout_s0_02;
          uVar13 = extraout_s1_03;
          uVar14 = extraout_s2_02;
          fVar15 = extraout_s3_02;
        }
        uStack_58 = uStack_3c;
        uStack_50 = 0;
        position.m_YMin = (float)uVar13;
        position.m_XMin = (float)uVar7;
        position.m_Width = (float)uVar14;
        position.m_Height = fVar15;
        pSStack_54 = pSVar12;
        UnityEngine.GUI::Label((void *)0x0,position,pSStack_48,pvStack_44);
        return (bool)extraout_r0;
      }
      iVar11 = func_0x00e899f0();
      uStack_5c = 0x1a7875;
      iVar11 = *(int *)(iVar11 + 0x14);
      ppiStack_60 = &piStack_30;
      if (iVar11 == 0) {
        iVar11 = func_0x00e899f0();
      }
      pvStack_f8 = *(void **)(iVar11 + 0x1c);
      System.Threading.Monitor::Enter((void *)0x0,pvStack_f8,(void *)0x0);
      __this_03 = *(Connection **)(iVar11 + 0x14);
      puStack_dc = PTR____gxx_personality_sj0_0127c070;
      puStack_d8 = &UNK_0125aaf4;
      puStack_d0 = &UNK_001a3a47;
      pppiStack_d4 = &ppiStack_60;
      puStack_cc = auStack_100;
      __Unwind_SjLj_Register(auStack_f4);
      if (__this_03 != (Connection *)0x0) {
        uStack_f0 = 1;
        iStack_fc = iVar11;
        Connection::Close(__this_03,method_00);
        iVar11 = iStack_fc;
      }
      *(undefined4 *)(iVar11 + 0x14) = 0;
      iVar5 = *(int *)(iVar11 + 0x34);
      pSVar6 = (SynQueue *)0x0;
      if (iVar5 != 0) {
        pSVar6 = *(SynQueue **)(iVar5 + 8);
      }
      if (iVar5 != 0 && pSVar6 != (SynQueue *)0x0) {
        uStack_f0 = 2;
        iStack_fc = iVar11;
        SynQueue::clear(pSVar6,(void *)0x2);
        iVar11 = iStack_fc;
      }
      iVar11 = *(int *)(iVar11 + 0x38);
      pSVar6 = (SynQueue *)0x0;
      if (iVar11 != 0) {
        pSVar6 = *(SynQueue **)(iVar11 + 8);
      }
      if (iVar11 != 0 && pSVar6 != (SynQueue *)0x0) {
        uStack_f0 = 3;
        SynQueue::clear(pSVar6,(void *)0x3);
      }
      uStack_f0 = 0xffffffff;
      System.Threading.Monitor::Exit((void *)0x0,pvStack_f8,(void *)0x0);
      uVar3 = __Unwind_SjLj_Unregister(auStack_f4);
      return (bool)uVar3;
    }
    pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
    if (pNVar10 != (NetworkManager *)0x0) {
      NetworkManager::CloseConnection(pNVar10,method_04);
    }
  }
  return true;
}



// void TimeManager___ctor (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a388c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::_ctor(TimeManager *__this,void *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (cRam0141ddf0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141ddf0 = '\x01';
  }
  __this->running = true;
  __this->averagePingCount = 10;
  uVar2 = func_0x00e919f4(uVar1);
  Timer::_ctor((Timer *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->pingSendTimer = (Timer *)uVar2;
  __this->InterplolationBackTime = 0x1c2;
  return;
}



// bool TimeManager__get_NetworkTimeSynchronized (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a38f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::get_NetworkTimeSynchronized(TimeManager *__this,void *method)

{
  return __this->quickSynTimeDone;
}



// void TimeManager__setMaxLoopTimes (TimeManager_o* __this, int32_t times, const MethodInfo* method);
// RVA 0x1a38fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::setMaxLoopTimes(TimeManager *__this,int times,void *method)

{
  __this->mMaxSendTimes = times;
  __this->mType = (uint)times >> 0x1f ^ 1;
  return;
}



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



// int64_t TimeManager__GetCurrentTimeLong (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3cec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong TimeManager::GetCurrentTimeLong(TimeManager *__this,void *method)

{
  System_TimeSpan SVar1;
  System_TimeSpan SVar2;
  int iVar3;
  int extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  longlong lVar4;
  longlong lVar5;
  System_TimeSpan __this_00;
  System_TimeSpan __this_01;
  System_DateTime __this_02;
  System_DateTime __this_03;
  System_DateTime __this_04;
  void *method_03;
  int in_stack_ffffffc0;
  void *in_stack_ffffffc4;
  System_DateTime SStack_34;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141de00 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar3 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar3;
    cRam0141de00 = '\x01';
  }
  uStack_18 = 0;
  uStack_28 = 0;
  SStack_34.ticks._ticks._4_4_ = 0;
  SStack_34.ticks._ticks._0_4_ = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  SStack_34.kind = 0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_UtcNow
            ((System_DateTime *)((int)register0x00000054 + -0x40),(void *)0x0,(void *)0x0);
  SVar1._ticks._4_4_ = 0;
  SVar1._ticks._0_4_ = &uStack_28;
  __this_02.kind = extraout_r2;
  __this_02.ticks._ticks = SVar1._ticks;
  lVar4 = System.DateTime::get_Ticks(__this_02,method_01);
  method_03 = (void *)0x0;
  __this_03.ticks._ticks._4_4_ = 0x7b2;
  __this_03.ticks._ticks._0_4_ = &SStack_34;
  __this_03.kind = 1;
  System.DateTime::_ctor(__this_03,1,0,0,0,0,in_stack_ffffffc0,in_stack_ffffffc4);
  SVar2._ticks._4_4_ = 0;
  SVar2._ticks._0_4_ = &SStack_34;
  __this_04.kind = __this_03.kind;
  __this_04.ticks._ticks = SVar2._ticks;
  lVar5 = System.DateTime::get_Ticks(__this_04,method_02);
  __this_00._ticks._4_4_ = (int)(lVar4 - lVar5);
  __this_00._ticks._0_4_ = &uStack_1c;
  System.TimeSpan::_ctor(__this_00,(ulonglong)(lVar4 - lVar5) >> 0x20,method_03);
  __this_01._ticks._4_4_ = 0;
  __this_01._ticks._0_4_ = &uStack_1c;
  System.TimeSpan::get_TotalMilliseconds(__this_01,method_00);
  lVar4 = ___fixdfdi();
  return lVar4;
}



// int32_t TimeManager__get_AveragePing (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3db4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TimeManager::get_AveragePing(TimeManager *__this,void *method)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FPToFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->averagePing),0,0,3,0x20);
  return (int)uVar1;
}



// void TimeManager__CalculateAveragePing (TimeManager_o* __this, float ping, const MethodInfo* method);
// RVA 0x1a3dc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::CalculateAveragePing(TimeManager *__this,float ping,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_s1;
  longlong lVar8;
  undefined4 extraout_s1;
  uint extraout_s1_00;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar8 = CONCAT44(in_s1,ping);
  pvVar5 = __this->pingValues;
  if (pvVar5 == (void *)0x0) {
LAB_001a7e70:
    iVar2 = func_0x00e899f0();
    *(undefined1 *)(iVar2 + 0x74) = 1;
    return;
  }
  uVar4 = __this->pingValueIndex;
  uVar1 = uVar4;
  if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
    func_0x00e89b48();
    uVar7 = func_0x00e89944();
    lVar8 = CONCAT44(extraout_s1,uVar7);
    uVar1 = __this->pingValueIndex;
  }
  iVar2 = uVar1 + 1;
  *(void **)((int)pvVar5 + uVar4 * 4 + 0x10) = method;
  uVar10 = 0;
  if (__this->averagePingCount <= iVar2) {
    iVar2 = 0;
  }
  __this->pingValueIndex = iVar2;
  iVar2 = __this->pingCount;
  if (iVar2 < __this->averagePingCount) {
    iVar2 = iVar2 + 1;
    __this->pingCount = iVar2;
  }
  if (0 < iVar2) {
    uVar1 = 0;
    iVar6 = 0x10;
    do {
      pvVar5 = __this->pingValues;
      if (pvVar5 == (void *)0x0) goto LAB_001a7e70;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar1) {
        func_0x00e89b48((int)lVar8);
        func_0x00e89944();
        lVar8 = (ulonglong)extraout_s1_00 << 0x20;
        iVar2 = __this->pingCount;
      }
      puVar3 = (undefined4 *)((int)pvVar5 + iVar6);
      uVar1 = uVar1 + 1;
      iVar6 = iVar6 + 4;
      lVar8 = CONCAT44((int)((ulonglong)lVar8 >> 0x20),*puVar3);
      uVar10 = FloatVectorAdd(uVar10,lVar8,2);
    } while ((int)uVar1 < iVar2);
  }
  uVar9 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  __this->averagePing = (float)uVar10 / (float)uVar9;
  return;
}



// void TimeManager__ResyncClock (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3e74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::ResyncClock(TimeManager *__this,void *method)

{
  __this->resetClock = true;
  return;
}



// void TimeManager__CheckVSBattleEnds (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3e7c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::CheckVSBattleEnds(TimeManager *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  byte bVar4;
  short sVar5;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *pvVar6;
  System_String *message;
  void *pvVar7;
  int iVar8;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar9;
  Lobby *pLVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  VSClock *pVVar13;
  undefined4 extraout_r0_02;
  VSGameEndRequest *__this_02;
  NetworkManager *pNVar14;
  GameWorld *pGVar15;
  int iVar16;
  GetTheFlagScoreRequest *__this_03;
  undefined *extraout_r1;
  undefined *puVar17;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_05;
  void *extraout_r2_04;
  int iVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  System_TimeSpan __this_04;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141de04 == '\0') {
    uVar9 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x30a);
    *(undefined4 *)PTR_DAT_0127e8bc = uVar9;
    uVar9 = func_0x00e8e7f8(0x30b);
    *(undefined4 *)PTR_DAT_0127e7cc = uVar9;
    uVar9 = func_0x00e8f1d0(0x433);
    *(undefined4 *)PTR_DAT_0127ea3c = uVar9;
    cRam0141de04 = '\x01';
  }
  puVar17 = PTR_DAT_0127cbe4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar10 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar10,(void *)0x0);
    puVar2 = PTR_DAT_0127cb14;
    if (!bVar3) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsVSMode(pGVar12,(void *)0x0);
      if (bVar3) {
        if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (pLVar10 == (Lobby *)0x0) goto LAB_001a836a;
        bVar4 = Lobby::get_WinCondition(pLVar10,(void *)0x0);
        if (bVar4 == 0) {
          if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (pLVar10 == (Lobby *)0x0) goto LAB_001a836a;
          sVar5 = Lobby::get_WinValue(pLVar10,(void *)0x0);
          if (0 < sVar5) {
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127ea3c,(void *)0x0);
            if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar10 == (Lobby *)0x0) goto LAB_001a836a;
            sVar5 = Lobby::get_WinValue(pLVar10,(void *)0x0);
            pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if ((pLVar10 == (Lobby *)0x0) ||
               (pVVar13 = Lobby::GetVSClock(pLVar10,(void *)0x0), pVVar13 == (VSClock *)0x0))
            goto LAB_001a836a;
            VSClock::GetCurrentTime(pVVar13,(void *)0x0);
            uVar19 = FixedToFP(CONCAT44((int)sVar5,(int)sVar5),0,0,0,0x20);
            uVar19 = FloatVectorMult(uVar19,CONCAT44(extraout_s1,0x42700000),2,0x20);
            uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
            if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if ((pLVar10 == (Lobby *)0x0) ||
               (pVVar13 = Lobby::GetVSClock(pLVar10,(void *)0x0), pVVar13 == (VSClock *)0x0))
            goto LAB_001a836a;
            if ((pVVar13->sentTimeUpRequest == false) &&
               (uVar19 = FPToFixed(uVar19,0,0,3,0x20), (int)uVar19 < 1)) {
              if (((*(byte *)(*(int *)puVar17 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar17 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if ((pLVar10 == (Lobby *)0x0) ||
                 (pVVar13 = Lobby::GetVSClock(pLVar10,(void *)0x0), pVVar13 == (VSClock *)0x0))
              goto LAB_001a836a;
              VSClock::StopAtEnd(pVVar13,(void *)0x0);
              __this_02 = (VSGameEndRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8bc);
              VSGameEndRequest::_ctor(__this_02,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 == (GameApp *)0x0) ||
                 (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                 pNVar14 == (NetworkManager *)0x0)) goto LAB_001a836a;
              NetworkManager::SendRequest(pNVar14,__this_02,method_05);
              pLVar10 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if ((pLVar10 == (Lobby *)0x0) ||
                 (pVVar13 = Lobby::GetVSClock(pLVar10,(void *)0x0), pVVar13 == (VSClock *)0x0))
              goto LAB_001a836a;
              pVVar13->sentTimeUpRequest = true;
            }
          }
        }
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
        if (pGVar15 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
          bVar3 = GameMode::IsCatchTheFlagMode(pGVar12,(void *)0x0);
          if (!bVar3) {
            return;
          }
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar11 != (GameApp *)0x0) &&
             (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
            pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0);
            if (pVVar13 == (VSClock *)0x0) {
              return;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((pGVar11 != (GameApp *)0x0) &&
                (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0))
               && (pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0),
                  pVVar13 != (VSClock *)0x0)) {
              iVar16 = VSClock::GetCurrentTimeSeconds(pVVar13,(void *)0x0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (((pGVar11 != (GameApp *)0x0) &&
                  (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar15 != (GameWorld *)0x0
                  )) && (pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0),
                        pVVar13 != (VSClock *)0x0)) {
                if (pVVar13->sentTimeUpRequest != false) {
                  return;
                }
                if (0 < 0x28 - iVar16) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                   pGVar15 != (GameWorld *)0x0)) {
                  iVar16 = GameWorld::get_FlagInPlayerID(pGVar15,(void *)0x0);
                  if (iVar16 == -1) {
                    return;
                  }
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (((pGVar11 != (GameApp *)0x0) &&
                      (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                      pGVar15 != (GameWorld *)0x0)) &&
                     (pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0),
                     pVVar13 != (VSClock *)0x0)) {
                    VSClock::StopAtEnd(pVVar13,(void *)0x0);
                    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (((pGVar11 != (GameApp *)0x0) &&
                        (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                        pGVar15 != (GameWorld *)0x0)) &&
                       (pVVar13 = GameWorld::get_FlagClock(pGVar15,(void *)0x0),
                       pVVar13 != (VSClock *)0x0)) {
                      pVVar13->sentTimeUpRequest = true;
                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar11 != (GameApp *)0x0) &&
                         (pGVar15 = GameApp::GetGameWorld(pGVar11,(void *)0x0),
                         pGVar15 != (GameWorld *)0x0)) {
                        iVar16 = GameWorld::get_FlagInPlayerID(pGVar15,(void *)0x0);
                        __this_03 = (GetTheFlagScoreRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7cc);
                        GetTheFlagScoreRequest::_ctor(__this_03,iVar16,(void *)0x0);
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 != (GameApp *)0x0) &&
                           (pNVar14 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                           pNVar14 != (NetworkManager *)0x0)) {
                          __this_00 = pNVar14->sendPacketCache;
                          pvVar6 = extraout_r2_04;
                          if (__this_00 == (SendPacketCache *)0x0) {
                            __this_00 = (SendPacketCache *)func_0x00e899f0();
                            pvVar6 = extraout_r2;
                          }
                          SendPacketCache::AddPacket(__this_00,__this_03,pvVar6);
                          if (cRam0141dd30 == '\0') {
                            uVar9 = func_0x00e8e7f8(0x2f2);
                            *(undefined4 *)PTR_DAT_0127e81c = uVar9;
                            uVar9 = func_0x00e8e7f8(10);
                            *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
                            uVar9 = func_0x00e8e7f8(0xcd);
                            *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
                            uVar9 = func_0x00e8e7f8(9);
                            *(undefined4 *)PTR_DAT_0127c378 = uVar9;
                            uVar9 = func_0x00e8e7f8(1);
                            *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                            uVar9 = func_0x00e8f1d0(0x427);
                            cRam0141dd30 = '\x01';
                            *(undefined4 *)PTR_DAT_0127ea0c = uVar9;
                          }
                          puVar17 = PTR_DAT_0127e81c;
                          uStack_2c = 0;
                          uStack_30 = 0;
                          pNVar14->packetNum = pNVar14->packetNum + 1;
                          iVar18 = pNVar14->byteNum;
                          iVar16 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar17);
                          if (iVar16 != 0) {
                            uVar9 = func_0x001a2a3c(__this_03,*(undefined4 *)puVar17);
                            func_0x00e97d5c(&uStack_28,4,uVar9);
                            iVar16 = (*(code *)*puStack_24)(uStack_28);
                            if (iVar16 != 0) {
                              if (*(uint *)(iVar16 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              puVar17 = PTR_DAT_0127c1ec;
                              pNVar14->byteNum = iVar18 + (uint)*(byte *)(iVar16 + 0x11) + 2;
                              iVar16 = *(int *)puVar17;
                              if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar16 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
                              d1.kind = SStack_3c.kind;
                              d1.ticks._ticks = SStack_3c.ticks._ticks;
                              System.DateTime::op_Subtraction
                                        (&SStack_44,(void *)0x0,d1,pNVar14->lastTime,(void *)0x0);
                              uStack_2c = SStack_44._ticks._4_4_;
                              uStack_30 = (undefined4)SStack_44._ticks;
                              __this_04._ticks._4_4_ = 0;
                              __this_04._ticks._0_4_ = &uStack_30;
                              System.TimeSpan::get_TotalSeconds(__this_04,method_02);
                              puVar2 = PTR_DAT_0127cb14;
                              if ((float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0) <= 1.0
                                 ) {
                                return;
                              }
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              iVar16 = pNVar14->packetNum;
                              __this_05._ticks._4_4_ = 0;
                              __this_05._ticks._0_4_ = &uStack_30;
                              System.TimeSpan::get_TotalSeconds(__this_05,method_03);
                              if (pGVar11 != (GameApp *)0x0) {
                                uVar19 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                                pGVar11->AverageSendPacket =
                                     (float)uVar19 /
                                     (float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_00);
                                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                iVar16 = pNVar14->byteNum;
                                __this_06._ticks._4_4_ = 0;
                                __this_06._ticks._0_4_ = &uStack_30;
                                System.TimeSpan::get_TotalSeconds(__this_06,method_04);
                                if (pGVar11 != (GameApp *)0x0) {
                                  uVar19 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                                  pGVar11->AverageSendByte =
                                       (float)uVar19 /
                                       (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_01
                                                              );
                                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar11 != (GameApp *)0x0) {
                                    if (50.0 < pGVar11->AverageSendPacket) {
                                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if (pGVar11 == (GameApp *)0x0) goto LAB_001a293e;
                                      fStack_48 = pGVar11->AverageSendPacket;
                                      pvVar6 = (void *)func_0x00e91990(*(undefined4 *)
                                                                        PTR_DAT_0127c378,&fStack_48)
                                      ;
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      message = System.String::Concat
                                                          ((void *)0x0,*(void **)PTR_DAT_0127ea0c,
                                                           pvVar6,(void *)0x0);
                                      UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                                    }
                                    pNVar14->packetNum = 0;
                                    pNVar14->byteNum = 0;
                                    iVar16 = *(int *)puVar17;
                                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar16 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
                                    (pNVar14->lastTime).kind = SStack_54.kind;
                                    (pNVar14->lastTime).ticks._ticks = SStack_54.ticks._ticks;
                                    return;
                                  }
                                }
                              }
                            }
                          }
LAB_001a293e:
                          func_0x00e899f0();
                          iVar16 = -(int)extraout_r1;
                          uStack_6c = 0x1a2943;
                          puVar17 = extraout_r1;
                          piStack_70 = (int *)((int)register0x00000054 + -8);
                          if (cRam0141dd28 == '\0') {
                            uVar9 = func_0x00e8e7f8(0x2f2);
                            puVar17 = PTR_DAT_0127e81c;
                            *(undefined4 *)PTR_DAT_0127e81c = uVar9;
                            cRam0141dd28 = '\x01';
                          }
                          if (*(int *)(iVar16 + 0x18) != 0) {
                            if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
                              return;
                            }
                            if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
                              bVar3 = SendPacketCache::isEmpty
                                                (*(SendPacketCache **)(iVar16 + 0x38),puVar17);
                              cVar1 = bVar3;
                              if (!bVar3) {
                                cVar1 = *(char *)(iVar16 + 0x40);
                              }
                              if (bVar3 || cVar1 != '\0') {
                                return;
                              }
                              if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
                                pvVar6 = SendPacketCache::SendPacket
                                                   (*(SendPacketCache **)(iVar16 + 0x38),method_01);
                                pvVar6 = (void *)func_0x001a2a3c(pvVar6,*(undefined4 *)
                                                                         PTR_DAT_0127e81c);
                                cVar1 = cRam0141dd74;
                                pvVar7 = *(void **)(iVar16 + 0x18);
                                if (pvVar7 != (void *)0x0) {
                                  ppiStack_e4 = &piStack_70;
                                  puStack_dc = auStackY_1c0 + 0x80;
                                  puStack_ec = PTR____gxx_personality_sj0_0127c070;
                                  puStack_e8 = &UNK_0125aa84;
                                  puStack_e0 = &UNK_001a2d6d;
                                  __Unwind_SjLj_Register(auStack_104);
                                  if (cVar1 == '\0') {
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8e7f8(0x305);
                                    *(undefined4 *)PTR_DAT_0127e778 = uVar9;
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8e7f8(0x79);
                                    *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8e864(0x1b9);
                                    *(undefined4 *)PTR_DAT_0127e82c = uVar9;
                                    uStack_100 = 0xffffffff;
                                    uVar9 = func_0x00e8f1d0(0x42c);
                                    cRam0141dd74 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127ea20 = uVar9;
                                  }
                                  if (pvVar6 == (void *)0x0) {
                                    uStack_100 = 1;
                                    func_0x00e899f0();
                                  }
                                  uStack_100 = 2;
                                  func_0x00e97d5c(&uStack_114,4,pvVar6);
                                  uStack_100 = 3;
                                  iVar16 = (*(code *)*puStack_110)(uStack_114);
                                  iVar18 = *(int *)((int)pvVar7 + 0x30);
                                  if (iVar18 == 0) {
                                    uStack_100 = 4;
                                    iVar18 = func_0x00e899f0();
                                    iVar16 = extraout_r2_00;
                                  }
                                  if (iVar16 == 0) {
                                    uStack_100 = 5;
                                    iVar18 = func_0x00e899f0();
                                    iVar16 = extraout_r2_01;
                                  }
                                  iVar8 = *(int *)(iVar18 + 0xc);
                                  method_00 = *(void **)PTR_DAT_0127e82c;
                                  uStack_100 = 6;
                                  __this_01 = (System_AsyncCallback *)
                                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                                  uStack_100 = 7;
                                  System.AsyncCallback::_ctor
                                            (__this_01,pvVar7,method_00,(void *)0x0);
                                  iVar18 = *(int *)((int)pvVar7 + 0x30);
                                  if (iVar18 == 0) {
                                    uStack_100 = 8;
                                    func_0x00e899f0();
                                    iVar16 = extraout_r1_00;
                                    iVar18 = extraout_r2_02;
                                  }
                                  uVar19 = CONCAT44(iVar16,iVar8);
                                  if (iVar8 == 0) {
                                    uStack_100 = 9;
                                    uVar19 = func_0x00e899f0();
                                    iVar18 = extraout_r2_03;
                                  }
                                  pvVar7 = (void *)((ulonglong)uVar19 >> 0x20);
                                  uStack_100 = 10;
                                  System.Net.Sockets.Socket::BeginSend
                                            ((System_Net_Sockets_Socket *)uVar19,pvVar7,0,
                                             *(int *)((int)pvVar7 + 0xc),0,__this_01,
                                             *(void **)(iVar18 + 0xc),(void *)0x0);
                                  uStack_100 = 0xb;
                                  UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
                                  __Unwind_SjLj_Unregister(auStack_104);
                                  return;
                                }
                              }
                            }
                          }
                          func_0x00e899f0();
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001a836a:
  func_0x00e899f0();
  return;
}



// bool TimeManager__RobotLoop (TimeManager_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x1a439c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeManager::RobotLoop(TimeManager *__this,NetworkManager *networkMgr,void *method)

{
  undefined1 uVar1;
  System_DateTime d1;
  undefined1 extraout_r0;
  undefined4 uVar2;
  undefined4 extraout_r0_00;
  int iVar3;
  Request *pRVar4;
  undefined1 extraout_r1;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar5;
  uint uVar6;
  System_TimeSpan __this_00;
  System_TimeSpan SStack_48;
  System_DateTime SStack_40;
  System_DateTime SStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141de0c == '\0') {
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2fc);
    *(undefined4 *)PTR_DAT_0127e850 = uVar2;
    cRam0141de0c = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  if (__this->mType != 0) {
    if (((__this->mType == 1) && (__this->mMaxSendTimes == __this->mSendTimes)) &&
       (__this->mMaxSendTimes == __this->mReceiveTimes)) {
      return true;
    }
    if (__this->mMaxSendTimes <= __this->mSendTimes) {
      return false;
    }
  }
  if (__this->lastRequestTime < __this->mPeriod) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
    pvVar5 = __this->timeBeforeSyncArray;
    if (pvVar5 != (void *)0x0) {
      uVar6 = __this->currentPingId;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      d1.kind = SStack_40.kind;
      d1.ticks._ticks = SStack_40.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_48,(void *)0x0,d1,*(System_DateTime *)((int)pvVar5 + uVar6 * 0xc + 0x10),
                 (void *)0x0);
      uStack_24 = SStack_48._ticks._4_4_;
      uStack_28 = (undefined4)SStack_48._ticks;
      __this_00._ticks._4_4_ = 0;
      __this_00._ticks._0_4_ = &uStack_28;
      System.TimeSpan::get_TotalSeconds(__this_00,method_00);
      __this->lastRequestTime = (float)(double)CONCAT44(__this_00._ticks._4_4_,extraout_r0_00);
      return false;
    }
  }
  else {
    __this->lastRequestTime = 0.0;
    uVar6 = __this->nextPingId;
    __this->currentPingId = uVar6;
    pvVar5 = __this->timeBeforeSyncArray;
    if (pvVar5 != (void *)0x0) {
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
      *(int *)((int)pvVar5 + uVar6 * 0xc + 0x18) = SStack_34.kind;
      *(longlong *)((int)pvVar5 + uVar6 * 0xc + 0x10) = SStack_34.ticks._ticks;
      uVar1 = (undefined1)__this->nextPingId;
      if (__this->mType == 0) {
        pRVar4 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
        Request::_ctor(pRVar4,(void *)0x0);
        *(undefined1 *)&pRVar4[1].klass = uVar1;
        pRVar4[1].monitor = (void *)0x0;
        pRVar4[2].klass = (void *)0x0;
        pvVar5 = extraout_r2_00;
      }
      else {
        pRVar4 = (Request *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e850);
        Request::_ctor(pRVar4,(void *)0x0);
        *(undefined1 *)&pRVar4[1].klass = uVar1;
        pvVar5 = extraout_r2;
      }
      if (networkMgr != (NetworkManager *)0x0) {
        NetworkManager::SendRequest(networkMgr,pRVar4,pvVar5);
        iVar3 = ___modsi3(__this->currentPingId + 1,__this->averagePingCount);
        __this->nextPingId = iVar3;
        __this->mSendTimes = __this->mSendTimes + 1;
        return false;
      }
    }
  }
  pRVar4 = (Request *)func_0x00e899f0();
  Request::_ctor(pRVar4,(void *)0x0);
  *(undefined1 *)&pRVar4[1].klass = extraout_r1;
  return (bool)extraout_r0;
}



// int32_t TimeManager__get_NetworkTime (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a45c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TimeManager::get_NetworkTime(TimeManager *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s3,__this->lastLocalTime),2,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(extraout_s5,0x447a0000),2,0x20);
  uVar1 = FloatVectorAdd(CONCAT44(extraout_s1,__this->lastServerTime),uVar1,2);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  return (int)uVar1 + __this->AdjustTime;
}



