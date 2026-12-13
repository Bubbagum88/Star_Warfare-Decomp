// LightBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LightBow__set_BulletCount (LightBow_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x204dbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightBow::set_BulletCount(LightBow *__this,int value,void *method)

{
  if (cRam00e72577 == '\0') {
    func_0x00b9583c(0x183c);
    cRam00e72577 = '\x01';
  }
  **(int **)(_DAT_00e65624 + 0x50) = value;
  return;
}
