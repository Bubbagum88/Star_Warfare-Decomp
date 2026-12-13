// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__get_State (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158f48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_State(GameWorld *__this,void *method)

{
  int in_r2;
  undefined2 in_r3;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r5 + unaff_r7 * 0x1000000 >> 0x20) = in_r3;
  *(undefined1 *)(in_r2 + (int)method) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
