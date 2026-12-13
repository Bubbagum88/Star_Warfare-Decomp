// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleConfig___ctor (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x243a5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::_ctor(FrAssetBundleConfig *__this,void *method)

{
  GlobalDependency *__this_00;
  void *__this_01;
  
  if (cRam00e72674 == '\0') {
    func_0x00b9583c(0x124f);
    method = (void *)0x1;
    cRam00e72674 = '\x01';
  }
  __this_00 = (GlobalDependency *)func_0x00bcd2dc(_DAT_00e653b0,method);
  GlobalDependency::_ctor(__this_00,(void *)0x0);
  __this->m_globalDependency = __this_00;
  __this_01 = (void *)func_0x00bcd2dc(_DAT_00e653b4);
  System.Collections.Generic.Dictionary<string,_FrAssetBundleConfig>::_ctor(__this_01,_DAT_00e68c28)
  ;
  __this->m_prefabDependencys = __this_01;
  return;
}
