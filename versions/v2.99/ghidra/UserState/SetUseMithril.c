// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetUseMithril (UserState_o* __this, int32_t mithril, const MethodInfo* method);
// RVA 0x2bda34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetUseMithril(UserState *__this,int mithril,void *method)

{
  undefined4 unaff_r4;
  uint unaff_r6;
  undefined1 *unaff_r7;
  
  *unaff_r7 = (char)(mithril >> 3);
  if ((unaff_r6 & 0x3fffffff) == 0) {
    *(undefined4 *)(mithril + 0x78) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
