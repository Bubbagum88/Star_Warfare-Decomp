// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__set_CanJump (Spider_o* __this, bool value, const MethodInfo* method);
// RVA 0x1e00ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::set_CanJump(Spider *__this,bool value,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
