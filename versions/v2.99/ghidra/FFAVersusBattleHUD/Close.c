// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAVersusBattleHUD__Close (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238c3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::Close(FFAVersusBattleHUD *__this,void *method)

{
  FFAVersusBattleHUD *pFVar1;
  undefined4 uVar2;
  System_Collections_ArrayList *pSVar3;
  UIStateManager *pUVar4;
  UIManager *pUVar5;
  undefined8 uVar6;
  
  uVar2 = 0;
  pUVar4 = __this->stateMgr;
  pFVar1 = __this;
  if (pUVar4 == (UIStateManager *)0x0) {
    uVar6 = func_0x00bbf674(__this,0);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    pFVar1 = (FFAVersusBattleHUD *)uVar6;
  }
  pUVar5 = pUVar4->m_UIManager;
  if (pUVar5 == (UIManager *)0x0) {
    func_0x00bbf674(pFVar1,uVar2);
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
