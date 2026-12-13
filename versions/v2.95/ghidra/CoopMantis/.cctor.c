// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x108480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  CoopMantisJoinStartFlyState *__this_00;
  CoopMantisStartFlyState *__this_01;
  CoopMantisFlyState *__this_02;
  CoopMantisFlyIdleState *__this_03;
  CoopMantisFlyLaserState *__this_04;
  CoopMantisFlyShotState *__this_05;
  CoopMantisFlyStartDiveState *__this_06;
  CoopMantisFlyDiveState *__this_07;
  CoopMantisFlyDiveEndState *__this_08;
  
  if (cRam0141cf98 == '\0') {
    uVar3 = func_0x00e8e7f8(0x198);
    *(undefined4 *)PTR_DAT_0127d6c0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x199);
    *(undefined4 *)PTR_DAT_0127d6c4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19a);
    *(undefined4 *)PTR_DAT_0127d6bc = uVar3;
    uVar3 = func_0x00e8e7f8(0x19b);
    *(undefined4 *)PTR_DAT_0127d6ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x19c);
    *(undefined4 *)PTR_DAT_0127d6b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19d);
    *(undefined4 *)PTR_DAT_0127d6b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19e);
    *(undefined4 *)PTR_DAT_0127d6b8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x19f);
    *(undefined4 *)PTR_DAT_0127d6a8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a0);
    method = PTR_DAT_0127d6a4;
    *(undefined4 *)PTR_DAT_0127d6a4 = uVar3;
    cRam0141cf98 = '\x01';
  }
  __this_00 = (CoopMantisJoinStartFlyState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d6c0,method)
  ;
  CoopMantisJoinStartFlyState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127d6c8;
  puVar1 = PTR_DAT_0127d6c4;
  **(undefined4 **)(*(int *)PTR_DAT_0127d6c8 + 0x50) = __this_00;
  __this_01 = (CoopMantisStartFlyState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisStartFlyState::_ctor(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127d6bc;
  *(CoopMantisStartFlyState **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = __this_01;
  __this_02 = (CoopMantisFlyState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyState::_ctor(__this_02,(void *)0x0);
  puVar1 = PTR_DAT_0127d6ac;
  *(CoopMantisFlyState **)(*(int *)(*(int *)puVar2 + 0x50) + 8) = __this_02;
  __this_03 = (CoopMantisFlyIdleState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyIdleState::_ctor(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127d6b0;
  *(CoopMantisFlyIdleState **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = __this_03;
  __this_04 = (CoopMantisFlyLaserState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyLaserState::_ctor(__this_04,(void *)0x0);
  puVar1 = PTR_DAT_0127d6b4;
  *(CoopMantisFlyLaserState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = __this_04;
  __this_05 = (CoopMantisFlyShotState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyShotState::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127d6b8;
  *(CoopMantisFlyShotState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = __this_05;
  __this_06 = (CoopMantisFlyStartDiveState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyStartDiveState::_ctor(__this_06,(void *)0x0);
  puVar1 = PTR_DAT_0127d6a8;
  *(CoopMantisFlyStartDiveState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = __this_06;
  __this_07 = (CoopMantisFlyDiveState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyDiveState::_ctor(__this_07,(void *)0x0);
  puVar1 = PTR_DAT_0127d6a4;
  *(CoopMantisFlyDiveState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = __this_07;
  __this_08 = (CoopMantisFlyDiveEndState *)func_0x00e919f4(*(undefined4 *)puVar1);
  CoopMantisFlyDiveEndState::_ctor(__this_08,(void *)0x0);
  *(CoopMantisFlyDiveEndState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = __this_08;
  return;
}
