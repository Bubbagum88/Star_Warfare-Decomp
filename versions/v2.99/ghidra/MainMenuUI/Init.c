// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__Init (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27ad58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Init(MainMenuUI *__this,void *method)

{
  GameApp *__this_00;
  UserState *pUVar1;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  
  if (cRam00e72766 == '\0') {
    func_0x00b9583c(0x19fc);
    cRam00e72766 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64f6c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64f6c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  FacebookAndroid::init((void *)0x0,_DAT_00e7169c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fa8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fa8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  TwitterAndroid::init((void *)0x0,_DAT_00e716a0,_DAT_00e716a4,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = GameApp::GetUserState(__this_00,(void *)0x0);
  __this->userState = pUVar1;
  __this->state = 0;
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = pUVar2->m_UIManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674();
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
  pUVar3->m_UIHandler = __this;
  return;
}
