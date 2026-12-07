// PlayerWaitRebirthState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerWaitRebirthState___ctor (PlayerWaitRebirthState_o* __this, const MethodInfo* method);
// RVA 0x71348

void PlayerWaitRebirthState::_ctor(void)

{
  return;
}



// void PlayerWaitRebirthState__NextState (PlayerWaitRebirthState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d4e0

void PlayerWaitRebirthState::NextState(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar6 = 0x141c600;
  if (cRam0141c600 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141c600 = '\x01';
  }
  if (param_2 == 0) goto LAB_0008164e;
  func_0x00e97d5c(&uStack_1c,4,param_2);
  iVar4 = (*(code *)*uStack_18)(uStack_1c);
  if (iVar4 == 1) {
    func_0x00e97d5c(&uStack_1c,0x10,param_2);
    iVar4 = (*(code *)*uStack_18)(uStack_1c);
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
        uStack_20 = 0x81653;
        iStack_2c = param_2;
        uStack_28 = uVar6;
        iStack_24 = (int)register0x00000054 + -8;
        if (cRam0141c604 == '\0') {
          uVar6 = func_0x00e8e7f8(0x125);
          *(undefined4 *)PTR_DAT_0127cbe8 = uVar6;
          cRam0141c604 = '\x01';
        }
        if (extraout_r1 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_34,4,extraout_r1);
        iVar4 = (*(code *)*puStack_30)(uStack_34);
        if ((iVar4 == 1) && (iVar4 = Player::DoWaitVSRebirth(extraout_r1), iVar4 == 1)) {
          uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127cbe8 + 0xa8);
          if ((uVar5 <= *(byte *)(*extraout_r1 + 0xa8)) &&
             (*(int *)(*(int *)(*extraout_r1 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127cbe8))
          {
            LocalPlayer::SendRebirthRequest(extraout_r1);
          }
        }
        return;
      }
      iVar4 = GameMode::IsVSMode(iVar4,0);
      puVar2 = PTR_DAT_0127cc68;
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
        func_0x00e97d5c(&uStack_1c,5,param_2);
        (*(code *)*uStack_18)(uStack_1c,uVar6);
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
        func_0x00e97d5c(&uStack_1c,5,param_2);
        (*(code *)*uStack_18)(uStack_1c,uVar6);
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



