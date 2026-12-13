// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Earthworm__CanTurn (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x114db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::CanTurn(Earthworm *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  EnemyState *pEVar5;
  
  if (cRam0141d0b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar2;
    cRam0141d0b4 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  pEVar5 = __this->state;
  iVar3 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar4 = *(int *)(iVar3 + 0x50);
  if (pEVar5 != *(EnemyState **)(iVar4 + 0x14)) {
    pEVar5 = __this->state;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)(*(int *)puVar1 + 0x50);
    }
    puVar1 = PTR_DAT_0127d734;
    if (pEVar5 != *(EnemyState **)(iVar4 + 4)) {
      pEVar5 = __this->state;
      iVar3 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar4 = *(int *)(iVar3 + 0x50);
      if (pEVar5 != *(EnemyState **)(iVar4 + 0x20)) {
        pEVar5 = __this->state;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
          iVar4 = *(int *)(iVar3 + 0x50);
        }
        if (pEVar5 != *(EnemyState **)(iVar4 + 0x28)) {
          pEVar5 = __this->state;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar4 = *(int *)(*(int *)puVar1 + 0x50);
          }
          return pEVar5 != *(EnemyState **)(iVar4 + 0x24);
        }
      }
    }
  }
  return false;
}
