// MainMantisSeePlayerState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MainMantisSeePlayerState___ctor (MainMantisSeePlayerState_o* __this, const MethodInfo* method);
// RVA 0x13fc1c

void MainMantisSeePlayerState::_ctor(void)

{
  return;
}



// void MainMantisSeePlayerState__NextState (MainMantisSeePlayerState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13fc24

void MainMantisSeePlayerState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d55c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d55c = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127d7e8;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
  }
  else {
    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar7) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127d7e8) {
      return;
    }
    fVar5 = (float)Mantis::GetGroundIdleDuration(param_2,0);
    fVar6 = (float)CoopMantis::get_SeePlayerIdleTime(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    if (fVar5 < fVar6) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_20,6,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar3,2);
      return;
    }
    CoopMantis::SetTargetPoint(param_2,1,0);
    Mantis::SetFlyTimeNow(param_2,0);
    iVar4 = *(int *)puVar2;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar2;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  }
  func_0x00e97d5c(&uStack_20,0xd,param_2);
  (*(code *)*puStack_1c)(uStack_20,uVar3);
  return;
}



// void MainMantisSeePlayerState__OnHit (MainMantisSeePlayerState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13fda8

void MainMantisSeePlayerState::OnHit(void)

{
  return;
}



