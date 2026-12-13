// TestSocketScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TestSocketScript__Start (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a3408

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::Start(TestSocketScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *__this_00;
  undefined4 uVar4;
  TimeManager *pTVar5;
  void *__this_01;
  GameApp *__this_02;
  NetworkManager *pNVar6;
  Timer *pTVar7;
  void *method_00;
  void *method_01;
  TimerInfo *pTVar8;
  TimerInfo *pTVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  __this_00 = (void *)(uint)bRam0141dde8;
  if (__this_00 == (void *)0x0) {
    uVar4 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    __this_00 = (void *)0x1;
    bRam0141dde8 = 1;
  }
  pTVar5 = TimeManager::GetInstance(__this_00,method);
  if (pTVar5 != (TimeManager *)0x0) {
    TimeManager::Init(pTVar5,method_00);
    pTVar5 = TimeManager::GetInstance(__this_01,method_01);
    if (pTVar5 != (TimeManager *)0x0) {
      pTVar5->mPeriod = 1.0;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_02 != (GameApp *)0x0) {
        pNVar6 = GameApp::CreateNetwork(__this_02,(void *)0x0);
        __this->nm = pNVar6;
        pTVar7 = __this->sendTimer;
        if (pTVar7 != (Timer *)0x0) {
          pTVar8 = pTVar7->info;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pTVar9 = (TimerInfo *)0x0;
          if (pTVar8 != (TimerInfo *)0x0) {
            pTVar8->lastDoTime = extraout_r0;
            pTVar9 = pTVar7->info;
          }
          if (pTVar8 != (TimerInfo *)0x0 && pTVar9 != (TimerInfo *)0x0) {
            pTVar9->interval = 0.2;
            pTVar7->start = true;
            return;
          }
          iVar3 = func_0x00e899f0();
          iVar3 = *(int *)(iVar3 + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar3 != 0) {
            *(undefined4 *)(iVar3 + 8) = extraout_r0_00;
            return;
          }
          iVar3 = func_0x00e899f0();
          if (*(char *)(iVar3 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar3 = *(int *)(iVar3 + 8);
            if (iVar3 == 0) {
              iVar3 = func_0x00e899f0();
              if (*(int *)(iVar3 + 8) != 0) {
                return;
              }
              iVar3 = func_0x00e899f0(0);
              if (*(char *)(iVar3 + 0xc) == '\0') {
                return;
              }
              fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar3 = *(int *)(iVar3 + 8);
              if (iVar3 != 0) {
                in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                fVar10 = *(float *)(iVar3 + 8);
              }
              FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar10),2,0x20);
              if (iVar3 != 0) {
                return;
              }
              iVar3 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar3 + 0x10) = 1;
              *(undefined1 *)(iVar3 + 0x11) = 1;
              *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar3 + 0x18) = 1;
              *(undefined1 *)(iVar3 + 0x19) = 1;
              *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar3);
              return;
            }
            uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
            if (*(float *)(iVar3 + 0xc) < (float)uVar11) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141ddf4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127e890;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x309);
    *(int *)PTR_DAT_0127e890 = iVar3;
    cRam0141ddf4 = '\x01';
  }
  if (**(int **)(iVar3 + 0x50) == 0) {
    uVar11 = func_0x00e919f4();
    TimeManager::_ctor((TimeManager *)uVar11,(void *)((ulonglong)uVar11 >> 0x20));
    **(undefined4 **)(*(int *)PTR_DAT_0127e890 + 0x50) = (TimeManager *)uVar11;
  }
  return;
}
