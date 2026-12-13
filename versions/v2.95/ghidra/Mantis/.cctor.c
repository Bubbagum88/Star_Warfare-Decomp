// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1248e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  MantisStartFlyState *__this_00;
  MantisFlyIdleState *__this_01;
  MantisFlyState *__this_02;
  MantisFlyStartDiveState *__this_03;
  MantisFlyDiveState *__this_04;
  MantisFlyDiveEndState *__this_05;
  MantisFlyAttackState *__this_06;
  MantisFlyBoomerangState *__this_07;
  MantisFlyLaserState *__this_08;
  MantisFlyShotState *__this_09;
  MantisLandingState *__this_10;
  MantisCriticalAttackState *__this_11;
  MantisNormalAttackState *__this_12;
  MantisGotHitState *__this_13;
  MantisRageState *__this_14;
  
  if (cRam0141d224 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1f2);
    *(undefined4 *)PTR_DAT_0127dc18 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(499);
    *(undefined4 *)PTR_DAT_0127dbf0 = uVar3;
    uVar3 = func_0x00e8e7f8(500);
    *(undefined4 *)PTR_DAT_0127dc00 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f5);
    *(undefined4 *)PTR_DAT_0127dbfc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f6);
    *(undefined4 *)PTR_DAT_0127dbec = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f7);
    *(undefined4 *)PTR_DAT_0127dbe8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f8);
    *(undefined4 *)PTR_DAT_0127dbe0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1f9);
    *(undefined4 *)PTR_DAT_0127dbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fa);
    *(undefined4 *)PTR_DAT_0127dbf4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fb);
    *(undefined4 *)PTR_DAT_0127dbf8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fc);
    *(undefined4 *)PTR_DAT_0127dc0c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fd);
    *(undefined4 *)PTR_DAT_0127dbdc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1fe);
    *(undefined4 *)PTR_DAT_0127dc10 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1ff);
    *(undefined4 *)PTR_DAT_0127dc04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x200);
    method = PTR_DAT_0127dc14;
    *(undefined4 *)PTR_DAT_0127dc14 = uVar3;
    cRam0141d224 = '\x01';
  }
  __this_00 = (MantisStartFlyState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc18,method);
  MantisStartFlyState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127dbf0;
  puVar1 = PTR_DAT_0127d7ec;
  **(undefined4 **)(*(int *)PTR_DAT_0127d7ec + 0x50) = __this_00;
  __this_01 = (MantisFlyIdleState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyIdleState::_ctor(__this_01,(void *)0x0);
  puVar2 = PTR_DAT_0127dc00;
  *(MantisFlyIdleState **)(*(int *)(*(int *)puVar1 + 0x50) + 4) = __this_01;
  __this_02 = (MantisFlyState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyState::_ctor(__this_02,(void *)0x0);
  puVar2 = PTR_DAT_0127dbfc;
  *(MantisFlyState **)(*(int *)(*(int *)puVar1 + 0x50) + 8) = __this_02;
  __this_03 = (MantisFlyStartDiveState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyStartDiveState::_ctor(__this_03,(void *)0x0);
  puVar2 = PTR_DAT_0127dbec;
  *(MantisFlyStartDiveState **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = __this_03;
  __this_04 = (MantisFlyDiveState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyDiveState::_ctor(__this_04,(void *)0x0);
  puVar2 = PTR_DAT_0127dbe8;
  *(MantisFlyDiveState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = __this_04;
  __this_05 = (MantisFlyDiveEndState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyDiveEndState::_ctor(__this_05,(void *)0x0);
  puVar2 = PTR_DAT_0127dbe0;
  *(MantisFlyDiveEndState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x14) = __this_05;
  __this_06 = (MantisFlyAttackState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyAttackState::_ctor(__this_06,(void *)0x0);
  puVar2 = PTR_DAT_0127dbe4;
  *(MantisFlyAttackState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = __this_06;
  __this_07 = (MantisFlyBoomerangState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyBoomerangState::_ctor(__this_07,(void *)0x0);
  puVar2 = PTR_DAT_0127dbf4;
  *(MantisFlyBoomerangState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c) = __this_07;
  __this_08 = (MantisFlyLaserState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyLaserState::_ctor(__this_08,(void *)0x0);
  puVar2 = PTR_DAT_0127dbf8;
  *(MantisFlyLaserState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x20) = __this_08;
  __this_09 = (MantisFlyShotState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisFlyShotState::_ctor(__this_09,(void *)0x0);
  puVar2 = PTR_DAT_0127dc0c;
  *(MantisFlyShotState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x24) = __this_09;
  __this_10 = (MantisLandingState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisLandingState::_ctor(__this_10,(void *)0x0);
  puVar2 = PTR_DAT_0127dbdc;
  *(MantisLandingState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x28) = __this_10;
  __this_11 = (MantisCriticalAttackState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisCriticalAttackState::_ctor(__this_11,(void *)0x0);
  puVar2 = PTR_DAT_0127dc10;
  *(MantisCriticalAttackState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x2c) = __this_11;
  __this_12 = (MantisNormalAttackState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisNormalAttackState::_ctor(__this_12,(void *)0x0);
  puVar2 = PTR_DAT_0127dc04;
  *(MantisNormalAttackState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x30) = __this_12;
  __this_13 = (MantisGotHitState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisGotHitState::_ctor(__this_13,(void *)0x0);
  puVar2 = PTR_DAT_0127dc14;
  *(MantisGotHitState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x34) = __this_13;
  __this_14 = (MantisRageState *)func_0x00e919f4(*(undefined4 *)puVar2);
  MantisRageState::_ctor(__this_14,(void *)0x0);
  *(MantisRageState **)(*(int *)(*(int *)puVar1 + 0x50) + 0x38) = __this_14;
  return;
}
