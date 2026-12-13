// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__loadParameters (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x275f38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::loadParameters(MainMantis *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_70 [104];
  
  coprocessor_store(0,in_cr13,auStack_70);
  *(MainMantis **)((int)__this * 2) = __this;
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
