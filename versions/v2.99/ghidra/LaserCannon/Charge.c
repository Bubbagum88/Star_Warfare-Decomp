// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__Charge (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fe144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Charge(LaserCannon *__this,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_s0;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  float fVar1;
  void *method_00;
  
  if (cRam00e72564 == '\0') {
    func_0x00b9583c(0x17cd);
    cRam00e72564 = '\x01';
  }
  fVar1 = __this->chargeEnegy;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->chargeEnegy = fVar1 + (extraout_r0 - __this->lastChargeTime) * 20.0;
  fVar1 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastChargeTime = extraout_r0_00;
  method_00 = (void *)__this->chargeEnegy;
  min = extraout_s1;
  max = extraout_s2;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar1 = extraout_s0;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,fVar1,min,max,method_00);
  __this->chargeEnegy = extraout_r0_01;
  if ((100.0 <= extraout_r0_01) && (__this->overHeat != false)) {
    __this->overHeat = false;
  }
  return;
}
