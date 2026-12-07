// Room - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// int16_t Room__getRoomID (Room_o* __this, const MethodInfo* method);
// RVA 0x18a848

int Room::getRoomID(int param_1)

{
  return (int)*(short *)(param_1 + 8);
}



// void Room___ctor (Room_o* __this, uint8_t maxPlayerNum, const MethodInfo* method);
// RVA 0x18a858

void Room::_ctor(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (cRam0141daec == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c4);
    *(undefined4 *)PTR_DAT_0127e3bc = uVar1;
    cRam0141daec = '\x01';
  }
  *(undefined2 *)(param_1 + 0x1c) = 300;
  System.Object::_ctor(param_1,0);
  *(char *)(param_1 + 0x10) = (char)param_2;
  uVar1 = *(undefined4 *)PTR_DAT_0127e3bc;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,param_2);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



// System_String_o* Room__getRoomName (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8b8

undefined4 Room::getRoomName(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void Room__setRoomName (Room_o* __this, System_String_o* roomName, const MethodInfo* method);
// RVA 0x18a8bc

void Room::setRoomName(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// uint8_t Room__getGameMode (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8c0

undefined1 Room::getGameMode(int param_1)

{
  return *(undefined1 *)(param_1 + 0x11);
}



// void Room__setGameMode (Room_o* __this, uint8_t gameMode, const MethodInfo* method);
// RVA 0x18a8c4

void Room::setGameMode(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x11) = param_2;
  return;
}



// int16_t Room__getRoomPassword (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8c8

int Room::getRoomPassword(int param_1)

{
  return (int)*(short *)(param_1 + 0x18);
}



// void Room__setRoomPassword (Room_o* __this, int16_t password, const MethodInfo* method);
// RVA 0x18a8d0

void Room::setRoomPassword(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x18) = param_2;
  return;
}



// RoomPlayer_array* Room__GetAllPlayers (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8d4

undefined4 Room::GetAllPlayers(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void Room__setAllPlayer (Room_o* __this, RoomPlayer_array* players, const MethodInfo* method);
// RVA 0x18a8d8

void Room::setAllPlayer(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// void Room__setRoomID (Room_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x18a8dc

void Room::setRoomID(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 8) = param_2;
  return;
}



// uint8_t Room__getMapID (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8e0

undefined1 Room::getMapID(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1b);
}



// void Room__setMapID (Room_o* __this, uint8_t mapID, const MethodInfo* method);
// RVA 0x18a8e4

void Room::setMapID(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1b) = param_2;
  return;
}



// uint8_t Room__getMaxPlayer (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8e8

undefined1 Room::getMaxPlayer(int param_1)

{
  return *(undefined1 *)(param_1 + 0x10);
}



// uint8_t Room__getPlayerNum (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8ec

char Room::getPlayerNum(int param_1)

{
  int iVar1;
  int iVar2;
  char unaff_r5;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    unaff_r5 = '\0';
    uVar3 = 0;
    do {
      if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar3) {
        return unaff_r5;
      }
      if (*(uint *)(iVar2 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      if (*(int *)(iVar2 + iVar1 + 0x10) != 0) {
        unaff_r5 = unaff_r5 + '\x01';
      }
      iVar2 = *(int *)(param_1 + 0xc);
    } while (iVar2 != 0);
  }
  func_0x00e899f0();
  return unaff_r5;
}



// void Room__setMaxPlayer (Room_o* __this, uint8_t maxPlayer, const MethodInfo* method);
// RVA 0x18a938

void Room::setMaxPlayer(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x10) = param_2;
  return;
}



// bool Room__isHasPassword (Room_o* __this, const MethodInfo* method);
// RVA 0x18a93c

bool Room::isHasPassword(int param_1)

{
  return *(char *)(param_1 + 0x1a) == '\x01';
}



// uint8_t Room__getJoinedPlayer (Room_o* __this, const MethodInfo* method);
// RVA 0x18a948

undefined1 Room::getJoinedPlayer(int param_1)

{
  return *(undefined1 *)(param_1 + 0x12);
}



// void Room__setJoinedPlayer (Room_o* __this, uint8_t joinedPlayer, const MethodInfo* method);
// RVA 0x18a94c

void Room::setJoinedPlayer(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x12) = param_2;
  return;
}



// void Room__setHasPassword (Room_o* __this, uint8_t hasPassword, const MethodInfo* method);
// RVA 0x18a950

void Room::setHasPassword(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1a) = param_2;
  return;
}



// int16_t Room__getPing (Room_o* __this, const MethodInfo* method);
// RVA 0x18a954

int Room::getPing(int param_1)

{
  return (int)*(short *)(param_1 + 0x1c);
}



// void Room__setPing (Room_o* __this, int16_t ping, const MethodInfo* method);
// RVA 0x18a95c

void Room::setPing(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x1c) = param_2;
  return;
}



// uint8_t Room__getMinJoinRankID (Room_o* __this, const MethodInfo* method);
// RVA 0x18a960

undefined1 Room::getMinJoinRankID(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1e);
}



// void Room__setMinJoinRankID (Room_o* __this, uint8_t min, const MethodInfo* method);
// RVA 0x18a964

void Room::setMinJoinRankID(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1e) = param_2;
  return;
}



// uint8_t Room__getMaxJoinRankID (Room_o* __this, const MethodInfo* method);
// RVA 0x18a968

undefined1 Room::getMaxJoinRankID(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1f);
}



// void Room__setMaxJoinRankID (Room_o* __this, uint8_t max, const MethodInfo* method);
// RVA 0x18a96c

void Room::setMaxJoinRankID(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1f) = param_2;
  return;
}



