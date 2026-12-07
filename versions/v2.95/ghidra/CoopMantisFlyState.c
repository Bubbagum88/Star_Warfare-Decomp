// CoopMantisFlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CoopMantisFlyState___ctor (CoopMantisFlyState_o* __this, const MethodInfo* method);
// RVA 0x1390fc

void CoopMantisFlyState::_ctor(void)

{
  return;
}



// void CoopMantisFlyState__NextState (CoopMantisFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x139104

void CoopMantisFlyState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d49c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d49c = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_28,0x1f,param_2);
    (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d6c8;
    puVar1 = PTR_DAT_0127c980;
    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6c8 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar7) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127d6c8) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x90);
    func_0x00e97d5c(&uStack_28,6,param_2);
    (*(code *)*puStack_24)(uStack_28,uVar3,2);
    CoopMantis::CoopFly(param_2,0);
    CoopMantis::LookAtTargetPoint(param_2,0);
    iVar4 = CoopMantis::CloseToTargetPoint(param_2,0);
    if (iVar4 == 0) {
      fVar5 = (float)CoopMantis::GetCoopFlyDuration(param_2,0);
      fVar6 = (float)CoopMantis::get_MaxCoopFlyTime(param_2,0);
      if (fVar5 <= fVar6) {
        return;
      }
    }
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  }
  func_0x00e97d5c(&uStack_28,0xd,param_2);
  (*(code *)*puStack_24)(uStack_28,uVar3);
  return;
}



// void CoopMantisFlyState__OnHit (CoopMantisFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1392a4

void CoopMantisFlyState::OnHit(void)

{
  return;
}



