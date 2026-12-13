// FrAssetBundleManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_AssetBundle_o* FrAssetBundleManager__GetAssetbundle (FrAssetBundleManager_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x14b9c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AssetBundle *
FrAssetBundleManager::GetAssetbundle(FrAssetBundleManager *__this,System_String *key,void *method)

{
  FrAssetBundleConfig *pFVar1;
  int iVar2;
  int iVar3;
  UnityEngine_AssetBundle *pUVar4;
  void *extraout_r2;
  void *pvVar5;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pFVar1 = GetConfig(__this,key,method);
  pvVar5 = extraout_r2;
  if (pFVar1 != (FrAssetBundleConfig *)0x0) {
    pvVar5 = pFVar1->m_prefabDependencys;
  }
  if (pFVar1 != (FrAssetBundleConfig *)0x0 && pvVar5 != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x14);
    iVar2 = (*(code *)*puStack_10)(uStack_14,key);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      return *(UnityEngine_AssetBundle **)(iVar3 + 0x10);
    }
  }
  pUVar4 = (UnityEngine_AssetBundle *)func_0x00e899f0();
  return pUVar4;
}
