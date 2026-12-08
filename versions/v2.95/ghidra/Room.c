// Room - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// int16_t Room__getRoomID (Room_o* __this, const MethodInfo* method);
// RVA 0x18a848

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Room::getRoomID(Room *__this,void *method)

{
  return __this->roomID;
}



// void Room___ctor (Room_o* __this, uint8_t maxPlayerNum, const MethodInfo* method);
// RVA 0x18a858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::_ctor(Room *__this,byte maxPlayerNum,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141daec == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c4);
    *(undefined4 *)PTR_DAT_0127e3bc = uVar1;
    cRam0141daec = '\x01';
  }
  __this->ping = 300;
  System.Object::_ctor(__this,(void *)0x0);
  __this->maxPlayer = maxPlayerNum;
  uVar1 = *(undefined4 *)PTR_DAT_0127e3bc;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,maxPlayerNum);
  __this->players = pvVar2;
  return;
}



// System_String_o* Room__getRoomName (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Room::getRoomName(Room *__this,void *method)

{
  return __this->roomName;
}



// void Room__setRoomName (Room_o* __this, System_String_o* roomName, const MethodInfo* method);
// RVA 0x18a8bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setRoomName(Room *__this,System_String *roomName,void *method)

{
  __this->roomName = roomName;
  return;
}



// uint8_t Room__getGameMode (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getGameMode(Room *__this,void *method)

{
  return __this->gameMode;
}



// void Room__setGameMode (Room_o* __this, uint8_t gameMode, const MethodInfo* method);
// RVA 0x18a8c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setGameMode(Room *__this,byte gameMode,void *method)

{
  __this->gameMode = gameMode;
  return;
}



// int16_t Room__getRoomPassword (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Room::getRoomPassword(Room *__this,void *method)

{
  return __this->passWord;
}



// void Room__setRoomPassword (Room_o* __this, int16_t password, const MethodInfo* method);
// RVA 0x18a8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setRoomPassword(Room *__this,short password,void *method)

{
  __this->passWord = password;
  return;
}



// RoomPlayer_array* Room__GetAllPlayers (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Room::GetAllPlayers(Room *__this,void *method)

{
  return __this->players;
}



// void Room__setAllPlayer (Room_o* __this, RoomPlayer_array* players, const MethodInfo* method);
// RVA 0x18a8d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setAllPlayer(Room *__this,void *players,void *method)

{
  __this->players = players;
  return;
}



// void Room__setRoomID (Room_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x18a8dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setRoomID(Room *__this,short roomID,void *method)

{
  __this->roomID = roomID;
  return;
}



// uint8_t Room__getMapID (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getMapID(Room *__this,void *method)

{
  return __this->mapID;
}



// void Room__setMapID (Room_o* __this, uint8_t mapID, const MethodInfo* method);
// RVA 0x18a8e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setMapID(Room *__this,byte mapID,void *method)

{
  __this->mapID = mapID;
  return;
}



// uint8_t Room__getMaxPlayer (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getMaxPlayer(Room *__this,void *method)

{
  return __this->maxPlayer;
}



// uint8_t Room__getPlayerNum (Room_o* __this, const MethodInfo* method);
// RVA 0x18a8ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getPlayerNum(Room *__this,void *method)

{
  int iVar1;
  uint uVar2;
  void *extraout_r1;
  void *pvVar3;
  byte unaff_r5;
  uint uVar4;
  
  pvVar3 = __this->players;
  if (pvVar3 != (void *)0x0) {
    unaff_r5 = 0;
    uVar4 = 0;
    do {
      uVar2 = *(uint *)((int)pvVar3 + 0xc);
      if ((int)uVar2 <= (int)uVar4) {
        return unaff_r5;
      }
      if (uVar2 <= uVar4) {
        func_0x00e89b48(uVar2,method);
        func_0x00e89944();
        method = extraout_r1;
      }
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      if (*(int *)((int)pvVar3 + iVar1 + 0x10) != 0) {
        unaff_r5 = unaff_r5 + 1;
      }
      pvVar3 = __this->players;
    } while (pvVar3 != (void *)0x0);
  }
  func_0x00e899f0();
  return unaff_r5;
}



// void Room__setMaxPlayer (Room_o* __this, uint8_t maxPlayer, const MethodInfo* method);
// RVA 0x18a938

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setMaxPlayer(Room *__this,byte maxPlayer,void *method)

{
  __this->maxPlayer = maxPlayer;
  return;
}



// bool Room__isHasPassword (Room_o* __this, const MethodInfo* method);
// RVA 0x18a93c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Room::isHasPassword(Room *__this,void *method)

{
  return __this->hasPassword == 1;
}



// uint8_t Room__getJoinedPlayer (Room_o* __this, const MethodInfo* method);
// RVA 0x18a948

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getJoinedPlayer(Room *__this,void *method)

{
  return __this->joinedPlayer;
}



// void Room__setJoinedPlayer (Room_o* __this, uint8_t joinedPlayer, const MethodInfo* method);
// RVA 0x18a94c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setJoinedPlayer(Room *__this,byte joinedPlayer,void *method)

{
  __this->joinedPlayer = joinedPlayer;
  return;
}



// void Room__setHasPassword (Room_o* __this, uint8_t hasPassword, const MethodInfo* method);
// RVA 0x18a950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setHasPassword(Room *__this,byte hasPassword,void *method)

{
  __this->hasPassword = hasPassword;
  return;
}



// int16_t Room__getPing (Room_o* __this, const MethodInfo* method);
// RVA 0x18a954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Room::getPing(Room *__this,void *method)

{
  return __this->ping;
}



// void Room__setPing (Room_o* __this, int16_t ping, const MethodInfo* method);
// RVA 0x18a95c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setPing(Room *__this,short ping,void *method)

{
  __this->ping = ping;
  return;
}



// uint8_t Room__getMinJoinRankID (Room_o* __this, const MethodInfo* method);
// RVA 0x18a960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getMinJoinRankID(Room *__this,void *method)

{
  return __this->minJoinRankID;
}



// void Room__setMinJoinRankID (Room_o* __this, uint8_t min, const MethodInfo* method);
// RVA 0x18a964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setMinJoinRankID(Room *__this,byte min,void *method)

{
  __this->minJoinRankID = min;
  return;
}



// uint8_t Room__getMaxJoinRankID (Room_o* __this, const MethodInfo* method);
// RVA 0x18a968

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getMaxJoinRankID(Room *__this,void *method)

{
  return __this->maxJoinRankID;
}



// void Room__setMaxJoinRankID (Room_o* __this, uint8_t max, const MethodInfo* method);
// RVA 0x18a96c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setMaxJoinRankID(Room *__this,byte max,void *method)

{
  __this->maxJoinRankID = max;
  return;
}



