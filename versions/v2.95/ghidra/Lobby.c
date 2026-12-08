// Lobby - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// Lobby_o* Lobby__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1888ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Lobby * Lobby::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141dae8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar2;
    cRam0141dae8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((Lobby *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127cbe4;
    iVar2 = *(int *)PTR_DAT_0127cbe4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (Lobby *)uVar3;
    iVar2 = *(int *)puVar1;
    if (**(int **)(iVar2 + 0x50) == 0) {
      iVar2 = func_0x00e899f0();
      return (Lobby *)(int)*(short *)(iVar2 + 0x28);
    }
    *(undefined1 *)(**(int **)(iVar2 + 0x50) + 0x24) = 0;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  return (Lobby *)**(undefined4 **)(iVar2 + 0x50);
}



// int16_t Lobby__get_WinValue (Lobby_o* __this, const MethodInfo* method);
// RVA 0x188978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Lobby::get_WinValue(Lobby *__this,void *method)

{
  return __this-><WinValue>k__BackingField;
}



// void Lobby___ctor (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::_ctor(Lobby *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  VSClock *__this_01;
  
  if (cRam0141dae4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar1;
    uVar1 = func_0x00e8e7f8(0x275);
    *(undefined4 *)PTR_DAT_0127df9c = uVar1;
    uVar1 = func_0x00e8e864(0x80000189);
    method = PTR_DAT_0127e2ec;
    *(undefined4 *)PTR_DAT_0127e2ec = uVar1;
    cRam0141dae4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127e2ec);
  __this->roomList = __this_00;
  __this->currentRoomID = -1;
  __this_01 = (VSClock *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
  VSClock::_ctor(__this_01,(void *)0x0);
  __this->vsClock = __this_01;
  return;
}



// void Lobby___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x18a728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::_cctor(void *__this,void *method)

{
  return;
}



// bool Lobby__get_IsMasterPlayer (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a72c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Lobby::get_IsMasterPlayer(Lobby *__this,void *method)

{
  return __this-><IsMasterPlayer>k__BackingField;
}



// void Lobby__set_IsMasterPlayer (Lobby_o* __this, bool value, const MethodInfo* method);
// RVA 0x18a734

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_IsMasterPlayer(Lobby *__this,bool value,void *method)

{
  __this-><IsMasterPlayer>k__BackingField = value;
  return;
}



// uint8_t Lobby__get_CurrentRoomMaxPlayer (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a73c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::get_CurrentRoomMaxPlayer(Lobby *__this,void *method)

{
  return __this-><CurrentRoomMaxPlayer>k__BackingField;
}



// void Lobby__set_CurrentRoomMaxPlayer (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x18a744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_CurrentRoomMaxPlayer(Lobby *__this,byte value,void *method)

{
  __this-><CurrentRoomMaxPlayer>k__BackingField = value;
  return;
}



// bool Lobby__get_IsGuest (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a74c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Lobby::get_IsGuest(Lobby *__this,void *method)

{
  return __this-><IsGuest>k__BackingField;
}



// void Lobby__set_IsGuest (Lobby_o* __this, bool value, const MethodInfo* method);
// RVA 0x18a754

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_IsGuest(Lobby *__this,bool value,void *method)

{
  __this-><IsGuest>k__BackingField = value;
  return;
}



// uint8_t Lobby__get_WinCondition (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a75c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::get_WinCondition(Lobby *__this,void *method)

{
  return __this-><WinCondition>k__BackingField;
}



// void Lobby__set_WinCondition (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x18a764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_WinCondition(Lobby *__this,byte value,void *method)

{
  __this-><WinCondition>k__BackingField = value;
  return;
}



// void Lobby__set_WinValue (Lobby_o* __this, int16_t value, const MethodInfo* method);
// RVA 0x18a76c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_WinValue(Lobby *__this,short value,void *method)

{
  __this-><WinValue>k__BackingField = value;
  return;
}



// uint8_t Lobby__get_AutoBalance (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::get_AutoBalance(Lobby *__this,void *method)

{
  return __this-><AutoBalance>k__BackingField;
}



// void Lobby__set_AutoBalance (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x18a778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_AutoBalance(Lobby *__this,byte value,void *method)

{
  __this-><AutoBalance>k__BackingField = value;
  return;
}



// uint8_t Lobby__get_CurrentSeatID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::get_CurrentSeatID(Lobby *__this,void *method)

{
  return __this-><CurrentSeatID>k__BackingField;
}



// void Lobby__set_CurrentSeatID (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x18a788

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_CurrentSeatID(Lobby *__this,byte value,void *method)

{
  __this-><CurrentSeatID>k__BackingField = value;
  return;
}



// bool Lobby__get_IsPostingScoreToSocialNetwork (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Lobby::get_IsPostingScoreToSocialNetwork(Lobby *__this,void *method)

{
  return __this-><IsPostingScoreToSocialNetwork>k__BackingField;
}



// void Lobby__set_IsPostingScoreToSocialNetwork (Lobby_o* __this, bool value, const MethodInfo* method);
// RVA 0x18a798

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_IsPostingScoreToSocialNetwork(Lobby *__this,bool value,void *method)

{
  __this-><IsPostingScoreToSocialNetwork>k__BackingField = value;
  return;
}



// VSClock_o* Lobby__GetVSClock (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VSClock * Lobby::GetVSClock(Lobby *__this,void *method)

{
  return __this->vsClock;
}



// Room_o* Lobby__GetCurrentRoom (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Room * Lobby::GetCurrentRoom(Lobby *__this,void *method)

{
  return __this->currentRoom;
}



// void Lobby__SetCurrentRoom (Lobby_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x18a7a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetCurrentRoom(Lobby *__this,Room *room,void *method)

{
  __this->currentRoom = room;
  return;
}



// uint8_t Lobby__GetCurrentRoomMapID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::GetCurrentRoomMapID(Lobby *__this,void *method)

{
  return __this->currentRoomMapID;
}



// void Lobby__SetCurrentRoomMapID (Lobby_o* __this, uint8_t mapID, const MethodInfo* method);
// RVA 0x18a7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetCurrentRoomMapID(Lobby *__this,byte mapID,void *method)

{
  __this->currentRoomMapID = mapID;
  return;
}



// void Lobby__SetChannelID (Lobby_o* __this, int32_t channelID, const MethodInfo* method);
// RVA 0x18a7b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetChannelID(Lobby *__this,int channelID,void *method)

{
  __this->channelID = channelID;
  return;
}



// int32_t Lobby__GetChannelID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Lobby::GetChannelID(Lobby *__this,void *method)

{
  return __this->channelID;
}



// void Lobby__SetCurrentRoomID (Lobby_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x18a7bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetCurrentRoomID(Lobby *__this,short roomID,void *method)

{
  __this->currentRoomID = roomID;
  return;
}



// int16_t Lobby__GetCurrentRoomID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Lobby::GetCurrentRoomID(Lobby *__this,void *method)

{
  return __this->currentRoomID;
}



// System_String_o* Lobby__GetUserName (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Lobby::GetUserName(Lobby *__this,void *method)

{
  return __this->userName;
}



// void Lobby__SetUserName (Lobby_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x18a7cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetUserName(Lobby *__this,System_String *name,void *method)

{
  __this->userName = name;
  return;
}



// Room_o* Lobby__GetRoom (Lobby_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x18a7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Room * Lobby::GetRoom(Lobby *__this,short roomID,void *method)

{
  int iVar1;
  Room *pRVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (__this->roomList != (void *)0x0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_20,0x14);
      iVar1 = (*(code *)*puStack_1c)(uStack_20);
      if (iVar1 <= iVar3) {
        return (Room *)0x0;
      }
      if (__this->roomList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
      if (iVar1 == 0) break;
      if (*(short *)(iVar1 + 8) == roomID) {
        if (__this->roomList != (void *)0x0) {
          func_0x00e97d5c(&uStack_20,0x1f);
          pRVar2 = (Room *)(*(code *)*puStack_1c)(uStack_20,iVar3);
          return pRVar2;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (__this->roomList != (void *)0x0);
  }
  iVar3 = func_0x00e899f0();
  return (Room *)(int)*(short *)(iVar3 + 8);
}



// System_Collections_Generic_List_Room__o* Lobby__GetRoomList (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Lobby::GetRoomList(Lobby *__this,void *method)

{
  return __this->roomList;
}



// void Lobby__SetupRoomList (Lobby_o* __this, System_Collections_Generic_List_Room__o* list, const MethodInfo* method);
// RVA 0x18a854

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetupRoomList(Lobby *__this,void *list,void *method)

{
  __this->roomList = list;
  return;
}



