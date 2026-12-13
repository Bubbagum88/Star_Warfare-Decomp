// WeaponUpgrade - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t WeaponUpgrade__GetPrice (WeaponUpgrade_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2d2850

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponUpgrade::GetPrice(WeaponUpgrade *__this,int level,void *method)

{
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  undefined1 auStack_10 [8];
  
  coprocessor_load(0xc,in_cr8,auStack_10);
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
