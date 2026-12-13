// AutoDisableEmitterScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoDisableEmitterScript__Start (AutoDisableEmitterScript_o* __this, const MethodInfo* method);
// RVA 0x1bf2c8

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableEmitterScript::Start(AutoDisableEmitterScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  int iVar3;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 uVar4;
  Timer *pTVar5;
  TimerInfo *pTVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar5 = __this->timer;
  if (pTVar5 == (Timer *)0x0) {
    pTVar5 = (Timer *)func_0x00e899f0();
  }
  pTVar6 = pTVar5->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar7 = (TimerInfo *)0x0;
  if (pTVar6 != (TimerInfo *)0x0) {
    pTVar6->lastDoTime = extraout_r0;
    pTVar7 = pTVar5->info;
  }
  if (pTVar6 != (TimerInfo *)0x0 && pTVar7 != (TimerInfo *)0x0) {
    pTVar7->interval = 4.0;
    pTVar5->start = true;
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
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar8 = *(float *)(iVar3 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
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
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar9) {
      return;
    }
  }
  return;
}
