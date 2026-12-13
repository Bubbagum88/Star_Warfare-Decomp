// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x131a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  SpiderStartJumpState *__this_00;
  SpiderJumpState *__this_01;
  SpiderLandingState *__this_02;
  SpiderRushingState *__this_03;
  SpiderShotState *__this_04;
  SpiderContinuousShotState *__this_05;
  SpiderDoubleAttackState *__this_06;
  SpiderNormalAttackState *__this_07;
  SpiderRageState *__this_08;
  SpiderGotHitState *__this_09;
  SpiderStartRushState *__this_10;
  
  if (cRam0141d3d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x21f);
    *(undefined4 *)PTR_DAT_0127dc94 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8e7f8(0x221);
    *(undefined4 *)PTR_DAT_0127dc7c = uVar3;
    uVar3 = func_0x00e8e7f8(0x222);
    *(undefined4 *)PTR_DAT_0127dc80 = uVar3;
    uVar3 = func_0x00e8e7f8(0x223);
    *(undefined4 *)PTR_DAT_0127dc8c = uVar3;
    uVar3 = func_0x00e8e7f8(0x224);
    *(undefined4 *)PTR_DAT_0127dc90 = uVar3;
    uVar3 = func_0x00e8e7f8(0x225);
    *(undefined4 *)PTR_DAT_0127dc6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x226);
    *(undefined4 *)PTR_DAT_0127dc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0x227);
    *(undefined4 *)PTR_DAT_0127dc84 = uVar3;
    uVar3 = func_0x00e8e7f8(0x228);
    *(undefined4 *)PTR_DAT_0127dc88 = uVar3;
    uVar3 = func_0x00e8e7f8(0x229);
    *(undefined4 *)PTR_DAT_0127dc74 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22a);
    method = PTR_DAT_0127dc98;
    *(undefined4 *)PTR_DAT_0127dc98 = uVar3;
    cRam0141d3d8 = '\x01';
  }
  __this_00 = (SpiderStartJumpState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc94,method);
  SpiderStartJumpState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127dc9c;
  puVar1 = PTR_DAT_0127dc7c;
  **(undefined4 **)(*(int *)PTR_DAT_0127dc9c + 0x50) = __this_00;
  __this_01 = (SpiderJumpState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderJumpState::_ctor(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127dc80;
  *(SpiderJumpState **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = __this_01;
  __this_02 = (SpiderLandingState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderLandingState::_ctor(__this_02,(void *)0x0);
  puVar1 = PTR_DAT_0127dc8c;
  *(SpiderLandingState **)(*(int *)(*(int *)puVar2 + 0x50) + 8) = __this_02;
  __this_03 = (SpiderRushingState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderRushingState::_ctor(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127dc90;
  *(SpiderRushingState **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = __this_03;
  __this_04 = (SpiderShotState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderShotState::_ctor(__this_04,(void *)0x0);
  puVar1 = PTR_DAT_0127dc6c;
  *(SpiderShotState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = __this_04;
  __this_05 = (SpiderContinuousShotState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderContinuousShotState::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127dc70;
  *(SpiderContinuousShotState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = __this_05;
  __this_06 = (SpiderDoubleAttackState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderDoubleAttackState::_ctor(__this_06,(void *)0x0);
  puVar1 = PTR_DAT_0127dc84;
  *(SpiderDoubleAttackState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = __this_06;
  __this_07 = (SpiderNormalAttackState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderNormalAttackState::_ctor(__this_07,(void *)0x0);
  puVar1 = PTR_DAT_0127dc88;
  *(SpiderNormalAttackState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = __this_07;
  __this_08 = (SpiderRageState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderRageState::_ctor(__this_08,(void *)0x0);
  puVar1 = PTR_DAT_0127dc74;
  *(SpiderRageState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = __this_08;
  __this_09 = (SpiderGotHitState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderGotHitState::_ctor(__this_09,(void *)0x0);
  puVar1 = PTR_DAT_0127dc98;
  *(SpiderGotHitState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = __this_09;
  __this_10 = (SpiderStartRushState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SpiderStartRushState::_ctor(__this_10,(void *)0x0);
  *(SpiderStartRushState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x28) = __this_10;
  return;
}
