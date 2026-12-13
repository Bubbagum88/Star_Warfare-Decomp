// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ProcessCmb (CreateRoomUI_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x1cafe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ProcessCmb(CreateRoomUI *__this,UIControl *control,void *method)

{
  UIComboBox *pUVar1;
  uint extraout_r1;
  
  pUVar1 = __this->gameModeCoopCmb;
  if (pUVar1 != (UIComboBox *)0x0) {
    if ((pUVar1->m_state == 0) && ((UIComboBox *)control != pUVar1)) {
      UIComboBox::SetState(pUVar1,2,(void *)0x0);
    }
    pUVar1 = __this->gameModeVSCmb;
    if (pUVar1 != (UIComboBox *)0x0) {
      if ((pUVar1->m_state == 0) && ((UIComboBox *)control != pUVar1)) {
        UIComboBox::SetState(pUVar1,2,(void *)0x0);
      }
      pUVar1 = __this->playerNumCmb;
      if (pUVar1 != (UIComboBox *)0x0) {
        if ((pUVar1->m_state == 0) && ((UIComboBox *)control != pUVar1)) {
          UIComboBox::SetState(pUVar1,2,(void *)0x0);
        }
        pUVar1 = __this->winConditionCmb;
        if (pUVar1 != (UIComboBox *)0x0) {
          if ((pUVar1->m_state == 0) && ((UIComboBox *)control != pUVar1)) {
            UIComboBox::SetState(pUVar1,2,(void *)0x0);
          }
          pUVar1 = __this->winValueCmb;
          if (pUVar1 != (UIComboBox *)0x0) {
            if (pUVar1->m_state != 0) {
              return;
            }
            if ((UIComboBox *)control == pUVar1) {
              return;
            }
            pUVar1->m_state = 2;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  if (extraout_r1 < 6) {
    return;
  }
  return;
}
