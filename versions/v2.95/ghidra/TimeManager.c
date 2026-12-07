// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// TimeManager_o* TimeManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1a349c

int TimeManager::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam0141ddf4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e890;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x309);
    *(int *)PTR_DAT_0127e890 = iVar2;
    cRam0141ddf4 = '\x01';
  }
  iVar2 = **(int **)(iVar2 + 0x50);
  if (iVar2 == 0) {
    uVar3 = func_0x00e919f4();
    _ctor();
    puVar1 = PTR_DAT_0127e890;
    **(undefined4 **)(*(int *)PTR_DAT_0127e890 + 0x50) = uVar3;
    iVar2 = **(int **)(*(int *)puVar1 + 0x50);
  }
  return iVar2;
}



// void TimeManager__Init (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3508

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float TimeManager::Init(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar9;
  
  if (cRam0141ddf8 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127cc94;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar7;
    cRam0141ddf8 = '\x01';
  }
  uVar8 = *(undefined4 *)(param_1 + 0x40);
  func_0x00e87108(uVar7);
  uVar7 = func_0x00e860a0(uVar7,uVar8);
  *(undefined4 *)(param_1 + 0x44) = uVar7;
  uVar7 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar7);
  uVar7 = func_0x00e860a0(uVar7,5);
  uVar9 = 0;
  *(undefined4 *)(param_1 + 0x20) = uVar7;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  iVar4 = *(int *)(param_1 + 0x5c);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
  iVar5 = *(int *)(iVar4 + 8);
  uVar7 = UnityEngine.Time::get_time(0,0);
  iVar6 = 0;
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 8) = uVar7;
    iVar6 = *(int *)(iVar4 + 8);
  }
  if (iVar5 != 0 && iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0xc) = 0x3e99999a;
    *(undefined1 *)(iVar4 + 0xc) = 1;
    return 1.4013e-45;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  fVar3 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar4 != 0) {
    *(float *)(iVar4 + 8) = fVar3;
    return fVar3;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    uVar7 = UnityEngine.Time::get_time(0,0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return *(float *)(*(int *)(iVar4 + 8) + 0xc);
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return 0.0;
      }
      uVar8 = UnityEngine.Time::get_time(0,0);
      iVar4 = *(int *)(iVar4 + 8);
      uVar7 = extraout_s0;
      if (iVar4 != 0) {
        uVar9 = CONCAT44(uVar8,uVar8);
        uVar7 = *(undefined4 *)(iVar4 + 8);
      }
      uVar9 = FloatVectorSub(uVar9,CONCAT44(extraout_s1_00,uVar7),2,0x20);
      if (iVar4 != 0) {
        fVar3 = *(float *)(iVar4 + 0xc);
        if ((float)uVar9 < *(float *)(iVar4 + 0xc)) {
          fVar3 = (float)uVar9;
        }
        return fVar3;
      }
      iVar4 = func_0x00e899f0(uVar8);
      if (cRam0141dc80 == '\0') {
        uVar7 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar7;
        uVar7 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar7;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar3 = (float)(*pcRam014249f4)(iVar4);
      return fVar3;
    }
    uVar9 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,
                           0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar9) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void TimeManager__setPeriod (TimeManager_o* __this, float period, const MethodInfo* method);
// RVA 0x1a35ac

