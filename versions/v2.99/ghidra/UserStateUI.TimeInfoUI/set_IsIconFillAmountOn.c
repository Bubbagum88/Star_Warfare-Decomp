// UserStateUI.TimeInfoUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI_TimeInfoUI__set_IsIconFillAmountOn (UserStateUI_TimeInfoUI_o* __this, bool value, const MethodInfo* method);
// RVA 0x2c1aa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.TimeInfoUI::set_IsIconFillAmountOn
               (UserStateUI_TimeInfoUI *__this,bool value,void *method)

{
  int in_r3;
  
  *(short *)((in_r3 >> 0x20) + 0x24) = (short)((uint)__this >> ((uint)__this & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
