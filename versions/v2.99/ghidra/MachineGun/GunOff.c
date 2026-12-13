// MachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MachineGun__GunOff (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x215134

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::GunOff(MachineGun *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_10 [4];
  
  if (unaff_r6 + -0x61 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(10,1,0,0,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
