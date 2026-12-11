// Lobby - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// Lobby_o* Lobby__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1ef724

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Lobby * Lobby::GetInstance(void *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (cRam00e72593 == '\0') {
    func_0x00b9583c(0x19a3);
    cRam00e72593 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65014 + 0x50) == 0) {
    uVar2 = func_0x00bcd2dc();
    _ctor((Lobby *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65014 + 0x50) = (Lobby *)uVar2;
    iVar1 = **(int **)(_DAT_00e65014 + 0x50);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0x18) = 0;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (Lobby *)**(undefined4 **)(_DAT_00e65014 + 0x50);
}



// void Lobby__set_IsMasterPlayer (Lobby_o* __this, bool value, const MethodInfo* method);
// RVA 0x1ef878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_IsMasterPlayer(Lobby *__this,bool value,void *method)

{
  undefined4 in_cr6;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  coprocessor_function2(0xb,0xe,1,in_cr14,in_cr15,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__SetCurrentRoomID (Lobby_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x1fbdbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetCurrentRoomID(Lobby *__this,short roomID,void *method)

{
  int in_r3;
  
  *(char *)(in_r3 + 2) = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__SetCurrentRoomMapID (Lobby_o* __this, uint8_t mapID, const MethodInfo* method);
// RVA 0x1fbdc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetCurrentRoomMapID(Lobby *__this,byte mapID,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__set_WinCondition (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1fbdcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_WinCondition(Lobby *__this,byte value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__set_WinValue (Lobby_o* __this, int16_t value, const MethodInfo* method);
// RVA 0x1fbdd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_WinValue(Lobby *__this,short value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__set_AutoBalance (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1fbddc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_AutoBalance(Lobby *__this,byte value,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  bool bVar2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  bVar2 = (uVar1 >> 0x1e & 1) == 0;
  if (bVar2 && (int)uVar1 < 0 == ((uVar1 >> 0x1c & 1) != 0)) {
    *(void **)((int)method + 0x2c) = method;
  }
  else if ((uVar1 >> 0x1d & 1) == 0 || !bVar2) {
    *(int *)(in_r3 + (uint)*(ushort *)(unaff_r6 + 6)) = unaff_r4 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(void **)((unaff_r4 >> 0x20) + 0x28) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__set_CurrentSeatID (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1fbde4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_CurrentSeatID(Lobby *__this,byte value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// VSClock_o* Lobby__GetVSClock (Lobby_o* __this, const MethodInfo* method);
// RVA 0x1fbdec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

VSClock * Lobby::GetVSClock(Lobby *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(in_r2 + unaff_r5) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Lobby__get_IsMasterPlayer (Lobby_o* __this, const MethodInfo* method);
// RVA 0x1fc264

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Lobby::get_IsMasterPlayer(Lobby *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int16_t Lobby__get_WinValue (Lobby_o* __this, const MethodInfo* method);
// RVA 0x2091e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Lobby::get_WinValue(Lobby *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr11;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
  coprocessor_movefromRt(10,0,2,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby___ctor (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20aa7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::_ctor(Lobby *__this,void *method)

{
  void *__this_00;
  VSClock *__this_01;
  
  if (cRam00e72592 == '\0') {
    func_0x00b9583c(0x19a2);
    method = (void *)0x1;
    cRam00e72592 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e654c0,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68dfc);
  __this->roomList = __this_00;
  __this->currentRoomID = -1;
  __this_01 = (VSClock *)func_0x00bcd2dc(_DAT_00e65488);
  VSClock::_ctor(__this_01,(void *)0x0);
  __this->vsClock = __this_01;
  return;
}



// uint8_t Lobby__get_CurrentRoomMaxPlayer (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20ab34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::get_CurrentRoomMaxPlayer(Lobby *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__set_CurrentRoomMaxPlayer (Lobby_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x20ab3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_CurrentRoomMaxPlayer(Lobby *__this,byte value,void *method)

{
  undefined4 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  coprocessor_load(0,in_cr0,0x220);
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
  *unaff_r5 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Lobby__get_IsGuest (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20ab44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Lobby::get_IsGuest(Lobby *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__set_IsGuest (Lobby_o* __this, bool value, const MethodInfo* method);
// RVA 0x20ab4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_IsGuest(Lobby *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Lobby__get_WinCondition (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20ab54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::get_WinCondition(Lobby *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Lobby__get_AutoBalance (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20ab5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::get_AutoBalance(Lobby *__this,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr1,in_cr8,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Lobby__get_CurrentSeatID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20ab64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::get_CurrentSeatID(Lobby *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Lobby__get_IsPostingScoreToSocialNetwork (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20ab6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Lobby::get_IsPostingScoreToSocialNetwork(Lobby *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__set_IsPostingScoreToSocialNetwork (Lobby_o* __this, bool value, const MethodInfo* method);
// RVA 0x20ab74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::set_IsPostingScoreToSocialNetwork(Lobby *__this,bool value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Room_o* Lobby__GetCurrentRoom (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20ab7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Room * Lobby::GetCurrentRoom(Lobby *__this,void *method)

{
  Room *in_r3;
  
  return in_r3;
}



// void Lobby__SetCurrentRoom (Lobby_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x20ab84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetCurrentRoom(Lobby *__this,Room *room,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Lobby__GetCurrentRoomMapID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20ab8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Lobby::GetCurrentRoomMapID(Lobby *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_function(0,2,4,in_cr4,in_cr1,in_cr0);
  *(int *)(unaff_r4 * 2) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__SetChannelID (Lobby_o* __this, int32_t channelID, const MethodInfo* method);
// RVA 0x20ab94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetChannelID(Lobby *__this,int channelID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Lobby__GetChannelID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20ab9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Lobby::GetChannelID(Lobby *__this,void *method)

{
  return __this->channelID;
}



// int16_t Lobby__GetCurrentRoomID (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20aba4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short Lobby::GetCurrentRoomID(Lobby *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Lobby__GetUserName (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20abac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Lobby::GetUserName(Lobby *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby__SetUserName (Lobby_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x20abb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetUserName(Lobby *__this,System_String *name,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// Room_o* Lobby__GetRoom (Lobby_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x20abbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Room * Lobby::GetRoom(Lobby *__this,short roomID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Room__o* Lobby__GetRoomList (Lobby_o* __this, const MethodInfo* method);
// RVA 0x20acd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Lobby::GetRoomList(Lobby *__this,void *method)

{
  int in_r2;
  
  return (void *)(in_r2 << 1);
}



// void Lobby__SetupRoomList (Lobby_o* __this, System_Collections_Generic_List_Room__o* list, const MethodInfo* method);
// RVA 0x20acd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::SetupRoomList(Lobby *__this,void *list,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Lobby___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x20ace0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Lobby::_cctor(void *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



