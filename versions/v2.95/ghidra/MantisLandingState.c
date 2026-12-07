// MantisLandingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisLandingState___ctor (MantisLandingState_o* __this, const MethodInfo* method);
// RVA 0x141b20

void MantisLandingState::_ctor(void)

{
  return;
}



// void MantisLandingState__NextState (MantisLandingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x141b28

void MantisLandingState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d590 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x275);
    *(undefined4 *)PTR_DAT_0127ddd8 = uVar3;
    cRam0141d590 = '\x01';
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
    (*(code *)*puStack_20)(uStack_24,uVar3);
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d7ec;
    puVar1 = PTR_DAT_0127c980;
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if ((uVar5 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d7ec)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xa8);
      func_0x00e97d5c(&uStack_24,6,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3,8);
      Mantis::Land(param_2,0);
      iVar4 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xa8),0x3f800000,
                         0);
      if (iVar4 == 1) {
        iVar4 = Mantis::get_NeedLandToRage(param_2,0);
        puVar1 = PTR_DAT_0127cac4;
        if (iVar4 == 1) {
          Mantis::set_NeedLandToRage(param_2,0,0);
          iVar4 = *(int *)puVar2;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
          func_0x00e97d5c(&uStack_24,0xd,param_2);
          (*(code *)*puStack_20)(uStack_24,uVar3);
          func_0x00e97d5c(&uStack_24,0x36,param_2);
          (*(code *)*puStack_20)(uStack_24);
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
          func_0x00e97d5c(&uStack_24,0xd,param_2);
          (*(code *)*puStack_20)(uStack_24,uVar3);
          Mantis::SetGroundIdleTimeNow(param_2,0);
          Mantis::SetLandingTimeNow(param_2,0);
        }
        EnemyBoss::StopSound(param_2,*(undefined4 *)PTR_DAT_0127ddd8,0);
      }
    }
  }
  return;
}



// void MantisLandingState__OnHit (MantisLandingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x141d64

void MantisLandingState::OnHit(void)

{
  return;
}



