// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ReadyToWhirlingAttack (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c20c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToWhirlingAttack(SatanMachine *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_movefromRt(1,0,5,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
