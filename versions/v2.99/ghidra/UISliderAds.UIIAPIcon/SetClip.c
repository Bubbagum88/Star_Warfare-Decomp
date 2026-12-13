// UISliderAds.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAds_UIIAPIcon__SetClip (UISliderAds_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x42ae7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds.UIIAPIcon::SetClip
               (UISliderAds_UIIAPIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  UINumericButton *__this_00;
  UIImage *__this_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  
  __this_00 = __this->m_buyBtn;
  if (__this_00 == (UINumericButton *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var._0_4_;
    clip_rect.m_Width = (float)extraout_var._4_4_;
    clip_rect.m_Height = (float)extraout_var._8_4_;
  }
  UINumericButton::SetClip(__this_00,clip_rect,method);
  __this_01 = __this->m_background;
  if (__this_01 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_00._0_4_;
    clip_rect.m_Width = (float)extraout_var_00._4_4_;
    clip_rect.m_Height = (float)extraout_var_00._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)__this_01,clip_rect,method);
  return;
}
