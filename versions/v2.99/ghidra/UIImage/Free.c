// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__Free (UIImage_o* __this, const MethodInfo* method);
// RVA 0x4008fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Free(UIImage *__this,void *method)

{
  int unaff_r5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  uint in_stack_00000004;
  int in_stack_00000008;
  
  *(int *)((unaff_lr + unaff_r5) * 2) = unaff_lr + unaff_r5;
  if (((in_stack_00000004 & 0x40000000) == 0 || (in_stack_00000004 & 0x3fffffff) == 0) ||
     ((in_stack_00000004 & 0x40000000) != 0 && (in_stack_00000004 & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(in_stack_00000008,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}
