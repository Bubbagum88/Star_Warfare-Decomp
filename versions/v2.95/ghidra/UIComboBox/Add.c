// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox__Add (UIComboBox_o* __this, UIComboBox_UIItemIcon_o* control, const MethodInfo* method);
// RVA 0x27460c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Add(UIComboBox *__this,UIComboBox_UIItemIcon *control,void *method)

{
  UIControl *__this_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (control != (UIComboBox_UIItemIcon *)0x0) {
    UIComboBox.UIItemIcon::SetParentEx(control,__this,method);
    if (__this->m_itemList != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,control);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}
