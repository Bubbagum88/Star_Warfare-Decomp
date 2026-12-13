// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__SetRoomData (MultiMenuScript_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x2a7780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetRoomData(MultiMenuScript *__this,Room *room,void *method)

{
  Lobby *__this_00;
  int iVar1;
  NetLoadingUI *pNVar2;
  ReadyGameMasterUI *pRVar3;
  
  if (cRam00e72817 == '\0') {
    func_0x00b9583c(0x1c16);
    cRam00e72817 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::SetCurrentRoom(__this_00,room,(void *)0x0);
  iVar1 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar1 != 0xc) {
    return;
  }
  pRVar3 = __this->readyGameUI;
  if (pRVar3 == (ReadyGameMasterUI *)0x0) {
    func_0x00bbf674();
  }
  ReadyGameMasterUI::ResetUIPlayer(pRVar3,(void *)0x0);
  pRVar3 = __this->readyGameUI;
  if (pRVar3 == (ReadyGameMasterUI *)0x0) {
    func_0x00bbf674();
  }
  pNVar2 = pRVar3->netLoadingUI;
  if (pNVar2 == (NetLoadingUI *)0x0) {
    func_0x00bbf674(pRVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0033a828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pNVar2->klass + 0x11c))(pNVar2,*(undefined4 *)((int)pNVar2->klass + 0x120));
  return;
}
