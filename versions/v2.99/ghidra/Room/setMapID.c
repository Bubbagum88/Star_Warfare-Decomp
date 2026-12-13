// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Room__setMapID (Room_o* __this, uint8_t mapID, const MethodInfo* method);
// RVA 0x1b7f94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Room::setMapID(Room *__this,byte mapID,void *method)

{
  undefined4 in_r3;
  int unaff_r6;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)(unaff_r6 + 0xe) = (short)((int)in_r3 >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
