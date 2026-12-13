// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps_UIPropsIcon__set_Rect (UIProps_UIPropsIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4214b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps.UIPropsIcon::set_Rect(UIProps_UIPropsIcon *__this,UnityEngine_Rect value,void *method)

{
  UIImage *pUVar1;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  
  UIControl::set_Rect((UIControl *)__this,value,method);
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar1,value,method);
  pUVar1 = __this->m_propsIcon;
  if (pUVar1 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UIImage::set_Rect(pUVar1,value,method);
  return;
}
