// SatanMachineProjectile - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineProjectile__OnTouchGround (SatanMachineProjectile_o* __this, const MethodInfo* method);
// RVA 0x1c91bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineProjectile::OnTouchGround(SatanMachineProjectile *__this,void *method)

{
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_20 [24];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(short *)(in_r3 + 6) = (short)method;
  coprocessor_store(0,in_cr0,auStack_20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
