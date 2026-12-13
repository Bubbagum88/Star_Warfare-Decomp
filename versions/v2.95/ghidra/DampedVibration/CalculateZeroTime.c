// DampedVibration - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
