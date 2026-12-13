// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UILabel__get_hasChanged (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406a1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UILabel::get_hasChanged(UILabel *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined1 auStack_90 [128];
  
  coprocessor_moveto(2,4,1,auStack_90 + unaff_lr * 0x10000000 + 0x80,in_cr1,in_cr12);
  *(int *)(in_r2 * 4 + in_r3) = unaff_lr + (int)(&UNK_00417594 + unaff_r5) * unaff_lr;
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
