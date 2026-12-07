// FlyRushState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyRushState___ctor (FlyRushState_o* __this, const MethodInfo* method);
// RVA 0x13aa2c

void FlyRushState::_ctor(void)

{
  return;
}



// void FlyRushState__NextState (FlyRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13aa34

void FlyRushState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4cc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d4cc = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    pcVar7 = (code *)*puStack_1c;
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d6f4;
    puVar1 = PTR_DAT_0127c980;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x98);
    func_0x00e97d5c(&uStack_20,6,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar3,2);
    Dragon::Rush(param_2,0);
    Dragon::CheckRushHit(param_2,0);
    iVar4 = Dragon::CloseToRushTarget(param_2,0);
    if (iVar4 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_20,0x2d,param_2);
    iVar4 = (*(code *)*puStack_1c)(uStack_20);
    iVar5 = *(int *)puVar2;
    if (iVar4 == 1) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar2 + 0x50);
      func_0x00e97d5c(&uStack_20,0xd,param_2);
      pcVar7 = (code *)*puStack_1c;
    }
    else {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
      func_0x00e97d5c(&uStack_20,0xd,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar3);
      func_0x00e97d5c(&uStack_20,0x33,param_2);
      uVar3 = 1;
      pcVar7 = (code *)*puStack_1c;
    }
    (*pcVar7)(uStack_20,uVar3);
    func_0x00e97d5c(&uStack_20,0x31,param_2);
    uVar3 = 0;
    pcVar7 = (code *)*puStack_1c;
  }
  (*pcVar7)(uStack_20,uVar3);
  return;
}



// void FlyRushState__OnHit (FlyRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13ac30

void FlyRushState::OnHit(void)

{
  return;
}



