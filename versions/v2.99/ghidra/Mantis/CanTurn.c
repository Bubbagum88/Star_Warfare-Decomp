// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Mantis__CanTurn (Mantis_o* __this, const MethodInfo* method);
// RVA 0x290c28

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::CanTurn(Mantis *__this,void *method)

{
  bool bVar1;
  int iVar2;
  EnemyState *pEVar3;
  
  if (cRam00e727a0 == '\0') {
    func_0x00b9583c(0x1a20);
    cRam00e727a0 = '\x01';
  }
  pEVar3 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = *(int *)(_DAT_00e64ff8 + 0x50);
  bVar1 = false;
  if (pEVar3 != *(EnemyState **)(iVar2 + 0x14)) {
    pEVar3 = __this->state;
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar2 = *(int *)(_DAT_00e64ff8 + 0x50);
    }
    bVar1 = false;
    if (pEVar3 != *(EnemyState **)(iVar2 + 4)) {
      bVar1 = true;
    }
  }
  return bVar1;
}
