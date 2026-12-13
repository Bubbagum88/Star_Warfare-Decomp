// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SatanMachine__RemoveDeadBodyTimer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12c6fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::RemoveDeadBodyTimer(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  Timer *pTVar4;
  undefined4 extraout_r0;
  int iVar5;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar4 = __this->deadRemoveBodyTimer;
  if (pTVar4 == (Timer *)0x0) {
    pTVar4 = (Timer *)func_0x00e899f0();
  }
  if (pTVar4->start != false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar7 = pTVar4->info;
    if (pTVar7 == (TimerInfo *)0x0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar5 + 8) + 0xc),0);
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return false;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar5 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar5 != 0) {
        fVar8 = *(float *)(iVar5 + 0xc);
        if ((float)uVar9 < *(float *)(iVar5 + 0xc)) {
          fVar8 = (float)uVar9;
        }
        return SUB41(fVar8,0);
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 0x11) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined1 *)(iVar5 + 0x19) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam014249f4)(iVar5);
      return (bool)uVar3;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,pTVar7->lastDoTime),2,0x20);
    if (pTVar7->interval < (float)uVar9) {
      return true;
    }
  }
  return false;
}
