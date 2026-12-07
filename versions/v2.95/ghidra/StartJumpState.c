// StartJumpState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StartJumpState___ctor (StartJumpState_o* __this, const MethodInfo* method);
// RVA 0x1460fc

void StartJumpState::_ctor(void)

{
  return;
}



// void StartJumpState__NextState (StartJumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x146104

ulonglong StartJumpState::NextState(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d608 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar2;
    cRam0141d608 = '\x01';
  }
  if (param_2 == 0) {
    uVar4 = func_0x00e899f0();
    return uVar4;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  if (0 < iVar3) {
    return (ulonglong)*(uint *)(param_2 + 0xc);
  }
  func_0x00e97d5c(&uStack_18,0x1f,param_2);
  (*(code *)*puStack_14)(uStack_18);
  puVar1 = PTR_DAT_0127cac4;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  func_0x00e97d5c(&uStack_18,0xd,param_2);
  uVar4 = (*(code *)*puStack_14)(uStack_18,uVar2);
  return uVar4;
}



// void StartJumpState__OnHit (StartJumpState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1461bc

void StartJumpState::OnHit(void)

{
  return;
}



