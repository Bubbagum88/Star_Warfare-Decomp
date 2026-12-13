// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider___ctor (Spider_o* __this, const MethodInfo* method);
// RVA 0x1dfe28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::_ctor(Spider *__this,void *method)

{
  undefined4 uVar1;
  Timer *pTVar2;
  void *pvVar3;
  SpiderInitState *__this_00;
  
  if (cRam00e724c2 == '\0') {
    func_0x00b9583c(0x2681);
    cRam00e724c2 = '\x01';
  }
  (__this->jumpSpeed).x = 0.0;
  (__this->jumpSpeed).y = 0.0;
  (__this->jumpSpeed).z = 0.0;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->spiderRunAudioTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->spiderRightArmAudioTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->spiderLeftArmAudioTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->spiderLeftArmGroundTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->spiderRightArmGroundTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->slowShotTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->fastShotTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->slimeTimer = pTVar2;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxIdleTime = pvVar3;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxJumpIdleTime = pvVar3;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxRushTimes = pvVar3;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxRushTimesOnePlayer = pvVar3;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability1 = pvVar3;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability2 = pvVar3;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability3 = pvVar3;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability4 = pvVar3;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->probability5 = pvVar3;
  if (((*(byte *)(_DAT_00e6505c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6505c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,(void *)0x0);
  __this_00 = (SpiderInitState *)func_0x00bcd2dc(_DAT_00e65afc);
  SpiderInitState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e6505c + 0x50) = __this_00;
  return;
}
