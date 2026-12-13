// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon__SetParentEx (UISliderProps_UIPropsBoxIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x91df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetParentEx
               (UISliderProps_UIPropsBoxIcon *__this,void *parent,void *method)

{
  undefined8 uVar1;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_buyBtn,parent,(void *)0x0);
      if (__this->m_plateImg != (UIImage *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_plateImg,parent,(void *)0x0);
        if (__this->m_propsImg != (UIImage *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_propsImg,parent,(void *)0x0);
          if (__this->m_description != (FrUIText *)0x0) {
            UIControl::SetParent((UIControl *)__this->m_description,parent,(void *)0x0);
            if (__this->m_nameImg != (UIImage *)0x0) {
              UIControl::SetParent((UIControl *)__this->m_nameImg,parent,(void *)0x0);
              __this->m_Parent = parent;
              return;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}
