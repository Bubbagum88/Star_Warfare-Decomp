// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
