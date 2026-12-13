// FrAssetBundleManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// FrAssetBundleManager_o* FrAssetBundleManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x244ae4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrAssetBundleManager * FrAssetBundleManager::GetInstance(void *__this,void *method)

{
  undefined8 uVar1;
  
  if (cRam00e72679 == '\0') {
    func_0x00b9583c(0x1257);
    cRam00e72679 = '\x01';
  }
  if (((*(byte *)(_DAT_00e653bc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653bc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e653bc + 0x50) == 0) {
    uVar1 = func_0x00bcd2dc();
    _ctor((FrAssetBundleManager *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
    if (((*(byte *)(_DAT_00e653bc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653bc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e653bc + 0x50) = (FrAssetBundleManager *)uVar1;
  }
  if (((*(byte *)(_DAT_00e653bc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e653bc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (FrAssetBundleManager *)**(undefined4 **)(_DAT_00e653bc + 0x50);
}
