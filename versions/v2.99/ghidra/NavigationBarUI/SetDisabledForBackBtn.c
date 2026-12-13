// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationBarUI__SetDisabledForBackBtn (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x4332e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::SetDisabledForBackBtn(NavigationBarUI *__this,void *method)

{
  UITextButton *pUVar1;
  
  pUVar1 = __this->backTxtBtn;
  if (pUVar1 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Enable = false;
  return;
}
