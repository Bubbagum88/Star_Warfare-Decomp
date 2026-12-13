// Record291 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Record291___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x38caac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Record291::_cctor(void *__this,void *method)

{
  if (cRam00e72b92 == '\0') {
    func_0x00b9583c(0x21e1);
    cRam00e72b92 = '\x01';
  }
  **(undefined4 **)(_DAT_00e65914 + 0x50) = _DAT_00e719ac;
  *(undefined4 *)(*(int *)(_DAT_00e65914 + 0x50) + 4) = _DAT_00e719b0;
  *(undefined4 *)(*(int *)(_DAT_00e65914 + 0x50) + 8) = _DAT_00e719b4;
  *(undefined4 *)(*(int *)(_DAT_00e65914 + 0x50) + 0xc) = _DAT_00e719b8;
  *(undefined4 *)(*(int *)(_DAT_00e65914 + 0x50) + 0x10) = _DAT_00e719bc;
  return;
}
