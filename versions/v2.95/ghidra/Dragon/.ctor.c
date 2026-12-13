// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon___ctor (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10bb18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::_ctor(Dragon *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  Timer *pTVar4;
  DragonInitState *__this_00;
  
  if (cRam0141cfcc == '\0') {
    uVar2 = func_0x00e8e7f8(0x1a4);
    *(undefined4 *)PTR_DAT_0127d750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a6);
    method = PTR_DAT_0127d6e8;
    *(undefined4 *)PTR_DAT_0127d6e8 = uVar2;
    cRam0141cfcc = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127d750;
  func_0x00e87108(uVar2,method);
  pvVar3 = (void *)func_0x00e860a0(uVar2,5);
  __this->flameCheckers = pvVar3;
  puVar1 = PTR_DAT_0127ccb4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->windTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->dragonBigFlyAudioTimer = pTVar4;
  pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar4,(void *)0x0);
  __this->dragonSmallFlyAudioTimer = pTVar4;
  puVar1 = PTR_DAT_0127cc94;
  uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->maxFlyTime = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->maxGroundTime = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->maxFlyIdleTime = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->maxGroundIdleTime = pvVar3;
  puVar1 = PTR_DAT_0127c75c;
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->maxShotTimes = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->maxFlyShotTimes = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->probability1 = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->probability2 = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->probability3 = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->probability4 = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->probability5 = pvVar3;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this->probability6 = pvVar3;
  puVar1 = PTR_DAT_0127d73c;
  if (((*(byte *)(*(int *)PTR_DAT_0127d73c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d73c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,(void *)0x0);
  __this_00 = (DragonInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6e8);
  DragonInitState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(*(int *)puVar1 + 0x50) = __this_00;
  return;
}
