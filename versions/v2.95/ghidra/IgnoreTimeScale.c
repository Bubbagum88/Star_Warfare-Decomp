// IgnoreTimeScale - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IgnoreTimeScale___ctor (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x2dde4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IgnoreTimeScale::_ctor(IgnoreTimeScale *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// float IgnoreTimeScale__UpdateRealTimeDelta (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x2f3a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float IgnoreTimeScale::UpdateRealTimeDelta(IgnoreTimeScale *__this,void *method)

{
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar2;
  float fVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  double dVar5;
  double dStack_20;
  
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  __this->mRt = extraout_r0;
  if (__this->mTimeStarted == false) {
    __this->mTimeStarted = true;
    __this->mTimeStart = extraout_r0;
    __this->mTimeDelta = 0.0;
    return 0.0;
  }
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s1,__this->mTimeStart),
                         2,0x20);
  fVar3 = __this->mActual;
  UnityEngine.Mathf::Max((void *)0x0,(float)uVar1,(float)((ulonglong)uVar1 >> 0x20),(void *)0x0);
  uVar1 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar3),
                         CONCAT44(extraout_r0_00,extraout_r0_00),2);
  uVar4 = FloatVectorMult(uVar1,CONCAT44(extraout_s1_00,0x447a0000),2,0x20);
  __this->mActual = (float)uVar1;
  dVar5 = (double)(float)uVar4;
  dVar5 = (double)func_0x00e0c234(0x447a0000,SUB84(dVar5,0),(int)((ulonglong)dVar5 >> 0x20),
                                  &dStack_20);
  uVar2 = (undefined4)((ulonglong)dStack_20 >> 0x20);
  if (0.0 <= (float)uVar4) {
    if (dVar5 == 0.5) {
      fVar3 = (float)func_0x00e0c230(SUB84(dStack_20,0),uVar2);
      uVar1 = FloatVectorAdd(CONCAT44(extraout_s1_02,(float)dStack_20),0x3f8000003f800000,2);
      uVar2 = extraout_s3_00;
      goto LAB_000334ba;
    }
    uVar1 = FloatVectorAdd(uVar4,0x3f0000003f000000,2);
    fVar3 = (float)func_0x00e0c228((int)uVar1);
    uVar2 = extraout_s3_02;
  }
  else {
    if (dVar5 == -0.5) {
      fVar3 = (float)func_0x00e0c230(SUB84(dStack_20,0),uVar2);
      uVar1 = FloatVectorAdd(CONCAT44(extraout_s1_01,(float)dStack_20),0xbf800000bf800000,2);
      uVar2 = extraout_s3;
      goto LAB_000334ba;
    }
    uVar1 = FloatVectorAdd(uVar4,0xbf000000bf000000,2);
    fVar3 = (float)func_0x00e0c22c((int)uVar1);
    uVar2 = extraout_s3_01;
  }
  uVar1 = CONCAT44(fVar3,fVar3);
LAB_000334ba:
  uVar1 = FloatVectorMult(uVar1,CONCAT44(uVar2,0x3a83126f),2,0x20);
  __this->mTimeDelta = (float)uVar1;
  uVar4 = FloatVectorSub(CONCAT44(uVar2,__this->mActual),uVar1,2,0x20);
  __this->mActual = (float)uVar4;
  if (1.0 < (float)uVar1) {
    fVar3 = 1.0;
  }
  __this->mTimeDelta = fVar3;
  __this->mTimeStart = __this->mRt;
  return 1.0;
}



// float IgnoreTimeScale__get_realTime (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x3aed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float IgnoreTimeScale::get_realTime(IgnoreTimeScale *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float IgnoreTimeScale__get_realTimeDelta (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x3aed8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float IgnoreTimeScale::get_realTimeDelta(IgnoreTimeScale *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void IgnoreTimeScale__OnEnable (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x3aedc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IgnoreTimeScale::OnEnable(IgnoreTimeScale *__this,void *method)

{
  float extraout_r0;
  
  __this->mTimeStarted = true;
  __this->mTimeDelta = 0.0;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  __this->mTimeStart = extraout_r0;
  return;
}



