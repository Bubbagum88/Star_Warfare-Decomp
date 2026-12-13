// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Mantis__CanTurn (Mantis_o* __this, const MethodInfo* method);
// RVA 0x127ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mantis::CanTurn(Mantis *__this,void *method)

{
  int iVar1;
  int iVar2;
  EnemyState *pEVar3;
  
  if (cRam0141d270 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar1;
    cRam0141d270 = '\x01';
  }
  pEVar3 = __this->state;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cac4;
  }
  iVar2 = *(int *)(iVar1 + 0x50);
  if (pEVar3 == *(EnemyState **)(iVar2 + 0x14)) {
    return false;
  }
  pEVar3 = __this->state;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)(*(int *)PTR_DAT_0127cac4 + 0x50);
  }
  return pEVar3 != *(EnemyState **)(iVar2 + 4);
}
