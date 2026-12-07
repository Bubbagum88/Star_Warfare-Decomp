// SpiderStartJumpState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SpiderStartJumpState___ctor (SpiderStartJumpState_o* __this, const MethodInfo* method);
// RVA 0x145cac

void SpiderStartJumpState::_ctor(void)

{
  return;
}



// void SpiderStartJumpState__NextState (SpiderStartJumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x145cb4

void SpiderStartJumpState::NextState(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d600 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x27e);
    *(undefined4 *)PTR_DAT_0127dfd0 = uVar3;
    cRam0141d600 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127dc9c;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if ((uVar6 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127dc9c)) {
      iVar4 = Spider::get_CanJump(param_2,0);
      puVar1 = PTR_DAT_0127c980;
      if (iVar4 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x78);
        func_0x00e97d5c(&uStack_20,6,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar3,8);
        iVar4 = Enemy::AnimationPlayed
                          (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x78),
                           0x3f0a3d71,0);
        if (iVar4 == 1) {
          Spider::set_CanJump(param_2,1,0);
          EnemyBoss::PlaySoundSingle(param_2,*(undefined4 *)PTR_DAT_0127dfd0,0);
        }
      }
      else {
        iVar4 = Spider::Jump(param_2,param_3,0);
        puVar1 = PTR_DAT_0127c980;
        if (iVar4 == 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = Enemy::AnimationPlayed
                            (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x78),
                             0x3f800000,0);
          iVar5 = *(int *)puVar1;
          if (iVar4 == 1) {
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c);
            func_0x00e97d5c(&uStack_20,6,param_2);
            (*(code *)*puStack_1c)(uStack_20,uVar3,2);
          }
          else {
            if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) {
              if (*(int *)(iVar5 + 0x60) == 0) {
                func_0x00e97f1c();
              }
              iVar5 = *(int *)puVar1;
            }
            uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x78);
            func_0x00e97d5c(&uStack_20,6,param_2);
            (*(code *)*puStack_1c)(uStack_20,uVar3,8);
          }
        }
        else {
          iVar4 = *(int *)puVar2;
          if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
            if (*(int *)(iVar4 + 0x60) == 0) {
              func_0x00e97f1c();
            }
            iVar4 = *(int *)puVar2;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
          func_0x00e97d5c(&uStack_20,0xd,param_2);
          (*(code *)*puStack_1c)(uStack_20,uVar3);
          Spider::SetJumpIdleTimeNow(param_2,0);
          Spider::set_CanJump(param_2,0,0);
        }
      }
    }
  }
  return;
}



// void SpiderStartJumpState__OnHit (SpiderStartJumpState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x145f40

void SpiderStartJumpState::OnHit(void)

{
  return;
}



