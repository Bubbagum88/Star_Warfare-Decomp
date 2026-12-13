// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeLauncher__set_BulletCount (FlyGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x23c8a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::set_BulletCount(FlyGrenadeLauncher *__this,int value,void *method)

{
  if (cRam00e7265a == '\0') {
    func_0x00b9583c(0x1227);
    cRam00e7265a = '\x01';
  }
  if (((*(byte *)(_DAT_00e65398 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65398 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(int *)(*(int *)(_DAT_00e65398 + 0x50) + 4) = value;
  return;
}
