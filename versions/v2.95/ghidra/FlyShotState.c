// FlyShotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyShotState___ctor (FlyShotState_o* __this, const MethodInfo* method);
// RVA 0x13ac34

void FlyShotState::_ctor(void)

{
  return;
}



// void FlyShotState__NextState (FlyShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13ac3c

void FlyShotState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d4d0 == '\0') {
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
    cRam0141d4d0 = '\x01';
  }
  if (param_2 != (int *)0x0) {
    iVar4 = Enemy::get_HP(param_2,0);
    puVar2 = PTR_DAT_0127d6f4;
    puVar1 = PTR_DAT_0127c980;
    if (iVar4 < 1) {
      func_0x00e97d5c(&uStack_24,0x1f,param_2);
      (*(code *)*puStack_20)(uStack_24);
      puVar1 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
LAB_0013eff2:
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      return;
    }
    uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar8) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar8 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xac);
    func_0x00e97d5c(&uStack_24,6,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3,8);
    func_0x00e97d5c(&uStack_24,0x18,param_2);
    (*(code *)*puStack_20)(uStack_24);
    if ((char)param_2[0x8b] != '\0') {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xac),0x3f19999a,
                         0);
      if (iVar4 == 1) {
        Dragon::FlyShot(param_2,0);
        *(undefined1 *)(param_2 + 0x8b) = 0;
      }
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Enemy::AnimationPlayed
                      (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xac),0x3f800000,0)
    ;
    if (iVar4 != 1) {
      return;
    }
    iVar4 = param_2[0xa2];
    param_2[0xa2] = iVar4 + 1;
    iVar5 = Dragon::get_MaxFlyShotTimes(param_2,0);
    if (iVar5 <= iVar4 + 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      Dragon::SetFlyIdleTimeNow(param_2,0);
      param_2[0xa2] = 0;
      *(undefined1 *)(param_2 + 0x8b) = 1;
      return;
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
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_0013f07a;
        iVar4 = GameMode::IsSingle(iVar4,0);
        if (iVar4 != 1) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
          goto LAB_0013eff2;
        }
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      uVar3 = Enemy::GetRandomPlayer(param_2,0);
      Enemy::ChangeTargetPlayer(param_2,uVar3,0);
      func_0x00e97d5c(&uStack_24,0x18,param_2);
      (*(code *)*puStack_20)(uStack_24);
      Dragon::StartFlyShot(param_2,0);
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
        uVar6 = Enemy::get_EnemyID(param_2,0);
        iVar4 = Enemy::GetTransform(param_2,0);
        if (iVar4 != 0) {
          UnityEngine.Transform::get_position(&uStack_30,iVar4,0);
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          EnemyStateRequest::_ctor(uVar7,uVar6,0x30,uStack_30,uStack_2c,uStack_28,uVar3,0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar4 = GameApp::GetInstance(0,0);
          if ((iVar4 != 0) && (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 != 0)) {
            NetworkManager::SendRequest(iVar4,uVar7,0);
            return;
          }
        }
      }
    }
  }
LAB_0013f07a:
  func_0x00e899f0();
  return;
}



// void FlyShotState__OnHit (FlyShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13b080

void FlyShotState::OnHit(void)

{
  return;
}



