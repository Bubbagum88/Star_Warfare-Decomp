// OptionsInGameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OptionsInGameUI__Close (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x2ebd38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::Close(OptionsInGameUI *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  UIImage *pUVar2;
  FrUIText *pFVar3;
  UIClickButton *control;
  UISliderSwitch *pUVar4;
  UISliderCustomize *pUVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(method,__this);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    uVar8 = func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pUVar2 = __this->shadowImg;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  UIManager::Remove(pUVar7,(UIControl *)pUVar2,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pUVar2 = __this->frameBGImg;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)pUVar2,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pUVar2 = __this->frameImg;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)pUVar2,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pFVar3 = __this->BGMTitle;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)pFVar3,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pFVar3 = __this->SFXTitle;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)pFVar3,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  control = __this->backBtn;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)control,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pUVar2 = __this->decorateImg;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)pUVar2,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pUVar4 = __this->music;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)pUVar4,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pUVar4 = __this->sound;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)pUVar4,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pUVar5 = __this->musicVolumeSlider;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)pUVar5,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIManager;
  pUVar5 = __this->soundVolumeSlider;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Remove(pUVar7,(UIControl *)pUVar5,(void *)0x0);
  pUVar6 = __this->stateMgr;
  if (pUVar6 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = pUVar6->m_UIPopupManager;
  if (pUVar7 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = pUVar7->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(pUVar7,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00421110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  return;
}
