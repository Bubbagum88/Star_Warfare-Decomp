// FrAssetBundleUser - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleUser__Start (FrAssetBundleUser_o* __this, const MethodInfo* method);
// RVA 0x2451c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleUser::Start(FrAssetBundleUser *__this,void *method)

{
  if (cRam00e7267f == '\0') {
    func_0x00b9583c(0x125c);
    cRam00e7267f = '\x01';
  }
  if (((*(byte *)(_DAT_00e653c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  **(undefined4 **)(_DAT_00e653c4 + 0x50) = __this;
  return;
}
