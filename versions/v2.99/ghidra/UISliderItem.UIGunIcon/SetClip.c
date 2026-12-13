// UISliderItem.UIGunIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderItem_UIGunIcon__SetClip (UISliderItem_UIGunIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5010ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem.UIGunIcon::SetClip
               (UISliderItem_UIGunIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  UIImage *pUVar1;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var._0_4_;
    clip_rect.m_Width = (float)extraout_var._4_4_;
    clip_rect.m_Height = (float)extraout_var._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
  pUVar1 = __this->m_gunIcon;
  if (pUVar1 == (UIImage *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var_00._0_4_;
    clip_rect.m_Width = (float)extraout_var_00._4_4_;
    clip_rect.m_Height = (float)extraout_var_00._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)pUVar1,clip_rect,method);
  return;
}
