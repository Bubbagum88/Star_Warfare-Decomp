// LookAroundState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void LookAroundState___ctor (LookAroundState_o* __this, const MethodInfo* method);
// RVA 0x13f080

void LookAroundState::_ctor(void)

{
  return;
}



// void LookAroundState__NextState (LookAroundState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13f088

void LookAroundState::NextState(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *extraout_r1;
  uint uVar6;
  undefined *puVar7;
  code *unaff_r6;
  int *unaff_r8;
  int iVar8;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  int *piStack_6c;
  undefined *puStack_68;
  int iStack_64;
  code *pcStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar7 = (undefined *)0x141d548;
  if (cRam0141d548 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d548 = '\x01';
  }
  iVar4 = 0;
  if (param_2 == (int *)0x0) goto LAB_00143446;
  iVar4 = Enemy::get_HP(param_2,0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_28,0x1f,param_2);
    (*(code *)*uStack_24)(uStack_28);
    puVar7 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x14);
LAB_00143430:
    func_0x00e97d5c(&uStack_28,0xd,param_2);
    (*(code *)*uStack_24)(uStack_28,uVar3);
    return;
  }
  uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xa8);
  unaff_r8 = (int *)0x0;
  if ((uVar6 <= *(byte *)(*param_2 + 0xa8)) &&
     (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127dca8)) {
    unaff_r8 = param_2;
  }
  piStack_38 = (int *)PTR_DAT_0127dca8;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar7 = *(undefined **)(*(int *)(*(int *)puVar1 + 0x50) + 0x68);
  func_0x00e97d5c(&uStack_28,6,param_2);
  unaff_r6 = (code *)*uStack_24;
  (*unaff_r6)(uStack_28,puVar7,2);
  iVar4 = Enemy::GetTransform(param_2,0);
  if ((param_4 != 0) && (uVar3 = Player::GetTransform(param_4,0), iVar4 != 0)) {
    UnityEngine.Transform::LookAt(iVar4,uVar3,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = Lobby::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = Lobby::get_IsMasterPlayer(iVar5,0);
      if (iVar5 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0)) goto LAB_00143446;
        iVar5 = GameMode::IsSingle(iVar5,0);
        if (iVar5 != 1) {
          return;
        }
      }
      if (unaff_r8 != (int *)0x0) {
        func_0x00e97d5c(&uStack_28,0x18,unaff_r8);
        (*(code *)*uStack_24)(uStack_28);
        iVar5 = Zergling::LookAroundTimOut(unaff_r8,0);
        if (iVar5 != 1) {
          return;
        }
        iVar5 = Zergling::ReadyForJump(unaff_r8,0);
        puVar7 = PTR_DAT_0127cac4;
        if (iVar5 == 1) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x84);
          func_0x00e97d5c(&uStack_28,6,unaff_r8);
          unaff_r6 = (code *)*uStack_24;
          (*unaff_r6)(uStack_28,uVar3,8);
          puVar7 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar5 = GameApp::GetInstance(0,0);
          if ((iVar5 == 0) || (iVar5 = GameApp::GetGameMode(iVar5,0), iVar5 == 0))
          goto LAB_00143446;
          iVar5 = GameMode::IsMultiPlayer(iVar5,0);
          if (iVar5 == 1) {
            uStack_3c = Enemy::get_EnemyID(unaff_r8,0);
            iVar5 = Enemy::GetTransform(unaff_r8,0);
            if (iVar5 == 0) goto LAB_00143446;
            UnityEngine.Transform::get_position(&uStack_34,iVar5,0);
            unaff_r6 = (code *)unaff_r8[0x83];
            iVar8 = unaff_r8[0x84];
            iVar5 = unaff_r8[0x85];
            iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
            uStack_54 = uStack_30;
            uStack_50 = uStack_2c;
            uStack_40 = 0;
            pcStack_4c = unaff_r6;
            iStack_48 = iVar8;
            iStack_44 = iVar5;
            EnemyStateRequest::_ctor(iVar4,uStack_3c,3,uStack_34);
            if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar5 = GameApp::GetInstance(0,0);
            if ((iVar5 == 0) || (iVar5 = GameApp::GetNetworkManager(iVar5,0), iVar5 == 0))
            goto LAB_00143446;
            NetworkManager::SendRequest(iVar5,iVar4,0);
          }
          piVar2 = piStack_38;
          if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)(*(int *)(*piVar2 + 0x50) + 4);
        }
        else {
          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 8);
        }
        param_2 = unaff_r8;
        goto LAB_00143430;
      }
    }
  }
LAB_00143446:
  func_0x00e899f0();
  uStack_58 = 0x14344b;
  piStack_6c = unaff_r8;
  puStack_68 = puVar7;
  iStack_64 = iVar4;
  pcStack_60 = unaff_r6;
  iStack_5c = (int)register0x00000054 + -8;
  if (cRam0141d54c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x196);
    *(undefined4 *)PTR_DAT_0127d7e8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar3;
    cRam0141d54c = '\x01';
  }
  if (extraout_r1 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(extraout_r1,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_74,0x1f,extraout_r1);
    (*(code *)*puStack_70)(uStack_74);
    puVar7 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_74,0xd,extraout_r1);
    (*(code *)*puStack_70)(uStack_74,uVar3);
  }
  else {
    Enemy::GetTransform(extraout_r1,0);
    puVar7 = PTR_DAT_0127c980;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7e8 + 0xa8);
    if ((uVar6 <= *(byte *)(*extraout_r1 + 0xa8)) &&
       (*(int *)(*(int *)(*extraout_r1 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d7e8)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0xe4);
      func_0x00e97d5c(&uStack_74,7,extraout_r1);
      (*(code *)*puStack_70)(uStack_74,uVar3,2,0x40000000,puStack_70);
      Mantis::Dive(extraout_r1);
      Mantis::CheckDiveHit(extraout_r1);
      func_0x00e97d5c(&uStack_74,0x2c,extraout_r1);
      iVar4 = (*(code *)*puStack_70)(uStack_74);
      if ((iVar4 != 0) || (iVar4 = Mantis::CloseToDiveTarget(extraout_r1), iVar4 == 1)) {
        if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0xe8);
        func_0x00e97d5c(&uStack_74,6,extraout_r1);
        (*(code *)*puStack_70)(uStack_74,uVar3,8);
        puVar7 = PTR_DAT_0127d7ec;
        iVar4 = *(int *)PTR_DAT_0127d7ec;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar4 = *(int *)puVar7;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_74,0xd,extraout_r1);
        (*(code *)*puStack_70)(uStack_74,uVar3);
        func_0x00e97d5c(&uStack_74,0x31,extraout_r1);
        (*(code *)*puStack_70)(uStack_74,0);
        func_0x00e97d5c(&uStack_74,0x3b,extraout_r1);
        (*(code *)*puStack_70)(uStack_74);
      }
    }
  }
  return;
}



