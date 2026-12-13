// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserState__GetFacebook (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserState::GetFacebook(UserState *__this,void *method)

{
  undefined2 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x12) = unaff_r4;
  *(uint *)(unaff_r7 * 4 + 0x5c) = (uint)*(byte *)(unaff_r7 + 0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
