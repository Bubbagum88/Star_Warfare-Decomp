// CoopMantisFlyLaserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CoopMantisFlyLaserState___ctor (CoopMantisFlyLaserState_o* __this, const MethodInfo* method);
// RVA 0x138a84

void CoopMantisFlyLaserState::_ctor(void)

{
  return;
}



// void CoopMantisFlyLaserState__NextState (CoopMantisFlyLaserState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x138a8c

void CoopMantisFlyLaserState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d490 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d490 = '\x01';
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
    return;
  }
  Enemy::GetTransform(param_2,0);
  puVar2 = PTR_DAT_0127d6c8;
  puVar1 = PTR_DAT_0127c980;
  uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
  if (*(byte *)(*param_2 + 0xa8) < uVar5) {
    return;
  }
  if (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127d6c8) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10c);
  func_0x00e97d5c(&uStack_24,6,param_2);
  (*(code *)*puStack_20)(uStack_24,uVar3,8);
  Mantis::FlySound(param_2);
  if ((char)param_2[0x8b] == '\0') {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10c),0x3f451eb8,0
                      );
    if (iVar4 == 1) {
      Mantis::FlyLaserStop(param_2);
    }
    if ((char)param_2[0x8b] == '\0') goto LAB_0013cc0a;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Enemy::AnimationPlayed
                    (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10c),0x3ed1eb85,0);
  if (iVar4 == 1) {
    CoopMantis::CoopFlyLaserStart(param_2,0);
    *(undefined1 *)(param_2 + 0x8b) = 0;
  }
LAB_0013cc0a:
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Enemy::AnimationPlayed
                    (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10c),0x3f800000,0);
  if (iVar4 == 1) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_24,0xd,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3);
    Mantis::LaserFireStop(param_2);
    iVar4 = UnityEngine.Time::get_time(0,0);
    param_2[0xa8] = iVar4;
    *(undefined1 *)(param_2 + 0x8b) = 1;
  }
  return;
}



// void CoopMantisFlyLaserState__OnHit (CoopMantisFlyLaserState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x138ce0

void CoopMantisFlyLaserState::OnHit(void)

{
  return;
}



