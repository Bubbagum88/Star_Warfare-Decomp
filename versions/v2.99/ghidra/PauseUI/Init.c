// PauseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PauseUI__Init (PauseUI_o* __this, const MethodInfo* method);
// RVA 0x2f4f94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI::Init(PauseUI *__this,void *method)

{
  GameUIManager *__this_00;
  MessageBoxUI *pMVar1;
  code *pcVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  undefined4 unaff_r6;
  System_Collections_ArrayList *pSVar5;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  float in_s0;
  
  __this->state = 0;
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetEnable(pUVar4,true,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar4,__this,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIPopupManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar4,__this,(void *)0x0);
  if (cRam00e729ac == '\0') {
    func_0x00b9583c(0x1e85);
    cRam00e729ac = '\x01';
  }
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIPopupManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (__this_00 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::LoadHUDPause(__this_00,pUVar3,__this,(void *)0x0);
  pUVar3 = __this->stateMgr;
  pMVar1 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  MessageBoxUI::_ctor(pMVar1,pUVar3,(void *)0x0);
  __this->msgUI = pMVar1;
  if (pMVar1 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::Create(pMVar1,(void *)0x0);
  pMVar1 = __this->msgUI;
  if (pMVar1 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar1->klass + 0x11c))(pMVar1,*(undefined4 *)((int)pMVar1->klass + 0x120));
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIPopupManager;
  pMVar1 = __this->msgUI;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = pUVar4->m_Controls;
  if (pSVar5 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar4,pMVar1,0);
  }
  pcVar2 = *(code **)((int)pSVar5->klass + 0x1a4);
  (*pcVar2)(pSVar5,pMVar1,*(undefined4 *)((int)pSVar5->klass + 0x1a8),pcVar2,unaff_r4,unaff_r5,
            unaff_r6,unaff_r10,unaff_r11,unaff_lr);
  if (pMVar1 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  pMVar1->m_Parent = pUVar4;
  return;
}
