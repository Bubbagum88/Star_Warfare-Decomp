// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x12c0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  SatanMachineCatchingState *__this_00;
  SatanMachineIdleA *__this_01;
  SatanMachineIdleB *__this_02;
  SatanMachineGiftBombState *__this_03;
  SatanMachineLaserState *__this_04;
  SatanMachineStompState *__this_05;
  SatanMachineMissileAState *__this_06;
  SatanMachineMissileBState *__this_07;
  SatanMachineRageState *__this_08;
  SatanMachineThrowBallState *__this_09;
  SatanMachineWhirlingAttackState *__this_10;
  SatanMachineRageEndState *__this_11;
  
  if (cRam0141d310 == '\0') {
    uVar3 = func_0x00e8e7f8(0x208);
    *(undefined4 *)PTR_DAT_0127dc28 = uVar3;
    uVar3 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20a);
    *(undefined4 *)PTR_DAT_0127dc34 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20b);
    *(undefined4 *)PTR_DAT_0127dc38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20c);
    *(undefined4 *)PTR_DAT_0127dc30 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20d);
    *(undefined4 *)PTR_DAT_0127dc40 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20e);
    *(undefined4 *)PTR_DAT_0127dc54 = uVar3;
    uVar3 = func_0x00e8e7f8(0x20f);
    *(undefined4 *)PTR_DAT_0127dc44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x210);
    *(undefined4 *)PTR_DAT_0127dc48 = uVar3;
    uVar3 = func_0x00e8e7f8(0x211);
    *(undefined4 *)PTR_DAT_0127dc50 = uVar3;
    uVar3 = func_0x00e8e7f8(0x212);
    *(undefined4 *)PTR_DAT_0127dc58 = uVar3;
    uVar3 = func_0x00e8e7f8(0x213);
    *(undefined4 *)PTR_DAT_0127dc5c = uVar3;
    uVar3 = func_0x00e8e7f8(0x214);
    method = PTR_DAT_0127dc4c;
    *(undefined4 *)PTR_DAT_0127dc4c = uVar3;
    cRam0141d310 = '\x01';
  }
  __this_00 = (SatanMachineCatchingState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dc28,method);
  SatanMachineCatchingState::_ctor(__this_00,(void *)0x0);
  puVar2 = PTR_DAT_0127dc60;
  puVar1 = PTR_DAT_0127dc34;
  **(undefined4 **)(*(int *)PTR_DAT_0127dc60 + 0x50) = __this_00;
  __this_01 = (SatanMachineIdleA *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineIdleA::_ctor(__this_01,(void *)0x0);
  puVar1 = PTR_DAT_0127dc38;
  *(SatanMachineIdleA **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = __this_01;
  __this_02 = (SatanMachineIdleB *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineIdleB::_ctor(__this_02,(void *)0x0);
  puVar1 = PTR_DAT_0127dc30;
  *(SatanMachineIdleB **)(*(int *)(*(int *)puVar2 + 0x50) + 8) = __this_02;
  __this_03 = (SatanMachineGiftBombState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineGiftBombState::_ctor(__this_03,(void *)0x0);
  puVar1 = PTR_DAT_0127dc40;
  *(SatanMachineGiftBombState **)(*(int *)(*(int *)puVar2 + 0x50) + 0xc) = __this_03;
  __this_04 = (SatanMachineLaserState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineLaserState::_ctor(__this_04,(void *)0x0);
  puVar1 = PTR_DAT_0127dc54;
  *(SatanMachineLaserState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x10) = __this_04;
  __this_05 = (SatanMachineStompState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineStompState::_ctor(__this_05,(void *)0x0);
  puVar1 = PTR_DAT_0127dc44;
  *(SatanMachineStompState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x14) = __this_05;
  __this_06 = (SatanMachineMissileAState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineMissileAState::_ctor(__this_06,(void *)0x0);
  puVar1 = PTR_DAT_0127dc48;
  *(SatanMachineMissileAState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x18) = __this_06;
  __this_07 = (SatanMachineMissileBState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineMissileBState::_ctor(__this_07,(void *)0x0);
  puVar1 = PTR_DAT_0127dc50;
  *(SatanMachineMissileBState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c) = __this_07;
  __this_08 = (SatanMachineRageState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineRageState::_ctor(__this_08,(void *)0x0);
  puVar1 = PTR_DAT_0127dc58;
  *(SatanMachineRageState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x20) = __this_08;
  __this_09 = (SatanMachineThrowBallState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineThrowBallState::_ctor(__this_09,(void *)0x0);
  puVar1 = PTR_DAT_0127dc5c;
  *(SatanMachineThrowBallState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x24) = __this_09;
  __this_10 = (SatanMachineWhirlingAttackState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineWhirlingAttackState::_ctor(__this_10,(void *)0x0);
  puVar1 = PTR_DAT_0127dc4c;
  *(SatanMachineWhirlingAttackState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x28) = __this_10;
  __this_11 = (SatanMachineRageEndState *)func_0x00e919f4(*(undefined4 *)puVar1);
  SatanMachineRageEndState::_ctor(__this_11,(void *)0x0);
  *(SatanMachineRageEndState **)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c) = __this_11;
  return;
}
