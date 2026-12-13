// LightFist - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LightFist__set_BulletCount (LightFist_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x206950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::set_BulletCount(LightFist *__this,int value,void *method)

{
  if (cRam00e72581 == '\0') {
    func_0x00b9583c(0x1846);
    cRam00e72581 = '\x01';
  }
  **(int **)(_DAT_00e65628 + 0x50) = value;
  return;
}
