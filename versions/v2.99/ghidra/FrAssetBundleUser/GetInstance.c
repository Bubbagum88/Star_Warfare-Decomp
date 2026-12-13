// FrAssetBundleUser - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// FrAssetBundleUser_o* FrAssetBundleUser__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2452e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrAssetBundleUser * FrAssetBundleUser::GetInstance(void *__this,void *method)

{
  if (cRam00e72681 == '\0') {
    func_0x00b9583c(0x125b);
    cRam00e72681 = '\x01';
  }
  if (((*(byte *)(_DAT_00e653c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (FrAssetBundleUser *)**(undefined4 **)(_DAT_00e653c4 + 0x50);
}
