// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player___ctor (Player_o* __this, const MethodInfo* method);
// RVA 0x2fa8c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::_ctor(Player *__this,void *method)

{
  undefined4 uVar1;
  Timer *pTVar2;
  void *pvVar3;
  PlayerSkill *__this_00;
  IK1JointAnalytic *__this_01;
  
  if (cRam00e729c2 == '\0') {
    func_0x00b9583c(0x1ef3);
    method = (void *)0x1;
    cRam00e729c2 = '\x01';
  }
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008,method);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->lastUpdateNearestPointTimer = pTVar2;
  __this->speed = 7.0;
  uVar1 = _DAT_00e65134;
  func_0x00b89484(_DAT_00e65134);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,3);
  __this->defentScript = pvVar3;
  uVar1 = _DAT_00e65138;
  func_0x00b89484(_DAT_00e65138);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,3);
  __this->defentOnebyOneScript = pvVar3;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->showDefentTimer = pTVar2;
  __this_00 = (PlayerSkill *)func_0x00bcd2dc(_DAT_00e65208);
  PlayerSkill::_ctor(__this_00,(void *)0x0);
  __this->playerSkill = __this_00;
  __this_01 = (IK1JointAnalytic *)func_0x00bcd2dc(_DAT_00e65810);
  IK1JointAnalytic::_ctor(__this_01,(void *)0x0);
  __this->ikSolver = __this_01;
  uVar1 = _DAT_00e65144;
  func_0x00b89484(_DAT_00e65144);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,10);
  __this->powerObj = pvVar3;
  uVar1 = _DAT_00e65814;
  func_0x00b89484(_DAT_00e65814);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,10);
  __this->powerTimer = pvVar3;
  uVar1 = _DAT_00e65814;
  func_0x00b89484(_DAT_00e65814);
  pvVar3 = (void *)func_0x00bd28a4(uVar1,10);
  __this->powerCDTimer = pvVar3;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->comboTimer = pTVar2;
  __this->teleportStartFadeTime = -1.0;
  pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e65818);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar3,_DAT_00e691a8);
  __this->assistItems = pvVar3;
  __this->isSpecialWinIdle = true;
  __this->winSpecialFinish = true;
  __this->lastAssistItemCount = -1;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->rebirthTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->deadAnimationTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->winAnimationTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->vsRebirthTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar2;
  __this->runningPhase = -1;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->mSlowDownTimer = pTVar2;
  pTVar2 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  Timer::_ctor(pTVar2,(void *)0x0);
  __this->mAimTimer = pTVar2;
  pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e6581c);
  System.Collections.Generic.Dictionary<byte,_object>::_ctor(pvVar3,_DAT_00e691ac);
  __this->trackingGrenadeDic = pvVar3;
  pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e65820);
  System.Collections.Generic.Dictionary<byte,_object>::_ctor(pvVar3,_DAT_00e691b0);
  __this->flyGrenadeDic = pvVar3;
  return;
}
