// IgnoreTimeScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IgnoreTimeScale___ctor (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x1e7ec8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IgnoreTimeScale::_ctor(IgnoreTimeScale *__this,void *method)

{
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  software_interrupt(0x72);
  *(undefined4 *)(unaff_r5 + 8) = unaff_r4;
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// float IgnoreTimeScale__get_realTimeDelta (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x1e7ed8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float IgnoreTimeScale::get_realTimeDelta(IgnoreTimeScale *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IgnoreTimeScale__OnEnable (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x1e7ee0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IgnoreTimeScale::OnEnable(IgnoreTimeScale *__this,void *method)

{
  int in_r2;
  
  *(undefined4 *)(in_r2 + (int)method) = 0xe59f01bc;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float IgnoreTimeScale__UpdateRealTimeDelta (IgnoreTimeScale_o* __this, const MethodInfo* method);
// RVA 0x1e7f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float IgnoreTimeScale::UpdateRealTimeDelta(IgnoreTimeScale *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



