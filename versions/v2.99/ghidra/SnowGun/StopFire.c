// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowGun__StopFire (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dd4ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::StopFire(SnowGun *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr14;
  
  coprocessor_store(0xc,in_cr14,unaff_r7 + 0x180);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
