// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Room___ctor (Room_o* __this, uint8_t maxPlayerNum, const MethodInfo* method);
// RVA 0x1b7eac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001c7ba4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::_ctor(Room *__this,byte maxPlayerNum,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Room__getRoomName (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7f3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Room::getRoomName(Room *__this,void *method)

{
  int iVar1;
  int *in_r2;
  int in_r3;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = (int)in_r2 << 7;
  *(int *)iVar1 = iVar1;
  *in_r2 = iVar1;
  in_r2[1] = (int)in_r2;
  in_r2[2] = in_r3;
  in_r2[3] = (int)in_r2;
  in_r2[4] = unaff_r6;
  in_r2[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setRoomName (Room_o* __this, System_String_o* roomName, const MethodInfo* method);
// RVA 0x1b7f44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setRoomName(Room *__this,System_String *roomName,void *method)

{
  int iVar1;
  int *piVar2;
  int in_r3;
  void *unaff_r5;
  undefined4 unaff_r6;
  
  __this->klass = method;
  __this->monitor = unaff_r5;
  *(undefined4 *)&__this->roomID = unaff_r6;
  piVar2 = (int *)((int)roomName * 8);
  if (((uint)roomName & 0x20000000) == 0 || piVar2 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)roomName << 10;
  *(int *)iVar1 = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = (int)piVar2;
  piVar2[2] = in_r3;
  piVar2[3] = (int)piVar2;
  piVar2[4] = 0;
  piVar2[5] = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Room__getGameMode (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7f4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getGameMode(Room *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r4 = __this;
  unaff_r4[1] = in_r2;
  unaff_r4[2] = in_r3;
  unaff_r4[3] = unaff_r4;
  unaff_r4[4] = unaff_r6;
  unaff_r4[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setGameMode (Room_o* __this, uint8_t gameMode, const MethodInfo* method);
// RVA 0x1b7f54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001c7ba4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setGameMode(Room *__this,byte gameMode,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int16_t Room__getRoomPassword (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7f5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Room::getRoomPassword(Room *__this,void *method)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  
  uVar2 = *(uint *)(unaff_r4 * 4 + 0x78);
  piVar3 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar3 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)method << 10;
  *(int *)iVar1 = iVar1;
  *piVar3 = iVar1;
  piVar3[1] = (int)piVar3;
  piVar3[2] = in_r3;
  piVar3[3] = (int)piVar3;
  piVar3[4] = ((int)(uVar2 & in_r2) >> 0x20) << 3;
  piVar3[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setRoomPassword (Room_o* __this, int16_t password, const MethodInfo* method);
// RVA 0x1b7f64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setRoomPassword(Room *__this,short password,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// RoomPlayer_array* Room__GetAllPlayers (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7f6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Room::GetAllPlayers(Room *__this,void *method)

{
  int iVar1;
  int *piVar2;
  int in_r3;
  
  piVar2 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar2 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)method << 10;
  *(int *)iVar1 = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = (int)piVar2;
  piVar2[2] = in_r3;
  piVar2[3] = (int)piVar2;
  piVar2[4] = 0;
  piVar2[5] = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setAllPlayer (Room_o* __this, RoomPlayer_array* players, const MethodInfo* method);
// RVA 0x1b7f74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setAllPlayer(Room *__this,void *players,void *method)

{
  int iVar1;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr14;
  
  iVar1 = (int)players >> 0x1f;
  *(int *)(iVar1 * 2) = iVar1;
  if (((uint)players & 0x1fffffff) == 0) {
    *(char *)(unaff_r5 + 7) = (char)((int)players >> 0x1f);
    coprocessor_store(1,in_cr14,((uint)((int)players * 8 + in_r12 * 0x10) >> 8) + 0x2f4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(((int)players >> 0x20) + iVar1) = (char)players;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int16_t Room__getRoomID (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7f7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Room::getRoomID(Room *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setRoomID (Room_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x1b7f84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setRoomID(Room *__this,short roomID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Room__getMapID (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7f8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getMapID(Room *__this,void *method)

{
  int in_r2;
  int in_r12;
  undefined4 in_cr14;
  
  coprocessor_store(1,in_cr14,((uint)(in_r2 + in_r12 * 0x10) >> 8) + 0x2f4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setMapID (Room_o* __this, uint8_t mapID, const MethodInfo* method);
// RVA 0x1b7f94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setMapID(Room *__this,byte mapID,void *method)

{
  undefined4 in_r3;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)(unaff_r6 + 0xe) = (short)((int)in_r3 >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Room__getMaxPlayer (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7f9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getMaxPlayer(Room *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Room__getPlayerNum (Room_o* __this, const MethodInfo* method);
// RVA 0x1b7fa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getPlayerNum(Room *__this,void *method)

{
  undefined4 unaff_r4;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r9 + -0x1a729f1f) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setMaxPlayer (Room_o* __this, uint8_t maxPlayer, const MethodInfo* method);
// RVA 0x1b8024

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setMaxPlayer(Room *__this,byte maxPlayer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Room__isHasPassword (Room_o* __this, const MethodInfo* method);
// RVA 0x1b802c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Room::isHasPassword(Room *__this,void *method)

{
  *(void **)((int)method << 5) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Room__getJoinedPlayer (Room_o* __this, const MethodInfo* method);
// RVA 0x1b803c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getJoinedPlayer(Room *__this,void *method)

{
  undefined2 in_r3;
  int unaff_r6;
  
  *(undefined2 *)(unaff_r6 + 0xe) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setJoinedPlayer (Room_o* __this, uint8_t joinedPlayer, const MethodInfo* method);
// RVA 0x1b8044

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setJoinedPlayer(Room *__this,byte joinedPlayer,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setHasPassword (Room_o* __this, uint8_t hasPassword, const MethodInfo* method);
// RVA 0x1b804c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setHasPassword(Room *__this,byte hasPassword,void *method)

{
  *(uint *)((uint)hasPassword << 5) = (uint)hasPassword;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int16_t Room__getPing (Room_o* __this, const MethodInfo* method);
// RVA 0x1b8054

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Room::getPing(Room *__this,void *method)

{
  int iVar1;
  int *piVar2;
  int in_r3;
  int unaff_r7;
  int unaff_r9;
  
  piVar2 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar2 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)method << 10;
  *(int *)iVar1 = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = (int)piVar2;
  piVar2[2] = in_r3;
  piVar2[3] = (int)piVar2;
  piVar2[4] = (unaff_r9 + unaff_r7 * 0x1000000) * 8;
  piVar2[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setPing (Room_o* __this, int16_t ping, const MethodInfo* method);
// RVA 0x1b805c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setPing(Room *__this,short ping,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Room__getMinJoinRankID (Room_o* __this, const MethodInfo* method);
// RVA 0x1b8064

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getMinJoinRankID(Room *__this,void *method)

{
  code *pcVar1;
  byte in_r3;
  int unaff_r4;
  int *unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_s0;
  undefined1 uStack00000000;
  
  coprocessor_moveto(0xe,0,0,in_s0,in_cr0,in_cr1);
  if (unaff_r4 != 0) {
    *(int *)method = unaff_r4;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xe1,0x1c7ae8);
    (*pcVar1)();
  }
  if (&uStack00000000 == (undefined1 *)0xffffffdc) {
    *unaff_r7 = (int)method << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)method << 3 == 0) {
    *(byte *)(uint)in_r3 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setMinJoinRankID (Room_o* __this, uint8_t min, const MethodInfo* method);
// RVA 0x1b806c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001ca21c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setMinJoinRankID(Room *__this,byte min,void *method)

{
  undefined4 *unaff_r4;
  
  *(undefined4 *)(uint)min = *unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Room__getMaxJoinRankID (Room_o* __this, const MethodInfo* method);
// RVA 0x1b8074

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getMaxJoinRankID(Room *__this,void *method)

{
  software_interrupt(0x81);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Room__setMaxJoinRankID (Room_o* __this, uint8_t max, const MethodInfo* method);
// RVA 0x1b807c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setMaxJoinRankID(Room *__this,byte max,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



