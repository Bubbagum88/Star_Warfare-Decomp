// FlyIdleState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyIdleState___ctor (FlyIdleState_o* __this, const MethodInfo* method);
// RVA 0x13a3b0

void FlyIdleState::_ctor(void)

{
  return;
}



// void FlyIdleState__NextState (FlyIdleState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13a3b8

void FlyIdleState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141d4c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d4c4 = '\x01';
  }
  if (param_2 == (int *)0x0) goto LAB_0013e846;
  iVar4 = Enemy::get_HP(param_2,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_30,0x1f,param_2);
    (*(code *)*puStack_2c)(uStack_30);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_30,0xd,param_2);
    (*(code *)*puStack_2c)(uStack_30,uVar3);
    return;
  }
  Enemy::GetTransform(param_2,0);
  puVar2 = PTR_DAT_0127d6f4;
  puVar1 = PTR_DAT_0127c980;
  uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
  if (*(byte *)(*param_2 + 0xa8) < uVar10) {
    return;
  }
  if (*(int *)(*(int *)(*param_2 + 0x58) + uVar10 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x8c);
  func_0x00e97d5c(&uStack_30,6,param_2);
  (*(code *)*puStack_2c)(uStack_30,uVar3,2);
  Dragon::FlyUp(param_2,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_0013e846;
  iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
  if (iVar4 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0013e846;
    iVar4 = GameMode::IsSingle(iVar4,0);
    if (iVar4 != 1) goto LAB_0013e790;
  }
  iVar4 = Enemy::isAllPlayerDead(param_2,0);
  if (iVar4 != 0) goto LAB_0013e790;
  iVar4 = Enemy::GetTargetPlayer(param_2,0);
  if (iVar4 == 0) goto LAB_0013e846;
  Player::GetUserID(iVar4,0);
  fVar5 = (float)Dragon::GetFlyTimeDuration(param_2,0);
  fVar6 = (float)Dragon::get_MaxFlyTime(param_2,0);
  if (fVar6 <= fVar5) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_30,0xd,param_2);
    (*(code *)*puStack_2c)(uStack_30,uVar3);
    func_0x00e97d5c(&uStack_30,0x33,param_2);
    (*(code *)*puStack_2c)(uStack_30,1);
    uVar3 = Enemy::GetNearestPlayer(param_2,0);
    iVar4 = 0x34;
    goto LAB_0013e6be;
  }
  fVar5 = (float)Dragon::GetFlyIdleDuration(param_2,0);
  fVar6 = (float)Dragon::get_MaxFlyIdleTime(param_2,0);
  if (fVar5 <= fVar6) goto LAB_0013e790;
  func_0x00e97d5c(&uStack_30,0x1b,param_2);
  fVar5 = (float)(*(code *)*puStack_2c)(uStack_30);
  fVar6 = (float)Enemy::get_AttackRange(param_2,0);
  if (fVar6 <= fVar5) {
    fVar6 = (float)Dragon::get_StartRushDistance(param_2,0);
    if (fVar6 <= fVar5) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_30,0xd,param_2);
      (*(code *)*puStack_2c)(uStack_30,uVar3);
      uVar3 = Enemy::GetFarthestPlayer(param_2,0);
      Enemy::ChangeTargetPlayer(param_2,uVar3,0);
      Dragon::OnDive(param_2,0);
      iVar4 = 0x31;
    }
    else {
      iVar4 = Dragon::ChangeStateInFlyFar(param_2,0);
      if (iVar4 != 0x2f) {
        uVar3 = Enemy::GetRandomPlayer(param_2,0);
        goto LAB_0013e83a;
      }
      uVar3 = Enemy::GetNearestPlayer();
      iVar4 = 0x2f;
    }
  }
  else {
    iVar4 = Dragon::ChangeStateInFlyNear();
    uVar3 = Enemy::GetNearestPlayer(param_2,0);
LAB_0013e83a:
    if (iVar4 == 0) goto LAB_0013e790;
  }
LAB_0013e6be:
  Enemy::ChangeTargetPlayer(param_2,uVar3,0);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 != 0) && (iVar7 = GameApp::GetGameMode(iVar7,0), iVar7 != 0)) {
    iVar7 = GameMode::IsMultiPlayer(iVar7,0);
    if (iVar7 != 1) {
LAB_0013e790:
      func_0x00e97d5c(&uStack_30,0x18,param_2);
      (*(code *)*puStack_2c)(uStack_30);
      return;
    }
    uVar8 = Enemy::get_EnemyID(param_2,0);
    iVar7 = Enemy::GetTransform(param_2,0);
    if (iVar7 != 0) {
      UnityEngine.Transform::get_position(&uStack_3c,iVar7,0);
      uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar9,uVar8,iVar4,uStack_3c,uStack_38,uStack_34,uVar3,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
        NetworkManager::SendRequest(iVar4,uVar9,0);
        goto LAB_0013e790;
      }
    }
  }
LAB_0013e846:
  func_0x00e899f0();
  return;
}



// void FlyIdleState__OnHit (FlyIdleState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13a84c

void FlyIdleState::OnHit(void)

{
  return;
}



