// Timer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Timer__Ready (Timer_o* __this, const MethodInfo* method);
// RVA 0x19543c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Timer::Ready(Timer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  undefined4 extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 uVar5;
  TimerInfo *pTVar6;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (__this->start != false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar6 = __this->info;
    if (pTVar6 == (TimerInfo *)0x0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar4 + 8) + 0xc),0);
      }
      iVar4 = func_0x00e899f0();
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return false;
      }
      fVar7 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar7 = *(float *)(iVar4 + 8);
      }
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar7),2,0x20);
      if (iVar4 != 0) {
        fVar7 = *(float *)(iVar4 + 0xc);
        if ((float)uVar8 < *(float *)(iVar4 + 0xc)) {
          fVar7 = (float)uVar8;
        }
        return SUB41(fVar7,0);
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
      uVar3 = (*pcRam014249f4)(iVar4);
      return (bool)uVar3;
    }
    uVar8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,pTVar6->lastDoTime),2,0x20);
    if (pTVar6->interval < (float)uVar8) {
      return true;
    }
  }
  return false;
}
