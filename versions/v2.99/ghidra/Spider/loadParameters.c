// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__loadParameters (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e11a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::loadParameters(Spider *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  fStack_28 = 0.0;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x00ae7d38(&fStack_30,0xc0b00000,0,0x40e00000,0);
  (__this->areaCenter).x = fStack_30;
  (__this->areaCenter).y = fStack_2c;
  (__this->areaCenter).z = fStack_28;
  __this->areaRadius = 21.0;
  __this->maxOverRushDistance = 10.0;
  __this->hp = 0x1a5e0;
  __this->hpPercentagePerHit = 0.15;
  __this->hitTimesForRage = 4;
  __this->stopRushDistance = 4.0;
  __this->attackRange = 6.0;
  __this->startRushDistance = 29.0;
  __this->groupAttackDistance = 12.0;
  pvVar2 = __this->maxIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x3f800000;
  pvVar2 = __this->maxCatchingTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x40a00000;
  pvVar2 = __this->maxIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3f23d70a;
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
  __this->rushSpeed = 32.0;
  __this->spitSpeed = 20.0;
  __this->turnSpeed = 0.05;
  __this->downSpeed = 1.0;
  __this->attackDetectionAngle = 20.0;
  __this->shotHorizontalRange = 36.0;
  __this->shotVerticalRange = 10.0;
  __this->minScale = 0.5;
  __this->maxScale = 0.8;
  __this->normalScale = 1.0;
  __this->shotSlowInterval = 0.2;
  __this->shotFastInterval = 0.1;
  __this->poisonZoneInterval = 0.6;
  __this->poisonZoneTime = 12.0;
  __this->touchDamage = 400;
  __this->attackDamage = 0x898;
  __this->rushDamage = 0xaf0;
  __this->shotDamage = 0x6e0;
  __this->slimeDamage = 0x1b8;
  __this->touchDamageDistance = 5.0;
  __this->attackDamageDistance = 9.0;
  __this->rushDamageDistance = 5.0;
  __this->jumpBigDamage = 0xe10;
  __this->jumpMidDamage = 0x370;
  __this->bigDamageDistance = 5.0;
  __this->midDamageDistance = 9.0;
  __this->jumpVerticalSpeed = 20.0;
  __this->jumpGravity = 4.0;
  pvVar2 = __this->maxJumpIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x3e99999a;
  pvVar2 = __this->maxJumpIdleTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x3e19999a;
  __this->landingGravity = 8.0;
  __this->touchKnockSpeed = 0.08;
  __this->attackKnockSpeed = 0.16;
  __this->rushKnockSpeed = 0.24;
  __this->jumpBigKnockSpeed = 0.24;
  __this->jumpMidKnockSpeed = 0.08;
  pvVar2 = __this->maxRushTimes;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 1;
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
  *(undefined4 *)((int)pvVar2 + 0x10) = 1;
  pvVar2 = __this->maxRushTimesOnePlayer;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 2;
  pvVar2 = __this->probability1;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x1c;
  pvVar2 = __this->probability2;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x2e;
  pvVar2 = __this->probability3;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x10) = 0x4c;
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
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x14;
  pvVar2 = __this->probability2;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x32;
  pvVar2 = __this->probability3;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x44;
  pvVar2 = __this->probability4;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)((int)pvVar2 + 0x14) = 0x5a;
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
  return;
}
