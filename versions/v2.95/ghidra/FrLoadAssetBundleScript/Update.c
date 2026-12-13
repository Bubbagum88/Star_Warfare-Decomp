// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrLoadAssetBundleScript__Update (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14ea0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::Update(FrLoadAssetBundleScript *__this,void *method)

{
  void *pvVar1;
  
  if (__this->m_loading == false) {
    return;
  }
  pvVar1 = LoadRes(__this,method);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(__this,pvVar1);
  return;
}
