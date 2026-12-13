// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd7dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccCoopBossGetMithril(UserState *__this,int level,void *method)

{
  uint unaff_r6;
  undefined1 *unaff_r7;
  
  *unaff_r7 = (char)__this;
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(undefined4 *)(level + 0x78) = 0xe1a00004;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
