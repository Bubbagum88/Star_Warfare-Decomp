// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float CoopMantis__get_MaxCoopFlyTime (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x262b38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CoopMantis::get_MaxCoopFlyTime(CoopMantis *__this,void *method)

{
  uint in_r2;
  undefined1 in_r3;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,4,in_cr0,in_cr8,in_cr6);
  *(undefined1 *)(unaff_r4 * 0x4000 + 5) = 0;
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xc,0,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xc,0,0,in_cr0,in_cr0);
  *(undefined1 *)(in_r2 >> 8) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
