// FlyRushEndState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyRushEndState___ctor (FlyRushEndState_o* __this, const MethodInfo* method);
// RVA 0x13a850

void FlyRushEndState::_ctor(void)

{
  return;
}



// void FlyRushEndState__NextState (FlyRushEndState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13a858

void FlyRushEndState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar2;
    cRam0141d4c8 = '\x01';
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
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if ((uVar4 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d6f4)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x9c);
      func_0x00e97d5c(&uStack_20,6,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar2,8);
      EnemyBoss::PlaySoundSingle(param_2,*(undefined4 *)PTR_DAT_0127da5c);
      iVar3 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x9c),0x3f800000,
                         0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar3 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_20,0xd,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar2);
        Dragon::SetGroundIdleTimeNow(param_2,0);
        Dragon::SetLandingTimeNow(param_2,0);
      }
    }
  }
  return;
}



// void FlyRushEndState__OnHit (FlyRushEndState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13aa28

void FlyRushEndState::OnHit(void)

{
  return;
}



