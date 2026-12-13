// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Worm___ctor (Worm_o* __this, const MethodInfo* method);
// RVA 0xb30bac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::_ctor(Worm *__this,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc + 0x20);
  uRamcb3e00a0 = 0xe59f0050;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
