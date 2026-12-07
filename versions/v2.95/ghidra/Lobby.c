// Lobby - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// Lobby_o* Lobby__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1888ac

int Lobby::GetInstance(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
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
    _ctor();
    puVar1 = PTR_DAT_0127cbe4;
    iVar2 = *(int *)PTR_DAT_0127cbe4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = uVar3;
    iVar2 = *(int *)puVar1;
    if (**(int **)(iVar2 + 0x50) == 0) {
      iVar2 = func_0x00e899f0();
      return (int)*(short *)(iVar2 + 0x28);
    }
    *(undefined1 *)(**(int **)(iVar2 + 0x50) + 0x24) = 0;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127cbe4;
  }
  return **(int **)(iVar2 + 0x50);
}



// int16_t Lobby__get_WinValue (Lobby_o* __this, const MethodInfo* method);
// RVA 0x188978

int Lobby::get_WinValue(int param_1)

{
  return (int)*(short *)(param_1 + 0x28);
}



// void Lobby___ctor (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a670

int Lobby::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dae4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar1;
    uVar1 = func_0x00e8e7f8(0x275);
    *(undefined4 *)PTR_DAT_0127df9c = uVar1;
    uVar1 = func_0x00e8e864(0x80000189);
    *(undefined4 *)PTR_DAT_0127e2ec = uVar1;
    cRam0141dae4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127e2ec);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
  VSClock::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return param_1;
}



// void Lobby___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x18a728

void Lobby::_cctor(void)

{
  return;
}



// bool Lobby__get_IsMasterPlayer (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a72c

undefined1 Lobby::get_IsMasterPlayer(int param_1)

{
  return *(undefined1 *)(param_1 + 0x24);
}



// void Lobby__set_IsMasterPlayer (Lobby_o* __this, bool value, const MethodInfo* method);
// RVA 0x18a734

void Lobby::set_IsMasterPlayer(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x24) = param_2;
  return;
}



// uint8_t Lobby__get_CurrentRoomMaxPlayer (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a73c

undefined1 Lobby::get_CurrentRoomMaxPlayer(int param_1)

{
  return *(undefined1 *)(param_1 + 0x25);
}



// void Lobby__set_CurrentRoomMaxPlayer (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x18a744

void Lobby::set_CurrentRoomMaxPlayer(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x25) = param_2;
  return;
}



// bool Lobby__get_IsGuest (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a74c

undefined1 Lobby::get_IsGuest(int param_1)

{
  return *(undefined1 *)(param_1 + 0x26);
}



// void Lobby__set_IsGuest (Lobby_o* __this, bool value, const MethodInfo* method);
// RVA 0x18a754

void Lobby::set_IsGuest(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x26) = param_2;
  return;
}



// uint8_t Lobby__get_WinCondition (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a75c

undefined1 Lobby::get_WinCondition(int param_1)

{
  return *(undefined1 *)(param_1 + 0x27);
}



// void Lobby__set_WinCondition (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x18a764

void Lobby::set_WinCondition(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x27) = param_2;
  return;
}



// void Lobby__set_WinValue (Lobby_o* __this, int16_t value, const MethodInfo* method);
// RVA 0x18a76c

void Lobby::set_WinValue(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x28) = param_2;
  return;
}



// uint8_t Lobby__get_AutoBalance (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a770

undefined1 Lobby::get_AutoBalance(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2a);
}



// void Lobby__set_AutoBalance (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x18a778

void Lobby::set_AutoBalance(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2a) = param_2;
  return;
}



// uint8_t Lobby__get_CurrentSeatID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a780

undefined1 Lobby::get_CurrentSeatID(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2b);
}



// void Lobby__set_CurrentSeatID (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x18a788

void Lobby::set_CurrentSeatID(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2b) = param_2;
  return;
}



// bool Lobby__get_IsPostingScoreToSocialNetwork (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a790

undefined1 Lobby::get_IsPostingScoreToSocialNetwork(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2c);
}



// void Lobby__set_IsPostingScoreToSocialNetwork (Lobby_o* __this, bool value, const MethodInfo* method);
// RVA 0x18a798

void Lobby::set_IsPostingScoreToSocialNetwork(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c) = param_2;
  return;
}



// VSClock_o* Lobby__GetVSClock (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7a0

undefined4 Lobby::GetVSClock(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// Room_o* Lobby__GetCurrentRoom (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7a4

undefined4 Lobby::GetCurrentRoom(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// void Lobby__SetCurrentRoom (Lobby_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x18a7a8

void Lobby::SetCurrentRoom(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// uint8_t Lobby__GetCurrentRoomMapID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7ac

undefined1 Lobby::GetCurrentRoomMapID(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}



// void Lobby__SetCurrentRoomMapID (Lobby_o* __this, uint8_t mapID, const MethodInfo* method);
// RVA 0x18a7b0

void Lobby::SetCurrentRoomMapID(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1c) = param_2;
  return;
}



// void Lobby__SetChannelID (Lobby_o* __this, int32_t channelID, const MethodInfo* method);
// RVA 0x18a7b4

void Lobby::SetChannelID(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// int32_t Lobby__GetChannelID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7b8

undefined4 Lobby::GetChannelID(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void Lobby__SetCurrentRoomID (Lobby_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x18a7bc

void Lobby::SetCurrentRoomID(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xc) = param_2;
  return;
}



// int16_t Lobby__GetCurrentRoomID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7c0

int Lobby::GetCurrentRoomID(int param_1)

{
  return (int)*(short *)(param_1 + 0xc);
}



// System_String_o* Lobby__GetUserName (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a7c8

undefined4 Lobby::GetUserName(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void Lobby__SetUserName (Lobby_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x18a7cc

void Lobby::SetUserName(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// Room_o* Lobby__GetRoom (Lobby_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x18a7d0

int Lobby::GetRoom(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = 0;
    do {
      func_0x00e97d5c(&uStack_20,0x14);
      iVar1 = (*(code *)*puStack_1c)(uStack_20);
      if (iVar1 <= iVar2) {
        return 0;
      }
      if (*(int *)(param_1 + 8) == 0) break;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar1 = (*(code *)*puStack_1c)(uStack_20,iVar2);
      if (iVar1 == 0) break;
      if (*(short *)(iVar1 + 8) == param_2) {
        if (*(int *)(param_1 + 8) != 0) {
          func_0x00e97d5c(&uStack_20,0x1f);
          iVar2 = (*(code *)*puStack_1c)(uStack_20,iVar2);
          return iVar2;
        }
        break;
      }
      iVar2 = iVar2 + 1;
    } while (*(int *)(param_1 + 8) != 0);
  }
  iVar2 = func_0x00e899f0();
  return (int)*(short *)(iVar2 + 8);
}



// System_Collections_Generic_List_Room__o* Lobby__GetRoomList (Lobby_o* __this, const MethodInfo* method);
// RVA 0x18a850

undefined4 Lobby::GetRoomList(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void Lobby__SetupRoomList (Lobby_o* __this, System_Collections_Generic_List_Room__o* list, const MethodInfo* method);
// RVA 0x18a854

void Lobby::SetupRoomList(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



