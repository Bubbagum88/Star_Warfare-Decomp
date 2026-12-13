// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__GotoBattleUI (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1ee790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::GotoBattleUI(InGameUIScript *__this,void *method)

{
  UIManager *pUVar1;
  BattleHUD *pBVar2;
  
  pUVar1 = __this->m_UIManager;
  if (pUVar1 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(pUVar1,true,(void *)0x0);
  pUVar1 = __this->m_UIManager;
  pBVar2 = __this->battleHUD;
  if (pUVar1 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar1,pBVar2,(void *)0x0);
  pUVar1 = __this->m_UIPopupManager;
  pBVar2 = __this->battleHUD;
  if (pUVar1 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_UIHandler = pBVar2;
  return;
}
