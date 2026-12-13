// SetMasterPlayerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SetMasterPlayerResponse__ProcessLogic (SetMasterPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1d01d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetMasterPlayerResponse::ProcessLogic(SetMasterPlayerResponse *__this,void *method)

{
  Lobby *pLVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  if (cRam00e7247f == '\0') {
    func_0x00b9583c(0x24b9);
    cRam00e7247f = '\x01';
  }
  iVar4 = __this->playerID;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pLVar1 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar1 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = Lobby::GetChannelID(pLVar1,(void *)0x0);
  if (iVar4 == iVar2) {
    if (((*(ushort *)(_DAT_00e65014 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pLVar1 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar1 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = true;
  }
  else {
    if (((*(ushort *)(_DAT_00e65014 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pLVar1 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar1 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = false;
  }
  pLVar1-><IsMasterPlayer>k__BackingField = bVar3;
  return;
}
