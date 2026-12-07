// SpiderRushingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SpiderRushingState___ctor (SpiderRushingState_o* __this, const MethodInfo* method);
// RVA 0x145690

void SpiderRushingState::_ctor(void)

{
  return;
}



// void SpiderRushingState__NextState (SpiderRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x145698

void SpiderRushingState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  code *pcVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d5f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d5f8 = '\x01';
  }
  if (param_2 == (int *)0x0) goto LAB_00149a64;
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127dc9c;
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_28,0x1f,param_2);
    (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    pcVar9 = (code *)*puStack_24;
    goto LAB_001498f0;
  }
  uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
  if (*(byte *)(*param_2 + 0xa8) < uVar8) {
    return;
  }
  if (*(int *)(*(int *)(*param_2 + 0x58) + uVar8 * 4 + -4) != *(int *)PTR_DAT_0127dc9c) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xd0);
  func_0x00e97d5c(&uStack_28,7,param_2);
  (*(code *)*puStack_24)(uStack_28,uVar3,2,0x40000000,puStack_24);
  Spider::Rush(param_2,0);
  iVar4 = Spider::CloseToRushTarget(param_2,0);
  if (iVar4 != 1) {
    return;
  }
  EnemyBoss::IncreaseAttackCount(param_2,0);
  iVar4 = EnemyBoss::GetAttackCount(param_2,0);
  iVar5 = Spider::get_MaxRushTimes(param_2,0);
  puVar1 = PTR_DAT_0127cac4;
  if (iVar4 < iVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Lobby::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_00149a64;
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    if (iVar4 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance();
      puVar1 = PTR_DAT_0127cac4;
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x20);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00149a64;
      if (*(int *)(iVar4 + 8) != 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_28,0xd,param_2);
        (*(code *)*puStack_24)(uStack_28,uVar3);
        goto LAB_00149a50;
      }
    }
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x28);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*puStack_24)(uStack_28,uVar3);
    uVar3 = Enemy::GetFarthestPlayer(param_2,0);
    Enemy::ChangeTargetPlayer(param_2,uVar3,0);
    Spider::StartRush(param_2,0);
    func_0x00e97d5c(&uStack_28,0x18,param_2);
    (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance();
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0x20);
    }
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00149a64;
    if (*(int *)(iVar4 + 8) != 0) {
      uVar6 = Enemy::get_EnemyID(param_2,0);
      iVar4 = Enemy::GetTransform(param_2,0);
      if (iVar4 == 0) {
LAB_00149a64:
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&uStack_34,iVar4,0);
      uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar7,uVar6,0x22,uStack_34,uStack_30,uStack_2c,uVar3,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance();
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00149a64;
      NetworkManager::SendRequest(iVar4,uVar7,0);
    }
  }
  else {
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*puStack_24)(uStack_28,uVar3);
    Spider::SetIdleTimeNow(param_2,0);
    EnemyBoss::ResetAttackCount(param_2,0);
  }
LAB_00149a50:
  func_0x00e97d5c(&uStack_28,0x31,param_2);
  uVar3 = 0;
  pcVar9 = (code *)*puStack_24;
LAB_001498f0:
  (*pcVar9)(uStack_28,uVar3);
  return;
}



// void SpiderRushingState__OnHit (SpiderRushingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x145a68

void SpiderRushingState::OnHit(void)

{
  return;
}



