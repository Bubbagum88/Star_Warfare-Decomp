// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
