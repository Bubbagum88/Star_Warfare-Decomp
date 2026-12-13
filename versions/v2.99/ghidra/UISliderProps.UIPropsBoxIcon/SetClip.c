// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon__SetClip (UISliderProps_UIPropsBoxIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5072ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetClip
               (UISliderProps_UIPropsBoxIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  UIImage *pUVar1;
  UINumericButton *__this_00;
  FrUIText *__this_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var._0_4_;
    clip_rect.m_Width = (float)extraout_var._4_4_;
    clip_rect.m_Height = (float)extraout_var._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
  __this_00 = __this->m_buyBtn;
  if (__this_00 == (UINumericButton *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_00._0_4_;
    clip_rect.m_Width = (float)extraout_var_00._4_4_;
    clip_rect.m_Height = (float)extraout_var_00._8_4_;
  }
  UINumericButton::SetClip(__this_00,clip_rect,method);
  pUVar1 = __this->m_plateImg;
  if (pUVar1 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_01._0_4_;
    clip_rect.m_Width = (float)extraout_var_01._4_4_;
    clip_rect.m_Height = (float)extraout_var_01._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
  pUVar1 = __this->m_propsImg;
  if (pUVar1 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_02._0_4_;
    clip_rect.m_Width = (float)extraout_var_02._4_4_;
    clip_rect.m_Height = (float)extraout_var_02._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
  __this_01 = __this->m_description;
  if (__this_01 == (FrUIText *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_03._0_4_;
    clip_rect.m_Width = (float)extraout_var_03._4_4_;
    clip_rect.m_Height = (float)extraout_var_03._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)__this_01,clip_rect,method);
  pUVar1 = __this->m_nameImg;
  if (pUVar1 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_04._0_4_;
    clip_rect.m_Width = (float)extraout_var_04._4_4_;
    clip_rect.m_Height = (float)extraout_var_04._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
  return;
}
