// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine___ctor (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12bf7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::_ctor(SatanMachine *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  Timer *__this_00;
  SatanMachineInitState *__this_01;
  void *extraout_r1;
  
  if (cRam0141d30c == '\0') {
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x207);
    method = PTR_DAT_0127dc3c;
    *(undefined4 *)PTR_DAT_0127dc3c = uVar3;
    cRam0141d30c = '\x01';
  }
  puVar2 = PTR_DAT_0127cc94;
  uVar3 = *(undefined4 *)PTR_DAT_0127cc94;
  func_0x00e87108(uVar3,method);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxIdleTime = pvVar4;
  __this->rageMaxTime = 4;
  __this->attacked = true;
  uVar3 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar3);
  pvVar4 = (void *)func_0x00e860a0(uVar3,2);
  __this->maxRunTime = pvVar4;
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->mPlayerHitTimer = __this_00;
  puVar2 = PTR_DAT_0127d73c;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d73c + 0xad);
  pvVar4 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar4 = *(void **)(*(int *)PTR_DAT_0127d73c + 0x60), pvVar4 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar4 = extraout_r1;
  }
  EnemyBoss::_ctor((EnemyBoss *)__this,pvVar4);
  __this_01 = (SatanMachineInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc3c);
  SatanMachineInitState::_ctor(__this_01,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_01;
  __this->hasShadow = false;
  return;
}
