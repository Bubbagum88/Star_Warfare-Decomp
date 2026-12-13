// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSClock__StopAtEnd (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::StopAtEnd(VSClock *__this,void *method)

{
  undefined4 in_cr1;
  
  coprocessor_load(0,in_cr1,__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
