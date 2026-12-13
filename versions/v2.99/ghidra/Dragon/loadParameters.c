// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__loadParameters (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35a6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::loadParameters(Dragon *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  fStack_28 = 0.0;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x00ae7d38(&fStack_30,0xc1200000,0,0xc0200000,0);
  (__this->areaCenter).x = fStack_30;
  (__this->areaCenter).y = fStack_2c;
  (__this->areaCenter).z = fStack_28;
  __this->areaRadius = 17.0;
  __this->maxOverRushDistance = 10.0;
  __this->hp = 360000;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 4;
  __this->stopRushDistance = 6.0;
  __this->stopDiveDistance = 0.5;
  __this->attackRange = 10.0;
  __this->startRushDistance = 27.0;
  __this->groupAttackDistance = 14.0;
  __this->shotExplodeRadius = 5.0;
  __this->flyShotExplodeRadius = 4.0;
  pvVar2 = __this->maxFlyIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x3f666666;
  pvVar2 = __this->maxFlyTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x41a00000;
  pvVar2 = __this->maxGroundIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x3f666666;
  pvVar2 = __this->maxGroundTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x41400000;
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
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3eb851ec;
  pvVar2 = __this->maxFlyTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x41a00000;
  pvVar2 = __this->maxGroundIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3eb851ec;
  pvVar2 = __this->maxGroundTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x41400000;
  pvVar2 = __this->maxCatchingTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x408ccccd;
  __this->touchDamage = 700;
  __this->attackDamage = 0xdac;
  __this->rushDamage = 0x1068;
  __this->puDamage = 0x1450;
  __this->flameDamage = 0xdac;
  __this->shotDamage = 700;
  __this->shotExplodeDamage = 0x834;
  __this->flyShotDamage = 0x578;
  __this->flyShotExplodeDamage = 0xc80;
  __this->runSpeed = 12.0;
  __this->flySpeed = 14.0;
  __this->diveSpeed = 32.0;
  __this->rushSpeed = 32.0;
  __this->turnSpeed = 0.06;
  __this->upSpeed = 2.0;
  __this->downSpeed = 3.0;
  __this->shotSpeed = 22.0;
  __this->flyShotSpeed = 30.0;
  __this->maxAttackSpeed = 20.0;
  __this->touchDamageDistance = 5.0;
  __this->attackDamageDistance = 6.0;
  __this->flameDamageDistance = 18.0;
  __this->rushDamageDistance = 8.2;
  __this->puDamageDistance = 6.0;
  __this->touchKnockSpeed = 0.08;
  __this->attackKnockSpeed = 0.16;
  __this->rushKnockSpeed = 0.22;
  __this->puKnockSpeed = 0.2;
  pvVar2 = __this->maxShotTimes;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 1;
  pvVar2 = __this->maxFlyShotTimes;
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
  *(undefined4 *)((int)pvVar2 + 0x14) = 2;
  pvVar2 = __this->maxFlyShotTimes;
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
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x28;
  pvVar2 = __this->probability1;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x1e;
  pvVar2 = __this->probability2;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0xf;
  pvVar2 = __this->probability3;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x2d;
  pvVar2 = __this->probability4;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x41;
  pvVar2 = __this->probability2;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0xf;
  pvVar2 = __this->probability3;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x2d;
  pvVar2 = __this->probability4;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3c;
  pvVar2 = __this->probability5;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x46;
  pvVar2 = __this->probability5;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x32;
  pvVar2 = __this->probability6;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x46;
  pvVar2 = __this->probability6;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x32;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x3ee66666;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3f11eb85;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x18) = 0xc2340000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x1c) = 0xc1200000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x20) = 0x42c80000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x24) = 0x3f11eb85;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x28) = 0x3f3ae148;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x2c) = 0xc2200000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x30) = 0xc0a00000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x34) = 0x43440000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x38) = 0x3f3ae148;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x3c) = 0x3f51eb85;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x40) = 0xc2480000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x44) = 0x40a00000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x48) = 0x43a20000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x4c) = 0x3f51eb85;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x50) = 0x3f63d70a;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x54) = 0xc1a00000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x58) = 0x42700000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x5c) = 0x43a20000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 5) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x60) = 0x3f63d70a;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 5) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 100) = 0x3f6e147b;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 5) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x68) = 0;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 5) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x6c) = 0x42820000;
  pvVar2 = __this->flameCheckers;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 5) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x70) = 0x43a20000;
  return;
}
