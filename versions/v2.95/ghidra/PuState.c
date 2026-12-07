// PuState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PuState___ctor (PuState_o* __this, const MethodInfo* method);
// RVA 0x13b5e4

void PuState::_ctor(void)

{
  return;
}



// void PuState__NextState (PuState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13b5ec

void PuState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d4dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar2;
    cRam0141d4dc = '\x01';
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
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if ((uVar4 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d6f4)) {
      uVar2 = Dragon::get_PuAnimation(param_2,0);
      func_0x00e97d5c(&uStack_1c,6,param_2);
      (*(code *)*puStack_18)(uStack_1c,uVar2,8);
      func_0x00e97d5c(&uStack_1c,0x18,param_2);
      (*(code *)*puStack_18)(uStack_1c);
      Dragon::CheckPuHit(param_2,0);
      uVar2 = Dragon::get_PuAnimation(param_2,0);
      iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3de147ae,0);
      if (iVar3 == 1) {
        Dragon::Pu(param_2,0);
      }
      uVar2 = Dragon::get_PuAnimation(param_2,0);
      iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3f800000,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar3 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_1c,0xd,param_2);
        (*(code *)*puStack_18)(uStack_1c,uVar2);
        Dragon::SetGroundIdleTimeNow(param_2,0);
      }
    }
  }
  return;
}



// void PuState__OnHit (PuState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13b790

void PuState::OnHit(void)

{
  return;
}



