// UIHelper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHelper__StartAnimation (UIHelper_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4ca13c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::StartAnimation(UIHelper *__this,int index,void *method)

{
  int unaff_r6;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  *(undefined4 *)(unaff_r6 + 4) = 0xe1a01004;
  coprocessor_load(0,in_cr0,unaff_r11);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
