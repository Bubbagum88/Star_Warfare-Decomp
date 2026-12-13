// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__SetCMIGifts (GameWorld_o* __this, System_Collections_Generic_List_CMIGift__o* gifts, const MethodInfo* method);
// RVA 0x1593f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SetCMIGifts(GameWorld *__this,void *gifts,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(char *)method = (char)((int)gifts << 3) + '\x06';
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
