// UINumber - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumber__Init (UINumber_o* __this, const MethodInfo* method);
// RVA 0x415aa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Init(UINumber *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,3,in_cr3,in_cr8,in_cr8);
  *(int *)(*(int *)(in_r2 + 0x20) * 2) = *(int *)(in_r2 + 0x20);
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr0);
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
