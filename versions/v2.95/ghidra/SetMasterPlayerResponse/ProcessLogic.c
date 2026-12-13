// SetMasterPlayerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SetMasterPlayerResponse__ProcessLogic (SetMasterPlayerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aaf94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SetMasterPlayerResponse::ProcessLogic(SetMasterPlayerResponse *__this,void *method)

{
  int iVar1;
  Lobby *pLVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  if (cRam0141df40 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cbe4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xdc);
    *(int *)PTR_DAT_0127cbe4 = iVar1;
    cRam0141df40 = '\x01';
  }
  iVar5 = __this->playerID;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar2 == (Lobby *)0x0) {
LAB_001af05c:
    func_0x00e899f0();
    return;
  }
  iVar1 = Lobby::GetChannelID(pLVar2,(void *)0x0);
  iVar3 = *(int *)PTR_DAT_0127cbe4;
  if (iVar5 == iVar1) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001af05c;
    bVar4 = true;
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar2 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar2 == (Lobby *)0x0) goto LAB_001af05c;
    bVar4 = false;
  }
  pLVar2-><IsMasterPlayer>k__BackingField = bVar4;
  return;
}
