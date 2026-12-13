// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player___ctor (Player_o* __this, const MethodInfo* method);
// RVA 0x66e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::_ctor(Player *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Timer *pTVar4;
  void *pvVar5;
  IK1JointAnalytic *__this_00;
  undefined8 uVar6;
  
  if (cRam0141c4f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x10d);
    *(undefined4 *)PTR_DAT_0127cc50 = uVar3;
    uVar3 = func_0x00e8e7f8(0x10e);
    *(undefined4 *)PTR_DAT_0127cb58 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x10f);
    *(undefined4 *)PTR_DAT_0127ccb0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x110);
    *(undefined4 *)PTR_DAT_0127cbd4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x111);
    *(undefined4 *)PTR_DAT_0127cab4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x112);
    *(undefined4 *)PTR_DAT_0127cab8 = uVar3;
    uVar3 = func_0x00e8e864(0x8000011a);
    *(undefined4 *)PTR_DAT_0127cbb0 = uVar3;
    uVar3 = func_0x00e8e864(0x8000011b);
    *(undefined4 *)PTR_DAT_0127caa8 = uVar3;
    uVar3 = func_0x00e8e864(0x8000011c);
    method = PTR_DAT_0127caac;
    *(undefined4 *)PTR_DAT_0127caac = uVar3;
    cRam0141c4f4 = '\x01';
  }
  puVar2 = PTR_DAT_0127ccb4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4,method);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->lastUpdateNearestPointTimer = pTVar4;
  __this->speed = 7.0;
  uVar3 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,3);
  __this->defentScript = pvVar5;
  uVar3 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,3);
  __this->defentOnebyOneScript = pvVar5;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->showDefentTimer = pTVar4;
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc50);
  PlayerSkill::_ctor((PlayerSkill *)uVar6,(void *)((ulonglong)uVar6 >> 0x20));
  __this->playerSkill = (PlayerSkill *)uVar6;
  __this_00 = (IK1JointAnalytic *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb58);
  __this_00->positionAccuracy = 0.001;
  System.Object::_ctor(__this_00,(void *)0x0);
  __this->ikSolver = __this_00;
  uVar3 = *(undefined4 *)PTR_DAT_0127c6d4;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,10);
  __this->powerObj = pvVar5;
  puVar1 = PTR_DAT_0127ccb0;
  uVar3 = *(undefined4 *)PTR_DAT_0127ccb0;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,10);
  __this->powerTimer = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,10);
  __this->powerCDTimer = pvVar5;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->comboTimer = pTVar4;
  __this->teleportStartFadeTime = -1.0;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd4);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127cbb0);
  __this->assistItems = pvVar5;
  __this->isSpecialWinIdle = true;
  __this->winSpecialFinish = true;
  __this->lastAssistItemCount = -1;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->rebirthTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->deadAnimationTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->winAnimationTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->vsRebirthTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->lastBloodEffectTimer = pTVar4;
  __this->runningPhase = -1;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->mSlowDownTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->mAimTimer = pTVar4;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cab4);
  System.Collections.Generic.Dictionary<byte,_object>::_ctor(pvVar5,*(void **)PTR_DAT_0127caa8);
  __this->trackingGrenadeDic = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cab8);
  System.Collections.Generic.Dictionary<byte,_object>::_ctor(pvVar5,*(void **)PTR_DAT_0127caac);
  __this->flyGrenadeDic = pvVar5;
  return;
}
