// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Earthworm__GetSuperRushTimeDuration (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x111dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Earthworm::GetSuperRushTimeDuration(Earthworm *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastSuperRushTime),2,0x20);
  return (float)uVar1;
}
