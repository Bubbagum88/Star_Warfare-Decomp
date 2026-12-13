// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float VSClock__GetTimeLeft (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSClock::GetTimeLeft(VSClock *__this,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined1 uStack00000000;
  
  VectorUnsignedToFloat(__this->currentTime,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  coprocessor_load(8,in_cr8,&uStack00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
