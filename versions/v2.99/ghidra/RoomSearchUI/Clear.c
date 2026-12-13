// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI__Clear (RoomSearchUI_o* __this, const MethodInfo* method);
// RVA 0x1bd738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::Clear(RoomSearchUI *__this,void *method)

{
  System_Collections_ArrayList *pSVar1;
  UIComboBox *pUVar2;
  UISliderNum *pUVar3;
  
  pUVar2 = __this->gameModeCoopCmb;
  if (pUVar2 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar2,(void *)0x0);
  pUVar2 = __this->gameModeVSCmb;
  if (pUVar2 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar2,(void *)0x0);
  pUVar2 = __this->playerNumCmb;
  if (pUVar2 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar2,(void *)0x0);
  pUVar2 = __this->winConditionCmb;
  if (pUVar2 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar2,(void *)0x0);
  pUVar2 = __this->winValueCmb;
  if (pUVar2 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar2,(void *)0x0);
  pUVar3 = __this->rankLower;
  if (pUVar3 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::Clear(pUVar3,(void *)0x0);
  pUVar3 = __this->rankUpper;
  if (pUVar3 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::Clear(pUVar3,(void *)0x0);
  pSVar1 = __this->m_Controls;
  if (pSVar1 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674(__this,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00424220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pSVar1->klass + 0x1ac))(pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x1b0));
  return;
}
