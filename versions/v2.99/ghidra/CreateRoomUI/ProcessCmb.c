// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__ProcessCmb (CreateRoomUI_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x273be4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ProcessCmb(CreateRoomUI *__this,UIControl *control,void *method)

{
  UIComboBox *pUVar1;
  
  pUVar1 = __this->gameModeCoopCmb;
  if (pUVar1 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar1->m_state == 0) && (pUVar1 = __this->gameModeCoopCmb, (UIComboBox *)control != pUVar1))
  {
    if (pUVar1 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetState(pUVar1,2,(void *)0x0);
  }
  pUVar1 = __this->gameModeVSCmb;
  if (pUVar1 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar1->m_state == 0) && (pUVar1 = __this->gameModeVSCmb, (UIComboBox *)control != pUVar1)) {
    if (pUVar1 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetState(pUVar1,2,(void *)0x0);
  }
  pUVar1 = __this->playerNumCmb;
  if (pUVar1 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar1->m_state == 0) && (pUVar1 = __this->playerNumCmb, (UIComboBox *)control != pUVar1)) {
    if (pUVar1 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetState(pUVar1,2,(void *)0x0);
  }
  pUVar1 = __this->winConditionCmb;
  if (pUVar1 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar1->m_state == 0) && (pUVar1 = __this->winConditionCmb, (UIComboBox *)control != pUVar1))
  {
    if (pUVar1 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetState(pUVar1,2,(void *)0x0);
  }
  pUVar1 = __this->winValueCmb;
  if (pUVar1 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  if (pUVar1->m_state != 0) {
    return;
  }
  pUVar1 = __this->winValueCmb;
  if ((UIComboBox *)control == pUVar1) {
    return;
  }
  if (pUVar1 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_state = 2;
  return;
}
