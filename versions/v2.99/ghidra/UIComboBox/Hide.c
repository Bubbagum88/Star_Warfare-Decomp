// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__Hide (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x499f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Hide(UIComboBox *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
