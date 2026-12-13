// DampedVibration - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
