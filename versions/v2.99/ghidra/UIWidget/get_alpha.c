// UIWidget - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIWidget__get_alpha (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x2ad4c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIWidget::get_alpha(UIWidget *__this,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,2,in_cr7,in_cr13);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,2,in_cr7,in_cr2);
  coprocessor_function(3,3,1,in_cr5,in_cr10,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
