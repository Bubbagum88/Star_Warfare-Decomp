// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Spider__get_StartLandTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e00d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spider::get_StartLandTime(Spider *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  *(undefined4 *)((int)method * 2) = 0;
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
