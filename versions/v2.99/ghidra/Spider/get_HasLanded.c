// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Spider__get_HasLanded (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e00f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Spider::get_HasLanded(Spider *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *(undefined1 *)((uint)__this >> 0xb) = (char)(undefined1 *)((uint)__this >> 0xb);
  coprocessor_movefromRt(0,5,2,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
