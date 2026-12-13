// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetSuccCoopBoss (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccCoopBoss(UserState *__this,int level,void *method)

{
  uint unaff_r6;
  int unaff_r7;
  
  *(char *)(unaff_r6 * 4) = (char)(level >> 3);
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(int *)(level + 0x78) = unaff_r7 >> 0x14;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
