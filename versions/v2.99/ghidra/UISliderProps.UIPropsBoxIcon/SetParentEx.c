// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon__SetParentEx (UISliderProps_UIPropsBoxIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x50549c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetParentEx
               (UISliderProps_UIPropsBoxIcon *__this,void *parent,void *method)

{
  UIImage *pUVar1;
  UINumericButton *__this_00;
  FrUIText *__this_01;
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  __this_00 = __this->m_buyBtn;
  if (__this_00 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_00,parent,(void *)0x0);
  pUVar1 = __this->m_plateImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  pUVar1 = __this->m_propsImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  __this_01 = __this->m_description;
  if (__this_01 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_01,parent,(void *)0x0);
  pUVar1 = __this->m_nameImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar1,parent,(void *)0x0);
  __this->m_Parent = parent;
  return;
}
