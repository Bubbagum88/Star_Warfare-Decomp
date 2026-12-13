// TutorialUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TutorialUIScript__FrInit (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x19a41c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrInit(TutorialUIScript *__this,int phase,void *method)

{
  FadeAnimationScript *pFVar1;
  Res2DManager *pRVar2;
  TutorialUI *ui_handler;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  
  if (phase == 0x14) {
    ui_handler = __this->tutorialUI;
    if (ui_handler == (TutorialUI *)0x0) {
      func_0x00bbf674();
    }
    pFVar1 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
    ui_handler->fade = pFVar1;
    ui_handler->state = 0;
    pUVar3 = ui_handler->stateMgr;
    if (pUVar3 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = pUVar3->m_UIManager;
    if (pUVar4 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetEnable(pUVar4,true,(void *)0x0);
    pUVar3 = ui_handler->stateMgr;
    if (pUVar3 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = pUVar3->m_UIManager;
    if (pUVar4 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::SetUIHandler(pUVar4,ui_handler,(void *)0x0);
    pUVar3 = ui_handler->stateMgr;
    if (pUVar3 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = pUVar3->m_UIPopupManager;
    if (pUVar4 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar4->m_UIHandler = ui_handler;
    return;
  }
  if (phase != 0) {
    return;
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::SetResUI(pRVar2,0x19,(void *)0x0);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  Res2DManager::LoadResInit(pRVar2,1,-1,(void *)0x0);
  UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
  return;
}
