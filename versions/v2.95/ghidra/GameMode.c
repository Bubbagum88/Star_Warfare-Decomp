// GameMode - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// bool GameMode__IsSingle (GameMode_o* __this, const MethodInfo* method);
// RVA 0x1410d8

bool GameMode::IsSingle(int param_1)

{
  return *(int *)(param_1 + 8) == 0;
}



// bool GameMode__IsMultiPlayer (GameMode_o* __this, const MethodInfo* method);
// RVA 0x1410e4

bool GameMode::IsMultiPlayer(int param_1)

{
  return *(int *)(param_1 + 8) != 0;
}



// void GameMode___ctor (GameMode_o* __this, int32_t nType, int32_t gMode, const MethodInfo* method);
// RVA 0x151bb0

void GameMode::_ctor(int param_1,undefined4 param_2,undefined4 param_3)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}



// bool GameMode__IsVSMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x152458

uint GameMode::IsVSMode(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 8) == 0) || (uVar1 = *(int *)(param_1 + 0xc) - 3, 6 < uVar1)) {
    return 0;
  }
  return 0x6fU >> (uVar1 & 0x7f) & 1;
}



// int32_t GameMode__get_ModePlay (GameMode_o* __this, const MethodInfo* method);
// RVA 0x153284

undefined4 GameMode::get_ModePlay(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void GameMode__set_TypeOfNetwork (GameMode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157d64

void GameMode::set_TypeOfNetwork(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void GameMode__set_ModePlay (GameMode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x157d68

void GameMode::set_ModePlay(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// int32_t GameMode__get_TypeOfNetwork (GameMode_o* __this, const MethodInfo* method);
// RVA 0x157d6c

undefined4 GameMode::get_TypeOfNetwork(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// bool GameMode__IsVSMode (GameMode_o* __this, int32_t mode, const MethodInfo* method);
// RVA 0x157d70

uint GameMode::IsVSMode(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 8) == 0) || (6 < param_2 - 3U)) {
    return 0;
  }
  return 0x6fU >> (param_2 - 3U & 0x7f) & 1;
}



// bool GameMode__IsCatchTheFlagMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x157d90

undefined4 GameMode::IsCatchTheFlagMode(int param_1)

{
  if ((*(int *)(param_1 + 8) == 0) || (1 < *(int *)(param_1 + 0xc) - 5U)) {
    return 0;
  }
  return 1;
}



// bool GameMode__IsCoopMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x157da4

undefined4 GameMode::IsCoopMode(int param_1)

{
  if ((*(int *)(param_1 + 8) == 0) || (1 < *(int *)(param_1 + 0xc) - 1U)) {
    return 0;
  }
  return 1;
}



// bool GameMode__IsTeamMode (GameMode_o* __this, const MethodInfo* method);
// RVA 0x157db8

uint GameMode::IsTeamMode(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 8) == 0) || (uVar1 = *(int *)(param_1 + 0xc) - 4, 5 < uVar1)) {
    return 0;
  }
  return 0x33U >> (uVar1 & 0x3f) & 1;
}



// bool GameMode__IsCoopMode (GameMode_o* __this, int32_t gameMode, const MethodInfo* method);
// RVA 0x157dd8

bool GameMode::IsCoopMode(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) != 0 && param_2 - 1U < 2;
}



