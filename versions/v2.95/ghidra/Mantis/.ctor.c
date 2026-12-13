// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis___ctor (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124718

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::_ctor(Mantis *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Timer *__this_00;
  void *pvVar4;
  MantisInitState *__this_01;
  void *extraout_r1;
  
  if (cRam0141d220 == '\0') {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    uVar3 = func_0x00e8e7f8(0x18a);
    *(undefined4 *)PTR_DAT_0127d73c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f1);
    method = PTR_DAT_0127dc08;
    *(undefined4 *)PTR_DAT_0127dc08 = uVar3;
    cRam0141d220 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->mantisflyAudioTimer = __this_00;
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
  __this_01 = (MantisInitState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc08);
  MantisInitState::_ctor(__this_01,(void *)0x0);
  **(undefined4 **)(*(int *)puVar2 + 0x50) = __this_01;
  return;
}
