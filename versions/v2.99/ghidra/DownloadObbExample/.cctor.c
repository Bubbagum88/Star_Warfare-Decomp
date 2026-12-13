// DownloadObbExample - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DownloadObbExample___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x358890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DownloadObbExample::_cctor(void *__this,void *method)

{
  if (cRam00e72aff == '\0') {
    func_0x00b9583c(0xdfe);
    cRam00e72aff = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined4 *)(*(int *)(_DAT_00e65250 + 0x50) + 8) = **(undefined4 **)(_DAT_00e6359c + 0x50);
  return;
}
