// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager__OnApplicationQuit (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::OnApplicationQuit(UpdateManager *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a68 == (code *)0x0) {
    pcRam01424a68 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a68)(pUVar1,0);
  return;
}
