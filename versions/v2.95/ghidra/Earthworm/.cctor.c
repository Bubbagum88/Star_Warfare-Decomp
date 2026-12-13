// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x111860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  EarthwormRushingState *__this_00;
  EarthwormShotState *__this_01;
  EarthwormContinuousShotState *__this_02;
  EarthwormNormalAttackState *__this_03;
  EarthwormRageState *__this_04;
  EarthwormGotHitState *__this_05;
  EarthwormStartRushState *__this_06;
  EarthwormRushEndState *__this_07;
  EarthwormDrillinState *__this_08;
  EarthwormDrilloutState *__this_09;
  EarthwormDrillIdleState *__this_10;
  EarthwormStartSuperRushState *__this_11;
  EarthwormSuperRushingState *__this_12;
  EarthwormSuperRushEndState *__this_13;
  
  if (cRam0141d074 == '\0') {
    uVar3 = func_0x00e8e7f8(0x1bb);
    *(undefined4 *)PTR_DAT_0127d71c = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bd);
    *(undefined4 *)PTR_DAT_0127d720 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1be);
    *(undefined4 *)PTR_DAT_0127d6f8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bf);
    *(undefined4 *)PTR_DAT_0127d710 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c0);
    *(undefined4 *)PTR_DAT_0127d714 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c1);
    *(undefined4 *)PTR_DAT_0127d708 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c2);
    *(undefined4 *)PTR_DAT_0127d724 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c3);
    *(undefined4 *)PTR_DAT_0127d718 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c4);
    *(undefined4 *)PTR_DAT_0127d700 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c5);
    *(undefined4 *)PTR_DAT_0127d704 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c6);
    *(undefined4 *)PTR_DAT_0127d6fc = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c7);
    *(undefined4 *)PTR_DAT_0127d728 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c8);
    *(undefined4 *)PTR_DAT_0127d730 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1c9);
    method = PTR_DAT_0127d72c;
    *(undefined4 *)PTR_DAT_0127d72c = uVar3;
    cRam0141d074 = '\x01';
  }
  __this_00 = (EarthwormRushingState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d71c,method);
  EarthwormRushingState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127d734;
  puVar1 = PTR_DAT_0127d720;
  **(undefined4 **)(*(int *)PTR_DAT_0127d734 + 0x50) = __this_00;
  __this_01 = (EarthwormShotState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormShotState::_ctor(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127d6f8;
  *(EarthwormShotState **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = __this_01;
  __this_02 = (EarthwormContinuousShotState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormContinuousShotState::_ctor(__this_02,(void *)0x0);
  puVar1 = PTR_DAT_0127d710;
  *(EarthwormContinuousShotState **)(*(int *)(*(int *)puVar2 + 0x50) + 8) = __this_02;
  __this_03 = (EarthwormNormalAttackState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormNormalAttackState::_ctor(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127d714;
  *(EarthwormNormalAttackState **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = __this_03;
  __this_04 = (EarthwormRageState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormRageState::_ctor(__this_04,(void *)0x0);
  puVar1 = PTR_DAT_0127d708;
  *(EarthwormRageState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = __this_04;
  __this_05 = (EarthwormGotHitState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormGotHitState::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127d724;
  *(EarthwormGotHitState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = __this_05;
  __this_06 = (EarthwormStartRushState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormStartRushState::_ctor(__this_06,(void *)0x0);
  puVar1 = PTR_DAT_0127d718;
  *(EarthwormStartRushState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = __this_06;
  __this_07 = (EarthwormRushEndState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormRushEndState::_ctor(__this_07,(void *)0x0);
  puVar1 = PTR_DAT_0127d700;
  *(EarthwormRushEndState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = __this_07;
  __this_08 = (EarthwormDrillinState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormDrillinState::_ctor(__this_08,(void *)0x0);
  puVar1 = PTR_DAT_0127d704;
  *(EarthwormDrillinState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = __this_08;
  __this_09 = (EarthwormDrilloutState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormDrilloutState::_ctor(__this_09,(void *)0x0);
  puVar1 = PTR_DAT_0127d6fc;
  *(EarthwormDrilloutState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = __this_09;
  __this_10 = (EarthwormDrillIdleState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormDrillIdleState::_ctor(__this_10,(void *)0x0);
  puVar1 = PTR_DAT_0127d728;
  *(EarthwormDrillIdleState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x28) = __this_10;
  __this_11 = (EarthwormStartSuperRushState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormStartSuperRushState::_ctor(__this_11,(void *)0x0);
  puVar1 = PTR_DAT_0127d730;
  *(EarthwormStartSuperRushState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c) = __this_11;
  __this_12 = (EarthwormSuperRushingState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormSuperRushingState::_ctor(__this_12,(void *)0x0);
  puVar1 = PTR_DAT_0127d72c;
  *(EarthwormSuperRushingState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x30) = __this_12;
  __this_13 = (EarthwormSuperRushEndState *)func_0x00e919f4(*(undefined4 *)puVar1);
  EarthwormSuperRushEndState::_ctor(__this_13,(void *)0x0);
  *(EarthwormSuperRushEndState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x34) = __this_13;
  return;
}
