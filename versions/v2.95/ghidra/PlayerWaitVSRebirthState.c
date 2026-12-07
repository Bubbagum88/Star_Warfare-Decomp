// PlayerWaitVSRebirthState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerWaitVSRebirthState___ctor (PlayerWaitVSRebirthState_o* __this, const MethodInfo* method);
// RVA 0x71350

void PlayerWaitVSRebirthState::_ctor(void)

{
  return;
}



// void PlayerWaitVSRebirthState__NextState (PlayerWaitVSRebirthState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x7d654

void PlayerWaitVSRebirthState::NextState(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c604 == '\0') {
    uVar1 = func_0x00e8e7f8(0x125);
    *(undefined4 *)PTR_DAT_0127cbe8 = uVar1;
    cRam0141c604 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  func_0x00e97d5c(&uStack_18,4,param_2);
  iVar2 = (*(code *)*puStack_14)(uStack_18);
  if ((iVar2 == 1) && (iVar2 = Player::DoWaitVSRebirth(param_2), iVar2 == 1)) {
    uVar3 = (uint)*(byte *)(*(int *)PTR_DAT_0127cbe8 + 0xa8);
    if ((uVar3 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar3 * 4 + -4) == *(int *)PTR_DAT_0127cbe8)) {
      LocalPlayer::SendRebirthRequest(param_2);
    }
  }
  return;
}



