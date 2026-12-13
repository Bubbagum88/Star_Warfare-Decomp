// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0xb12fc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::_cctor(void *__this,void *method)

{
  if (cRam00e760e8 == '\0') {
    func_0x00b9583c(0x1b39);
    cRam00e760e8 = '\x01';
  }
  **(undefined4 **)(_DAT_00e64f9c + 0x50) = 0xffffffff;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined4 *)(*(int *)(_DAT_00e64f9c + 0x50) + 4) = **(undefined4 **)(_DAT_00e6359c + 0x50);
  return;
}
