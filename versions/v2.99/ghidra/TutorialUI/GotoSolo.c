// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUI__GotoSolo (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x199a48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::GotoSolo(TutorialUI *__this,void *method)

{
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  uVar1 = func_0x0015ea90(0xe59010f0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *(undefined1 *)(uVar1 >> 0xb) = (char)(undefined1 *)(uVar1 >> 0xb);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
