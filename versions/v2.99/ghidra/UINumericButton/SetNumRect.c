// UINumericButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINumericButton__SetNumRect (UINumericButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x416990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumericButton::SetNumRect(UINumericButton *__this,UnityEngine_Rect rect,void *method)

{
  UINumeric *__this_00;
  undefined1 extraout_var [12];
  
  __this_00 = __this->m_num;
  if (__this_00 == (UINumeric *)0x0) {
    rect.m_XMin = (float)func_0x00bbf674();
    rect.m_YMin = (float)extraout_var._0_4_;
    rect.m_Width = (float)extraout_var._4_4_;
    rect.m_Height = (float)extraout_var._8_4_;
  }
  UINumeric::set_Rect(__this_00,rect,method);
  return;
}
