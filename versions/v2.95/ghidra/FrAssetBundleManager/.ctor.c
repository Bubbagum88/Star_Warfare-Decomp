// FrAssetBundleManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrAssetBundleManager___ctor (FrAssetBundleManager_o* __this, const MethodInfo* method);
// RVA 0x14b654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::_ctor(FrAssetBundleManager *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141d6e0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x248);
    *(undefined4 *)PTR_DAT_0127de38 = uVar1;
    uVar1 = func_0x00e8e864(0x8000016a);
    method = PTR_DAT_0127de28;
    *(undefined4 *)PTR_DAT_0127de28 = uVar1;
    cRam0141d6e0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38,method);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_00,*(void **)PTR_DAT_0127de28);
  __this->AssetbundleConfigs = __this_00;
  return;
}
