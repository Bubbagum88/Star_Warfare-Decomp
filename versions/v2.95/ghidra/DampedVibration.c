// DampedVibration - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DampedVibration___ctor (DampedVibration_o* __this, const MethodInfo* method);
// RVA 0xe4858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DampedVibration::_ctor(DampedVibration *__this,void *method)

{
  return;
}



// void DampedVibration__SetParameter (DampedVibration_o* __this, float A, float beta, float omega, float alpha, const MethodInfo* method);
// RVA 0xe4860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DampedVibration::SetParameter
               (DampedVibration *__this,float A,float beta,float omega,float alpha,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  __this->m_alpha = in_stack_00000000;
  __this->m_A = (float)method;
  __this->m_beta = in_r2;
  __this->m_omega = in_r3;
  return;
}



// float DampedVibration__CalculateDistance (DampedVibration_o* __this, float time, const MethodInfo* method);
// RVA 0xe4878

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DampedVibration::CalculateDistance(DampedVibration *__this,float time,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_s1;
  undefined8 uVar3;
  float fVar4;
  undefined8 unaff_d8;
  float fVar5;
  undefined8 unaff_d9;
  float fVar6;
  undefined8 unaff_d10;
  
  fVar4 = __this->m_A;
  uVar3 = FloatVectorMult(CONCAT44(in_s1,__this->m_beta),CONCAT44(method,method),2,0x20);
  fVar5 = __this->m_omega;
  fVar6 = __this->m_alpha;
  uVar1 = _powf(0x402df854,(uint)uVar3 ^ 0x80000000);
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar5),CONCAT44(method,method)
                          ,2,0x20);
  uVar3 = FloatVectorAdd(uVar3,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar6),2);
  uVar2 = _cosf((int)uVar3);
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar4),CONCAT44(uVar1,uVar1),2
                          ,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(uVar2,uVar2),2,0x20);
  return (float)uVar3;
}



// float DampedVibration__CalculateZeroTime (DampedVibration_o* __this, int32_t n, const MethodInfo* method);
// RVA 0xe48fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DampedVibration::CalculateZeroTime(DampedVibration *__this,int n,void *method)

{
  int iVar1;
  float method_00;
  undefined8 in_d0;
  undefined8 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar3;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->m_alpha / 3.1415927),
                         0xbf000000bf000000,2);
  method_00 = (float)uVar2;
  if (__this->m_omega <= 0.0) {
    iVar1 = UnityEngine.Mathf::FloorToInt((void *)0x0,method_00,(void *)method_00);
    iVar1 = iVar1 + (1 - n);
    uVar4 = extraout_s3_00;
    uVar3 = extraout_s1_00;
  }
  else {
    iVar1 = UnityEngine.Mathf::CeilToInt((void *)0x0,method_00,(void *)method_00);
    iVar1 = iVar1 + n + -1;
    uVar4 = extraout_s3;
    uVar3 = extraout_s1;
  }
  uVar2 = FixedToFP(CONCAT44(iVar1 << 1,iVar1 << 1) | 0x100000001,0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,CONCAT44(uVar3,0x3fc90fdb),2,0x20);
  uVar2 = FloatVectorSub(uVar2,CONCAT44(uVar4,__this->m_alpha),2,0x20);
  return (float)uVar2 / __this->m_omega;
}



