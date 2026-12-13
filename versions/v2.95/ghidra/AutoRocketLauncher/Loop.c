// AutoRocketLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoRocketLauncher__Loop (AutoRocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xadc74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::Loop(AutoRocketLauncher *__this,float deltaTime,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  int shootIndex;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  int iVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  undefined4 extraout_s3_00;
  
  if (__this->shootCount == 2) {
    iVar1 = 0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s3,__this->lastAutoShootTime),2,0x20);
    if ((float)uVar2 <= 0.2) {
      return;
    }
    shootIndex = 3;
    method_00 = extraout_r2;
  }
  else {
    if (__this->shootCount != 1) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s3_00,__this->lastAutoShootTime),2,0x20);
    if ((float)uVar2 <= 0.2) {
      return;
    }
    iVar1 = 2;
    shootIndex = 2;
    method_00 = extraout_r2_00;
  }
  Shoot(__this,shootIndex,method_00);
  __this->shootCount = iVar1;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAutoShootTime = extraout_r0_01;
  return;
}
