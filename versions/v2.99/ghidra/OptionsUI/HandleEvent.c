// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI__HandleEvent (OptionsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2f0ce4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::HandleEvent
               (OptionsUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + -0x1cab0000) = unaff_r4;
  *(int *)((int)control >> 0x20) = (int)control >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
