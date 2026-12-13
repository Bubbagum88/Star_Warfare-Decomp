// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUI__Init (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x198368

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::Init(TutorialUI *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_movefromRt(1,0,1,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
