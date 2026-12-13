// NormalCoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NormalCoopHUDBattle__UpdateBossHp (NormalCoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2e9ce0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NormalCoopHUDBattle::UpdateBossHp(NormalCoopHUDBattle *__this,void *method)

{
  uint unaff_r6;
  undefined4 in_r12;
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,in_r12);
  if ((unaff_r6 & 0x40000000) == 0 || (unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)((int)__this >> 0x20) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
