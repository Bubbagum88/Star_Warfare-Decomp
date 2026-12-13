// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__set_BulletCount (AdvancedShotGun_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3de424

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::set_BulletCount(AdvancedShotGun *__this,int value,void *method)

{
  if (cRam00e72cb1 == '\0') {
    func_0x00b9583c(0x84);
    cRam00e72cb1 = '\x01';
  }
  **(int **)(_DAT_00e65024 + 0x50) = value;
  return;
}
