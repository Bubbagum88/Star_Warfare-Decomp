// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextImage__SetTextColor (UITextImage_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x522c88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextColor(UITextImage *__this,UnityEngine_Color color,void *method)

{
  FrUIText *__this_00;
  undefined1 extraout_var [12];
  
  __this_00 = __this->m_Text;
  if (__this_00 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
  }
  FrUIText::SetColor(__this_00,color,method);
  return;
}
