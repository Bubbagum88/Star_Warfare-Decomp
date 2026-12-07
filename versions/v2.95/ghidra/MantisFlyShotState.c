// MantisFlyShotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisFlyShotState___ctor (MantisFlyShotState_o* __this, const MethodInfo* method);
// RVA 0x140bb4

void MantisFlyShotState::_ctor(void)

{
  return;
}



// void MantisFlyShotState__NextState (MantisFlyShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x140bbc

int MantisFlyShotState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d57c == '\0') {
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
    cRam0141d57c = '\x01';
  }
  if (param_2 != (int *)0x0) {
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
LAB_00144e7c:
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      iVar4 = (*(code *)*puStack_20)(uStack_24,uVar3);
      return iVar4;
    }
    Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d7ec;
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)PTR_DAT_0127d7ec;
    if ((uint)*(byte *)(*param_2 + 0xa8) < (uint)*(byte *)(iVar4 + 0xa8)) {
      return iVar4;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) != iVar4) {
      return iVar4;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0);
    func_0x00e97d5c(&uStack_24,6,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3,8);
    func_0x00e97d5c(&uStack_24,0x18,param_2);
    (*(code *)*puStack_20)(uStack_24);
    Mantis::FlySound(param_2,0);
    iVar4 = EnemyBoss::get_CanShot(param_2,0);
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),0x3f051eb8,
                         0);
      if (iVar4 == 1) {
        Mantis::FlyShot(param_2,0);
        EnemyBoss::set_CanShot(param_2,0,0);
      }
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xf0),0x3f800000,0)
    ;
    if (iVar4 != 1) {
      return iVar4;
    }
    EnemyBoss::IncreaseAttackCount(param_2,0);
    iVar4 = EnemyBoss::GetAttackCount(param_2,0);
    iVar5 = Mantis::get_MaxShotTimes(param_2,0);
    if (iVar5 <= iVar4) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      Mantis::SetFlyIdleTimeNow(param_2,0);
      EnemyBoss::ResetAttackCount(param_2,0);
      iVar4 = EnemyBoss::set_CanShot(param_2,1,0);
      return iVar4;
    }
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
        iVar5 = GameApp::GetInstance();
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x20);
        }
        if (iVar5 == 0 || iVar4 == 0) goto LAB_00144ff8;
        if (*(int *)(iVar4 + 8) != 0) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
          goto LAB_00144e7c;
        }
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      uVar3 = Enemy::GetRandomPlayer(param_2,0);
      Enemy::ChangeTargetPlayer(param_2,uVar3,0);
      func_0x00e97d5c(&uStack_24,0x18,param_2);
      (*(code *)*puStack_20)(uStack_24);
      Mantis::StartFlyShot(param_2,0);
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
      if (iVar5 != 0 && iVar4 != 0) {
        if (*(int *)(iVar4 + 8) == 0) {
          return 0;
        }
        uVar6 = Enemy::get_EnemyID(param_2,0);
        iVar4 = Enemy::GetTransform(param_2,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_30,iVar4,0);
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          EnemyStateRequest::_ctor(uVar7,uVar6,0x10,uStack_30,uStack_2c,uStack_28,uVar3,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance();
          iVar4 = 0;
          if (iVar5 != 0) {
            iVar4 = *(int *)(iVar5 + 0xc);
          }
          if (iVar5 != 0 && iVar4 != 0) {
            iVar4 = NetworkManager::SendRequest(iVar4,uVar7,0);
            return iVar4;
          }
        }
      }
    }
  }
LAB_00144ff8:
  func_0x00e899f0();
  if (cRam0141d76c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141d76c = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  if (**(int **)(iVar4 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    GameApp::_ctor();
    puVar1 = PTR_DAT_0127cb14;
    iVar4 = *(int *)PTR_DAT_0127cb14;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar4 + 0x50) = uVar3;
    iVar4 = **(int **)(*(int *)puVar1 + 0x50);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      return *(int *)(iVar4 + 0x20);
    }
    *(undefined4 *)(iVar4 + 0x44) = 1;
    *(undefined2 *)(iVar4 + 0x48) = 1;
    UnityEngine.Application::set_targetFrameRate(0,0x3c,0);
    iVar4 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  return **(int **)(iVar4 + 0x50);
}



// void MantisFlyShotState__OnHit (MantisFlyShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1410f4

void MantisFlyShotState::OnHit(void)

{
  return;
}



