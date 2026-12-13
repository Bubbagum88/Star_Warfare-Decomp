// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon___ctor (Dragon_o* __this, const MethodInfo* method);
// RVA 0x359aac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::_ctor(Dragon *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  Timer *pTVar3;
  EnemyState *__this_00;
  
  if (cRam00e72b0b == '\0') {
    func_0x00b9583c(0xe0b);
    method = (void *)0x1;
    cRam00e72b0b = '\x01';
  }
  uVar1 = _DAT_00e65260;
  func_0x00b89484(_DAT_00e65260,method);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,5);
  __this->flameCheckers = pvVar2;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->windTimer = pTVar3;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->dragonBigFlyAudioTimer = pTVar3;
  pTVar3 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->dragonSmallFlyAudioTimer = pTVar3;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxFlyTime = pvVar2;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxGroundTime = pvVar2;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxFlyIdleTime = pvVar2;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxGroundIdleTime = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxShotTimes = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxFlyShotTimes = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability1 = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability2 = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability3 = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability4 = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability5 = pvVar2;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability6 = pvVar2;
  if (((*(byte *)(_DAT_00e6505c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6505c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,(void *)0x0);
  __this_00 = (EnemyState *)func_0x00bcd2dc(_DAT_00e65264);
  EnemyState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e6505c + 0x50) = __this_00;
  return;
}
