// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
