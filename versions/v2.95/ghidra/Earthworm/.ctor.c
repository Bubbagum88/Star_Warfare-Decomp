// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm___ctor (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x1114f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::_ctor(Earthworm *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Timer *pTVar4;
  void *pvVar5;
  EarthwormInitState *__this_00;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  
  if (cRam0141d070 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x74);
    *(undefined4 *)PTR_DAT_0127cd1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ba);
    method = PTR_DAT_0127d70c;
    *(undefined4 *)PTR_DAT_0127d70c = uVar3;
    cRam0141d070 = '\x01';
  }
  puVar1 = PTR_DAT_0127ccb4;
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  fStack_20 = 0.0;
  fStack_2c = 0.0;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4,method);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->earthwormRunAudioTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->earthwormTailSlashAudioTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->earthwormTailGroundAudioTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->earthwormTailGroundAudioTimer2 = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->earthwormTurnAroundTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->drillInTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->drillIdleTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->drillOutTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->drillDownTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->hitWallEffectTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->rageAudioTimer = pTVar4;
  puVar2 = PTR_DAT_0127cd1c;
  if ((*(byte *)(*(int *)PTR_DAT_0127cd1c + 0xac) & 1) == 0) {
    uStack_28 = 0;
  }
  else {
    _memset(&uStack_28,0,*(int *)(*(int *)PTR_DAT_0127cd1c + 0x78) + -8);
  }
  (__this->wallHitPosition).z = fStack_20;
  (__this->wallHitPosition).x = (float)uStack_28;
  (__this->wallHitPosition).y = (float)uStack_24;
  if ((*(byte *)(*(int *)puVar2 + 0xac) & 1) == 0) {
    uStack_34 = 0;
  }
  else {
    _memset(&uStack_34,0,*(int *)(*(int *)puVar2 + 0x78) + -8);
  }
  (__this->wallDirection).z = fStack_2c;
  (__this->wallDirection).x = (float)uStack_34;
  (__this->wallDirection).y = (float)uStack_30;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->continuousShotTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->rageContinuousShotTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->slimeTimer = pTVar4;
  puVar1 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxIdleTime = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxSuperRushInterval = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxDrillIdleTime = pvVar5;
  puVar1 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxRushTimes = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxRushTimesOnePlayer = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability1 = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability2 = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability3 = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability4 = pvVar5;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability5 = pvVar5;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,(void *)0x0);
  __this_00 = (EarthwormInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d70c);
  EarthwormInitState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = __this_00;
  __this->hasShadow = false;
  return;
}
