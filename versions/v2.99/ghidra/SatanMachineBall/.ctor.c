// SatanMachineBall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineBall___ctor (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x1c5a38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::_ctor(SatanMachineBall *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_moveto(10,4,0,(int)__this >> 4,in_cr2,in_cr0);
  coprocessor_function(3,1,6,in_cr4,in_cr2,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
