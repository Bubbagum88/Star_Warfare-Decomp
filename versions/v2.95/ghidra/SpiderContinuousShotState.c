// SpiderContinuousShotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SpiderContinuousShotState___ctor (SpiderContinuousShotState_o* __this, const MethodInfo* method);
// RVA 0x14469c

void SpiderContinuousShotState::_ctor(void)

{
  return;
}



// void SpiderContinuousShotState__NextState (SpiderContinuousShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1446a4

void SpiderContinuousShotState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d5d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d5d8 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  puVar1 = PTR_DAT_0127c980;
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
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if ((uVar4 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127dc9c)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4);
      func_0x00e97d5c(&uStack_20,6,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar2,8);
      Spider::DoContinuousShot(param_2,0);
      iVar3 = EnemyBoss::get_CanShot(param_2,0);
      if (iVar3 == 1) {
        func_0x00e97d5c(&uStack_20,0x18,param_2);
        (*(code *)*puStack_1c)(uStack_20);
      }
      iVar3 = EnemyBoss::get_CanShot(param_2,0);
      if (iVar3 == 1) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = Enemy::AnimationPlayed
                          (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),
                           0x3e8a3d71,0);
        if (iVar3 == 1) {
          Spider::StartContinuousShot(param_2,0);
          EnemyBoss::set_CanShot(param_2,0,0);
        }
      }
      iVar3 = EnemyBoss::get_CanShot(param_2,0);
      if (iVar3 == 0) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar3 = Enemy::AnimationPlayed
                          (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),
                           0x3f3ae148,0);
        if (iVar3 == 1) {
          Spider::StopContinuousShot(param_2,0);
        }
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),0x3f800000,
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
        Spider::SetIdleTimeNow(param_2,0);
        EnemyBoss::set_CanShot(param_2,1,0);
      }
    }
  }
  return;
}



// void SpiderContinuousShotState__OnHit (SpiderContinuousShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x144928

void SpiderContinuousShotState::OnHit(void)

{
  return;
}



