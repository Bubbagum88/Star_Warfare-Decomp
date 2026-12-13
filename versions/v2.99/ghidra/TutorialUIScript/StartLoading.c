// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__StartLoading (TutorialUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x19a494

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::StartLoading(TutorialUIScript *__this,byte mode,int nMax,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *(undefined1 *)((uint)__this >> 0xb) = (char)(undefined1 *)((uint)__this >> 0xb);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
