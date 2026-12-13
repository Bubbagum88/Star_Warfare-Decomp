// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox__Show (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x274640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Show(UIComboBox *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}
