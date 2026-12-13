// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsUI__Init (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2ee41c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::Init(OptionsUI *__this,void *method)

{
  GameApp *__this_00;
  UserState *pUVar1;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  longlong lVar4;
  
  if (cRam00e72999 == '\0') {
    func_0x00b9583c(0x1e18);
    method = (void *)0x1;
    cRam00e72999 = '\x01';
  }
  lVar4 = ZEXT48(method) << 0x20;
  __this->state = 0;
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    lVar4 = func_0x00bbf674(0,method);
  }
  pUVar3 = pUVar2->m_UIManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674((int)lVar4,(int)((ulonglong)lVar4 >> 0x20));
  }
  UIManager::SetEnable(pUVar3,true,(void *)0x0);
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pUVar2->m_UIManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar3,__this,(void *)0x0);
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pUVar2->m_UIPopupManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar3,__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = GameApp::GetUserState(__this_00,(void *)0x0);
  __this->userState = pUVar1;
  return;
}
