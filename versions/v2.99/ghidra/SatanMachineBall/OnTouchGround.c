// SatanMachineBall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineBall__OnTouchGround (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x1c5f00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::OnTouchGround(SatanMachineBall *__this,void *method)

{
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr13;
  
  if (in_ZR == '\0') {
    coprocessor_function(3,1,1,in_cr4,in_cr1,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(10,4,0,method,in_cr2,in_cr0);
  coprocessor_function(3,1,6,in_cr4,in_cr2,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
