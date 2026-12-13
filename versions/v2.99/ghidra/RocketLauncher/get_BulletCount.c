// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t RocketLauncher__get_BulletCount (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b64a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RocketLauncher::get_BulletCount(RocketLauncher *__this,void *method)

{
  if (cRam00e723ed == '\0') {
    func_0x00b9583c(0x231f);
    cRam00e723ed = '\x01';
  }
  return **(int **)(_DAT_00e65a9c + 0x50);
}
