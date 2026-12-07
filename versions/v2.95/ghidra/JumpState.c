// JumpState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void JumpState___ctor (JumpState_o* __this, const MethodInfo* method);
// RVA 0x13ee98

void JumpState::_ctor(void)

{
  return;
}



// void JumpState__NextState (JumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13eea0

void JumpState::NextState(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d544 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141d544 = '\x01';
  }
  if (param_2 == (int *)0x0) {
LAB_00143076:
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,param_2);
    (*(code *)*puStack_18)(uStack_1c);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(uStack_1c,uVar2);
    return;
  }
  Enemy::GetTransform(param_2,0);
  uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xa8);
  if (*(byte *)(*param_2 + 0xa8) < uVar4) {
    return;
  }
  if (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) != *(int *)PTR_DAT_0127dca8) {
    return;
  }
  iVar3 = Zergling::JumpInOne(param_2,param_3,0);
  if (iVar3 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = Lobby::GetInstance(0,0);
    if (iVar3 == 0) goto LAB_00143076;
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    if (iVar3 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_00143076;
      iVar3 = GameMode::IsSingle(iVar3,0);
      if (iVar3 != 1) goto LAB_0014301a;
    }
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
    func_0x00e97d5c(&uStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(uStack_1c,uVar2);
  }
LAB_0014301a:
  Zergling::CheckPuAttack(param_2,0);
  return;
}



// void JumpState__OnHit (JumpState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13f07c

void JumpState::OnHit(void)

{
  return;
}