void TimeManager::setPeriod(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// bool TimeManager__Loop (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a35e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 TimeManager::Loop(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined1 auStack_100 [4];
  int iStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [4];
  undefined4 uStack_f0;
  undefined *puStack_dc;
  int iStack_d8;
  undefined1 ***pppuStack_d4;
  int iStack_d0;
  undefined1 *puStack_cc;
  undefined1 **ppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 auStack_4c [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  
  iVar5 = 0x141de08;
  if (cRam0141de08 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8e7f8(0x2f3);
    *(undefined4 *)PTR_DAT_0127e898 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141de08 = '\x01';
  }
  if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001a775e;
  iVar4 = Timer::Ready();
  if (iVar4 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(auStack_28,0,0);
    uVar6 = GetCurrentTimeLong();
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
    Request::_ctor(iVar5,0);
    *(undefined1 *)(iVar5 + 8) = 0;
    *(undefined8 *)(iVar5 + 0xc) = uVar6;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0))
    goto LAB_001a775e;
    NetworkManager::SendRequest(iVar4,iVar5);
    CheckVSBattleEnds();
    if (*(int *)(param_1 + 0x5c) == 0) goto LAB_001a775e;
    Timer::Do();
  }
  uVar3 = UnityEngine.Time::get_time(0,0);
  uVar6 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x6c))
                         ,2,0x20);
  if (30.0 < (float)uVar6) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (iVar4 == 0) {
LAB_001a775e:
      func_0x00e899f0();
      uStack_2c = 0x1a7763;
      iStack_38 = param_1;
      iStack_34 = iVar5;
      puStack_30 = auStack_28 + 0x20;
      if (cRam0141ddec == '\0') {
        uVar3 = func_0x00e8e7f8(300);
        *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
        uVar3 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar3;
        uVar3 = func_0x00e8e7f8(0x33);
        cRam0141ddec = '\x01';
        *(undefined4 *)PTR_DAT_0127c248 = uVar3;
      }
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_48 = 0;
      uStack_58 = 0x42c80000;
      uStack_54 = 0;
      UnityEngine.Rect::_ctor(&uStack_48,0x41200000,0x41200000,0x43480000);
      iVar5 = GetInstance();
      if (iVar5 != 0) {
        auStack_4c[0] = *(undefined2 *)(iVar5 + 0x18);
        uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_4c);
        puVar1 = PTR_DAT_0127c380;
        iVar5 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar3 = System.String::Concat(0,uVar3,**(undefined4 **)(iVar5 + 0x50),0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uStack_58 = uStack_3c;
        uStack_50 = 0;
        uStack_54 = uVar3;
        uVar3 = UnityEngine.GUI::Label(0,uStack_48,uStack_44,uStack_40);
        return uVar3;
      }
      iVar5 = func_0x00e899f0();
      uStack_5c = 0x1a7875;
      iVar5 = *(int *)(iVar5 + 0x14);
      ppuStack_60 = &puStack_30;
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
      }
      uStack_f8 = *(undefined4 *)(iVar5 + 0x1c);
      System.Threading.Monitor::Enter(0,uStack_f8,0);
      iVar4 = *(int *)(iVar5 + 0x14);
      iStack_d8 = _DAT_001a3a90 + 0x1a39c0;
      puStack_dc = PTR____gxx_personality_sj0_0127c070;
      iStack_d0 = (_DAT_001a3a94 | 1) + 0x1a39d6;
      pppuStack_d4 = &ppuStack_60;
      puStack_cc = auStack_100;
      __Unwind_SjLj_Register(auStack_f4);
      if (iVar4 != 0) {
        uStack_f0 = 1;
        iStack_fc = iVar5;
        Connection::Close(iVar4);
        iVar5 = iStack_fc;
      }
      *(undefined4 *)(iVar5 + 0x14) = 0;
      iVar2 = *(int *)(iVar5 + 0x34);
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar2 + 8);
      }
      if (iVar2 != 0 && iVar4 != 0) {
        uStack_f0 = 2;
        iStack_fc = iVar5;
        SynQueue::clear();
        iVar5 = iStack_fc;
      }
      iVar4 = *(int *)(iVar5 + 0x38);
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 8);
      }
      if (iVar4 != 0 && iVar5 != 0) {
        uStack_f0 = 3;
        SynQueue::clear();
      }
      uStack_f0 = 0xffffffff;
      System.Threading.Monitor::Exit(0,uStack_f8,0);
      uVar3 = __Unwind_SjLj_Unregister(auStack_f4);
      return uVar3;
    }
    iVar5 = GameApp::GetNetworkManager(iVar4,0);
    if (iVar5 != 0) {
      NetworkManager::CloseConnection();
    }
  }
  return 1;
}



// void TimeManager___ctor (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a388c

int TimeManager::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141ddf0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141ddf0 = '\x01';
  }
  *(undefined1 *)(param_1 + 0x34) = 1;
  *(undefined4 *)(param_1 + 0x40) = 10;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor();
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(undefined4 *)(param_1 + 0x70) = 0x1c2;
  return param_1;
}



// bool TimeManager__get_NetworkTimeSynchronized (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a38f4

undefined1 TimeManager::get_NetworkTimeSynchronized(int param_1)

{
  return *(undefined1 *)(param_1 + 0x68);
}



// void TimeManager__setMaxLoopTimes (TimeManager_o* __this, int32_t times, const MethodInfo* method);
// RVA 0x1a38fc

void TimeManager::setMaxLoopTimes(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = param_2;
  *(uint *)(param_1 + 0x58) = param_2 >> 0x1f ^ 1;
  return;
}



// void TimeManager__Synchronize (TimeManager_o* __this, int32_t timeValue, int16_t id, int64_t timeAtSend, const MethodInfo* method);
// RVA 0x1a3908

