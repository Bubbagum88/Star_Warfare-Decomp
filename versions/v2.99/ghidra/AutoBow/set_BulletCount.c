// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoBow__set_BulletCount (AutoBow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3fd288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::set_BulletCount(AutoBow *__this,int value,void *method)

{
  if (cRam00e72d36 == '\0') {
    func_0x00b9583c(0x606);
    cRam00e72d36 = '\x01';
  }
  **(int **)(_DAT_00e650a8 + 0x50) = value;
  return;
}
