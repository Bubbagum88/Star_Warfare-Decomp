// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachine__get_IsDoStomp (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1bfa64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachine::get_IsDoStomp(SatanMachine *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_function2(0,2,6,in_cr0,in_cr8,in_cr6);
  *(int *)((int)method + 0x44) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
