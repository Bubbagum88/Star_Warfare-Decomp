// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x9b0b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText
               (UITextButton *__this,System_String *font,System_String *text,UnityEngine_Color color
               ,void *method)

{
  FrUIText *__this_00;
  UnityEngine_Rect value;
  undefined8 uVar1;
  void *apvStack_28 [4];
  
  if (__this->m_Text != (FrUIText *)0x0) {
    FrUIText::Set(__this->m_Text,font,text,color,method);
    if (__this->m_Text != (FrUIText *)0x0) {
      FrUIText::set_AlignStyle(__this->m_Text,3,(void *)0x0);
      __this_00 = __this->m_Text;
      value = UIClickButton::get_Rect((UIClickButton *)apvStack_28,__this);
      if (__this_00 != (FrUIText *)0x0) {
        FrUIText::set_Rect(__this_00,value,apvStack_28[0]);
        if (__this->m_Text != (FrUIText *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_Text,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIClickButton::get_Rect((UIClickButton *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}
