// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool SatanMachine__IsCanLaunchMissile (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12d7ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::IsCanLaunchMissile(SatanMachine *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastMissileTime),2,0x20);
  return __this->missileInterval <= (float)uVar1;
}
