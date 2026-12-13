// NavigationBarUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NavigationBarUI__SetDisabledForBackBtn (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x1f3960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::SetDisabledForBackBtn(NavigationBarUI *__this,void *method)

{
  UITextButton *pUVar1;
  
  pUVar1 = __this->backTxtBtn;
  if (pUVar1 == (UITextButton *)0x0) {
    pUVar1 = (UITextButton *)func_0x00e899f0();
  }
  pUVar1->m_Enable = false;
  return;
}
