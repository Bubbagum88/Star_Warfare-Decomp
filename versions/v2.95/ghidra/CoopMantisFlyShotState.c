// CoopMantisFlyShotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CoopMantisFlyShotState___ctor (CoopMantisFlyShotState_o* __this, const MethodInfo* method);
// RVA 0x138ce4

void CoopMantisFlyShotState::_ctor(void)

{
  return;
}



// void CoopMantisFlyShotState__NextState (CoopMantisFlyShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x138cec

void CoopMantisFlyShotState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d494 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d494 = '\x01';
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
    puVar2 = PTR_DAT_0127d6c8;
    puVar1 = PTR_DAT_0127c980;
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
    if ((uVar5 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d6c8)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0);
      func_0x00e97d5c(&uStack_24,6,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3,8);
      Mantis::FlySound(param_2);
      if ((char)param_2[0x8b] != '\0') {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = Enemy::AnimationPlayed
                          (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),
                           0x3f051eb8,0);
        if (iVar4 == 1) {
          CoopMantis::CoopFlyShot(param_2,0);
          *(undefined1 *)(param_2 + 0x8b) = 0;
        }
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),0x3f800000,
                         0);
      if (iVar4 == 1) {
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_24,0xd,param_2);
        (*(code *)*puStack_20)(uStack_24,uVar3);
        iVar4 = UnityEngine.Time::get_time(0,0);
        param_2[0xa8] = iVar4;
        *(undefined1 *)(param_2 + 0x8b) = 1;
      }
    }
  }
  return;
}



// void CoopMantisFlyShotState__OnHit (CoopMantisFlyShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x138ef8

void CoopMantisFlyShotState::OnHit(void)

{
  return;
}



