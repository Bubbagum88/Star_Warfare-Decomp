// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDrawCall__OnWillRenderObject (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b71b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::OnWillRenderObject(UIDrawCall *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  coprocessor_moveto(10,4,0,method,in_cr3,in_cr0);
  coprocessor_movefromRt(7,0,5,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
