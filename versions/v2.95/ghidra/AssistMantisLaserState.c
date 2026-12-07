// AssistMantisLaserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AssistMantisLaserState___ctor (AssistMantisLaserState_o* __this, const MethodInfo* method);
// RVA 0x1375d4

void AssistMantisLaserState::_ctor(void)

{
  return;
}



// void AssistMantisLaserState__NextState (AssistMantisLaserState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1375dc

void AssistMantisLaserState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d46c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d46c = '\x01';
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
    puVar2 = PTR_DAT_0127d674;
    puVar1 = PTR_DAT_0127c980;
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d674 + 0xa8);
    if ((uVar5 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d674)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x108);
      func_0x00e97d5c(&uStack_24,6,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3,8);
      if ((char)param_2[0x8b] == '\0') {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = Enemy::AnimationPlayed
                          (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x108),
                           0x3f547ae1,0);
        if (iVar4 == 1) {
          Mantis::FlyLaserStop(param_2);
        }
      }
      else {
        func_0x00e97d5c(&uStack_24,0x18,param_2);
        (*(code *)*puStack_20)(uStack_24);
      }
      if ((char)param_2[0x8b] != '\0') {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = Enemy::AnimationPlayed
                          (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x108),
                           0x3ef0a3d7,0);
        if (iVar4 == 1) {
          Mantis::FlyLaserStart(param_2);
          *(undefined1 *)(param_2 + 0x8b) = 0;
        }
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x108),0x3f800000
                         ,0);
      if (iVar4 == 1) {
        iVar4 = *(int *)puVar2;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_24,0xd,param_2);
        (*(code *)*puStack_20)(uStack_24,uVar3);
        Mantis::LaserFireStop(param_2);
        iVar4 = UnityEngine.Time::get_time(0,0);
        param_2[0xa9] = iVar4;
        *(undefined1 *)(param_2 + 0x8b) = 1;
      }
    }
  }
  return;
}



// void AssistMantisLaserState__OnHit (AssistMantisLaserState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x137840

void AssistMantisLaserState::OnHit(void)

{
  return;
}



