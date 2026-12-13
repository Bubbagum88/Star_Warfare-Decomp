// Sniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Sniper__isAiming (Sniper_o* __this, const MethodInfo* method);
// RVA 0x1d7734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sniper::isAiming(Sniper *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
