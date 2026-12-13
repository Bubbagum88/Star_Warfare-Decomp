// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Mantis__isFlying (Mantis_o* __this, const MethodInfo* method);
// RVA 0x125ecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::isFlying(Mantis *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 unaff_d8;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar3 = __this->lastLandingTime;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar3),2,0x20);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                         CONCAT44(extraout_s1,__this->lastFlyTime),2,0x20);
  return (float)uVar1 < (float)uVar2;
}
