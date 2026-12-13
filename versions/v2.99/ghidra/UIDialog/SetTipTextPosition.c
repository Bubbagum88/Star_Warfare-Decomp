// UIDialog - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialog__SetTipTextPosition (UIDialog_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x4a72f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTipTextPosition(UIDialog *__this,UnityEngine_Rect pos,void *method)

{
  void *method_00;
  FrUIText *__this_00;
  undefined1 extraout_var [12];
  
  __this_00 = __this->m_tipText;
  method_00 = (void *)(__this->m_Rect).m_XMin;
  if (__this_00 == (FrUIText *)0x0) {
    pos.m_XMin = (float)func_0x00bbf674();
    pos.m_YMin = (float)extraout_var._0_4_;
    pos.m_Width = (float)extraout_var._4_4_;
    pos.m_Height = (float)extraout_var._8_4_;
  }
  FrUIText::set_Rect(__this_00,pos,method_00);
  return;
}
