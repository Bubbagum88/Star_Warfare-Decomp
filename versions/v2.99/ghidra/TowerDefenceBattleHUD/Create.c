// TowerDefenceBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool TowerDefenceBattleHUD__Create (TowerDefenceBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x18d7b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TowerDefenceBattleHUD::Create(TowerDefenceBattleHUD *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  UIClickButton *control;
  UISliderItem *control_00;
  UIProps *control_01;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  UIImage *pUVar5;
  
  if (cRam00e7230f == '\0') {
    func_0x00b9583c(0x2a11);
    cRam00e7230f = '\x01';
  }
  bVar1 = BattleHUD::Create((BattleHUD *)__this,(void *)0x0);
  uVar2 = (uint)bVar1;
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    uVar2 = func_0x00bbf674(uVar2);
  }
  pUVar4 = pUVar3->m_UIManager;
  control = __this->menuBtn;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674(uVar2);
  }
  UIManager::Add(pUVar4,(UIControl *)control,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  if (bVar1) {
    pUVar5 = __this->joystickbgimg;
    if (pUVar4 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar4,(UIControl *)pUVar5,(void *)0x0);
    pUVar3 = __this->stateMgr;
    if (pUVar3 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = pUVar3->m_UIManager;
    pUVar5 = __this->shootjoystickbgimg;
    if (pUVar4 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    pUVar5 = __this->battleImg;
    if (pUVar4 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
  }
  UIManager::Add(pUVar4,(UIControl *)pUVar5,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  pUVar5 = __this->joystickImg;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)pUVar5,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  pUVar5 = __this->shootjoystickImg;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)pUVar5,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  pUVar5 = __this->hpBGImg;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)pUVar5,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  pUVar5 = __this->hpEFXImg;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)pUVar5,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  pUVar5 = __this->hpImg;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)pUVar5,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  control_00 = __this->swapWeapon;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)control_00,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  control_01 = __this->useProps;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)control_01,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  pUVar5 = __this->aimImg;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)pUVar5,(void *)0x0);
  pUVar3 = __this->stateMgr;
  if (pUVar3 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = pUVar3->m_UIManager;
  pUVar5 = __this->aimOnFireImg;
  if (pUVar4 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar4,(UIControl *)pUVar5,(void *)0x0);
  return true;
}
