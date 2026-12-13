// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__InPlayingState (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb4f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::InPlayingState(Player *__this,void *method)

{
  int iVar1;
  PlayerState *pPVar2;
  
  if (cRam00e729c5 == '\0') {
    func_0x00b9583c(0x1f0e);
    cRam00e729c5 = '\x01';
  }
  pPVar2 = __this-><State>k__BackingField;
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = *(int *)(_DAT_00e65018 + 0x50);
  if (pPVar2 != *(PlayerState **)(iVar1 + 0x10)) {
    pPVar2 = __this-><State>k__BackingField;
    if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar1 = *(int *)(_DAT_00e65018 + 0x50);
    }
    if (pPVar2 != *(PlayerState **)(iVar1 + 0x24)) {
      pPVar2 = __this-><State>k__BackingField;
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar1 = *(int *)(_DAT_00e65018 + 0x50);
      }
      if (pPVar2 != *(PlayerState **)(iVar1 + 0x28)) {
        pPVar2 = __this-><State>k__BackingField;
        if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar1 = *(int *)(_DAT_00e65018 + 0x50);
        }
        if (pPVar2 != *(PlayerState **)(iVar1 + 0x1c)) {
          pPVar2 = __this-><State>k__BackingField;
          if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0))
          {
            func_0x00ba83b8();
            iVar1 = *(int *)(_DAT_00e65018 + 0x50);
          }
          return pPVar2 != *(PlayerState **)(iVar1 + 0x20);
        }
      }
    }
  }
  return false;
}
