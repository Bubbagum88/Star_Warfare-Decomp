// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadGlobalConfig (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14e9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrLoadAssetBundleScript::LoadGlobalConfig(FrLoadAssetBundleScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  FrLoadAssetBundleScript *__this_00;
  undefined8 uVar3;
  
  if (cRam0141d718 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df7c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x24e);
    *(undefined4 *)PTR_DAT_0127df7c = uVar1;
    method = (void *)0x1;
    cRam0141d718 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(FrLoadAssetBundleScript **)((int)pvVar2 + 0x38) = __this;
    return pvVar2;
  }
  uVar3 = func_0x00e899f0();
  __this_00 = (FrLoadAssetBundleScript *)uVar3;
  if (__this_00->m_loading == false) {
    return (void *)0x0;
  }
  pvVar2 = LoadRes(__this_00,(void *)((ulonglong)uVar3 >> 0x20));
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*pcRam01424a00)(__this_00,pvVar2);
  return pvVar2;
}
