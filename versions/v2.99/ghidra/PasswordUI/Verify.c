// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool PasswordUI__Verify (PasswordUI_o* __this, int16_t roomPassword, const MethodInfo* method);
// RVA 0x2f3c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PasswordUI::Verify(PasswordUI *__this,short roomPassword,void *method)

{
  short sVar1;
  
  sVar1 = PasswordToShort(__this,(void *)(int)roomPassword);
  return (void *)(int)sVar1 == (void *)(int)roomPassword;
}
