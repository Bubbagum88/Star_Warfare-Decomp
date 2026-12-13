// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__SetChangeSeat (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a7744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetChangeSeat(MultiMenuScript *__this,void *method)

{
  int iVar1;
  ReadyGameMasterUI *pRVar2;
  NetLoadingUI *pNVar3;
  
  iVar1 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar1 != 0xc) {
    return;
  }
  pRVar2 = __this->readyGameUI;
  if (pRVar2 == (ReadyGameMasterUI *)0x0) {
    func_0x00bbf674();
  }
  pNVar3 = pRVar2->netLoadingUI;
  if (pNVar3 == (NetLoadingUI *)0x0) {
    func_0x00bbf674(pRVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0033a828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pNVar3->klass + 0x11c))(pNVar3,*(undefined4 *)((int)pNVar3->klass + 0x120));
  return;
}
