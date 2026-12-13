// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__Update (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x49a240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Update(UIComboBox *__this,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  *(undefined4 *)(in_r12 * 2) = 0;
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(10,0,0,in_cr1,in_cr9);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  coprocessor_movefromRt(0,1,0,in_cr0,in_cr0);
  if (in_r12 == 0) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
