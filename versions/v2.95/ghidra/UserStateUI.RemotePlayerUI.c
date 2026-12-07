// UserStateUI.RemotePlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UserStateUI_RemotePlayerUI___ctor (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239b94

void UserStateUI.RemotePlayerUI::_ctor(void)

{
  return;
}



// RemotePlayer_o* UserStateUI_RemotePlayerUI__get_RemotePlayer (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239b9c

undefined4 UserStateUI.RemotePlayerUI::get_RemotePlayer(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void UserStateUI_RemotePlayerUI__set_RemotePlayer (UserStateUI_RemotePlayerUI_o* __this, RemotePlayer_o* value, const MethodInfo* method);
// RVA 0x239ba0

void UserStateUI.RemotePlayerUI::set_RemotePlayer(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// int32_t UserStateUI_RemotePlayerUI__get_TeamName (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239ba4

ulonglong UserStateUI.RemotePlayerUI::get_TeamName(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 8) == 0) {
    return (ulonglong)param_2 << 0x20;
  }
  return (ulonglong)*(uint *)(*(int *)(param_1 + 8) + 0x144);
}



// int32_t UserStateUI_RemotePlayerUI__get_SeatID (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239bb4

void UserStateUI.RemotePlayerUI::get_SeatID(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  Player::GetSeatID(*(int *)(param_1 + 8),0);
  return;
}



// float UserStateUI_RemotePlayerUI__get_PercentOfHp (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239bcc

float UserStateUI.RemotePlayerUI::get_PercentOfHp(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(int *)(param_1 + 8) == 0) {
    fVar3 = 0.0;
  }
  else {
    uVar1 = Player::get_Hp(*(int *)(param_1 + 8),0);
    if (*(int *)(param_1 + 8) == 0) {
      fVar3 = (float)func_0x00e899f0();
      return fVar3;
    }
    uVar2 = Player::get_MaxHp(*(int *)(param_1 + 8),0);
    uVar4 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uVar5 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
    fVar3 = (float)uVar4 / (float)uVar5;
  }
  return fVar3;
}



