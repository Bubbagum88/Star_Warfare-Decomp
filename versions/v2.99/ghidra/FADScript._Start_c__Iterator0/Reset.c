// FADScript.<Start>c__Iterator0 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FADScript__Start_c__Iterator0__Reset (FADScript__Start_c__Iterator0_o* __this, const MethodInfo* method);
// RVA 0x2384fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0024a176) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FADScript.<Start>c__Iterator0::Reset(void *__this,void *method)

{
  bool in_CY;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  if (in_CY && __this != (void *)0x0) {
    *(char *)method = (char)__this;
    uRameb22a453 = 0x9b28000;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
