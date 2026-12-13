// AssistMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AssistMantis___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x104038

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantis::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  AssistMantisSeePlayerState *__this_00;
  AssistMantisInitStartFlyState *__this_01;
  AssistMantisInitLandingState *__this_02;
  AssistMantisWatchIdleState *__this_03;
  AssistMantisWatchState *__this_04;
  AssistMantisAssistIdleState *__this_05;
  AssistMantisShotState *__this_06;
  AssistMantisLaserState *__this_07;
  AssistMantisBoomerangState *__this_08;
  
  if (cRam0141cf5c == '\0') {
    uVar3 = func_0x00e8e7f8(0x18b);
    *(undefined4 *)PTR_DAT_0127d664 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18d);
    *(undefined4 *)PTR_DAT_0127d658 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18e);
    *(undefined4 *)PTR_DAT_0127d654 = uVar3;
    uVar3 = func_0x00e8e7f8(399);
    *(undefined4 *)PTR_DAT_0127d66c = uVar3;
    uVar3 = func_0x00e8e7f8(400);
    *(undefined4 *)PTR_DAT_0127d670 = uVar3;
    uVar3 = func_0x00e8e7f8(0x191);
    *(undefined4 *)PTR_DAT_0127d64c = uVar3;
    uVar3 = func_0x00e8e7f8(0x192);
    *(undefined4 *)PTR_DAT_0127d668 = uVar3;
    uVar3 = func_0x00e8e7f8(0x193);
    *(undefined4 *)PTR_DAT_0127d660 = uVar3;
    uVar3 = func_0x00e8e7f8(0x194);
    method = PTR_DAT_0127d650;
    *(undefined4 *)PTR_DAT_0127d650 = uVar3;
    cRam0141cf5c = '\x01';
  }
  __this_00 = (AssistMantisSeePlayerState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d664,method);
  AssistMantisSeePlayerState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127d674;
  puVar1 = PTR_DAT_0127d658;
  **(undefined4 **)(*(int *)PTR_DAT_0127d674 + 0x50) = __this_00;
  __this_01 = (AssistMantisInitStartFlyState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisInitStartFlyState::_ctor(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127d654;
  *(AssistMantisInitStartFlyState **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = __this_01;
  __this_02 = (AssistMantisInitLandingState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisInitLandingState::_ctor(__this_02,(void *)0x0);
  puVar1 = PTR_DAT_0127d66c;
  *(AssistMantisInitLandingState **)(*(int *)(*(int *)puVar2 + 0x50) + 8) = __this_02;
  __this_03 = (AssistMantisWatchIdleState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisWatchIdleState::_ctor(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127d670;
  *(AssistMantisWatchIdleState **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = __this_03;
  __this_04 = (AssistMantisWatchState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisWatchState::_ctor(__this_04,(void *)0x0);
  puVar1 = PTR_DAT_0127d64c;
  *(AssistMantisWatchState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = __this_04;
  __this_05 = (AssistMantisAssistIdleState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisAssistIdleState::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127d668;
  *(AssistMantisAssistIdleState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = __this_05;
  __this_06 = (AssistMantisShotState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisShotState::_ctor(__this_06,(void *)0x0);
  puVar1 = PTR_DAT_0127d660;
  *(AssistMantisShotState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = __this_06;
  __this_07 = (AssistMantisLaserState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisLaserState::_ctor(__this_07,(void *)0x0);
  puVar1 = PTR_DAT_0127d650;
  *(AssistMantisLaserState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = __this_07;
  __this_08 = (AssistMantisBoomerangState *)func_0x00e919f4(*(undefined4 *)puVar1);
  AssistMantisBoomerangState::_ctor(__this_08,(void *)0x0);
  *(AssistMantisBoomerangState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = __this_08;
  return;
}
