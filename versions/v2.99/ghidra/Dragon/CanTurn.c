// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Dragon__CanTurn (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35e9d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dragon::CanTurn(Dragon *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr13;
  
  uRam13001001 = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr9);
  *(undefined4 *)(in_r3 + -0x1260e5a2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
