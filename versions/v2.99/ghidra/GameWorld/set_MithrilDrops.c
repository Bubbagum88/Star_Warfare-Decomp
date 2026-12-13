// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__set_MithrilDrops (GameWorld_o* __this, MithrilDropInfo_o* value, const MethodInfo* method);
// RVA 0x158f70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::set_MithrilDrops(GameWorld *__this,MithrilDropInfo *value,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  
  puVar1 = (undefined4 *)((int)__this >> 1);
  coprocessor_load(0,in_cr0,puVar1 + -0xcc);
  puRame1500027 = puVar1;
  *puVar1 = in_r3;
  puVar1[1] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
