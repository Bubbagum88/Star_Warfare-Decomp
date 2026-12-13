// UISliderNum.UINumIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNum_UINumIcon__SetClip (UISliderNum_UINumIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5046d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum.UINumIcon::SetClip
               (UISliderNum_UINumIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  UIImage *__this_00;
  undefined1 extraout_var [12];
  
  __this_00 = __this->m_background;
  if (__this_00 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var._0_4_;
    clip_rect.m_Width = (float)extraout_var._4_4_;
    clip_rect.m_Height = (float)extraout_var._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)__this_00,clip_rect,method);
  return;
}
