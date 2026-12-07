// RoomPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RoomPlayer___ctor (RoomPlayer_o* __this, const MethodInfo* method);
// RVA 0x18a970

void RoomPlayer::_ctor(void)

{
  return;
}



// uint8_t RoomPlayer__get_RankID (RoomPlayer_o* __this, const MethodInfo* method);
// RVA 0x18a978

undefined1 RoomPlayer::get_RankID(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



// void RoomPlayer__set_RankID (RoomPlayer_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x18a97c

void RoomPlayer::set_RankID(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  return;
}



// System_String_o* RoomPlayer__getPlayerName (RoomPlayer_o* __this, const MethodInfo* method);
// RVA 0x18a980

undefined4 RoomPlayer::getPlayerName(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void RoomPlayer__setPlayerName (RoomPlayer_o* __this, System_String_o* playerName, const MethodInfo* method);
// RVA 0x18a984

void RoomPlayer::setPlayerName(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



