// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__Init (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24ab98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::Init(BattleHUD *__this,void *method)

{
  undefined4 uVar1;
  UIStateManager *pUVar2;
  UIManager *pUVar3;
  Timer *__this_00;
  float extraout_s0;
  float interval;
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
  UIManager::SetUIHandler(pUVar3,__this,(void *)0x0);
  __this_00 = __this->timer;
  interval = extraout_s0;
  if (__this_00 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_00,interval,true,(void *)0x1);
                    /* WARNING: Could not recover jumptable at 0x0025ac78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x104))(__this,*(undefined4 *)((int)__this->klass + 0x108));
  return;
}
