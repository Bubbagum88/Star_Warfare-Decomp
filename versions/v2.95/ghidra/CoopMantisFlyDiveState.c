// CoopMantisFlyDiveState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CoopMantisFlyDiveState___ctor (CoopMantisFlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x138734

void CoopMantisFlyDiveState::_ctor(void)

{
  return;
}



// void CoopMantisFlyDiveState__NextState (CoopMantisFlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13873c

void CoopMantisFlyDiveState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d488 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d488 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,param_2);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_24,0xd,param_2);
    pcVar6 = (code *)*puStack_20;
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d6c8;
    puVar1 = PTR_DAT_0127c980;
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar5) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127d6c8) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe4);
    func_0x00e97d5c(&uStack_24,7,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3,2,0x40000000,puStack_20);
    Mantis::Dive(param_2);
    Mantis::CheckDiveHit(param_2);
    func_0x00e97d5c(&uStack_24,0x2c,param_2);
    iVar4 = (*(code *)*puStack_20)(uStack_24);
    if ((iVar4 == 0) && (iVar4 = CoopMantis::CloseToTargetPoint(param_2,0), iVar4 != 1)) {
      return;
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe8);
    func_0x00e97d5c(&uStack_24,6,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3,8);
    iVar4 = *(int *)puVar2;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar2;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_24,0xd,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3);
    func_0x00e97d5c(&uStack_24,0x31,param_2);
    uVar3 = 0;
    pcVar6 = (code *)*puStack_20;
  }
  (*pcVar6)(uStack_24,uVar3);
  return;
}



// void CoopMantisFlyDiveState__OnHit (CoopMantisFlyDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x138930

void CoopMantisFlyDiveState::OnHit(void)

{
  return;
}



