// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AutoRocketLauncher__get_BulletCount (AutoRocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x3ff030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoRocketLauncher::get_BulletCount(AutoRocketLauncher *__this,void *method)

{
  if (cRam00e72d40 == '\0') {
    func_0x00b9583c(0x60b);
    cRam00e72d40 = '\x01';
  }
  return **(int **)(_DAT_00e650b0 + 0x50);
}