void TimeManager::Synchronize
               (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  code *pcVar7;
  code *pcVar8;
  bool bVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  uint extraout_s1_01;
  undefined4 uVar12;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  uint extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 uVar11;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  uint uStack_60;
  code *pcStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined1 auStack_44 [12];
  
  if (cRam0141ddfc == '\0') {
    uVar1 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar1;
    uVar1 = func_0x00e8e7f8(0xf7);
    *(undefined4 *)PTR_DAT_0127db94 = uVar1;
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141ddfc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(auStack_44,0,0);
  lVar16 = GetCurrentTimeLong();
  lVar16 = lVar16 - CONCAT44(param_5,param_4);
  pcVar2 = (code *)___floatdisf((int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
  puVar6 = PTR_DAT_0127db94;
  uVar10 = FPToFixed(CONCAT44(pcVar2,pcVar2),0,0,3,0x20);
  *(short *)(param_1 + 0x18) = (short)uVar10;
  iVar3 = *(int *)puVar6;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar6;
  }
  if (**(char **)(iVar3 + 0x50) == '\0') {
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  else {
    pcVar7 = *(code **)(param_1 + 0x60);
    if (pcVar7 == (code *)0x0) {
      pcVar7 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
      Timer::_ctor();
      *(code **)(param_1 + 0x60) = pcVar7;
      if (pcVar7 == (code *)0x0) goto LAB_001a7cde;
      iVar3 = *(int *)(pcVar7 + 8);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = 0xc61c3c00;
        *(undefined4 *)(iVar3 + 0xc) = 0x3e99999a;
        pcVar7[0xc] = (code)0x1;
        *(undefined1 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
      }
      if (iVar3 == 0 || pcVar7 == (code *)0x0) goto LAB_001a7cde;
    }
    uVar4 = Timer::Ready(pcVar7);
    bVar9 = uVar4 == 0;
    if (bVar9) {
      uVar4 = (uint)*(byte *)(param_1 + 0x74);
    }
    if (bVar9 && uVar4 == 0) goto LAB_001a7cb6;
    iVar3 = *(int *)(param_1 + 100);
    param_4 = iVar3 + 1;
    *(uint *)(param_1 + 100) = param_4;
    uVar4 = param_4;
    uVar1 = extraout_s0;
    uVar12 = extraout_s1;
    if (iVar3 < 4) {
      pcVar7 = *(code **)(param_1 + 0x20);
      if (pcVar7 == (code *)0x0) goto LAB_001a7cde;
      if (*(uint *)(pcVar7 + 0xc) <= param_4) {
        func_0x00e89b48();
        uVar1 = func_0x00e89944();
        uVar4 = *(uint *)(param_1 + 100);
        uVar12 = extraout_s1_00;
      }
      *(code **)(pcVar7 + param_4 * 4 + 0x10) = pcVar2;
    }
    if (4 < (int)uVar4) {
      if (*(char *)(param_1 + 0x68) == '\0') {
        iVar3 = *(int *)(param_1 + 0x60);
        if (iVar3 == 0) goto LAB_001a7cde;
        iVar5 = *(int *)(iVar3 + 8);
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 8) = 0xc61c3c00;
          *(undefined4 *)(iVar5 + 0xc) = 0x41a00000;
          *(undefined1 *)(iVar3 + 0xc) = 1;
          *(undefined1 *)(param_1 + 0x68) = 1;
          iVar3 = *(int *)(param_1 + 0x5c);
        }
        if (iVar5 == 0 || iVar3 == 0) goto LAB_001a7cde;
        uStack_50 = param_2;
        pcStack_4c = pcVar2;
        Timer::SetTimer(iVar3,0x3f800000,0);
        lVar16 = (ulonglong)extraout_s1_01 << 0x20;
        uVar10 = 0;
        param_4 = 0x10;
        pcVar7 = (code *)0x0;
        pcStack_48 = (code *)0x0;
        fVar14 = 0.0;
        pcVar2 = (code *)0x0;
        fVar13 = fRam001a7ce4;
        uVar1 = extraout_s3;
        do {
          uVar12 = (undefined4)((ulonglong)lVar16 >> 0x20);
          iVar3 = *(int *)(param_1 + 0x20);
          puVar6 = (undefined *)0x0;
          if (iVar3 == 0) goto LAB_001a7cde;
          if (*(code **)(iVar3 + 0xc) <= pcVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = extraout_s1_02;
            uVar1 = extraout_s3_00;
          }
          if (fVar14 < *(float *)(iVar3 + param_4)) {
            iVar3 = *(int *)(param_1 + 0x20);
            puVar6 = (undefined *)0x0;
            if (iVar3 == 0) goto LAB_001a7cde;
            if (*(code **)(iVar3 + 0xc) <= pcVar7) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = extraout_s1_03;
              uVar1 = extraout_s3_01;
            }
            fVar14 = *(float *)(iVar3 + param_4);
            pcVar2 = pcVar7;
          }
          puVar6 = *(undefined **)(param_1 + 0x20);
          if (puVar6 == (undefined *)0x0) goto LAB_001a7cde;
          if (*(code **)(puVar6 + 0xc) <= pcVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = extraout_s1_04;
            uVar1 = extraout_s3_02;
          }
          lVar16 = CONCAT44(uVar12,*(float *)(puVar6 + param_4));
          if (*(float *)(puVar6 + param_4) < fVar13) {
            puVar6 = *(undefined **)(param_1 + 0x20);
            if (puVar6 == (undefined *)0x0) goto LAB_001a7cde;
            if (*(code **)(puVar6 + 0xc) <= pcVar7) {
              func_0x00e89b48();
              func_0x00e89944();
              lVar16 = (ulonglong)extraout_s1_05 << 0x20;
              uVar1 = extraout_s3_03;
            }
            fVar13 = *(float *)(puVar6 + param_4);
            pcStack_48 = pcVar7;
          }
          pcVar7 = pcVar7 + 1;
          param_4 = param_4 + 4;
        } while ((int)pcVar7 < 5);
        param_4 = 0;
        pcVar7 = (code *)0x10;
        pcVar8 = (code *)0x0;
        do {
          uVar12 = (undefined4)((ulonglong)lVar16 >> 0x20);
          if ((pcVar2 != pcVar8) && (pcStack_48 != pcVar8)) {
            puVar6 = *(undefined **)(param_1 + 0x20);
            if (puVar6 == (undefined *)0x0) goto LAB_001a7cde;
            if (*(code **)(puVar6 + 0xc) <= pcVar8) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = extraout_s1_06;
              uVar1 = extraout_s3_04;
            }
            param_4 = param_4 + 1;
            lVar16 = CONCAT44(uVar12,*(undefined4 *)(puVar6 + (int)pcVar7));
            uVar10 = FloatVectorAdd(uVar10,lVar16,2);
          }
          param_2 = uStack_50;
          pcVar8 = pcVar8 + 1;
          pcVar7 = pcVar7 + 4;
        } while ((int)pcVar8 < 5);
        uVar11 = FixedToFP(CONCAT44(param_4,param_4),0,0,0,0x20);
        uVar10 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),(float)uVar10 / (float)uVar11);
        uVar11 = FloatVectorAdd(uVar10,CONCAT44(uVar1,uRam001a7ce8),2);
        uVar15 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
        uVar10 = FPToFixed(uVar11,0,0,3,0x20);
        uVar11 = FixedToFP(CONCAT44(uStack_50,uStack_50),0,0,0,0x20);
        pcVar7 = (code *)uVar10;
        uVar10 = FloatVectorAdd(uVar11,uVar15,2);
        *(int *)(param_1 + 0x2c) = (int)uVar10;
        uVar1 = UnityEngine.Time::get_time((int)uVar10,0,0);
        *(undefined4 *)(param_1 + 0x30) = uVar1;
        uVar1 = UnityEngine.Mathf::Max(0,300,pcVar7,0);
        *(undefined4 *)(param_1 + 0x70) = uVar1;
        uVar4 = *(uint *)(param_1 + 100);
        pcVar2 = pcStack_4c;
        uVar1 = extraout_s0_00;
        uVar12 = extraout_s1_07;
      }
      if (5 < (int)uVar4) {
        uVar10 = FPToFixed(CONCAT44(uVar12,*(undefined4 *)(param_1 + 0x38)),0,0,3,0x20);
        uVar11 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
        uVar10 = FixedToFP(uVar10,0,0,0,0x20);
        uVar10 = FloatVectorMult(uVar10,0x3f0000003f000000,2,0x20);
        uVar10 = FloatVectorAdd(uVar11,uVar10,2);
        *(int *)(param_1 + 0x2c) = (int)uVar10;
        uVar1 = UnityEngine.Time::get_time((int)uVar10,0,0);
        *(undefined4 *)(param_1 + 0x30) = uVar1;
        iVar3 = GetInstance();
        if (iVar3 == 0) goto LAB_001a7cde;
        uVar10 = FPToFixed(CONCAT44(extraout_s1_08,*(undefined4 *)(iVar3 + 0x38)),0,0,3,0x20);
        uVar1 = UnityEngine.Mathf::Max(0,300,(int)uVar10 + 200,0);
        *(undefined4 *)(param_1 + 0x70) = uVar1;
        uVar1 = extraout_s0_01;
      }
    }
    if (*(int *)(param_1 + 0x60) == 0) {
LAB_001a7cde:
      iVar3 = func_0x00e899f0();
      *(int *)(iVar3 * 2) = iVar3;
      (*pcVar2)();
      uStack_54 = 0x1a7ce9;
      puStack_64 = puVar6;
      uStack_60 = param_4;
      pcStack_5c = pcVar7;
      puStack_58 = auStack_44 + 0x3c;
      if (cRam0141de00 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c1ec;
      }
      else {
        iVar3 = func_0x00e8e7f8(10);
        *(int *)PTR_DAT_0127c1ec = iVar3;
        cRam0141de00 = '\x01';
      }
      uStack_68 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_84 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_7c = 0;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_UtcNow(&uStack_90,0,0);
      uStack_70 = uStack_88;
      uStack_78 = uStack_90;
      lVar16 = System.DateTime::get_Ticks(&uStack_78,0);
      System.DateTime::_ctor(&uStack_84,0x7b2,1,1,0,0,0,0);
      lVar17 = System.DateTime::get_Ticks(&uStack_84,0);
      System.TimeSpan::_ctor
                (&uStack_6c,(int)(lVar16 - lVar17),(int)((ulonglong)(lVar16 - lVar17) >> 0x20),0);
      System.TimeSpan::get_TotalMilliseconds(&uStack_6c,0);
      ___fixdfdi();
      return;
    }
    Timer::Do(uVar1);
    *(undefined1 *)(param_1 + 0x74) = 0;
  }
