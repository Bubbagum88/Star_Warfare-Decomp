// LightFist - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t LightFist__get_BulletCount (LightFist_o* __this, const MethodInfo* method);
// RVA 0x2068ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int LightFist::get_BulletCount(LightFist *__this,void *method)

{
  if (cRam00e72580 == '\0') {
    func_0x00b9583c(0x183d);
    cRam00e72580 = '\x01';
  }
  return **(int **)(_DAT_00e65628 + 0x50);
}
