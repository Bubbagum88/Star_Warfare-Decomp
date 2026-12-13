// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AutoBow__get_BulletCount (AutoBow_o* __this, const MethodInfo* method);
// RVA 0x3fd224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AutoBow::get_BulletCount(AutoBow *__this,void *method)

{
  if (cRam00e72d35 == '\0') {
    func_0x00b9583c(0x5ff);
    cRam00e72d35 = '\x01';
  }
  return **(int **)(_DAT_00e650a8 + 0x50);
}
