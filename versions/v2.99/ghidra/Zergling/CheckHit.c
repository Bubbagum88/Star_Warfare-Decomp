// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__CheckHit (Zergling_o* __this, const MethodInfo* method);
// RVA 0xb33a08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00b42fb6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckHit(Zergling *__this,void *method)

{
  uint unaff_r4;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,(unaff_r4 | 0xe59a60b4) + 0xbc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
