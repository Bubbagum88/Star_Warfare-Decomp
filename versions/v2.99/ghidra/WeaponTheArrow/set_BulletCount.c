// WeaponTheArrow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponTheArrow__set_BulletCount (WeaponTheArrow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2d6e94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::set_BulletCount(WeaponTheArrow *__this,int value,void *method)

{
  if (cRam00e7291c == '\0') {
    func_0x00b9583c(0x317c);
    cRam00e7291c = '\x01';
  }
  **(int **)(_DAT_00e65e44 + 0x50) = value;
  return;
}
