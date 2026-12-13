// FrAssetBundleManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleManager___ctor (FrAssetBundleManager_o* __this, const MethodInfo* method);
// RVA 0x244a58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::_ctor(FrAssetBundleManager *__this,void *method)

{
  void *__this_00;
  
  if (cRam00e72678 == '\0') {
    func_0x00b9583c(0x1254);
    method = (void *)0x1;
    cRam00e72678 = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e653b8,method);
  System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::_ctor(__this_00,_DAT_00e68c94)
  ;
  __this->AssetbundleConfigs = __this_00;
  return;
}
