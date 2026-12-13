// IgnoreTimeScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float IgnoreTimeScale__get_realTime (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x1e7ed0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float IgnoreTimeScale::get_realTime(IgnoreTimeScale *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  coprocessor_movefromRt(10,0,0,in_cr0,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
