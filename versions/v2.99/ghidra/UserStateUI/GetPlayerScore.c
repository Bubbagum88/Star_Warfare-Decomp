// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI__GetPlayerScore (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1b48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetPlayerScore(UserStateUI *__this,void *method)

{
  int *unaff_r6;
  int unaff_r7;
  
  *(UserStateUI **)((int)__this * 2) = __this;
  *unaff_r6 = unaff_r7 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
