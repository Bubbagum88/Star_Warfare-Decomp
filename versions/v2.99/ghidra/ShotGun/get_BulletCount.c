// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t ShotGun__get_BulletCount (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2dc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ShotGun::get_BulletCount(ShotGun *__this,void *method)

{
  if (cRam00e72492 == '\0') {
    func_0x00b9583c(0x2508);
    cRam00e72492 = '\x01';
  }
  return **(int **)(_DAT_00e65af0 + 0x50);
}
