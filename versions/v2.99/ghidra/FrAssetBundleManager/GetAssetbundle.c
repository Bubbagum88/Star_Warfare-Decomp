// FrAssetBundleManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_AssetBundle_o* FrAssetBundleManager__GetAssetbundle (FrAssetBundleManager_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x245070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AssetBundle *
FrAssetBundleManager::GetAssetbundle(FrAssetBundleManager *__this,System_String *key,void *method)

{
  FrAssetBundleConfig *pFVar1;
  void *extraout_r2;
  int iVar2;
  void *pvVar3;
  
  if (cRam00e7267d == '\0') {
    func_0x00b9583c(0x1255);
    cRam00e7267d = '\x01';
    method = extraout_r2;
  }
  pFVar1 = GetConfig(__this,key,method);
  if (pFVar1 == (FrAssetBundleConfig *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = pFVar1->m_prefabDependencys;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.Dictionary<string,_object>::get_Item(pvVar3,key,_DAT_00e68c98)
  ;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *(int *)((int)pvVar3 + 8);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  return *(UnityEngine_AssetBundle **)(iVar2 + 0x10);
}
