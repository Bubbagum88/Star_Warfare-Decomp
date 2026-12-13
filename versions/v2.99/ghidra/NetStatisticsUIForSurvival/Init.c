// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForSurvival__Init (NetStatisticsUIForSurvival_o* __this, const MethodInfo* method);
// RVA 0x457ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForSurvival::Init(NetStatisticsUIBase *__this,void *method)

{
  undefined4 uVar1;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  undefined8 uVar4;
  
  uVar1 = 0;
  __this->state = 0;
  pUVar2 = __this->stateMgr;
  if (pUVar2 == (UIStateManager *)0x0) {
    uVar4 = func_0x00bbf674();
    method = (void *)((ulonglong)uVar4 >> 0x20);
    uVar1 = (undefined4)uVar4;
  }
  pUVar3 = pUVar2->m_UIManager;
  if (pUVar3 == (UIManager *)0x0) {
    func_0x00bbf674(uVar1,method);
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
