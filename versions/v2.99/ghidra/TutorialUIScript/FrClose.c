// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__FrClose (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x19a504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrClose(TutorialUIScript *__this,int phase,void *method)

{
  TutorialUI *pTVar1;
  System_Collections_ArrayList *pSVar2;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  
  if (phase != 0x14) {
    return;
  }
  pTVar1 = __this->tutorialUI;
  if (pTVar1 == (TutorialUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pTVar1->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar4,(void *)0x0);
  pUVar3 = pTVar1->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIPopupManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = pUVar4->m_Controls;
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar4,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar2->klass + 0x1ac))(pSVar2,*(undefined4 *)((int)pSVar2->klass + 0x1b0));
  return;
}
