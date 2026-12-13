// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__StartJump (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e4378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::StartJump(Spider *__this,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(0,5,0,in_cr1,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
