// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__Close (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c50d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::Close(VersusBattleHUD *__this,void *method)

{
  VersusBattleHUD *pVVar1;
  undefined4 uVar2;
  System_Collections_ArrayList *pSVar3;
  UIStateManager *pUVar4;
  UIManager *pUVar5;
  undefined8 uVar6;
  
  uVar2 = 0;
  pUVar4 = __this->stateMgr;
  pVVar1 = __this;
  if (pUVar4 == (UIStateManager *)0x0) {
    uVar6 = func_0x00bbf674(__this,0);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    pVVar1 = (VersusBattleHUD *)uVar6;
  }
  pUVar5 = pUVar4->m_UIManager;
  if (pUVar5 == (UIManager *)0x0) {
    func_0x00bbf674(pVVar1,uVar2);
  }
  UIManager::RemoveAll(pUVar5,(void *)0x0);
  pUVar4 = __this->stateMgr;
  if (pUVar4 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = pUVar4->m_UIPopupManager;
  if (pUVar5 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = pUVar5->m_Controls;
  if (pSVar3 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar5,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar3->klass + 0x1ac))(pSVar3,*(undefined4 *)((int)pSVar3->klass + 0x1b0));
  return;
}
