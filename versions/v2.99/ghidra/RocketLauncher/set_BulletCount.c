// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketLauncher__set_BulletCount (RocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1b650c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::set_BulletCount(RocketLauncher *__this,int value,void *method)

{
  if (cRam00e723ee == '\0') {
    func_0x00b9583c(0x2325);
    cRam00e723ee = '\x01';
  }
  **(int **)(_DAT_00e65a9c + 0x50) = value;
  return;
}
