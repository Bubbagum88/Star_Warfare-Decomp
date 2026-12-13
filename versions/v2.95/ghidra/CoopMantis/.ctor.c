// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis___ctor (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x103f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::_ctor(CoopMantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  Timer *pTVar5;
  MantisInitState *__this_00;
  void *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141cf94 == '\0') {
    uVar3 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    method = PTR_DAT_0127d7ec;
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141cf94 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar3,method);
  pvVar4 = (void *)func_0x00e860a0(uVar3,3);
  __this->defentScript = pvVar4;
  uVar3 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,3);
  __this->defentOnebyOneScript = pvVar4;
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->showDefentTimer = pTVar5;
  uVar3 = extraout_r2;
  uVar6 = extraout_r3;
  if (((*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d7ec + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar3 = extraout_r2_00;
    uVar6 = extraout_r3_00;
  }
  if (cRam0141d220 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda,0,uVar3,uVar6,unaff_r4,unaff_r5);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f1);
    *(undefined4 *)PTR_DAT_0127dc08 = uVar3;
    cRam0141d220 = '\x01';
  }
  pTVar5 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar5,(void *)0x0);
  __this->mantisflyAudioTimer = pTVar5;
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxFlyTime = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxGroundTime = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxFlyIdleTime = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxGroundIdleTime = pvVar4;
  puVar2 = PTR_DAT_0127c75c;
  uVar3 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxShotTimes = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability1 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability2 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability3 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability4 = pvVar4;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->probability5 = pvVar4;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  pvVar4 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar4 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), pvVar4 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar4 = extraout_r1;
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,pvVar4);
  __this_00 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_00;
  return;
}
