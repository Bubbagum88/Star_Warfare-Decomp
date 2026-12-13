// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShotGun__set_BulletCount (ShotGun_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1d2e28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::set_BulletCount(ShotGun *__this,int value,void *method)

{
  if (cRam00e72493 == '\0') {
    func_0x00b9583c(0x250d);
    cRam00e72493 = '\x01';
  }
  **(int **)(_DAT_00e65af0 + 0x50) = value;
  return;
}