LAB_001a7cb6:
  CalculateAveragePing(param_1,pcVar2);
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  return;
}



// int64_t TimeManager__GetCurrentTimeLong (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3cec

void TimeManager::GetCurrentTimeLong(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141de00 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar1 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar1;
    cRam0141de00 = '\x01';
  }
  uStack_18 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_1c = 0;
  uStack_20 = 0;
  uStack_2c = 0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_UtcNow(&uStack_40,0,0);
  uStack_20 = uStack_38;
  uStack_28 = uStack_40;
  lVar2 = System.DateTime::get_Ticks(&uStack_28,0);
  System.DateTime::_ctor(&uStack_34,0x7b2,1,1,0,0,0,0);
  lVar3 = System.DateTime::get_Ticks(&uStack_34,0);
  System.TimeSpan::_ctor
            (&uStack_1c,(int)(lVar2 - lVar3),(int)((ulonglong)(lVar2 - lVar3) >> 0x20),0);
  System.TimeSpan::get_TotalMilliseconds(&uStack_1c,0);
  ___fixdfdi();
  return;
}



// int32_t TimeManager__get_AveragePing (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3db4

undefined4 TimeManager::get_AveragePing(int param_1)

{
  undefined8 in_d0;
  undefined8 uVar1;
  
  uVar1 = FPToFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),*(undefined4 *)(param_1 + 0x38)),0,0,3,
                    0x20);
  return (int)uVar1;
}



