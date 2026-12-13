// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Earthworm__CanTurn (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36a560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::CanTurn(Earthworm *__this,void *method)

{
  int iVar1;
  bool bVar2;
  EnemyState *pEVar3;
  
  if (cRam00e72b5a == '\0') {
    func_0x00b9583c(0xef8);
    cRam00e72b5a = '\x01';
  }
  pEVar3 = __this->state;
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = *(int *)(_DAT_00e64ff8 + 0x50);
  bVar2 = false;
  if (pEVar3 != *(EnemyState **)(iVar1 + 0x14)) {
    pEVar3 = __this->state;
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar1 = *(int *)(_DAT_00e64ff8 + 0x50);
    }
    if (pEVar3 != *(EnemyState **)(iVar1 + 4)) {
      pEVar3 = __this->state;
      if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar1 = *(int *)(_DAT_00e652b4 + 0x50);
      if (pEVar3 != *(EnemyState **)(iVar1 + 0x20)) {
        pEVar3 = __this->state;
        if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar1 = *(int *)(_DAT_00e652b4 + 0x50);
        }
        if (pEVar3 != *(EnemyState **)(iVar1 + 0x28)) {
          pEVar3 = __this->state;
          if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
            iVar1 = *(int *)(_DAT_00e652b4 + 0x50);
          }
          bVar2 = false;
          if (pEVar3 != *(EnemyState **)(iVar1 + 0x24)) {
            bVar2 = true;
          }
        }
      }
    }
  }
  return bVar2;
}
