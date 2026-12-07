// LandingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LandingState___ctor (LandingState_o* __this, const MethodInfo* method);
// RVA 0x13b3f0

void LandingState::_ctor(void)

{
  return;
}



// void LandingState__NextState (LandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13b3f8

void LandingState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d4d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d4d8 = '\x01';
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
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d6f4;
    puVar1 = PTR_DAT_0127c980;
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar5) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xa8);
    func_0x00e97d5c(&uStack_24,6,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3,8);
    Dragon::Land(param_2,0);
    iVar4 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xa8),0x3f800000,0)
    ;
    if (iVar4 != 1) {
      return;
    }
    iVar4 = Dragon::get_NeedLandToRage(param_2,0);
    puVar1 = PTR_DAT_0127cac4;
    if (iVar4 != 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      Dragon::SetGroundIdleTimeNow(param_2,0);
      Dragon::SetLandingTimeNow(param_2,0);
      return;
    }
    Dragon::set_NeedLandToRage(param_2,0,0);
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c);
  }
  func_0x00e97d5c(&uStack_24,0xd,param_2);
  (*(code *)*puStack_20)(uStack_24,uVar3);
  return;
}



// void LandingState__OnHit (LandingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13b5e0

void LandingState::OnHit(void)

{
  return;
}



