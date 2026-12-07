// FlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyState___ctor (FlyState_o* __this, const MethodInfo* method);
// RVA 0x13b084

void FlyState::_ctor(void)

{
  return;
}



// void FlyState__NextState (FlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13b08c

void FlyState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141d4d4 == '\0') {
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
    cRam0141d4d4 = '\x01';
  }
  if (param_2 == (int *)0x0) goto LAB_0013f3e8;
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
  }
  else {
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d6f4;
    puVar1 = PTR_DAT_0127c980;
    uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar9) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar9 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x90);
    func_0x00e97d5c(&uStack_30,6,param_2);
    (*(code *)*puStack_2c)(uStack_30,uVar3,2);
    Dragon::Fly(param_2,0);
    uVar3 = UnityEngine.Time::get_time(0,0);
    uVar10 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,param_2[0x98]),2,0x20);
    fVar5 = (float)EnemyBoss::get_MaxCatchingTime(param_2);
    if ((float)uVar10 <= fVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Lobby::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
        if (iVar4 == 0) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0))
          goto LAB_0013f3e8;
          iVar4 = GameMode::IsSingle(iVar4,0);
          if (iVar4 != 1) {
            return;
          }
        }
        fVar5 = (float)Enemy::GetHorizontalSqrDistanceFromTarget(param_2,0);
        uVar3 = Enemy::get_AttackRange(param_2,0);
        uVar6 = Enemy::get_AttackRange(param_2,0);
        uVar10 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(uVar6,uVar6),2,0x20);
        if ((float)uVar10 <= fVar5) {
          return;
        }
        uVar3 = Dragon::ChangeStateInFlyNear(param_2,0);
        uVar6 = Enemy::GetNearestPlayer(param_2,0);
        Enemy::ChangeTargetPlayer(param_2,uVar6,0);
        puVar1 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
          iVar4 = GameMode::IsMultiPlayer(iVar4,0);
          if (iVar4 != 1) {
            return;
          }
          uVar7 = Enemy::get_EnemyID(param_2,0);
          iVar4 = Enemy::GetTransform(param_2,0);
          if (iVar4 != 0) {
            UnityEngine.Transform::get_position(&uStack_3c,iVar4,0);
            uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            EnemyStateRequest::_ctor(uVar8,uVar7,uVar3,uStack_3c,uStack_38,uStack_34,uVar6,0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
              NetworkManager::SendRequest(iVar4,uVar8,0);
              return;
            }
          }
        }
      }
LAB_0013f3e8:
      func_0x00e899f0();
      return;
    }
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  }
  func_0x00e97d5c(&uStack_30,0xd,param_2);
  (*(code *)*puStack_2c)(uStack_30,uVar3);
  return;
}



// void FlyState__OnHit (FlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13b3ec

void FlyState::OnHit(void)

{
  return;
}



