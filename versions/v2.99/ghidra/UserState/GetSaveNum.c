// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetSaveNum (UserState_o* __this, const MethodInfo* method);
// RVA 0x2be058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSaveNum(UserState *__this,void *method)

{
  int unaff_r6;
  
  *(uint *)(unaff_r6 * 0x10 + 0x6c) = (uint)*(byte *)(unaff_r6 * 4 + 0x18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
