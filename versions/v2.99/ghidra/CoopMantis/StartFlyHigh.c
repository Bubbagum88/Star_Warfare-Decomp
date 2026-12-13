// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__StartFlyHigh (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x263ad4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::StartFlyHigh(CoopMantis *__this,void *method)

{
  int unaff_r5;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined8 in_d28;
  
  VectorShiftRight(in_d28,0x14);
  *(short *)(unaff_r5 * 2) = (short)((uint)(unaff_r7 + 5) >> 8);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(1,7,3,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
