// LaserRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserRifle__DamageBoothByArmor (LaserRifle_o* __this, const MethodInfo* method);
// RVA 0x2012cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::DamageBoothByArmor(LaserRifle *__this,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  coprocessor_load(0,in_cr0,unaff_pc + 0x14);
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
