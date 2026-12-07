// MantisFlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisFlyState___ctor (MantisFlyState_o* __this, const MethodInfo* method);
// RVA 0x141308

void MantisFlyState::_ctor(void)

{
  return;
}



// void MantisFlyState__NextState (MantisFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x141310

void MantisFlyState::NextState(undefined4 param_1,int *param_2)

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
  undefined4 uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141d584 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d584 = '\x01';
  }
  if (param_2 == (int *)0x0) goto LAB_00145648;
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
    puVar2 = PTR_DAT_0127d7ec;
    puVar1 = PTR_DAT_0127c980;
    uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar11) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar11 * 4 + -4) != *(int *)PTR_DAT_0127d7ec) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x90);
    func_0x00e97d5c(&uStack_30,6,param_2);
    (*(code *)*puStack_2c)(uStack_30,uVar3,2);
    Mantis::Fly(param_2,0);
    fVar5 = (float)EnemyBoss::GetCatchingration(param_2,0);
    fVar6 = (float)EnemyBoss::get_MaxCatchingTime(param_2,0);
    if (fVar5 <= fVar6) {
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
          iVar7 = GameApp::GetInstance();
          iVar4 = 0;
          if (iVar7 != 0) {
            iVar4 = *(int *)(iVar7 + 0x20);
          }
          if (iVar7 == 0 || iVar4 == 0) goto LAB_00145648;
          if (*(int *)(iVar4 + 8) != 0) {
            return;
          }
        }
        fVar5 = (float)Enemy::GetHorizontalSqrDistanceFromTarget(param_2,0);
        uVar3 = Mantis::get_FlyAttackRange(param_2,0);
        uVar8 = Mantis::get_FlyAttackRange(param_2,0);
        uVar12 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(uVar8,uVar8),2,0x20);
        if ((float)uVar12 <= fVar5) {
          return;
        }
        uVar3 = Mantis::ChangeStateInFlyNear(param_2,0);
        uVar8 = Enemy::GetNearestPlayer(param_2,0);
        Enemy::ChangeTargetPlayer(param_2,uVar8,0);
        puVar1 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = GameApp::GetInstance();
        iVar4 = 0;
        if (iVar7 != 0) {
          iVar4 = *(int *)(iVar7 + 0x20);
        }
        if (iVar7 != 0 && iVar4 != 0) {
          if (*(int *)(iVar4 + 8) == 0) {
            return;
          }
          uVar9 = Enemy::get_EnemyID(param_2,0);
          iVar4 = Enemy::GetTransform(param_2,0);
          if (iVar4 != 0) {
            UnityEngine.Transform::get_position(&uStack_3c,iVar4,0);
            uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            EnemyStateRequest::_ctor(uVar10,uVar9,uVar3,uStack_3c,uStack_38,uStack_34,uVar8,0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar7 = GameApp::GetInstance();
            iVar4 = 0;
            if (iVar7 != 0) {
              iVar4 = *(int *)(iVar7 + 0xc);
            }
            if (iVar7 != 0 && iVar4 != 0) {
              NetworkManager::SendRequest(iVar4,uVar10,0);
              return;
            }
          }
        }
      }
LAB_00145648:
      func_0x00e899f0();
      return;
    }
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
  }
  func_0x00e97d5c(&uStack_30,0xd,param_2);
  (*(code *)*puStack_2c)(uStack_30,uVar3);
  return;
}



// void MantisFlyState__OnHit (MantisFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x14164c

void MantisFlyState::OnHit(void)

{
  return;
}



