// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrLoadAssetBundleScript__Awake (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14e944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::Awake(FrLoadAssetBundleScript *__this,void *method)

{
  if (pcRam01424a78 == (code *)0x0) {
    pcRam01424a78 =
         (code *)func_0x00e8c184("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)",0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0051c2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a78)(__this);
  return;
}
