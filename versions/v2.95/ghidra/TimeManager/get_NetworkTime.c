// TimeManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t TimeManager__get_NetworkTime (TimeManager_o* __this, const MethodInfo* method);
// RVA 0x1a45c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int TimeManager::get_NetworkTime(TimeManager *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s3,__this->lastLocalTime),2,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(extraout_s5,0x447a0000),2,0x20);
  uVar1 = FloatVectorAdd(CONCAT44(extraout_s1,__this->lastServerTime),uVar1,2);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  return (int)uVar1 + __this->AdjustTime;
}
