// UpdateManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UpdateManager__OnApplicationQuit (UpdateManager_o* __this, const MethodInfo* method);
// RVA 0x2b36a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::OnApplicationQuit(UpdateManager *__this,void *method)

{
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (cRam00e72857 == '\0') {
    func_0x00b9583c(0x2fbb);
    cRam00e72857 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c18 == '\0') {
    func_0x00b9583c(0x1db9,pUVar1,0);
    cRam00e75c18 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c14 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c498db);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c498db);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75c14 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c14)(pUVar1,0);
  return;
}
