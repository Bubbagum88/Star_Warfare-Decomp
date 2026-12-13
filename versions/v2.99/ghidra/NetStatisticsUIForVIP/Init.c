// NetStatisticsUIForVIP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForVIP__Init (NetStatisticsUIForVIP_o* __this, const MethodInfo* method);
// RVA 0x2d97a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForVIP::Init(NetStatisticsUIForVIP *__this,void *method)

{
  UIStateManager *pUVar1;
  UIManager *pUVar2;
  undefined8 uVar3;
  
  uVar3 = 0;
  __this->state = 0;
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    uVar3 = func_0x00bbf674(0,0);
  }
  pUVar2 = pUVar1->m_UIManager;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  }
  UIManager::SetEnable(pUVar2,true,(void *)0x0);
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = pUVar1->m_UIManager;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::SetUIHandler(pUVar2,__this,(void *)0x0);
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = pUVar1->m_UIPopupManager;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->m_UIHandler = __this;
  return;
}
