// RefuelUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RefuelUI__HandleEvent (RefuelUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x395434

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefuelUI::HandleEvent
               (RefuelUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  *(void **)(command + 0x70) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
