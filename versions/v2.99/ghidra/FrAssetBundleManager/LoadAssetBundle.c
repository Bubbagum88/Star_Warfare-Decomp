// FrAssetBundleManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// FrGameObject_o* FrAssetBundleManager__LoadAssetBundle (FrAssetBundleManager_o* __this, System_String_o* path, bool immediately, const MethodInfo* method);
// RVA 0x244c0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrGameObject *
FrAssetBundleManager::LoadAssetBundle
          (FrAssetBundleManager *__this,System_String *path,bool immediately,void *method)

{
  FrAssetBundleConfig *__this_00;
  PrefabDependencys *pPVar1;
  FrGameObject *__this_01;
  void *extraout_r2;
  void *method_00;
  void *pvVar2;
  
  pvVar2 = (void *)(uint)immediately;
  if (cRam00e7267a == '\0') {
    func_0x00b9583c(0x1258);
    cRam00e7267a = '\x01';
    pvVar2 = extraout_r2;
  }
  __this_00 = GetConfig(__this,path,pvVar2);
  if (__this_00 == (FrAssetBundleConfig *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = __this_00->m_prefabDependencys;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = System.Collections.Generic.Dictionary<string,_object>::get_Item
                     (pvVar2,path,_DAT_00e68c98);
  FrAssetBundleConfig::UpdatRrefCount(__this_00,pPVar1,true,method_00);
  if ((void *)(uint)immediately == (void *)0x1) {
    __this_00->m_loading = true;
  }
  __this_01 = (FrGameObject *)func_0x00bcd2dc(_DAT_00e653c0);
  FrGameObject::_ctor(__this_01,(void *)0x0);
  pvVar2 = __this_00->m_prefabDependencys;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pPVar1 = System.Collections.Generic.Dictionary<string,_object>::get_Item
                     (pvVar2,path,_DAT_00e68c98);
  if (__this_01 == (FrGameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01->m_pd = pPVar1;
  return __this_01;
}
