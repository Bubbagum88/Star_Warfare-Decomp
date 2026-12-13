// LaserCannon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserCannon__Charge (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb80a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Charge(LaserCannon *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_s1;
  float min;
  float max;
  float fVar1;
  undefined8 unaff_d8;
  undefined8 uVar2;
  
  fVar1 = __this->chargeEnegy;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastChargeTime),2,0x20);
  uVar2 = FloatVectorMult(uVar2,0x41a0000041a00000,2,0x20);
  uVar2 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar1),uVar2,2);
  __this->chargeEnegy = (float)uVar2;
  fVar1 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastChargeTime = extraout_r0_00;
  UnityEngine.Mathf::Clamp((void *)0x0,fVar1,min,max,(void *)__this->chargeEnegy);
  __this->chargeEnegy = extraout_r0_01;
  if ((__this->overHeat != false) && (100.0 <= extraout_r0_01)) {
    __this->overHeat = false;
  }
  return;
}
