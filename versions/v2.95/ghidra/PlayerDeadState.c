// PlayerDeadState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerDeadState___ctor (PlayerDeadState_o* __this, const MethodInfo* method);
// RVA 0x71320

void PlayerDeadState::_ctor(void)

{
  return;
}



// void PlayerDeadState__NextState (PlayerDeadState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d144

void PlayerDeadState::NextState(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int *extraout_r1_03;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar5;
  undefined4 uVar6;
  undefined *unaff_r6;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 ****ppppuStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_60;
  int ***pppiStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_48;
  undefined4 uStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  uVar6 = 0x141c5f0;
  if (cRam0141c5f0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5f0 = '\x01';
  }
  if (param_2 != 0) {
    func_0x00e97d5c(&iStack_1c,4,param_2);
    iVar4 = (*(code *)*puStack_18)(iStack_1c);
    if (iVar4 != 1) {
      return;
    }
    func_0x00e97d5c(&iStack_1c,0x11,param_2);
    iVar4 = (*(code *)*puStack_18)(iStack_1c);
    if (iVar4 != 1) {
      return;
    }
    func_0x00e97d5c(&iStack_1c,0xe,param_2);
    iVar4 = (*(code *)*puStack_18)(iStack_1c);
    puVar1 = PTR_DAT_0127cc68;
    unaff_r6 = PTR_DAT_0127cb14;
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24);
LAB_0008126c:
      func_0x00e97d5c(&iStack_1c,5,param_2);
      (*(code *)*puStack_18)(iStack_1c,uVar6);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 != 0)) {
      iVar4 = GameMode::IsVSMode(iVar4,0);
      puVar1 = PTR_DAT_0127cc68;
      if (iVar4 == 1) {
        Player::OnWaitVSRebirth(param_2);
        puVar1 = PTR_DAT_0127cc68;
        iVar4 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar4 = *(int *)puVar1;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28);
        goto LAB_0008126c;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x20);
      func_0x00e97d5c(&iStack_1c,5,param_2);
      (*(code *)*puStack_18)(iStack_1c,uVar6);
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
        GameWorld::set_State(iVar4,3,0);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStack_20 = 0x812f7;
  iStack_30 = param_2;
  uStack_2c = uVar6;
  puStack_28 = unaff_r6;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c5f4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141c5f4 = '\x01';
  }
  if (extraout_r1 != 0) {
    Player::DoGravityForce(extraout_r1,extraout_r2);
    func_0x00e97d5c(&uStack_38,4,extraout_r1);
    iVar4 = (*(code *)*puStack_34)(uStack_38);
    if (iVar4 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
       (iVar4 = GameWorld::GetCamera(iVar4,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_38,10);
      (*(code *)*puStack_34)(uStack_38,extraout_r2);
      return;
    }
  }
  func_0x00e899f0();
  uStack_3c = 0x813a3;
  uStack_44 = 0x141c5f4;
  iStack_48 = extraout_r1;
  ppiStack_40 = &piStack_24;
  if (cRam0141c5f8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141c5f8 = '\x01';
  }
  if (extraout_r1_00 != 0) {
    Player::GetKnocked(extraout_r1_00);
    func_0x00e97d5c(&uStack_54,4,extraout_r1_00);
    iVar4 = (*(code *)*puStack_50)(uStack_54);
    if (iVar4 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if (((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) &&
       (iVar4 = GameWorld::GetCamera(iVar4,0), iVar4 != 0)) {
      func_0x00e97d5c(&uStack_54,0xb);
      (*(code *)*puStack_50)(uStack_54,extraout_r2_00);
      return;
    }
  }
  func_0x00e899f0();
  uStack_58 = 0x8144d;
  iStack_60 = extraout_r1_00;
  pppiStack_5c = &ppiStack_40;
  if (cRam0141c5fc == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141c5fc = '\x01';
  }
  if (extraout_r1_01 != 0) {
    iVar4 = Player::DoVSLose(extraout_r1_01);
    if (iVar4 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_6c,4,extraout_r1_01);
    iVar4 = (*(code *)*puStack_68)(uStack_6c);
    if (iVar4 != 1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = GameApp::GetInstance(0,0);
    if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
      GameWorld::set_State(iVar4,3,0);
      return;
    }
  }
  func_0x00e899f0();
  uStack_70 = 0x814e1;
  uStack_78 = 0x141c5f8;
  uStack_7c = 0x141c5fc;
  uVar6 = 0x141c600;
  iStack_80 = extraout_r1_01;
  pppiStack_74 = (int ***)&pppiStack_5c;
  if (cRam0141c600 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141c600 = '\x01';
  }
  if (extraout_r1_02 == 0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_88,4,extraout_r1_02);
  iVar4 = (*(code *)*puStack_84)(uStack_88);
  if (iVar4 == 1) {
    func_0x00e97d5c(&uStack_88,0x10,extraout_r1_02);
    iVar4 = (*(code *)*puStack_84)(uStack_88);
    puVar1 = PTR_DAT_0127cb14;
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) {
LAB_0008164e:
        func_0x00e899f0();
        uStack_8c = 0x81653;
        iStack_98 = extraout_r1_02;
        uStack_94 = uVar6;
        ppppuStack_90 = &pppiStack_74;
        if (cRam0141c604 == '\0') {
          uVar6 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar6;
          cRam0141c604 = '\x01';
        }
        if (extraout_r1_03 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_a0,4,extraout_r1_03);
        iVar4 = (*(code *)*puStack_9c)(uStack_a0);
        if ((iVar4 == 1) && (iVar4 = Player::DoWaitVSRebirth(extraout_r1_03), iVar4 == 1)) {
          uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar5 <= *(byte *)(*extraout_r1_03 + 0xa8)) &&
             (*(int *)(*(int *)(*extraout_r1_03 + 0x58) + uVar5 * 4 + -4) ==
              *(int *)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(extraout_r1_03);
          }
        }
        return;
      }
      iVar4 = GameMode::IsVSMode(iVar4,0);
      puVar2 = PTR_DAT_0127cc68;
      if (iVar4 == 1) {
        Player::OnWaitVSRebirth(extraout_r1_02);
        puVar1 = PTR_DAT_0127cc68;
        iVar4 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar4 = *(int *)puVar1;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_88,5,extraout_r1_02);
        (*(code *)*puStack_84)(uStack_88,uVar6);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_88,5,extraout_r1_02);
        (*(code *)*puStack_84)(uStack_88,uVar6);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 == 0) || (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 == 0)) goto LAB_0008164e;
        GameWorld::set_State(iVar4,3,0);
      }
    }
  }
  return;
}



