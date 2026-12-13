// Timer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Timer__GetInterval (Timer_o* __this, const MethodInfo* method);
// RVA 0x195478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Timer::GetInterval(Timer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 extraout_r0;
  undefined4 uVar4;
  float in_s0;
  float extraout_s0;
  float fVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined8 in_d16;
  
  if (__this->info != (TimerInfo *)0x0) {
    return in_s0;
  }
  iVar3 = func_0x00e899f0(0);
  if (*(char *)(iVar3 + 0xc) == '\0') {
    return extraout_s0;
  }
  fVar5 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  iVar3 = *(int *)(iVar3 + 8);
  if (iVar3 != 0) {
    in_d16 = CONCAT44(extraout_r0,extraout_r0);
    fVar5 = *(float *)(iVar3 + 8);
  }
  uVar6 = FloatVectorSub(in_d16,CONCAT44(extraout_s1,fVar5),2,0x20);
  if (iVar3 != 0) {
    return (float)uVar6;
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
  fVar5 = (float)(*pcRam014249f4)(iVar3);
  return fVar5;
}
