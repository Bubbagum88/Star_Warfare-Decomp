// PropsStoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PropsStoreUI__Close (PropsStoreUI_o* __this, const MethodInfo* method);
// RVA 0x321990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PropsStoreUI::Close(PropsStoreUI *__this,void *method)

{
  UIStateManager *pUVar1;
  UIManager *pUVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(method,__this);
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    uVar3 = func_0x00bbf674();
  }
  pUVar2 = pUVar1->m_UIManager;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
  UIManager::RemoveAll(pUVar2,(void *)0x0);
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = pUVar1->m_UIPopupManager;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar2,(void *)0x0);
  __this->mPropsDescriptions = (void *)0x0;
  return;
}
