// UIAnimations - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnimations__Reset (UIAnimations_o* __this, const MethodInfo* method);
// RVA 0x1a0ba8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimations::Reset(UIAnimations *__this,void *method)

{
  undefined4 *in_r3;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr13;
  
  *in_r3 = unaff_r5;
  in_r3[1] = unaff_r7;
  *unaff_r5 = 0xe5801010;
  unaff_r5[1] = unaff_r7;
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr3);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr1);
  coprocessor_store(0,in_cr13,unaff_r7 + 0xa0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
