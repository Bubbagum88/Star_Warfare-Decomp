// GameMode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameMode__set_ModePlay (GameMode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x155934

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameMode::set_ModePlay(GameMode *__this,int value,void *method)

{
  int in_r3;
  int unaff_r7;
  
  *(char *)(unaff_r7 + 10) = (char)__this;
  *(char *)(in_r3 + 0xd) = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
