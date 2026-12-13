// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__HandleEvent (MultiMenuScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2a7874

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HandleEvent
               (MultiMenuScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  short unaff_r6;
  
  uRam34000000 = 0x1a000000;
  *(short *)(command + 0x6c) = unaff_r6 << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
