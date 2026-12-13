// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__HandleEvent (InGameUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1efb80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::HandleEvent
               (InGameUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr14;
  
  coprocessor_loadlong(0xb,in_cr14,command + -0x98);
  coprocessor_function2(0xb,10,1,in_cr14,in_cr4,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
