// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm___ctor (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x364e4c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::_ctor(Earthworm *__this,void *method)

{
  undefined4 uVar1;
  Timer *pTVar2;
  void *pvVar3;
  EnemyState *__this_00;
  
  if (cRam00e72b48 == '\0') {
    func_0x00b9583c(0xef7);
    method = (void *)0x1;
    cRam00e72b48 = '\x01';
  }
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->earthwormRunAudioTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->earthwormTailSlashAudioTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->earthwormTailGroundAudioTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->earthwormTailGroundAudioTimer2 = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->earthwormTurnAroundTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->drillInTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->drillIdleTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->drillOutTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->drillDownTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->hitWallEffectTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->rageAudioTimer = pTVar2;
  func_0x0011270c(&__this->wallHitPosition,0x18);
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->continuousShotTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->rageContinuousShotTimer = pTVar2;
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
  __this->maxSuperRushInterval = pvVar3;
  uVar1 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,2);
  __this->maxDrillIdleTime = pvVar3;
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
  __this_00 = (EnemyState *)func_0x00bcd2dc(_DAT_00e652ac);
  EnemyState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(_DAT_00e6505c + 0x50) = __this_00;
  __this->hasShadow = false;
  return;
}
