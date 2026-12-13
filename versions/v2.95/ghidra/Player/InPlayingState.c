// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Player__InPlayingState (Player_o* __this, const MethodInfo* method);
// RVA 0x66b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::InPlayingState(Player *__this,void *method)

{
  int iVar1;
  int iVar2;
  PlayerState *pPVar3;
  
  if (cRam0141c500 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cc68;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xd7);
    *(int *)PTR_DAT_0127cc68 = iVar1;
    cRam0141c500 = '\x01';
  }
  pPVar3 = __this-><State>k__BackingField;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cc68;
  }
  iVar2 = *(int *)(iVar1 + 0x50);
  if (pPVar3 != *(PlayerState **)(iVar2 + 0x10)) {
    pPVar3 = __this-><State>k__BackingField;
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar1 = *(int *)PTR_DAT_0127cc68;
      iVar2 = *(int *)(iVar1 + 0x50);
    }
    if (pPVar3 != *(PlayerState **)(iVar2 + 0x24)) {
      pPVar3 = __this-><State>k__BackingField;
      if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar1 = *(int *)PTR_DAT_0127cc68;
        iVar2 = *(int *)(iVar1 + 0x50);
      }
      if (pPVar3 != *(PlayerState **)(iVar2 + 0x28)) {
        pPVar3 = __this-><State>k__BackingField;
        if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar1 = *(int *)PTR_DAT_0127cc68;
          iVar2 = *(int *)(iVar1 + 0x50);
        }
        if (pPVar3 != *(PlayerState **)(iVar2 + 0x1c)) {
          pPVar3 = __this-><State>k__BackingField;
          if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar2 = *(int *)(*(int *)PTR_DAT_0127cc68 + 0x50);
          }
          return pPVar3 != *(PlayerState **)(iVar2 + 0x20);
        }
      }
    }
  }
  return false;
}
