// MantisInitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisInitState___ctor (MantisInitState_o* __this, const MethodInfo* method);
// RVA 0x1418fc

void MantisInitState::_ctor(void)

{
  return;
}



// void MantisInitState__NextState (MantisInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x141904

void MantisInitState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d58c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x277);
    *(undefined4 *)PTR_DAT_0127dfb4 = uVar3;
    cRam0141d58c = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127d7ec;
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
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar6) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) != *(int *)PTR_DAT_0127d7ec) {
      return;
    }
    fVar5 = (float)Mantis::GetGroundIdleDuration(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (fVar5 < 0.0) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_24,6,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3,2);
      return;
    }
    if ((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xbc);
    func_0x00e97d5c(&uStack_24,6,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3,8);
    EnemyBoss::PlaySoundSingle(param_2,*(undefined4 *)PTR_DAT_0127dfb4,0);
    iVar4 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xbc),0x3f800000,0)
    ;
    if (iVar4 != 1) {
      return;
    }
    uVar3 = Enemy::GetFarthestPlayer(param_2,0);
    Enemy::ChangeTargetPlayer(param_2,uVar3,0);
    func_0x00e97d5c(&uStack_24,0x18,param_2);
    (*(code *)*puStack_20)(uStack_24);
    Mantis::SetFlyTimeNow(param_2,0);
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = **(undefined4 **)(*(int *)puVar2 + 0x50);
  }
  func_0x00e97d5c(&uStack_24,0xd,param_2);
  (*(code *)*puStack_20)(uStack_24,uVar3);
  return;
}



// void MantisInitState__OnHit (MantisInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x141b1c

void MantisInitState::OnHit(void)

{
  return;
}



