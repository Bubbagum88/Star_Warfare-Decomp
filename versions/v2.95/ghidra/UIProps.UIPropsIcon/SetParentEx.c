// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIProps_UIPropsIcon__SetParentEx (UIProps_UIPropsIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x86c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::SetParentEx(UIProps_UIPropsIcon *__this,void *parent,void *method)

{
  undefined8 uVar1;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_propsIcon != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_propsIcon,parent,(void *)0x0);
      __this->m_Parent = parent;
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}
