// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList__OnScroll (UITextList_o* __this, float val, const MethodInfo* method);
// RVA 0x524014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005354bc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::OnScroll(UITextList *__this,float val,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_1f0 [488];
  
  coprocessor_store(0,in_cr13,auStack_1f0);
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr0);
  coprocessor_function(0xf,1,4,in_cr15,in_cr0,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
