// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool TutorialUI__Update (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x199620

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TutorialUI::Update(TutorialUI *__this,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  
  coprocessor_storelong(0,in_cr0,in_r12 + 0x31c);
  func_0x00575ad8((int)__this >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
