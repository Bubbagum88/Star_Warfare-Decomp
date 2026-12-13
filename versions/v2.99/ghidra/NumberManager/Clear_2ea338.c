// NumberManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NumberManager__Clear (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x2ea338

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::Clear(NumberManager *__this,void *method)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  void *__this_00;
  
  uVar1 = (uint)bRam00e7298b;
  if (uVar1 == 0) {
    func_0x00b9583c(0x1db1);
    uVar1 = 0xb78613;
    method = (void *)0x1;
    bRam00e7298b = 1;
  }
  __this_00 = __this->uiScoreList;
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(__this_00,_DAT_00e69134);
  pUVar4 = __this->scorePrefab;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c10 == '\0') {
    func_0x00b9583c(0x1db8,pUVar4,0);
    cRam00e75c10 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c0c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4989d);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4989d);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75c0c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c0c)(pUVar4,0);
  return;
}
