// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI__ShowIAP (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x437b38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::ShowIAP(NavigationMenuUI *__this,void *method)

{
  UIImage *__this_00;
  IAPUI *pIVar1;
  UITextButton *pUVar2;
  FrUIText *__this_01;
  
  __this_00 = __this->shadowImg;
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
  pIVar1 = __this->iapUI;
  if (pIVar1 == (IAPUI *)0x0) {
    func_0x00bbf674();
  }
  IAPUI::Create(pIVar1,(void *)0x0);
  pIVar1 = __this->iapUI;
  if (pIVar1 == (IAPUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pIVar1->klass + 0x124))(pIVar1,*(undefined4 *)((int)pIVar1->klass + 0x128));
  __this->m_state = 5;
  pUVar2 = __this->optionTxtBtn;
  if (pUVar2 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,false,(void *)0x0);
  pUVar2 = __this->roleNameBtn;
  if (pUVar2 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,false,(void *)0x0);
  __this_01 = __this->roleNameTxt;
  if (__this_01 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)__this_01,false,(void *)0x0);
  pUVar2 = __this->customizeTxtBtn;
  if (pUVar2 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,false,(void *)0x0);
  pUVar2 = __this->shopTxtBtn;
  if (pUVar2 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->m_Visible = false;
  return;
}
