// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__set_WConf (Weapon_o* __this, WeaponConfig_o* value, const MethodInfo* method);
// RVA 0x2d02dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::set_WConf(Weapon *__this,WeaponConfig *value,void *method)

{
  undefined4 unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xf,0xf,7,in_cr15,in_cr1,in_cr3);
  coprocessor_store(0,in_cr0,unaff_r8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
