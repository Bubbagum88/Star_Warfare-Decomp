// IgnoreTimeScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void IgnoreTimeScale___ctor (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x2dde4

void IgnoreTimeScale::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// float IgnoreTimeScale__UpdateRealTimeDelta (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x2f3a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 IgnoreTimeScale::UpdateRealTimeDelta(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar4;
  undefined8 unaff_d8;
  undefined8 uVar5;
  double dVar6;
  double dStack_20;
  
  uVar1 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  if (*(char *)(param_1 + 0x20) == '\0') {
    *(undefined1 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *(undefined4 *)(param_1 + 0x18) = 0;
    return 0;
  }
  uVar3 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x14))
                         ,2,0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = UnityEngine.Mathf::Max(0,0,(int)uVar3,0);
  uVar1 = _UNK_00033504;
  uVar3 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),CONCAT44(uVar2,uVar2),2)
  ;
  uVar5 = FloatVectorMult(uVar3,CONCAT44(extraout_s1_00,_UNK_00033504),2,0x20);
  *(int *)(param_1 + 0x1c) = (int)uVar3;
  dVar6 = (double)(float)uVar5;
  dVar6 = (double)func_0x00e0c234(uVar1,SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20),&dStack_20);
  uVar1 = (undefined4)((ulonglong)dStack_20 >> 0x20);
  if (0.0 <= (float)uVar5) {
    if (dVar6 == 0.5) {
      uVar2 = func_0x00e0c230(SUB84(dStack_20,0),uVar1);
      uVar3 = FloatVectorAdd(CONCAT44(extraout_s1_02,(float)dStack_20),0x3f8000003f800000,2);
      uVar1 = extraout_s3_00;
      goto LAB_000334ba;
    }
    uVar3 = FloatVectorAdd(uVar5,0x3f0000003f000000,2);
    uVar2 = func_0x00e0c228((int)uVar3);
    uVar1 = extraout_s3_02;
  }
  else {
    if (dVar6 == -0.5) {
      uVar2 = func_0x00e0c230(SUB84(dStack_20,0),uVar1);
      uVar3 = FloatVectorAdd(CONCAT44(extraout_s1_01,(float)dStack_20),0xbf800000bf800000,2);
      uVar1 = extraout_s3;
      goto LAB_000334ba;
    }
    uVar3 = FloatVectorAdd(uVar5,0xbf000000bf000000,2);
    uVar2 = func_0x00e0c22c((int)uVar3);
    uVar1 = extraout_s3_01;
  }
  uVar3 = CONCAT44(uVar2,uVar2);
LAB_000334ba:
  uVar3 = FloatVectorMult(uVar3,CONCAT44(uVar1,_UNK_00033508),2,0x20);
  *(float *)(param_1 + 0x18) = (float)uVar3;
  uVar5 = FloatVectorSub(CONCAT44(uVar1,*(undefined4 *)(param_1 + 0x1c)),uVar3,2,0x20);
  *(int *)(param_1 + 0x1c) = (int)uVar5;
  if (1.0 < (float)uVar3) {
    uVar2 = 0x3f800000;
  }
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  return 0x3f800000;
}



// float IgnoreTimeScale__get_realTime (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x3aed4

undefined4 IgnoreTimeScale::get_realTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// float IgnoreTimeScale__get_realTimeDelta (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x3aed8

undefined4 IgnoreTimeScale::get_realTimeDelta(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// void IgnoreTimeScale__OnEnable (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x3aedc

void IgnoreTimeScale::OnEnable(int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uVar1 = UnityEngine.Time::get_realtimeSinceStartup(0,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



