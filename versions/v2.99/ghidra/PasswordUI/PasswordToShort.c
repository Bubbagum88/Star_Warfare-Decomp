// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int16_t PasswordUI__PasswordToShort (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f3c68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short PasswordUI::PasswordToShort(PasswordUI *__this,void *method)

{
  undefined1 *in_r2;
  
  *(PasswordUI **)((int)__this * 2) = __this;
  *in_r2 = (char)((uint)__this >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
