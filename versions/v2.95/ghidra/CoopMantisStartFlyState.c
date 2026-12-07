// CoopMantisStartFlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CoopMantisStartFlyState___ctor (CoopMantisStartFlyState_o* __this, const MethodInfo* method);
// RVA 0x139478

void CoopMantisStartFlyState::_ctor(void)

{
  return;
}



// void CoopMantisStartFlyState__NextState (CoopMantisStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x139480

void CoopMantisStartFlyState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d4a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d4a4 = '\x01';
  }
  if (param_2 == (int *)0x0) {
LAB_0013d5fe:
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
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
    if (((*(byte *)(*param_2 + 0xa8) < uVar4) ||
        (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) != *(int *)PTR_DAT_0127d6c8)) ||
       (param_2 == (int *)0x0)) goto LAB_0013d5fe;
    func_0x00e97d5c(&uStack_20,0x33,param_2);
    (*(code *)*puStack_1c)(uStack_20,0);
    puVar1 = PTR_DAT_0127c980;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x88);
    func_0x00e97d5c(&uStack_20,6,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar2,8);
    Mantis::StartFly(param_2);
    CoopMantis::LookAtTargetPoint(param_2,0);
    iVar3 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x88),0x3f800000,0)
    ;
    if (iVar3 == 1) {
      CoopMantis::GoToTargetPoint(param_2,0);
    }
  }
  return;
}



// void CoopMantisStartFlyState__OnHit (CoopMantisStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x139604

void CoopMantisStartFlyState::OnHit(void)

{
  return;
}



