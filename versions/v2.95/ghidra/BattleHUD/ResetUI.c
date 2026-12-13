// BattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleHUD__ResetUI (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x217ac4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::ResetUI(BattleHUD *__this,void *method)

{
  UIStateManager *pUVar1;
  UIManager *pUVar2;
  
  __this->state = 2;
  pUVar1 = __this->stateMgr;
  pUVar2 = (UIManager *)0x0;
  if (pUVar1 != (UIStateManager *)0x0) {
    pUVar2 = pUVar1->m_UIManager;
  }
  if (pUVar1 != (UIStateManager *)0x0 && pUVar2 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar2,true,(void *)0x0);
    pUVar1 = __this->stateMgr;
    pUVar2 = (UIManager *)0x0;
    if (pUVar1 != (UIStateManager *)0x0) {
      pUVar2 = pUVar1->m_UIManager;
    }
    if (pUVar1 != (UIStateManager *)0x0 && pUVar2 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar2,__this,(void *)0x0);
      pUVar1 = __this->stateMgr;
      pUVar2 = (UIManager *)0x0;
      if (pUVar1 != (UIStateManager *)0x0) {
        pUVar2 = pUVar1->m_UIPopupManager;
      }
      if (pUVar1 != (UIStateManager *)0x0 && pUVar2 != (UIManager *)0x0) {
        pUVar2->m_UIHandler = __this;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
