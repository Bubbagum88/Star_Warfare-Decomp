// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIWidget__get_pivot (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2ad71c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIWidget::get_pivot(UIWidget *__this,void *method)

{
  undefined4 *in_r12;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_stack_00000004;
  
  *in_r12 = in_stack_00000004;
  in_r12[1] = in_r12;
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_function(3,1,6,in_cr5,in_cr0,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
