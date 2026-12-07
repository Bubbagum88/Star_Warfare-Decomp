// PlayerGravityForceState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerGravityForceState___ctor (PlayerGravityForceState_o* __this, const MethodInfo* method);
// RVA 0x71330

void PlayerGravityForceState::_ctor(void)

{
  return;
}



// void PlayerGravityForceState__NextState (PlayerGravityForceState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d2f8

void PlayerGravityForceState::NextState(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int *extraout_r1_02;
  undefined4 extraout_r2;
  uint uVar6;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int ***pppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c5f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5f4 = '\x01';
  }
  if (param_2 != 0) {
    Player::DoGravityForce(param_2,param_3);
    func_0x00e97d5c(&iStack_1c,4,param_2);
    iVar4 = (*(code *)*puStack_18)(iStack_1c);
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
      func_0x00e97d5c(&iStack_1c,10);
      (*(code *)*puStack_18)(iStack_1c,param_3);
      return;
    }
  }
  func_0x00e899f0();
  uStack_20 = 0x813a3;
  uStack_28 = 0x141c5f4;
  uStack_30 = param_3;
  iStack_2c = param_2;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c5f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5f8 = '\x01';
  }
  if (extraout_r1 != 0) {
    Player::GetKnocked(extraout_r1);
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
      func_0x00e97d5c(&uStack_38,0xb);
      (*(code *)*puStack_34)(uStack_38,extraout_r2);
      return;
    }
  }
  func_0x00e899f0();
  uStack_3c = 0x8144d;
  iStack_44 = extraout_r1;
  ppiStack_40 = &piStack_24;
  if (cRam0141c5fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5fc = '\x01';
  }
  if (extraout_r1_00 != 0) {
    iVar4 = Player::DoVSLose(extraout_r1_00);
    if (iVar4 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_50,4,extraout_r1_00);
    iVar4 = (*(code *)*puStack_4c)(uStack_50);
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
  uStack_54 = 0x814e1;
  uStack_5c = 0x141c5f8;
  uStack_60 = 0x141c5fc;
  uVar3 = 0x141c600;
  iStack_64 = extraout_r1_00;
  pppiStack_58 = &ppiStack_40;
  if (cRam0141c600 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    cRam0141c600 = '\x01';
  }
  if (extraout_r1_01 == 0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_6c,4,extraout_r1_01);
  iVar4 = (*(code *)*puStack_68)(uStack_6c);
  if (iVar4 == 1) {
    func_0x00e97d5c(&uStack_6c,0x10,extraout_r1_01);
    iVar4 = (*(code *)*puStack_68)(uStack_6c);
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
        uStack_70 = 0x81653;
        iStack_7c = extraout_r1_01;
        uStack_78 = uVar3;
        pppiStack_74 = (int ***)&pppiStack_58;
        if (cRam0141c604 == '\0') {
          uVar3 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar3;
          cRam0141c604 = '\x01';
        }
        if (extraout_r1_02 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_84,4,extraout_r1_02);
        iVar4 = (*(code *)*puStack_80)(uStack_84);
        if ((iVar4 == 1) && (iVar4 = Player::DoWaitVSRebirth(extraout_r1_02), iVar4 == 1)) {
          uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar6 <= *(byte *)(*extraout_r1_02 + 0xa8)) &&
             (*(int *)(*(int *)(*extraout_r1_02 + 0x58) + uVar6 * 4 + -4) ==
              *(int *)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(extraout_r1_02);
          }
        }
        return;
      }
      iVar4 = GameMode::IsVSMode(iVar4,0);
      puVar2 = PTR_DAT_0127cc68;
      if (iVar4 == 1) {
        Player::OnWaitVSRebirth(extraout_r1_01);
        puVar1 = PTR_DAT_0127cc68;
        iVar4 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar4 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_6c,5,extraout_r1_01);
        (*(code *)*puStack_68)(uStack_6c,uVar3);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_6c,5,extraout_r1_01);
        (*(code *)*puStack_68)(uStack_6c,uVar3);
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



