// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__PlayPumpAnimation (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3dedc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::PlayPumpAnimation(AdvancedShotGun *__this,void *method)

{
  uint in_r2;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_10 [8];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(8,in_cr8,auStack_10);
  uRam1a000008 = unaff_d8;
  *(uint *)((in_r2 >> 0x1d) + 0x40) = in_r2 >> 0x1d;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
