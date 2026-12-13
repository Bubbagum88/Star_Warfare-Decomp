// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__loadParameters (Mantis_o* __this, const MethodInfo* method);
// RVA 0x28cd18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::loadParameters(Mantis *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  fStack_28 = 0.0;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x00ae7d38(&fStack_30,0x418c0000,0,0x40000000,0);
  (__this->areaCenter).x = fStack_30;
  (__this->areaCenter).y = fStack_2c;
  (__this->areaCenter).z = fStack_28;
  __this->areaRadius = 19.0;
  __this->maxOverRushDistance = 10.0;
  __this->hp = 36000;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 4;
  __this->stopDiveDistance = 6.0;
  __this->attackRange = 8.0;
  __this->flyAttackRange = 6.0;
  __this->startDiveDistance = 26.0;
  __this->groupAttackDistance = 12.0;
  pvVar2 = __this->maxFlyIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x3f800000;
  pvVar2 = __this->maxGroundIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x3f800000;
  pvVar2 = __this->maxFlyTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x41900000;
  pvVar2 = __this->maxGroundTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x41000000;
  pvVar2 = __this->maxCatchingTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x40a00000;
  pvVar2 = __this->maxFlyIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3ecccccd;
  pvVar2 = __this->maxGroundIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3ecccccd;
  pvVar2 = __this->maxFlyTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x41c80000;
  pvVar2 = __this->maxGroundTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x41200000;
  pvVar2 = __this->maxCatchingTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x40a00000;
  __this->runSpeed = 12.0;
  __this->flySpeed = 14.0;
  __this->diveSpeed = 28.0;
  __this->hookSpeed = 22.0;
  __this->turnSpeed = 0.06;
  __this->downSpeed = 1.0;
  __this->hookAngle = 22.0;
  __this->attackDetectionAngle = 24.0;
  __this->touchDamage = 200;
  __this->attackDamage = 1000;
  __this->rushDamage = 0x578;
  __this->shotDamage = 800;
  __this->boomerangDamage = 800;
  __this->laserDamage = 0x457;
  __this->touchDamageDistance = 4.5;
  __this->attackDamageDistance = 11.5;
  __this->flyAttackDamageDistance = 10.5;
  __this->rushDamageDistance = 9.5;
  __this->touchKnockSpeed = 0.08;
  __this->attackKnockSpeed = 0.16;
  __this->diveKnockSpeed = 0.22;
  __this->boomerangHorizontalAngleL = 55.0;
  __this->boomerangVerticalAngleL = 25.0;
  __this->boomerangRisingSpeedL = 9.0;
  __this->boomerangAngularVelocityR = 7.0;
  __this->boomerangRisingTimeL = 1.2;
  __this->boomerangAttackSpeedL = 24.0;
  __this->boomerangAngularVelocityL = 7.0;
  __this->boomerangHorizontalAngleR = 40.0;
  __this->boomerangVerticalAngleR = 30.0;
  __this->boomerangRisingSpeedR = 11.0;
  __this->boomerangRisingTimeR = 1.0;
  __this->boomerangAttackSpeedR = 30.0;
  pvVar2 = __this->maxShotTimes;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 1;
  pvVar2 = __this->maxShotTimes;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 3;
  pvVar2 = __this->probability1;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x1e;
  pvVar2 = __this->probability2;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x46;
  pvVar2 = __this->probability3;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x50;
  pvVar2 = __this->probability1;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x14;
  pvVar2 = __this->probability2;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3c;
  pvVar2 = __this->probability3;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x46;
  pvVar2 = __this->probability4;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x46;
  pvVar2 = __this->probability4;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x32;
  pvVar2 = __this->probability5;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x50;
  pvVar2 = __this->probability5;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x4b;
  return;
}
