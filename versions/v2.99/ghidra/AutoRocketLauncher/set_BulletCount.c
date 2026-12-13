// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoRocketLauncher__set_BulletCount (AutoRocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3ff094

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoRocketLauncher::set_BulletCount(AutoRocketLauncher *__this,int value,void *method)

{
  if (cRam00e72d41 == '\0') {
    func_0x00b9583c(0x60f);
    cRam00e72d41 = '\x01';
  }
  **(int **)(_DAT_00e650b0 + 0x50) = value;
  return;
}
