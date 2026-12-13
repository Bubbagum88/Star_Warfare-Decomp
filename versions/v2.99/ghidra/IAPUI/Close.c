// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__Close (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x172a1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Close(IAPUI *__this,void *method)

{
  GameApp *pGVar1;
  void *method_00;
  UIStateManager *pUVar2;
  UIManager *__this_00;
  UISliderIAP *__this_01;
  ulonglong uVar3;
  
  if (cRam00e6309d == '\0') {
    func_0x00b9583c(0x153a);
    cRam00e6309d = '\x01';
  }
  uVar3 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar3 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar3 = func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)uVar3,(void *)(uVar3 >> 0x20));
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar1->networkMgrIAP != (NetworkManager *)0x0) {
    NetworkManager::CloseConnection(pGVar1->networkMgrIAP,(void *)0x0);
    pGVar1->networkMgrIAP = (NetworkManager *)0x0;
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71514,(void *)0x0);
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = pUVar2->m_UIManager;
  if (__this_00 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(__this_00,true,(void *)0x0);
  __this_01 = __this->swapIAP;
  if (__this_01 == (UISliderIAP *)0x0) {
    func_0x00bbf674();
  }
  UISliderIAP::Clear(__this_01,(void *)0x0);
  ClearIAPList(__this,method_00);
  UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
  __this->m_Visible = false;
  return;
}
