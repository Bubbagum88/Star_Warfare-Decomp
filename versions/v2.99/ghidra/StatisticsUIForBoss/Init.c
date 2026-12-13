// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__Init (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x12d268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::Init(StatisticsBaseUI *__this,void *method)

{
  UIStateManager *pUVar1;
  UIManager *pUVar2;
  float in_s0;
  
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x0);
  __this->state = 0;
  pUVar1 = __this->stateMgr;
  if (pUVar1 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = pUVar1->m_UIManager;
  if (pUVar2 == (UIManager *)0x0) {
    func_0x00bbf674();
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
