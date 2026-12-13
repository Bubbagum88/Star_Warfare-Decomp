// UserStateUI.TimeInfoUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI_TimeInfoUI__set_Team (UserStateUI_TimeInfoUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2c1b28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.TimeInfoUI::set_Team(UserStateUI_TimeInfoUI *__this,int value,void *method)

{
  *(short *)(((int)method >> 0x20) + 0x24) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
