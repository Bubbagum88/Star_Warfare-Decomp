// MantisGotHitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisGotHitState___ctor (MantisGotHitState_o* __this, const MethodInfo* method);
// RVA 0x141650

void MantisGotHitState::_ctor(void)

{
  return;
}



// void MantisGotHitState__NextState (MantisGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x141658

void MantisGotHitState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d588 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d588 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,param_2);
    (*(code *)*puStack_20)(uStack_24);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d7ec;
    uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar8) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar8 * 4 + -4) != *(int *)PTR_DAT_0127d7ec) {
      return;
    }
    func_0x00e97d5c(&uStack_24,0x2d,param_2);
    iVar4 = (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127c980;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    iVar7 = *(int *)(iVar5 + 0x50);
    if (iVar4 == 1) {
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)(*(int *)puVar1 + 0x50);
      }
      puVar6 = (undefined4 *)(iVar7 + 0xb8);
    }
    else {
      puVar6 = (undefined4 *)(iVar7 + 0x6c);
    }
    uVar3 = *puVar6;
    func_0x00e97d5c(&uStack_24,7,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3,8,0x3f800000,puStack_20);
    iVar5 = Enemy::AnimationPlayed(param_2,uVar3,0x3f800000,0);
    if (iVar5 != 1) {
      return;
    }
    iVar5 = EnemyBoss::NeedRage(param_2,0);
    puVar1 = PTR_DAT_0127cac4;
    if (iVar5 != 1) {
      if (iVar4 == 1) {
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
        func_0x00e97d5c(&uStack_24,0xd,param_2);
        (*(code *)*puStack_20)(uStack_24,uVar3);
        Mantis::SetFlyIdleTimeNow(param_2,0);
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      Mantis::SetGroundIdleTimeNow(param_2,0);
      return;
    }
    if (iVar4 == 1) {
      Mantis::set_NeedLandToRage(param_2,1,0);
      iVar4 = *(int *)puVar2;
      if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
        if (*(int *)(iVar4 + 0x60) == 0) {
          func_0x00e97f1c();
        }
        iVar4 = *(int *)puVar2;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28);
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      func_0x00e97d5c(&uStack_24,0x33,param_2);
      (*(code *)*puStack_20)(uStack_24,1);
      return;
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
  }
  func_0x00e97d5c(&uStack_24,0xd,param_2);
  (*(code *)*puStack_20)(uStack_24,uVar3);
  return;
}



// void MantisGotHitState__OnHit (MantisGotHitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1418f8

void MantisGotHitState::OnHit(void)

{
  return;
}



