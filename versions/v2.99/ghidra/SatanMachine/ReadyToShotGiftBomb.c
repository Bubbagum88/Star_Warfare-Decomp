// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ReadyToShotGiftBomb (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c181c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001d1108) */
/* WARNING: Removing unreachable block (ram,0x001d110c) */
/* WARNING: Removing unreachable block (ram,0x001d110e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToShotGiftBomb(SatanMachine *__this,void *method)

{
  int in_r3;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr12;
  
  if (in_ZR != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_r3 == 0) {
    coprocessor_function(0,8,6,in_cr0,in_cr4,in_cr6);
    coprocessor_function(0,5,6,in_cr0,in_cr12,in_cr6);
    coprocessor_movefromRt(1,0,5,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
