// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__Close (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x326774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::Close(ReadyGameMasterUI *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  UIListPlayer *__this_00;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  
  __this_00 = __this->listPlayer;
  if (__this_00 == (UIListPlayer *)0x0) {
    func_0x00bbf674();
  }
  UIListPlayer::Clear(__this_00,(void *)0x0);
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pUVar2->m_UIManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar3,(void *)0x0);
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pUVar2->m_UIPopupManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = pUVar3->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  return;
}
