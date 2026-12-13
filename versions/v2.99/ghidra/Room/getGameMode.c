// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
