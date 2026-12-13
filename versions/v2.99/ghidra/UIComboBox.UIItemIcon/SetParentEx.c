// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox_UIItemIcon__SetParentEx (UIComboBox_UIItemIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x498edc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::SetParentEx(UIComboBox_UIItemIcon *__this,void *parent,void *method)

{
  UIImage *pUVar1;
  FrUIText *pFVar2;
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = parent;
  pFVar2 = __this->m_text;
  if (pFVar2 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  pFVar2->m_Parent = parent;
  pUVar1 = __this->m_icon;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = parent;
  __this->m_Parent = parent;
  return;
}
