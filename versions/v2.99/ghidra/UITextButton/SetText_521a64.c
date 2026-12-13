// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x521a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText
               (UITextButton *__this,System_String *font,System_String *text,UnityEngine_Color color
               ,void *method)

{
  FrUIText *pFVar1;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  void *apvStack_34 [4];
  
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
  }
  FrUIText::Set(pFVar1,font,text,color,method);
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar1,3,(void *)0x0);
  pFVar1 = __this->m_Text;
  value = UIClickButton::get_Rect((UIClickButton *)apvStack_34,__this);
  if (pFVar1 == (FrUIText *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  FrUIText::set_Rect(pFVar1,value,apvStack_34[0]);
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pFVar1,__this,(void *)0x0);
  return;
}
