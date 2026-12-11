// VSClock - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// int32_t VSClock__GetCurrentTimeSeconds (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2c5e98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int VSClock::GetCurrentTimeSeconds(VSClock *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr2,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float VSClock__GetCurrentTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2c9c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSClock::GetCurrentTime(VSClock *__this,void *method)

{
                    /* WARNING: Do nothing block with infinite loop */
  do {
  } while( true );
}



// void VSClock___ctor (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::_ctor(VSClock *__this,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->totalGameSeconds = 0x5dc;
  return;
}



// void VSClock__Restart (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caeec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::Restart(VSClock *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSClock__Reset (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::Reset(VSClock *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSClock__SetTimeLeft (VSClock_o* __this, int32_t seconds, const MethodInfo* method);
// RVA 0x2caf10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetTimeLeft(VSClock *__this,int seconds,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void VSClock__SetTotalGameSeconds (VSClock_o* __this, int32_t seconds, const MethodInfo* method);
// RVA 0x2caf40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetTotalGameSeconds(VSClock *__this,int seconds,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSClock__SetCurrentTime (VSClock_o* __this, float currentTime, const MethodInfo* method);
// RVA 0x2caf48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::SetCurrentTime(VSClock *__this,float currentTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSClock__StopTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::StopTime(VSClock *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void VSClock__ResumeTime (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::ResumeTime(VSClock *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSClock__Update (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2caf80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSClock::Update(VSClock *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool VSClock__IsGameOver (VSClock_o* __this, const MethodInfo* method);
// RVA 0x2cafd4
// (no function at this address)

