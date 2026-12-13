// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUI__Init (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x198368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUI::Init(TutorialUI *__this,void *method)

{
  FadeAnimationScript *pFVar1;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  
  pFVar1 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
  __this->fade = pFVar1;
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
