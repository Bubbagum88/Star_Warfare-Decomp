// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__set_Rect (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x42aefc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::set_Rect
               (UISliderAds_UIIAPIcon *__this,UnityEngine_Rect value,void *method)

{
  UIImage *__this_00;
  UINumericButton *__this_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  
  UIControl::set_Rect((UIControl *)__this,value,method);
  __this_00 = __this->m_background;
  if (__this_00 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(__this_00,value,method);
  __this_01 = __this->m_buyBtn;
  if (__this_01 == (UINumericButton *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UINumericButton::set_Rect(__this_01,value,method);
  return;
}
