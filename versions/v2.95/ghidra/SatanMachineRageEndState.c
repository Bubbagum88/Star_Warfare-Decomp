// SatanMachineRageEndState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachineRageEndState___ctor (SatanMachineRageEndState_o* __this, const MethodInfo* method);
// RVA 0x143b9c

void SatanMachineRageEndState::_ctor(void)

{
  return;
}



// void SatanMachineRageEndState__NextState (SatanMachineRageEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x143ba4

void SatanMachineRageEndState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d5c4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d5c4 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_18,0x1f,param_2);
    (*(code *)*puStack_14)(uStack_18);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar4) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) != *(int *)PTR_DAT_0127dc60) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x160);
    func_0x00e97d5c(&uStack_18,7,param_2);
    (*(code *)*puStack_14)(uStack_18,uVar2,8,0x3f800000,puStack_14);
    iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3f800000,0);
    if (iVar3 != 1) {
      return;
    }
    SatanMachine::SetIdleTimeNow(param_2,0);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  }
  func_0x00e97d5c(&uStack_18,0xd,param_2);
  (*(code *)*puStack_14)(uStack_18,uVar2);
  return;
}



