// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__SetNextLoginInterval (UserState_o* __this, int64_t interval, const MethodInfo* method);
// RVA 0x2be218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetNextLoginInterval(UserState *__this,longlong interval,void *method)

{
  int unaff_r7;
  
  *(uint *)(unaff_r7 * 4 + 0x6c) = (uint)*(byte *)(unaff_r7 + 0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
