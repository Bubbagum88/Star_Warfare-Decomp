// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIWidget__set_depth (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2adb74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_depth(UIWidget *__this,int value,void *method)

{
  undefined4 *in_r12;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr11;
  
  *in_r12 = 0x2bdb7a;
  in_r12[1] = in_r12;
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_function(3,1,6,in_cr5,in_cr0,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
