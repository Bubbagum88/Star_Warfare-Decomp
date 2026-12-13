// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t GameWorld__get_BaseDifficultyLevel (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x158ef0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameWorld::get_BaseDifficultyLevel(GameWorld *__this,void *method)

{
  ushort uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  
  if (unaff_r4 == 0) {
    uVar1 = *(ushort *)(unaff_r6 + 0x2a);
    *(undefined1 *)((int)method * 8) = 0;
    *(undefined1 *)((int)method * 8) = (char)(undefined1 *)((int)method * 8);
    *(uint *)(in_r3 + unaff_r6) = (uint)uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)method = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
