// UISliderNum.UINumIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum_UINumIcon__SetParentEx (UISliderNum_UINumIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x503a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::SetParentEx(UISliderNum_UINumIcon *__this,void *parent,void *method)

{
  UIImage *__this_00;
  
  __this_00 = __this->m_background;
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)__this_00,parent,(void *)0x0);
  __this->m_Parent = parent;
  return;
}
