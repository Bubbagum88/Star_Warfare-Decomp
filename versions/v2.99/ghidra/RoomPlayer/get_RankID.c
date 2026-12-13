// RoomPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
