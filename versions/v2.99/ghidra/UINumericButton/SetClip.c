// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetClip (UINumericButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x416f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetClip(UINumericButton *__this,UnityEngine_Rect clip_rect,void *method)

{
  UINumeric *__this_00;
  undefined1 extraout_var [12];
  
  UIButtonBase::SetClip((UIButtonBase *)__this,clip_rect,method);
  __this_00 = __this->m_num;
  if (__this_00 == (UINumeric *)0x0) {
    clip_rect.m_XMin = (float)func_0x00bbf674();
    clip_rect.m_YMin = (float)extraout_var._0_4_;
    clip_rect.m_Width = (float)extraout_var._4_4_;
    clip_rect.m_Height = (float)extraout_var._8_4_;
  }
  UIControlVisible::SetClip((UIControlVisible *)__this_00,clip_rect,method);
  return;
}
