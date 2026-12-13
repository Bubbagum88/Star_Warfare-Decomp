// SatanMachineProjectile - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool SatanMachineProjectile__IsToDestroy (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1c8f38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SatanMachineProjectile::IsToDestroy(SatanMachineProjectile *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined1 auStack_20 [24];
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(short *)(in_r3 + 6) = (short)__this;
  coprocessor_store(0,in_cr0,auStack_20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
