// CatchingState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void CatchingState___ctor (CatchingState_o* __this, const MethodInfo* method);
// RVA 0x138228

void CatchingState::_ctor(void)

{
  return;
}



// void CatchingState__NextState (CatchingState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x138230

void CatchingState::NextState(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d480 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d480 = '\x01';
  }
  if (param_2 == 0) goto LAB_0013c584;
  iVar3 = Enemy::get_HP(param_2,0);
  puVar1 = PTR_DAT_0127cbe4;
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_28,0x1f,param_2);
    (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    goto LAB_0013c568;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0013c584;
  iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
  if (iVar3 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_0013c584;
    iVar3 = GameMode::IsSingle(iVar3,0);
    if (iVar3 == 1) goto LAB_0013c338;
  }
  else {
LAB_0013c338:
    func_0x00e97d5c(&uStack_28,0x1e,param_2);
    (*(code *)*puStack_24)(uStack_28);
  }
  func_0x00e97d5c(&uStack_28,0x22,param_2);
  (*(code *)*puStack_24)(uStack_28,param_3);
  uVar2 = Enemy::get_RunAnimationName(param_2,0);
  func_0x00e97d5c(&uStack_28,6,param_2);
  (*(code *)*puStack_24)(uStack_28,uVar2,2);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_0013c584;
  iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
  if (iVar3 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_0013c584;
    iVar3 = GameMode::IsSingle(iVar3,0);
    if (iVar3 != 1) {
      return;
    }
  }
  func_0x00e97d5c(&uStack_28,0x21,param_2);
  iVar3 = (*(code *)*puStack_24)(uStack_28,param_3);
  if (iVar3 == 0) {
    func_0x00e97d5c(&uStack_28,4,param_2);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar3 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = GameApp::GetInstance(0,0);
    if ((iVar3 == 0) || (iVar3 = GameApp::GetGameMode(iVar3,0), iVar3 == 0)) goto LAB_0013c584;
    iVar3 = GameMode::IsMultiPlayer(iVar3,0);
    if (iVar3 == 1) {
      uVar2 = Enemy::get_EnemyID(param_2,0);
      iVar3 = Enemy::GetTransform(param_2,0);
      if (iVar3 == 0) {
LAB_0013c584:
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&uStack_34,iVar3,0);
      UnityEngine.Vector3::get_zero(&uStack_40,0,0);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor
                (uVar4,uVar2,1,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,uStack_38,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 == 0) || (iVar3 = GameApp::GetNetworkManager(iVar3,0), iVar3 == 0))
      goto LAB_0013c584;
      NetworkManager::SendRequest(iVar3,uVar4,0);
    }
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
  }
LAB_0013c568:
  func_0x00e97d5c(&uStack_28,0xd,param_2);
  (*(code *)*puStack_24)(uStack_28,iVar3);
  return;
}



