// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__Start (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x2b35dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::Start(UpdateManager *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  void *pvVar2;
  code *pcVar3;
  undefined4 uVar4;
  void *method_00;
  
  bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  __this->mTime = extraout_r0;
  pvVar2 = CoroutineFunction(__this,method_00);
  if (pcRam00e75be4 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c496aa);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c496aa);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e75be4 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae3724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75be4)(__this,pvVar2);
  return;
}
