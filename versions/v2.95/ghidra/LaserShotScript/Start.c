// LaserShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserShotScript__Start (LaserShotScript_o* __this, const MethodInfo* method);
// RVA 0xbb2c8

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserShotScript::Start(LaserShotScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  float extraout_r0;
  Timer *pTVar3;
  float extraout_r0_00;
  int iVar4;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 uVar5;
  TimerInfo *pTVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  pTVar3 = __this->laserTimer;
  if (pTVar3 == (Timer *)0x0) {
    pTVar3 = (Timer *)func_0x00e899f0();
  }
  pTVar6 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar7 = (TimerInfo *)0x0;
  if (pTVar6 != (TimerInfo *)0x0) {
    pTVar6->lastDoTime = extraout_r0_00;
    pTVar7 = pTVar3->info;
  }
  if (pTVar6 != (TimerInfo *)0x0 && pTVar7 != (TimerInfo *)0x0) {
    pTVar7->interval = 0.2;
    pTVar3->start = true;
    return;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = extraout_r0_01;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return;
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
        fVar8 = *(float *)(iVar4 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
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
      (*pcRam014249f4)(iVar4);
      return;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar9) {
      return;
    }
  }
  return;
}
