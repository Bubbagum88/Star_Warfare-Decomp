// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Collections_IEnumerator_o* UpdateManager__CoroutineFunction (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41e7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UpdateManager::CoroutineFunction(UpdateManager *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *pUVar3;
  
  if (cRam0141c10c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7f8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x8f);
    *(undefined4 *)PTR_DAT_0127c7f8 = uVar1;
    method = (void *)0x1;
    cRam0141c10c = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(UpdateManager **)((int)pvVar2 + 0x10) = __this;
    return pvVar2;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  pUVar3 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
  if (pcRam01424a68 == (code *)0x0) {
    pcRam01424a68 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*pcRam01424a68)(pUVar3,0);
  return pvVar2;
}
