// MantisFlyIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisFlyIdleState___ctor (MantisFlyIdleState_o* __this, const MethodInfo* method);
// RVA 0x1407c4

void MantisFlyIdleState::_ctor(void)

{
  return;
}



// void MantisFlyIdleState__NextState (MantisFlyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1407cc

void MantisFlyIdleState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d574 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d574 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,param_2);
    (*(code *)*puStack_18)(uStack_1c);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(uStack_1c,uVar2);
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if ((uVar4 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d7ec)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x8c);
      func_0x00e97d5c(&uStack_1c,6,param_2);
      (*(code *)*puStack_18)(uStack_1c,uVar2,2);
      func_0x00e97d5c(&uStack_1c,0x34,param_2);
      (*(code *)*puStack_18)(uStack_1c);
      func_0x00e97d5c(&uStack_1c,0x18,param_2);
      (*(code *)*puStack_18)(uStack_1c);
    }
  }
  return;
}



// void MantisFlyIdleState__OnHit (MantisFlyIdleState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x140924

void MantisFlyIdleState::OnHit(void)

{
  return;
}



