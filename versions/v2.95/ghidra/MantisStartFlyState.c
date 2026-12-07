// MantisStartFlyState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MantisStartFlyState___ctor (MantisStartFlyState_o* __this, const MethodInfo* method);
// RVA 0x1420f8

void MantisStartFlyState::_ctor(void)

{
  return;
}



// void MantisStartFlyState__NextState (MantisStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x142100

void MantisStartFlyState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d59c == '\0') {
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
    cRam0141d59c = '\x01';
  }
  if (param_2 == (int *)0x0) goto LAB_00146586;
  iVar4 = Enemy::get_HP(param_2,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_28,0x1f,param_2);
    (*(code *)*puStack_24)(uStack_28);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*puStack_24)(uStack_28,uVar3);
    return;
  }
  Enemy::GetTransform(param_2,0);
  puVar2 = PTR_DAT_0127d7ec;
  uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
  if (((*(byte *)(*param_2 + 0xa8) < uVar10) ||
      (*(int *)(*(int *)(*param_2 + 0x58) + uVar10 * 4 + -4) != *(int *)PTR_DAT_0127d7ec)) ||
     (param_2 == (int *)0x0)) goto LAB_00146586;
  func_0x00e97d5c(&uStack_28,0x33,param_2);
  (*(code *)*puStack_24)(uStack_28,0);
  puVar1 = PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x88);
  func_0x00e97d5c(&uStack_28,6,param_2);
  (*(code *)*puStack_24)(uStack_28,uVar3,8);
  Mantis::StartFly(param_2,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_00146586;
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
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00146586;
    if (*(int *)(iVar4 + 8) != 0) goto LAB_0014656c;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Enemy::AnimationPlayed
                    (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x88),0x3f800000,0);
  if (iVar4 == 1) {
    fVar6 = (float)Mantis::GetLandingTimeDuration(param_2,0);
    fVar7 = (float)Mantis::get_MaxGroundTime(param_2,0);
    iVar4 = *(int *)puVar2;
    if (fVar6 <= fVar7) {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_28,0xd,param_2);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      uVar3 = Enemy::GetFarthestPlayer(param_2,0);
      Enemy::ChangeTargetPlayer(param_2,uVar3,0);
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance();
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x20);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00146586;
      if (*(int *)(iVar4 + 8) == 0) goto LAB_0014656c;
      uVar9 = Enemy::get_EnemyID(param_2,0);
      iVar4 = Enemy::GetTransform(param_2,0);
      if (iVar4 == 0) goto LAB_00146586;
      UnityEngine.Transform::get_position(&uStack_4c,iVar4,0);
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor(uVar8,uVar9,0x15,uStack_4c,uStack_48,uStack_44,uVar3,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance();
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00146586;
    }
    else {
      if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
      func_0x00e97d5c(&uStack_28,0xd,param_2);
      (*(code *)*puStack_24)(uStack_28,uVar3);
      Mantis::SetFlyIdleTimeNow(param_2,0);
      Mantis::SetFlyTimeNow(param_2,0);
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance();
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0x20);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00146586;
      if (*(int *)(iVar4 + 8) == 0) goto LAB_0014656c;
      uVar3 = Enemy::get_EnemyID(param_2,0);
      iVar4 = Enemy::GetTransform(param_2,0);
      if (iVar4 == 0) {
LAB_00146586:
        func_0x00e899f0();
        return;
      }
      UnityEngine.Transform::get_position(&uStack_34,iVar4,0);
      UnityEngine.Vector3::get_zero(&uStack_40,0,0);
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
      EnemyStateRequest::_ctor
                (uVar8,uVar3,0xe,uStack_34,uStack_30,uStack_2c,uStack_40,uStack_3c,uStack_38,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar5 = GameApp::GetInstance();
      iVar4 = 0;
      if (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
      if (iVar5 == 0 || iVar4 == 0) goto LAB_00146586;
    }
    NetworkManager::SendRequest(iVar4,uVar8,0);
  }
LAB_0014656c:
  func_0x00e97d5c(&uStack_28,0x18,param_2);
  (*(code *)*puStack_24)(uStack_28);
  return;
}



// void MantisStartFlyState__OnHit (MantisStartFlyState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x14258c

void MantisStartFlyState::OnHit(void)

{
  return;
}



