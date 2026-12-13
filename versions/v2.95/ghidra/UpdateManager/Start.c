// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager__Start (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x41e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::Start(UpdateManager *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  void *pvVar2;
  void *method_00;
  
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  __this->mTime = extraout_r0;
  pvVar2 = CoroutineFunction(__this,method_00);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(__this,pvVar2);
  return;
}
