// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetClip (UISliderIAP_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x8c624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetClip
               (UISliderIAP_UIIAPIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined8 uVar1;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControlVisible::SetClip((UIControlVisible *)__this->m_background,clip_rect,method);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UINumericButton::SetClip(__this->m_buyBtn,clip_rect,method);
      if (__this->m_mithril != (UINumeric *)0x0) {
        UIControlVisible::SetClip((UIControlVisible *)__this->m_mithril,clip_rect,method);
        if (__this->m_original != (UINumeric *)0x0) {
          UIControlVisible::SetClip((UIControlVisible *)__this->m_original,clip_rect,method);
          if (__this->m_saving != (UINumeric *)0x0) {
            UIControlVisible::SetClip((UIControlVisible *)__this->m_saving,clip_rect,method);
            if (__this->m_decorate != (UIImage *)0x0) {
              UIControlVisible::SetClip((UIControlVisible *)__this->m_decorate,clip_rect,method);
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
