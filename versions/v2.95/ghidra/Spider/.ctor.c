// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider___ctor (Spider_o* __this, const MethodInfo* method);
// RVA 0x1317b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::_ctor(Spider *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Timer *pTVar4;
  void *pvVar5;
  SpiderInitState *__this_00;
  void *extraout_r1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  
  if (cRam0141d3d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x74);
    *(undefined4 *)PTR_DAT_0127cd1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x21e);
    *(undefined4 *)PTR_DAT_0127dc78 = uVar3;
    cRam0141d3d4 = '\x01';
  }
  uStack_1c = 0;
  uStack_20 = 0;
  fStack_18 = 0.0;
  if ((*(byte *)(*(int *)PTR_DAT_0127cd1c + 0xac) & 1) == 0) {
    uStack_20 = 0;
  }
  else {
    _memset(&uStack_20,0,*(int *)(*(int *)PTR_DAT_0127cd1c + 0x78) + -8);
  }
  (__this->jumpSpeed).z = fStack_18;
  puVar2 = PTR_DAT_0127ccb4;
  (__this->jumpSpeed).x = (float)uStack_20;
  (__this->jumpSpeed).y = (float)uStack_1c;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->spiderRunAudioTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->spiderRightArmAudioTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->spiderLeftArmAudioTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->spiderLeftArmGroundTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->spiderRightArmGroundTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->slowShotTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->fastShotTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->slimeTimer = pTVar4;
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxIdleTime = pvVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxJumpIdleTime = pvVar5;
  puVar2 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxRushTimes = pvVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxRushTimesOnePlayer = pvVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability1 = pvVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability2 = pvVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability3 = pvVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability4 = pvVar5;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar5 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability5 = pvVar5;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  pvVar5 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar5 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), pvVar5 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar5 = extraout_r1;
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,pvVar5);
  __this_00 = (SpiderInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc78);
  SpiderInitState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_00;
  return;
}
