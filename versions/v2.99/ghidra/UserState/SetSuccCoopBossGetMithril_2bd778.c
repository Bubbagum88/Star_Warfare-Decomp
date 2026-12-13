// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetSuccCoopBossGetMithril (UserState_o* __this, int32_t levelId, int32_t timer, const MethodInfo* method);
// RVA 0x2bd778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSuccCoopBossGetMithril(UserState *__this,int levelId,int timer,void *method)

{
  uint unaff_r6;
  undefined1 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r7 = 0xf8;
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(undefined4 *)(levelId + 0x78) = 0xe5941034;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
