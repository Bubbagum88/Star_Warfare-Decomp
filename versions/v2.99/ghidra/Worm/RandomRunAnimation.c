// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm__RandomRunAnimation (Worm_o* __this, const MethodInfo* method);
// RVA 0xb30ccc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::RandomRunAnimation(Worm *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr14;
  
  coprocessor_store(0xb,in_cr14,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
