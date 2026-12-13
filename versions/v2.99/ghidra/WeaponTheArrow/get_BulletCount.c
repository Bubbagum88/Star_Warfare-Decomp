// WeaponTheArrow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t WeaponTheArrow__get_BulletCount (WeaponTheArrow_o* __this, const MethodInfo* method);
// RVA 0x2d6e30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int WeaponTheArrow::get_BulletCount(WeaponTheArrow *__this,void *method)

{
  if (cRam00e7291b == '\0') {
    func_0x00b9583c(0x3173);
    cRam00e7291b = '\x01';
  }
  return **(int **)(_DAT_00e65e44 + 0x50);
}
