// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__loadParameters (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x366a88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::loadParameters(Earthworm *__this,void *method)

{
  undefined4 uVar1;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar2;
  
  __this->centerAreaMinX = -16.0;
  __this->centerAreaMaxX = 20.0;
  __this->centerAreaMinZ = -9.5;
  __this->centerAreaMaxZ = 14.5;
  __this->outWallDistance = 60.0;
  __this->inWallDistance = 80.0;
  __this->maxOverRushDistance = 10.0;
  __this->superRushTimeOut = 5.0;
  __this->hp = 440000;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 3;
  __this->stopRushDistance = 4.0;
  __this->attackRange = 14.0;
  __this->startDrillDistance = 32.0;
  __this->hitWallEffectDistance = 15.0;
  pvVar2 = __this->maxIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4(0,method);
    func_0x00bbf534(uVar1,0);
    method = extraout_r1_00;
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x3e4ccccd;
  pvVar2 = __this->maxCatchingTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    method = extraout_r1_01;
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4(0,method);
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x40a00000;
  pvVar2 = __this->maxSuperRushInterval;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x42480000;
  pvVar2 = __this->maxIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3dcccccd;
  pvVar2 = __this->maxCatchingTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x40a00000;
  pvVar2 = __this->maxSuperRushInterval;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x41c00000;
  __this->runSpeed = 16.0;
  __this->rushSpeed = 42.0;
  __this->superRushSpeed = 50.0;
  __this->spitSpeed = 24.0;
  __this->turnSpeed = 0.05;
  __this->downSpeed = 1.0;
  __this->shotHorizontalRange = 36.0;
  __this->shotVerticalRange = 16.0;
  __this->minScale = 1.1;
  __this->maxScale = 1.5;
  __this->normalScale = 2.2;
  __this->continuousShotInterval = 0.16;
  __this->poisonZoneInterval = 0.6;
  __this->poisonZoneTime = 20.0;
  __this->slowEffect = 0.3;
  __this->rageShotHorizontalRange = 50.0;
  __this->rageShotVerticalRange = 20.0;
  __this->rageMinScale = 1.1;
  __this->rageMaxScale = 1.5;
  __this->rageContinuousShotInterval = 0.12;
  __this->touchDamage = 0x4b0;
  __this->attackDamage = 0x1900;
  __this->rushDamage = 0x15e0;
  __this->superRushDamage = 0x1c20;
  __this->shotDamage = 0x15b8;
  __this->slimeDamage = 0x294;
  __this->tailAttackRadius = 7.0;
  __this->drillBigDamage = 0x1c20;
  __this->drillMidDamage = 0xe10;
  __this->bigDamageDistance = 10.0;
  __this->midDamageDistance = 20.0;
  pvVar2 = __this->maxDrillIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x408ccccd;
  pvVar2 = __this->maxDrillIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x40400000;
  __this->touchKnockSpeed = 0.08;
  __this->attackKnockSpeed = 0.16;
  __this->rushKnockSpeed = 0.24;
  __this->superRushKnockSpeed = 0.36;
  __this->drillBigKnockSpeed = 0.24;
  __this->drillMidKnockSpeed = 0.08;
  pvVar2 = __this->maxRushTimes;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 3;
  pvVar2 = __this->maxRushTimes;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 3;
  pvVar2 = __this->maxRushTimesOnePlayer;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 3;
  pvVar2 = __this->maxRushTimesOnePlayer;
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
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x23;
  pvVar2 = __this->probability2;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x32;
  pvVar2 = __this->probability3;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x55;
  pvVar2 = __this->probability4;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 100;
  pvVar2 = __this->probability1;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x19;
  pvVar2 = __this->probability2;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x37;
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
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x55;
  pvVar2 = __this->probability5;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  pvVar2 = __this->probability5;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x14;
  return;
}
