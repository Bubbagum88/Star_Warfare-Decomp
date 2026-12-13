// GrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeLauncher__set_BulletCount (GrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x169338

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::set_BulletCount(GrenadeLauncher *__this,int value,void *method)

{
  if (cRam00e63073 == '\0') {
    func_0x00b9583c(0x13af);
    cRam00e63073 = '\x01';
  }
  **(int **)(_DAT_00e654e0 + 0x50) = value;
  return;
}
