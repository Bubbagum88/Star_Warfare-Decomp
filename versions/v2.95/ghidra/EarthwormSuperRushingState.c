// EarthwormSuperRushingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormSuperRushingState___ctor (EarthwormSuperRushingState_o* __this, const MethodInfo* method);
// RVA 0x13da20

void EarthwormSuperRushingState::_ctor(void)

{
  return;
}



// void EarthwormSuperRushingState__NextState (EarthwormSuperRushingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13da28

void EarthwormSuperRushingState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d528 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d528 = '\x01';
  }
  if (param_2 == (int *)0x0) goto LAB_00141e08;
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127d734;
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
    pcVar8 = (code *)*puStack_24;
    goto LAB_00141dfe;
  }
  uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
  if (*(byte *)(*param_2 + 0xa8) < uVar7) {
    return;
  }
  if (*(int *)(*(int *)(*param_2 + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127d734) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x124);
  func_0x00e97d5c(&uStack_28,7,param_2);
  (*(code *)*puStack_24)(uStack_28,uVar3,2,0x40000000,puStack_24);
  Earthworm::SuperRush(param_2,0);
  iVar4 = Earthworm::CloseToRushTarget(param_2,0);
  if ((iVar4 == 0) && (iVar4 = Earthworm::SuperRushTimeOut(param_2,0), iVar4 != 1)) {
    return;
  }
  iVar9 = param_2[0xa2];
  iVar4 = Earthworm::get_MaxRushTimes(param_2,0);
  if (iVar9 < iVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = Lobby::GetInstance(0,0);
    if (iVar4 == 0) goto LAB_00141e08;
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    if (iVar4 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00141e08;
      iVar4 = GameMode::IsSingle(iVar4,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar4 != 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_28,0xd,param_2);
        (*(code *)*puStack_24)(uStack_28,uVar3);
        goto LAB_00141dec;
      }
    }
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*puStack_24)(uStack_28,uVar3);
    uVar3 = Enemy::GetRandomPlayer(param_2,0);
    Enemy::ChangeTargetPlayer(param_2,uVar3,0);
    Earthworm::StartSuperRush(param_2,0);
    func_0x00e97d5c(&uStack_28,0x18,param_2);
    (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00141e08;
    iVar4 = GameMode::IsMultiPlayer(iVar4,0);
    if (iVar4 == 1) {
      uVar5 = Enemy::get_EnemyID(param_2,0);
      iVar4 = Enemy::GetTransform(param_2,0);
      if (iVar4 == 0) {
LAB_00141e08:
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&uStack_34,iVar4,0);
      uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar6,uVar5,0x56,uStack_34,uStack_30,uStack_2c,uVar3,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0))
      goto LAB_00141e08;
      NetworkManager::SendRequest(iVar4,uVar6,0);
    }
  }
  else {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*puStack_24)(uStack_28,uVar3);
    param_2[0xa2] = 0;
  }
LAB_00141dec:
  func_0x00e97d5c(&uStack_28,0x31,param_2);
  uVar3 = 0;
  pcVar8 = (code *)*puStack_24;
LAB_00141dfe:
  (*pcVar8)(uStack_28,uVar3);
  return;
}



// void EarthwormSuperRushingState__OnHit (EarthwormSuperRushingState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13de0c

void EarthwormSuperRushingState::OnHit(void)

{
  return;
}



