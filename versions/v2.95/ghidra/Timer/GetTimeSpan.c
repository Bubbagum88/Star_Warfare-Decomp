// Timer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Timer__GetTimeSpan (Timer_o* __this, const MethodInfo* method);
// RVA 0x19548c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Timer::GetTimeSpan(Timer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 extraout_r0;
  int iVar3;
  undefined4 uVar4;
  TimerInfo *pTVar5;
  float in_s0;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined8 in_d16;
  
  if (__this->start == false) {
    return in_s0;
  }
  fVar6 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar5 = __this->info;
  if (pTVar5 != (TimerInfo *)0x0) {
    in_d16 = CONCAT44(extraout_r0,extraout_r0);
    fVar6 = pTVar5->lastDoTime;
  }
  uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1,fVar6),2,0x20);
  if (pTVar5 != (TimerInfo *)0x0) {
    return (float)uVar7;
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
  fVar6 = (float)(*pcRam014249f4)(iVar3);
  return fVar6;
}
