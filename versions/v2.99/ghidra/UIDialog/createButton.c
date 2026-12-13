// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__createButton (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x4a7114

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::createButton(UIDialog *__this,void *method)

{
  void *extraout_r1;
  UIDialogButton *pUVar1;
  
  pUVar1 = __this->m_ownBtn;
  if (pUVar1 == (UIDialogButton *)0x0) {
    func_0x00bbf674();
    method = extraout_r1;
  }
  UIDialogButton::CreateButtons(pUVar1,method);
  pUVar1 = __this->m_ownBtn;
  if (pUVar1 == (UIDialogButton *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = __this;
  pUVar1 = __this->m_ownBtn;
  if (pUVar1 == (UIDialogButton *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Visible = true;
  return;
}
