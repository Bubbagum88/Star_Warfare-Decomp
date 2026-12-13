// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__SetParentEx (UISliderAds_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x42a774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetParentEx(UISliderAds_UIIAPIcon *__this,void *parent,void *method)

{
  UINumericButton *__this_00;
  UIImage *__this_01;
  
  __this_00 = __this->m_buyBtn;
  if (__this_00 == (UINumericButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_00,parent,(void *)0x0);
  __this_01 = __this->m_background;
  if (__this_01 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_01,parent,(void *)0x0);
  __this->m_Parent = parent;
  return;
}
