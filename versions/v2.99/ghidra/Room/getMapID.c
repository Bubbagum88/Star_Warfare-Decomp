// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
