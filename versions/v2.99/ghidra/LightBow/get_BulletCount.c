// LightBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t LightBow__get_BulletCount (LightBow_o* __this, const MethodInfo* method);
// RVA 0x204d58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int LightBow::get_BulletCount(LightBow *__this,void *method)

{
  if (cRam00e72576 == '\0') {
    func_0x00b9583c(0x1833);
    cRam00e72576 = '\x01';
  }
  return **(int **)(_DAT_00e65624 + 0x50);
}
