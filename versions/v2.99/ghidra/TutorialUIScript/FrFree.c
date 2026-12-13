// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__FrFree (TutorialUIScript_o* __this, const MethodInfo* method);
// RVA 0x19a5fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrFree(TutorialUIScript *__this,void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  *(undefined4 *)(unaff_r5 + (int)method) = unaff_r4;
  coprocessor_movefromRt(0,5,2,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
