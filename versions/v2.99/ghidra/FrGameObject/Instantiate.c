// FrGameObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrGameObject__Instantiate (FrGameObject_o* __this, bool unloadAssetBundle, const MethodInfo* method);
// RVA 0x147b24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrGameObject::Instantiate(FrGameObject *__this,bool unloadAssetBundle,void *method)

{
  UnityEngine_Object *original;
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  PrefabDependencys *pPVar4;
  PrefabDependency *pPVar5;
  UnityEngine_AssetBundle *pUVar6;
  UnityEngine_GameObject *pUVar7;
  
  if (cRam00e62fd0 == '\0') {
    func_0x00b9583c(0x1264);
    cRam00e62fd0 = '\x01';
  }
  pPVar4 = __this->m_pd;
  if (pPVar4 == (PrefabDependencys *)0x0) {
    func_0x00bbf674();
  }
  pPVar5 = pPVar4->m_prefab;
  if (pPVar5 == (PrefabDependency *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pPVar5->m_assetBundle;
  if (pUVar6 == (UnityEngine_AssetBundle *)0x0) {
    func_0x00bbf674();
  }
  original = UnityEngine.AssetBundle::get_mainAsset(pUVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar1 = (UnityEngine_GameObject *)
           UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_GameObject *)0x0) {
    if (((UnityEngine_Object *)pUVar1)->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_GameObject *)0x0;
    }
    pUVar7 = pUVar1;
  }
  __this->m_gameObject = pUVar7;
  if (!unloadAssetBundle) {
    return;
  }
  pPVar4 = __this->m_pd;
  if (pPVar4 == (PrefabDependencys *)0x0) {
    func_0x00bbf674();
  }
  pPVar5 = pPVar4->m_prefab;
  if (pPVar5 == (PrefabDependency *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pPVar5->m_assetBundle;
  if (pUVar6 == (UnityEngine_AssetBundle *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74c5c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c454e9);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c454e9);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74c5c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00918630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74c5c)(pUVar6,0);
  return;
}
