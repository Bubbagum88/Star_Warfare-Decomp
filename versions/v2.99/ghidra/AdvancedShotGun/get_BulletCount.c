// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AdvancedShotGun__get_BulletCount (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3de3c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedShotGun::get_BulletCount(AdvancedShotGun *__this,void *method)

{
  if (cRam00e72cb0 == '\0') {
    func_0x00b9583c(0x7e);
    cRam00e72cb0 = '\x01';
  }
  return **(int **)(_DAT_00e65024 + 0x50);
}
