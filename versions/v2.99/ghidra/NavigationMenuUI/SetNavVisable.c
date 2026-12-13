// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI__SetNavVisable (NavigationMenuUI_o* __this, bool bVisable, const MethodInfo* method);
// RVA 0x437970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::SetNavVisable(NavigationMenuUI *__this,bool bVisable,void *method)

{
  UITextButton *pUVar1;
  FrUIText *__this_00;
  
  pUVar1 = __this->optionTxtBtn;
  if (pUVar1 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,bVisable,(void *)0x0);
  pUVar1 = __this->roleNameBtn;
  if (pUVar1 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,bVisable,(void *)0x0);
  __this_00 = __this->roleNameTxt;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)__this_00,bVisable,(void *)0x0);
  pUVar1 = __this->customizeTxtBtn;
  if (pUVar1 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar1,bVisable,(void *)0x0);
  pUVar1 = __this->shopTxtBtn;
  if (pUVar1 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Visible = bVisable;
  return;
}
