// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t ShotGun__get_BulletCount (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2dc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ShotGun::get_BulletCount(ShotGun *__this,void *method)

{
  int in_r3;
  
  *(char *)(in_r3 + 0xd) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
