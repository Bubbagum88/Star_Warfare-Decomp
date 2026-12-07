// PlayerKnockedState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerKnockedState___ctor (PlayerKnockedState_o* __this, const MethodInfo* method);
// RVA 0x71328

void PlayerKnockedState::_ctor(void)

{
  return;
}



// void PlayerKnockedState__NextState (PlayerKnockedState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d3a4

void PlayerKnockedState::NextState(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int *extraout_r1_01;
  uint uVar6;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int ***pppiStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c5f8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5f8 = '\x01';
  }
  if (param_2 != 0) {
    Player::GetKnocked(param_2);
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
      func_0x00e97d5c(&iStack_1c,0xb);
      (*(code *)*puStack_18)(iStack_1c,param_3);
      return;
    }
  }
  func_0x00e899f0();
  uStack_20 = 0x8144d;
  uStack_2c = param_3;
  iStack_28 = param_2;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c5fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5fc = '\x01';
  }
  if (extraout_r1 != 0) {
    iVar4 = Player::DoVSLose(extraout_r1);
    if (iVar4 != 1) {
      return;
    }
    func_0x00e97d5c(&uStack_34,4,extraout_r1);
    iVar4 = (*(code *)*puStack_30)(uStack_34);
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
  uStack_38 = 0x814e1;
  uStack_40 = 0x141c5f8;
  uStack_44 = 0x141c5fc;
  uVar3 = 0x141c600;
  iStack_48 = extraout_r1;
  ppiStack_3c = &piStack_24;
  if (cRam0141c600 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    cRam0141c600 = '\x01';
  }
  if (extraout_r1_00 == 0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_50,4,extraout_r1_00);
  iVar4 = (*(code *)*puStack_4c)(uStack_50);
  if (iVar4 == 1) {
    func_0x00e97d5c(&uStack_50,0x10,extraout_r1_00);
    iVar4 = (*(code *)*puStack_4c)(uStack_50);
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
        uStack_54 = 0x81653;
        iStack_60 = extraout_r1_00;
        uStack_5c = uVar3;
        pppiStack_58 = &ppiStack_3c;
        if (cRam0141c604 == '\0') {
          uVar3 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar3;
          cRam0141c604 = '\x01';
        }
        if (extraout_r1_01 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_68,4,extraout_r1_01);
        iVar4 = (*(code *)*puStack_64)(uStack_68);
        if ((iVar4 == 1) && (iVar4 = Player::DoWaitVSRebirth(extraout_r1_01), iVar4 == 1)) {
          uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar6 <= *(byte *)(*extraout_r1_01 + 0xa8)) &&
             (*(int *)(*(int *)(*extraout_r1_01 + 0x58) + uVar6 * 4 + -4) ==
              *(int *)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(extraout_r1_01);
          }
        }
        return;
      }
      iVar4 = GameMode::IsVSMode(iVar4,0);
      puVar2 = PTR_DAT_0127cc68;
      if (iVar4 == 1) {
        Player::OnWaitVSRebirth(extraout_r1_00);
        puVar1 = PTR_DAT_0127cc68;
        iVar4 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar4 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_50,5,extraout_r1_00);
        (*(code *)*puStack_4c)(uStack_50,uVar3);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_50,5,extraout_r1_00);
        (*(code *)*puStack_4c)(uStack_50,uVar3);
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



