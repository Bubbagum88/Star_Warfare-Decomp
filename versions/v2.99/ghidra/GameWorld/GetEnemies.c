// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Hashtable_o* GameWorld__GetEnemies (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15cbc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable * GameWorld::GetEnemies(GameWorld *__this,void *method)

{
  undefined4 *in_r2;
  int unaff_r5;
  int unaff_r6;
  char in_OV;
  
  if ((int)in_r2 < 0 != (bool)in_OV) {
    *(undefined4 **)(unaff_r5 + (int)in_r2) = in_r2;
  }
  *(undefined4 **)((int)method + 0x18) = in_r2;
  *(short *)(unaff_r6 + 0x24) = (short)in_r2;
  *in_r2 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
