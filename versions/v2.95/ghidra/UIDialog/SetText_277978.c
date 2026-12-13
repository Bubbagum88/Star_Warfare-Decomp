// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x277978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,void *method)

{
  UnityEngine_Color color_00;
  float fVar1;
  undefined1 auVar2 [12];
  float width;
  void *in_stack_00000000;
  
  auVar2 = color._4_12_;
  fVar1 = UnityEngine.Rect::get_width((UnityEngine_Rect)color,&__this->m_textShowRect);
  color_00.g = (float)auVar2._0_4_;
  color_00.b = (float)auVar2._4_4_;
  color_00.a = (float)auVar2._8_4_;
  color_00.r = fVar1;
  SetText(__this,font,text,color_00,width,(int)method,in_stack_00000000);
  return;
}
