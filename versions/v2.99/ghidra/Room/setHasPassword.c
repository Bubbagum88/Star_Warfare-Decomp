// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
