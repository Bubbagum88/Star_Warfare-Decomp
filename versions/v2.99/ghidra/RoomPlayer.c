// RoomPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RoomPlayer___ctor (RoomPlayer_o* __this, const MethodInfo* method);
// RVA 0x1b8084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001c98e2) */
/* WARNING: Removing unreachable block (ram,0x001c98c6) */
/* WARNING: Removing unreachable block (ram,0x001c99aa) */
/* WARNING: Removing unreachable block (ram,0x001c920e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomPlayer::_ctor(RoomPlayer *__this,void *method)

{
  undefined4 in_r12;
  
  *(undefined4 *)method = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t RoomPlayer__get_RankID (RoomPlayer_o* __this, const MethodInfo* method);
// RVA 0x1b808c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte RoomPlayer::get_RankID(RoomPlayer *__this,void *method)

{
  int iVar1;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr14;
  
  iVar1 = (int)method >> 1;
  *(int *)(iVar1 * 2) = iVar1;
  if (((uint)method & 0x1fffffff) == 0) {
    *(char *)(unaff_r5 + 7) = (char)iVar1;
    coprocessor_store(1,in_cr14,((uint)((int)method * 8 + in_r12 * 0x10) >> 8) + 0x2f4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)((int)method + iVar1) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RoomPlayer__set_RankID (RoomPlayer_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x1b8094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomPlayer::set_RankID(RoomPlayer *__this,byte value,void *method)

{
  software_interrupt(0x81);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* RoomPlayer__getPlayerName (RoomPlayer_o* __this, const MethodInfo* method);
// RVA 0x1b809c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * RoomPlayer::getPlayerName(RoomPlayer *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RoomPlayer__setPlayerName (RoomPlayer_o* __this, System_String_o* playerName, const MethodInfo* method);
// RVA 0x1b80a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomPlayer::setPlayerName(RoomPlayer *__this,System_String *playerName,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



