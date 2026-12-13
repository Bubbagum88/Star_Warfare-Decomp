// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ShotGun__IsTypeOfLoopShootingWeapon (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2dbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShotGun::IsTypeOfLoopShootingWeapon(ShotGun *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  
  coprocessor_moveto(10,1,0,__this,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,&uStack00000000);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
