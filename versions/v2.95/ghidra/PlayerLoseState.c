// PlayerLoseState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerLoseState___ctor (PlayerLoseState_o* __this, const MethodInfo* method);
// RVA 0x71340

void PlayerLoseState::_ctor(void)

{
  return;
}



// void PlayerLoseState__NextState (PlayerLoseState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d44c

void PlayerLoseState::NextState(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  int *extraout_r1_00;
  uint uVar6;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c5fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141c5fc = '\x01';
  }
  if (param_2 != 0) {
    iVar4 = Player::DoVSLose(param_2);
    if (iVar4 != 1) {
      return;
    }
    func_0x00e97d5c(&iStack_18,4,param_2);
    iVar4 = (*(code *)*puStack_14)(iStack_18);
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
  uStack_1c = 0x814e1;
  uStack_28 = 0x141c5fc;
  uVar3 = 0x141c600;
  iStack_2c = param_2;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c600 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar5;
    cRam0141c600 = '\x01';
  }
  if (extraout_r1 == 0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_34,4,extraout_r1);
  iVar4 = (*(code *)*puStack_30)(uStack_34);
  if (iVar4 == 1) {
    func_0x00e97d5c(&uStack_34,0x10,extraout_r1);
    iVar4 = (*(code *)*puStack_30)(uStack_34);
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
        uStack_38 = 0x81653;
        iStack_44 = extraout_r1;
        uStack_40 = uVar3;
        ppiStack_3c = &piStack_20;
        if (cRam0141c604 == '\0') {
          uVar3 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar3;
          cRam0141c604 = '\x01';
        }
        if (extraout_r1_00 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_4c,4,extraout_r1_00);
        iVar4 = (*(code *)*puStack_48)(uStack_4c);
        if ((iVar4 == 1) && (iVar4 = Player::DoWaitVSRebirth(extraout_r1_00), iVar4 == 1)) {
          uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar6 <= *(byte *)(*extraout_r1_00 + 0xa8)) &&
             (*(int *)(*(int *)(*extraout_r1_00 + 0x58) + uVar6 * 4 + -4) ==
              *(int *)PTR_DAT_0127cbe8)) {
            LocalPlayer::SendRebirthRequest(extraout_r1_00);
          }
        }
        return;
      }
      iVar4 = GameMode::IsVSMode(iVar4,0);
      puVar2 = PTR_DAT_0127cc68;
      if (iVar4 == 1) {
        Player::OnWaitVSRebirth(extraout_r1);
        puVar1 = PTR_DAT_0127cc68;
        iVar4 = *(int *)PTR_DAT_0127cc68;
        if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
          if (*(int *)(iVar4 + 0x60) == 0) {
            func_0x00e97f1c();
          }
          iVar4 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x28);
        func_0x00e97d5c(&uStack_34,5,extraout_r1);
        (*(code *)*puStack_30)(uStack_34,uVar3);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_34,5,extraout_r1);
        (*(code *)*puStack_30)(uStack_34,uVar3);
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



