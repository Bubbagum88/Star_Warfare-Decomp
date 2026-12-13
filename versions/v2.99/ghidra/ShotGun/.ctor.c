// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShotGun___ctor (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2c5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::_ctor(ShotGun *__this,void *method)

{
  int unaff_r5;
  
  *(char *)(unaff_r5 + 5) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
