// PauseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PauseUI__Close (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x2f51c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::Close(PauseUI *__this,void *method)

{
  UIStateManager *pUVar1;
  UIManager *pUVar2;
  System_Collections_ArrayList *pSVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(method,__this);
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    uVar4 = func_0x00bbf674();
  }
  pUVar2 = pUVar1->m_UIPopupManager;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  pSVar3 = pUVar2->m_Controls;
  if (pSVar3 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar3->klass + 0x1ac))(pSVar3,*(undefined4 *)((int)pSVar3->klass + 0x1b0));
  return;
}
