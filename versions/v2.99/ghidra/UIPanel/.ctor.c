// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel___ctor (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417340

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::_ctor(UIPanel *__this,void *method)

{
  int unaff_r11;
  int unaff_pc;
  char in_NG;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  
  if (in_NG == '\0') {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
    coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
    *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
    coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
    coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
