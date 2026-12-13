// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__FlyUp (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35fa48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::FlyUp(Dragon *__this,void *method)

{
  int in_r3;
  int unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,1,in_cr1,in_cr5);
  coprocessor_load(0,in_cr0,unaff_pc + 400);
  *(undefined1 *)(unaff_r7 << 5) = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  *(undefined4 *)(in_r3 + -0x1260e5a2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
