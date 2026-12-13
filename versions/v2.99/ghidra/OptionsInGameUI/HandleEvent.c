// OptionsInGameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsInGameUI__HandleEvent (OptionsInGameUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2ededc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::HandleEvent
               (OptionsInGameUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  *(undefined2 *)(((int)__this >> 0x1f) + 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
