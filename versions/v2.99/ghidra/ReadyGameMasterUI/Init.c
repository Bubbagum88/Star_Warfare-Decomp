// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__Init (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x326640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::Init(ReadyGameMasterUI *__this,void *method)

{
  undefined4 uVar1;
  TimeManager *pTVar2;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  __this->state = 0;
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    uVar5 = func_0x00bbf674();
    method = (void *)((ulonglong)uVar5 >> 0x20);
    uVar1 = (undefined4)uVar5;
  }
  pUVar4 = pUVar3->m_UIManager;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674(uVar1,method);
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
  __this->mIsTimeSync = false;
  pTVar2 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  TimeManager::Init(pTVar2,(void *)0x0);
  pTVar2 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  TimeManager::setMaxLoopTimes(pTVar2,5,(void *)0x0);
  pTVar2 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (pTVar2 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  pTVar2->mPeriod = 0.2;
  return;
}
