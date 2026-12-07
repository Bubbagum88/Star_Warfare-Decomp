// MainMantisFlyDiveState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MainMantisFlyDiveState___ctor (MainMantisFlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x123290

void MainMantisFlyDiveState::_ctor(void)

{
  return;
}



// void MainMantisFlyDiveState__NextState (MainMantisFlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13f44c

void MainMantisFlyDiveState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d54c == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar2;
    cRam0141d54c = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar2);
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
    if ((uVar4 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe4);
      func_0x00e97d5c(&uStack_20,7,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar2,2,0x40000000,puStack_1c);
      Mantis::Dive(param_2);
      Mantis::CheckDiveHit(param_2);
      func_0x00e97d5c(&uStack_20,0x2c,param_2);
      iVar3 = (*(code *)*puStack_1c)(uStack_20);
      if ((iVar3 != 0) || (iVar3 = Mantis::CloseToDiveTarget(param_2), iVar3 == 1)) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xe8);
        func_0x00e97d5c(&uStack_20,6,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar2,8);
        puVar1 = PTR_DAT_0127d7ec;
        iVar3 = *(int *)PTR_DAT_0127d7ec;
        if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
          if (*(int *)(iVar3 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar3 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_20,0xd,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar2);
        func_0x00e97d5c(&uStack_20,0x31,param_2);
        (*(code *)*puStack_1c)(uStack_20,0);
        func_0x00e97d5c(&uStack_20,0x3b,param_2);
        (*(code *)*puStack_1c)(uStack_20);
      }
    }
  }
  return;
}



// void MainMantisFlyDiveState__OnHit (MainMantisFlyDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13f674

void MainMantisFlyDiveState::OnHit(void)

{
  return;
}