// void TimeManager__CalculateAveragePing (TimeManager_o* __this, float ping, const MethodInfo* method);
// RVA 0x1a3dc4

void TimeManager::CalculateAveragePing(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong in_d0;
  uint extraout_s1;
  undefined4 uVar8;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  undefined8 uVar9;
  
  iVar6 = *(int *)(param_1 + 0x44);
  if (iVar6 == 0) {
LAB_001a7e70:
    iVar6 = func_0x00e899f0();
    *(undefined1 *)(iVar6 + 0x74) = 1;
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x4c);
  uVar1 = uVar4;
  if (*(uint *)(iVar6 + 0xc) <= uVar4) {
    func_0x00e89b48();
    func_0x00e89944();
    in_d0 = (ulonglong)extraout_s1 << 0x20;
    uVar1 = *(uint *)(param_1 + 0x4c);
  }
  iVar2 = uVar1 + 1;
  *(undefined4 *)(iVar6 + uVar4 * 4 + 0x10) = param_2;
  uVar9 = 0;
  if (*(int *)(param_1 + 0x40) <= iVar2) {
    iVar2 = 0;
  }
  *(int *)(param_1 + 0x4c) = iVar2;
  iVar6 = *(int *)(param_1 + 0x3c);
  if (iVar6 < *(int *)(param_1 + 0x40)) {
    iVar6 = iVar6 + 1;
    *(int *)(param_1 + 0x3c) = iVar6;
  }
  if (0 < iVar6) {
    uVar1 = 0;
    iVar2 = 0x10;
    do {
      uVar8 = (undefined4)((ulonglong)in_d0 >> 0x20);
      iVar5 = *(int *)(param_1 + 0x44);
      if (iVar5 == 0) goto LAB_001a7e70;
      if (*(uint *)(iVar5 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar6 = *(int *)(param_1 + 0x3c);
        uVar8 = extraout_s1_00;
      }
      puVar3 = (undefined4 *)(iVar5 + iVar2);
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 4;
      in_d0 = CONCAT44(uVar8,*puVar3);
      uVar9 = FloatVectorAdd(uVar9,in_d0,2);
    } while ((int)uVar1 < iVar6);
  }
  uVar7 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
  *(float *)(param_1 + 0x38) = (float)uVar9 / (float)uVar7;
  return;
}



// void TimeManager__ResyncClock (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3e74

void TimeManager::ResyncClock(int param_1)

{
  *(undefined1 *)(param_1 + 0x74) = 1;
  return;
}



// void TimeManager__CheckVSBattleEnds (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a3e7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void TimeManager::CheckVSBattleEnds(void)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar9;
  bool bVar10;
  undefined4 extraout_s1;
  double dVar11;
  undefined8 uVar12;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_128;
  undefined4 uStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  int iStack_e8;
  int **ppiStack_e4;
  int iStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141de04 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x30a);
    *(undefined4 *)PTR_DAT_0127e8bc = uVar5;
    uVar5 = func_0x00e8e7f8(0x30b);
    *(undefined4 *)PTR_DAT_0127e7cc = uVar5;
    uVar5 = func_0x00e8f1d0(0x433);
    *(undefined4 *)PTR_DAT_0127ea3c = uVar5;
    cRam0141de04 = '\x01';
  }
  puVar1 = PTR_DAT_0127cbe4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = Lobby::GetInstance(0,0);
  if (iVar6 != 0) {
    iVar6 = Lobby::get_IsMasterPlayer(iVar6,0);
    puVar2 = PTR_DAT_0127cb14;
    if (iVar6 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = GameApp::GetInstance(0,0);
    if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
      iVar6 = GameMode::IsVSMode(iVar6,0);
      if (iVar6 == 1) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = Lobby::GetInstance(0,0);
        if (iVar6 == 0) goto LAB_001a836a;
        iVar6 = Lobby::get_WinCondition(iVar6,0);
        if (iVar6 == 0) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = Lobby::GetInstance(0,0);
          if (iVar6 == 0) goto LAB_001a836a;
          iVar6 = Lobby::get_WinValue(iVar6,0);
          if (0 < iVar6) {
            UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127ea3c,0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = Lobby::GetInstance(0,0);
            if (iVar6 == 0) goto LAB_001a836a;
            uVar5 = Lobby::get_WinValue(iVar6,0);
            iVar6 = Lobby::GetInstance(0,0);
            if ((iVar6 == 0) || (iVar6 = Lobby::GetVSClock(iVar6,0), iVar6 == 0)) goto LAB_001a836a;
            uVar7 = VSClock::GetCurrentTime(iVar6,0);
            uVar12 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            uVar12 = FloatVectorMult(uVar12,CONCAT44(extraout_s1,_UNK_001a8374),2,0x20);
            uVar12 = FloatVectorSub(uVar12,CONCAT44(uVar7,uVar7),2,0x20);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = Lobby::GetInstance(0,0);
            if ((iVar6 == 0) || (iVar6 = Lobby::GetVSClock(iVar6,0), iVar6 == 0)) goto LAB_001a836a;
            if ((*(char *)(iVar6 + 0x14) == '\0') &&
               (uVar12 = FPToFixed(uVar12,0,0,3,0x20), (int)uVar12 < 1)) {
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = Lobby::GetInstance(0,0);
              if ((iVar6 == 0) || (iVar6 = Lobby::GetVSClock(iVar6,0), iVar6 == 0))
              goto LAB_001a836a;
              VSClock::StopAtEnd(iVar6,0);
              uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8bc);
              VSGameEndRequest::_ctor(uVar5,0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar6 = GameApp::GetInstance(0,0);
              if ((iVar6 == 0) || (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 == 0))
              goto LAB_001a836a;
              NetworkManager::SendRequest(iVar6,uVar5);
              iVar6 = Lobby::GetInstance(0,0);
              if ((iVar6 == 0) || (iVar6 = Lobby::GetVSClock(iVar6,0), iVar6 == 0))
              goto LAB_001a836a;
              *(undefined1 *)(iVar6 + 0x14) = 1;
            }
          }
        }
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if (iVar6 != 0) {
        iVar6 = GameApp::GetGameWorld(iVar6,0);
        if (iVar6 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
          iVar6 = GameMode::IsCatchTheFlagMode(iVar6,0);
          if (iVar6 != 1) {
            return;
          }
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance(0,0);
          if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
            iVar6 = GameWorld::get_FlagClock(iVar6,0);
            if (iVar6 == 0) {
              return;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
               (iVar6 = GameWorld::get_FlagClock(iVar6,0), iVar6 != 0)) {
              iVar6 = VSClock::GetCurrentTimeSeconds(iVar6,0);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar8 = GameApp::GetInstance(0,0);
              if (((iVar8 != 0) && (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 != 0)) &&
                 (iVar8 = GameWorld::get_FlagClock(iVar8,0), iVar8 != 0)) {
                if (*(char *)(iVar8 + 0x14) != '\0') {
                  return;
                }
                if (0 < 0x28 - iVar6) {
                  return;
                }
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = GameApp::GetInstance(0,0);
                if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
                  iVar6 = GameWorld::get_FlagInPlayerID(iVar6,0);
                  if (iVar6 == -1) {
                    return;
                  }
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar6 = GameApp::GetInstance(0,0);
                  if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
                     (iVar6 = GameWorld::get_FlagClock(iVar6,0), iVar6 != 0)) {
                    VSClock::StopAtEnd(iVar6,0);
                    iVar6 = GameApp::GetInstance(0,0);
                    if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
                       (iVar6 = GameWorld::get_FlagClock(iVar6,0), iVar6 != 0)) {
                      *(undefined1 *)(iVar6 + 0x14) = 1;
                      iVar6 = GameApp::GetInstance(0,0);
                      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) {
                        uVar5 = GameWorld::get_FlagInPlayerID(iVar6,0);
                        uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7cc);
                        GetTheFlagScoreRequest::_ctor(uVar7,uVar5,0);
                        iVar6 = GameApp::GetInstance(0,0);
                        if ((iVar6 != 0) &&
                           (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                          iVar8 = *(int *)(iVar6 + 0x38);
                          if (iVar8 == 0) {
                            iVar8 = func_0x00e899f0();
                          }
                          SendPacketCache::AddPacket(iVar8,uVar7);
                          if (cRam0141dd30 == '\0') {
                            uVar5 = func_0x00e8e7f8(0x2f2);
                            *(undefined4 *)PTR_DAT_0127e81c = uVar5;
                            uVar5 = func_0x00e8e7f8(10);
                            *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
                            uVar5 = func_0x00e8e7f8(0xcd);
                            *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
                            uVar5 = func_0x00e8e7f8(9);
                            *(undefined4 *)PTR_DAT_0127c378 = uVar5;
                            uVar5 = func_0x00e8e7f8(1);
                            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                            uVar5 = func_0x00e8f1d0(0x427);
                            cRam0141dd30 = '\x01';
                            *(undefined4 *)PTR_DAT_0127ea0c = uVar5;
                          }
                          puVar1 = PTR_DAT_0127e81c;
                          uStack_2c = 0;
                          uStack_30 = 0;
                          *(int *)(iVar6 + 0x2c) = *(int *)(iVar6 + 0x2c) + 1;
                          iVar9 = *(int *)(iVar6 + 0x30);
                          iVar8 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar1);
                          if (iVar8 != 0) {
                            uVar5 = func_0x001a2a3c(uVar7,*(undefined4 *)puVar1);
                            func_0x00e97d5c(&uStack_28,4,uVar5);
                            iVar8 = (*(code *)*puStack_24)(uStack_28);
                            if (iVar8 != 0) {
                              if (*(uint *)(iVar8 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              puVar1 = PTR_DAT_0127c1ec;
                              *(uint *)(iVar6 + 0x30) = iVar9 + (uint)*(byte *)(iVar8 + 0x11) + 2;
                              iVar8 = *(int *)puVar1;
                              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar8 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              System.DateTime::get_Now(&uStack_3c,0,0);
                              uStack_64 = *(undefined4 *)(iVar6 + 0x20);
                              uStack_60 = *(undefined4 *)(iVar6 + 0x24);
                              uStack_5c = *(undefined4 *)(iVar6 + 0x28);
                              uStack_68 = uStack_34;
                              uStack_58 = 0;
                              System.DateTime::op_Subtraction(&uStack_44,0,uStack_3c,uStack_38);
                              uStack_2c = uStack_40;
                              uStack_30 = uStack_44;
                              dVar11 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                              puVar2 = PTR_DAT_0127cb14;
                              if ((float)dVar11 <= 1.0) {
                                return;
                              }
                              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              iVar8 = GameApp::GetInstance(0,0);
                              uVar5 = *(undefined4 *)(iVar6 + 0x2c);
                              dVar11 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                              if (iVar8 != 0) {
                                uVar12 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                                *(float *)(iVar8 + 0x24) = (float)uVar12 / (float)dVar11;
                                iVar8 = GameApp::GetInstance(0,0);
                                uVar5 = *(undefined4 *)(iVar6 + 0x30);
                                dVar11 = (double)System.TimeSpan::get_TotalSeconds(&uStack_30,0);
                                if (iVar8 != 0) {
                                  uVar12 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
                                  *(float *)(iVar8 + 0x28) = (float)uVar12 / (float)dVar11;
                                  iVar8 = GameApp::GetInstance(0,0);
                                  if (iVar8 != 0) {
                                    if (fRam001a2944 < *(float *)(iVar8 + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      iVar8 = GameApp::GetInstance(0,0);
                                      if (iVar8 == 0) goto LAB_001a293e;
                                      uStack_48 = *(undefined4 *)(iVar8 + 0x24);
                                      uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                              &uStack_48);
                                      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      uVar5 = System.String::Concat
                                                        (0,*(undefined4 *)PTR_DAT_0127ea0c,uVar5,0);
                                      UnityEngine.Debug::Log(0,uVar5,0);
                                    }
                                    *(undefined8 *)(iVar6 + 0x2c) = 0;
                                    iVar8 = *(int *)puVar1;
                                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar8 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    System.DateTime::get_Now(&uStack_54,0,0);
                                    *(undefined4 *)(iVar6 + 0x28) = uStack_4c;
                                    *(undefined8 *)(iVar6 + 0x20) = uStack_54;
                                    return;
                                  }
                                }
                              }
                            }
                          }
LAB_001a293e:
                          func_0x00e899f0();
                          iVar6 = -extraout_r1;
                          uStack_6c = 0x1a2943;
                          piStack_70 = (int *)((int)register0x00000054 + -8);
                          if (cRam0141dd28 == '\0') {
                            uVar5 = func_0x00e8e7f8(0x2f2);
                            *(undefined4 *)PTR_DAT_0127e81c = uVar5;
                            cRam0141dd28 = '\x01';
                          }
                          if (*(int *)(iVar6 + 0x18) != 0) {
                            if (*(char *)(*(int *)(iVar6 + 0x18) + 0x2c) == '\0') {
                              return;
                            }
                            if (*(int *)(iVar6 + 0x38) != 0) {
                              uVar4 = SendPacketCache::isEmpty();
                              bVar10 = uVar4 != 0;
                              if (!bVar10) {
                                uVar4 = (uint)*(byte *)(iVar6 + 0x40);
                              }
                              if (bVar10 || uVar4 != 0) {
                                return;
                              }
                              if (*(int *)(iVar6 + 0x38) != 0) {
                                uVar5 = SendPacketCache::SendPacket();
                                iVar8 = func_0x001a2a3c(uVar5,*(undefined4 *)PTR_DAT_0127e81c);
                                cVar3 = cRam0141dd74;
                                iStack_118 = *(int *)(iVar6 + 0x18);
                                if (iStack_118 != 0) {
                                  ppiStack_e4 = &piStack_70;
                                  puStack_dc = (undefined1 *)&uStack_140;
                                  iStack_e8 = _DAT_001a2e64 + 0x1a2bba;
                                  puStack_ec = PTR____gxx_personality_sj0_0127c070;
                                  iStack_e0 = (_DAT_001a2e68 | 1) + 0x1a2bd2;
                                  __Unwind_SjLj_Register(auStack_104);
                                  if (cVar3 == '\0') {
                                    uStack_100 = 0xffffffff;
                                    uVar5 = func_0x00e8e7f8(0x305);
                                    *(undefined4 *)PTR_DAT_0127e778 = uVar5;
                                    uStack_100 = 0xffffffff;
                                    uVar5 = func_0x00e8e7f8(0x79);
                                    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
                                    uStack_100 = 0xffffffff;
                                    uVar5 = func_0x00e8e7f8(1);
                                    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                                    uStack_100 = 0xffffffff;
                                    uVar5 = func_0x00e8e864(0x1b9);
                                    *(undefined4 *)PTR_DAT_0127e82c = uVar5;
                                    uStack_100 = 0xffffffff;
                                    uVar5 = func_0x00e8f1d0(0x42c);
                                    cRam0141dd74 = '\x01';
                                    *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
                                  }
                                  if (iVar8 == 0) {
                                    uStack_100 = 1;
                                    func_0x00e899f0();
                                  }
                                  uStack_100 = 2;
                                  iStack_11c = iVar8;
                                  func_0x00e97d5c(&uStack_114,4,iVar8);
                                  uStack_100 = 3;
                                  iStack_120 = (*(code *)*puStack_110)(uStack_114);
                                  iVar6 = *(int *)(iStack_118 + 0x30);
                                  if (iVar6 == 0) {
                                    uStack_100 = 4;
                                    iVar6 = func_0x00e899f0();
                                    iStack_120 = extraout_r2;
                                  }
                                  if (iStack_120 == 0) {
                                    uStack_100 = 5;
                                    iVar6 = func_0x00e899f0();
                                    iStack_120 = extraout_r2_00;
                                  }
                                  iStack_128 = *(int *)(iVar6 + 0xc);
                                  uStack_124 = *(undefined4 *)PTR_DAT_0127e82c;
                                  uStack_100 = 6;
                                  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                                  uVar5 = uStack_124;
                                  uStack_100 = 7;
                                  uStack_124 = uVar7;
                                  System.AsyncCallback::_ctor(uVar7,iStack_118,uVar5,0);
                                  uVar5 = uStack_124;
                                  iVar8 = *(int *)(iStack_118 + 0x30);
                                  iVar6 = iStack_120;
                                  if (iVar8 == 0) {
                                    uStack_100 = 8;
                                    func_0x00e899f0();
                                    iVar6 = extraout_r1_00;
                                    iVar8 = extraout_r2_01;
                                  }
                                  uVar12 = CONCAT44(iVar6,iStack_128);
                                  if (iStack_128 == 0) {
                                    uStack_100 = 9;
                                    uVar12 = func_0x00e899f0();
                                    iVar8 = extraout_r2_02;
                                  }
                                  iVar6 = (int)((ulonglong)uVar12 >> 0x20);
                                  uStack_138 = *(undefined4 *)(iVar8 + 0xc);
                                  uStack_100 = 10;
                                  uStack_140 = 0;
                                  uStack_13c = uVar5;
                                  uStack_134 = 0;
                                  System.Net.Sockets.Socket::BeginSend
                                            ((int)uVar12,iVar6,0,*(undefined4 *)(iVar6 + 0xc));
                                  uStack_100 = 0xb;
                                  UnityEngine.Debug::Log(0,iStack_11c,0);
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

undefined4 TimeManager::RobotLoop(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 extraout_r1;
  int iVar3;
  uint uVar4;
  double dVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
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
  if (*(int *)(param_1 + 0x58) != 0) {
    if (((*(int *)(param_1 + 0x58) == 1) && (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 8))) &&
       (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0xc))) {
      return 1;
    }
    if (*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 8)) {
      return 0;
    }
  }
  if (*(float *)(param_1 + 0x24) < *(float *)(param_1 + 0x14)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&uStack_40,0,0);
    iVar3 = *(int *)(param_1 + 0x48);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(param_1 + 0x50);
      if (*(uint *)(iVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = iVar3 + uVar4 * 0xc;
      System.DateTime::op_Subtraction
                (&uStack_48,0,uStack_40,uStack_3c,uStack_38,*(undefined4 *)(iVar3 + 0x10),
                 *(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),0);
      uStack_24 = uStack_44;
      uStack_28 = uStack_48;
      dVar5 = (double)System.TimeSpan::get_TotalSeconds(&uStack_28,0);
      *(float *)(param_1 + 0x24) = (float)dVar5;
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar4 = *(uint *)(param_1 + 0x54);
    *(uint *)(param_1 + 0x50) = uVar4;
    iVar3 = *(int *)(param_1 + 0x48);
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_34,0,0);
      iVar3 = iVar3 + uVar4 * 0xc;
      *(undefined4 *)(iVar3 + 0x18) = uStack_2c;
      *(undefined8 *)(iVar3 + 0x10) = uStack_34;
      uVar1 = (undefined1)*(undefined4 *)(param_1 + 0x54);
      if (*(int *)(param_1 + 0x58) == 0) {
        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e898);
        Request::_ctor(iVar3,0);
        *(undefined1 *)(iVar3 + 8) = uVar1;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 0x10) = 0;
      }
      else {
        iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e850);
        Request::_ctor(iVar3,0);
        *(undefined1 *)(iVar3 + 8) = uVar1;
      }
      if (param_2 != 0) {
        NetworkManager::SendRequest(param_2,iVar3);
        uVar2 = ___modsi3(*(int *)(param_1 + 0x50) + 1,*(undefined4 *)(param_1 + 0x40));
        *(undefined4 *)(param_1 + 0x54) = uVar2;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        return 0;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  uVar2 = Request::_ctor(iVar3,0);
  *(undefined1 *)(iVar3 + 8) = extraout_r1;
  return uVar2;
}



// int32_t TimeManager__get_NetworkTime (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a45c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int TimeManager::get_NetworkTime(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x30))
                         ,2,0x20);
  uVar2 = FloatVectorMult(uVar2,CONCAT44(extraout_s5,_UNK_001a85f8),2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x2c)),uVar2,2);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  return (int)uVar2 + *(int *)(param_1 + 0x1c);
}



