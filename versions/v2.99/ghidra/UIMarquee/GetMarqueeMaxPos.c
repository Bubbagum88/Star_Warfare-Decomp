// UIMarquee - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIMarquee__GetMarqueeMaxPos (UIMarquee_o* __this, const MethodInfo* method);
// RVA 0x41469c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIMarquee::GetMarqueeMaxPos(UIMarquee *__this,void *method)

{
  uint in_r2;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  uint uVar1;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  if ((in_r2 & 0x7fffffff) >> 7 == 0) {
    uVar1 = in_r2 & (in_r2 & 0x7fffffff) >> 0x1a;
    *(undefined4 *)(uVar1 - 4) = 0x424386;
    *(uint *)(uVar1 - 8) = uVar1;
    *(undefined4 *)(uVar1 - 0xc) = in_r12;
    *(int *)(uVar1 - 0x10) = unaff_r6;
    *(int *)(uVar1 - 0x14) = unaff_r5 >> 0xb;
    *(int *)((unaff_lr + unaff_r6 * 4) * 2) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
