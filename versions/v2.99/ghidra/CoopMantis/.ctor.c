// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis___ctor (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x2629b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::_ctor(CoopMantis *__this,void *method)

{
  void *pvVar1;
  Timer *pTVar2;
  EnemyState *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam00e7271c == '\0') {
    func_0x00b9583c(0xa85);
    method = (void *)0x1;
    cRam00e7271c = '\x01';
  }
  uVar3 = _DAT_00e65134;
  func_0x00b89484(_DAT_00e65134,method);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,3);
  __this->defentScript = pvVar1;
  uVar3 = _DAT_00e65138;
  func_0x00b89484(_DAT_00e65138);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,3);
  __this->defentOnebyOneScript = pvVar1;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->showDefentTimer = pTVar2;
  uVar3 = extraout_r2;
  uVar4 = extraout_r3;
  if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar3 = extraout_r2_00;
    uVar4 = extraout_r3_00;
  }
  if (cRam00e7278a == '\0') {
    func_0x00b9583c(0x1a1f,0,uVar3,uVar4,unaff_r4,unaff_r5);
    cRam00e7278a = '\x01';
  }
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->mantisflyAudioTimer = pTVar2;
  uVar3 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->maxFlyTime = pvVar1;
  uVar3 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->maxGroundTime = pvVar1;
  uVar3 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->maxFlyIdleTime = pvVar1;
  uVar3 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->maxGroundIdleTime = pvVar1;
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->maxShotTimes = pvVar1;
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->probability1 = pvVar1;
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->probability2 = pvVar1;
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->probability3 = pvVar1;
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->probability4 = pvVar1;
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar3,2);
  __this->probability5 = pvVar1;
  if (((*(byte *)(_DAT_00e6505c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6505c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,(void *)0x0);
  __this_00 = (EnemyState *)func_0x00bcd2dc(_DAT_00e656c8);
  EnemyState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e6505c + 0x50) = __this_00;
  return;
}
