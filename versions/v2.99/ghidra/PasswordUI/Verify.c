// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool PasswordUI__Verify (PasswordUI_o* __this, int16_t roomPassword, const MethodInfo* method);
// RVA 0x2f3c44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PasswordUI::Verify(PasswordUI *__this,short roomPassword,void *method)

{
  *(char *)method = (char)((int)roomPassword << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
