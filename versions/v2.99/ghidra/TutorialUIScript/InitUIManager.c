// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__InitUIManager (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x199f6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::InitUIManager(TutorialUIScript *__this,void *method)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  uVar1 = func_0x0015ea90(__this);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *(undefined1 *)(uVar1 >> 0xb) = (char)(undefined1 *)(uVar1 >> 0xb);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
