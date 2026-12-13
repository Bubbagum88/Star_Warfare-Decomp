// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Dragon__GetGroundIdleDuration (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10c3c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Dragon::GetGroundIdleDuration(Dragon *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastGroundIdleTime),2,0x20);
  return (float)uVar1;
}
