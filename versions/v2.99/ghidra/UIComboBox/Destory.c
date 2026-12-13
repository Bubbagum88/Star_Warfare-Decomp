// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__Destory (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x49a0a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Destory(UIComboBox *__this,void *method)

{
  undefined2 in_r2;
  undefined1 *in_r3;
  undefined2 *unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  undefined4 unaff_s28;
  undefined4 unaff_s30;
  undefined4 in_d16;
  undefined4 in_d17;
  
  *unaff_r4 = in_r2;
  *(undefined4 *)method = unaff_s28;
  *(undefined4 *)((int)method + 4) = unaff_s30;
  *(undefined4 *)((int)method + 8) = in_d16;
  *(undefined4 *)((int)method + 0xc) = in_d17;
  coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,3,in_cr1,in_cr12);
  *in_r3 = (char)in_r3;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,3,in_cr1,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
