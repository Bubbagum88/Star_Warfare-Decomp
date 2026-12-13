// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderIAP_UIIAPIcon__SetParentEx (UISliderIAP_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x8c5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetParentEx(UISliderIAP_UIIAPIcon *__this,void *parent,void *method)

{
  int iVar1;
  void *method_00;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect clip_rect;
  undefined8 uVar2;
  
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,parent,(void *)0x0);
    if (__this->m_buyBtn != (UINumericButton *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_buyBtn,parent,(void *)0x0);
      if (__this->m_mithril != (UINumeric *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_mithril,parent,(void *)0x0);
        if (__this->m_original != (UINumeric *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_original,parent,(void *)0x0);
          if (__this->m_saving != (UINumeric *)0x0) {
            UIControl::SetParent((UIControl *)__this->m_saving,parent,(void *)0x0);
            if (__this->m_decorate != (UIImage *)0x0) {
              UIControl::SetParent((UIControl *)__this->m_decorate,parent,(void *)0x0);
              __this->m_Parent = parent;
              return;
            }
          }
        }
      }
    }
  }
  iVar1 = func_0x00e899f0();
  clip_rect.m_YMin = (float)extraout_var._0_4_;
  clip_rect.m_Width = (float)extraout_var._4_4_;
  clip_rect.m_Height = (float)extraout_var._8_4_;
  clip_rect.m_XMin = extraout_s0;
  if (*(UIControlVisible **)(iVar1 + 0x3c) != (UIControlVisible *)0x0) {
    UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x3c),clip_rect,method_00);
    if (*(UINumericButton **)(iVar1 + 0x40) != (UINumericButton *)0x0) {
      UINumericButton::SetClip(*(UINumericButton **)(iVar1 + 0x40),clip_rect,method_00);
      if (*(UIControlVisible **)(iVar1 + 0x44) != (UIControlVisible *)0x0) {
        UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x44),clip_rect,method_00);
        if (*(UIControlVisible **)(iVar1 + 0x48) != (UIControlVisible *)0x0) {
          UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x48),clip_rect,method_00);
          if (*(UIControlVisible **)(iVar1 + 0x4c) != (UIControlVisible *)0x0) {
            UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x4c),clip_rect,method_00);
            if (*(UIControlVisible **)(iVar1 + 0x50) != (UIControlVisible *)0x0) {
              UIControlVisible::SetClip(*(UIControlVisible **)(iVar1 + 0x50),clip_rect,method_00);
              return;
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  return;
}
