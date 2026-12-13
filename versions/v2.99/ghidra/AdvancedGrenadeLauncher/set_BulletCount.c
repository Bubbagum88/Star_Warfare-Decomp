// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__set_BulletCount (AdvancedGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3d4628

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::set_BulletCount
               (AdvancedGrenadeLauncher *__this,int value,void *method)

{
  if (cRam00e72c9a == '\0') {
    func_0x00b9583c(0x6e);
    cRam00e72c9a = '\x01';
  }
  **(int **)(_DAT_00e6500c + 0x50) = value;
  return;
}
